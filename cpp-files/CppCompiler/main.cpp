#include<iostream>//header file that allows input and output operation
#include<sstream>//header file that allows the conversion of string to int and vice versa
#include<cstdlib>//header file that allows the clrscr fxn which clears the screen
#include<cmath>//header file that allows the calculation of complex math
using namespace std;
//creating a fxn that displays welcome note and tips
void welcomeNote() {
    string show;
    //Displaying the welcome note
    cout << "\n_-_-_-_-_-_-_-_-NUMBER BASE CONVERTER_-_-_-_-_-_-_-\n"<<endl;
    cout << "\n_-_-_-_-_-_-_-WRITTEN BY ANYALOGBU E.C.H_-_-_-_-_-_\n"<<endl;
    cout<<"Do you wish to open Hints of this Software (y/n):";
    getline(cin,show);
    if(show=="y"||show=="Y") {
        //Displaying the Tips for using the software
        cout<<"\n_-Tips For Using The Software Be Displayed Below:-_\n"<<endl;
        cout<<"For base 12 : the 11th digit is represented with X"<<endl;
        cout<<"For base 12 : the 12th digit is represented with V"<<endl;
        cout<<"For base 16 : the 11th digit is represented with A"<<endl;
        cout<<"For base 16 : the 12th digit is represented with B"<<endl;
        cout<<"For base 16 : the 13th digit is represented with C"<<endl;
        cout<<"For base 16 : the 14th digit is represented with D"<<endl;
        cout<<"For base 16 : the 15th digit is represented with E"<<endl;
        cout<<"For base 16 : the 16th digit is represented with F\n"<<endl;
    }
}
//creating a fxn that displays the starting design
void welcomeDesign() {
    cout<<"\n_________________(  INTIALIZING  )________________\n"<<endl;
}
// function taking of list of bases
void listDisplayer() {
    cout<<"[01] Binary (Base 2)    [07] Octal(Base 8)"<<endl;
    cout<<"[02] Base 3             [08] Base 9"<<endl;
    cout<<"[03] Base 4             [09] Dinary (Base 10)"<<endl;
    cout<<"[04] Base 5             [10] Duodecimal(Base 12)"<<endl;
    cout<<"[05] Base 6             [11] Hexdecimal(Base 16)"<<endl;
    cout<<"[06] Base 7             [12] 1's Complement(Base 2)"<<endl;
}
//function handling errors
void errorDisplayer(string errorType) {
    cout << "\n_-_-_-_-_-_-_-_-"<<errorType<<"!!!!_-_-_-_-_-_-_-\n"<<endl;
    cout << "\n_-_-_-_-_-_-_-_-_-_-ABORTING!!!!-_-_-_-_-_-_-_-_-_-\n"<<endl;
}
//creating a string function that converts base 10 value to base 2
string BaseTenToBaseTwo(int entryT,int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 2 )== 0 && entryT != 0) {
            entryT = entryT / 2;
            remainder = "0" + remainder;
        } else if((entryT-1)%2==0) {
            entryT = entryT-1;
            entryT = entryT/2;
            remainder= "1" + remainder;
        }
    }
    return remainder;
    //passing remainder to the fxn which the BaseTwo fxn is called
}
string BaseTenToBaseThree(int entryT, int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 3)== 0&& entryT != 0) {
            entryT = entryT / 3;
            remainder = "0" + remainder;
        } else if((entryT-1)%3==0) {
            entryT = entryT-1;
            entryT = entryT/3;
            remainder= "1" + remainder;
        } else if((entryT-2)%3==0) {
            entryT = entryT-2;
            entryT = entryT/3;
            remainder="2" + remainder;
        }
    }
    return remainder;
}
string BaseTenToBaseFour(int entryT, int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 4)== 0&& entryT != 0) {
            entryT = entryT / 4;
            remainder = "0" + remainder;
        } else if((entryT-1)%4==0) {
            entryT = entryT-1;
            entryT = entryT/4;
            remainder= "1" + remainder;
        } else if((entryT-2)%4==0) {
            entryT = entryT-2;
            entryT = entryT/4;
            remainder= "2" + remainder;
        } else if((entryT-3)%4==0) {
            entryT = entryT-3;
            entryT = entryT/4;
            remainder= "3" + remainder;
        }
    }
    return remainder;
}
string BaseTenToBaseFive(int entryT, int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 5)== 0&& entryT != 0) {
            entryT = entryT / 5;
            remainder = "0" + remainder;
        } else if((entryT-1)%5==0) {
            entryT = entryT-1;
            entryT = entryT/5;
            remainder= "1" + remainder;
        } else if((entryT-2)%5==0) {
            entryT = entryT-2;
            entryT = entryT/5;
            remainder= "2" + remainder;
        } else if((entryT-3)%5==0) {
            entryT = entryT-3;
            entryT = entryT/5;
            remainder= "3" + remainder;
        } else if((entryT-4)%5==0) {
            entryT = entryT-4;
            entryT = entryT/5;
            remainder= "4" + remainder;
        }
    }
    return remainder;
}
string BaseTenToBaseSix(int entryT, int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 6)== 0&& entryT != 0) {
            entryT = entryT / 6;
            remainder = "0" + remainder;
        } else if((entryT-1)%6==0) {
            entryT = entryT-1;
            entryT = entryT/6;
            remainder= "1" + remainder;
        } else if((entryT-2)%6==0) {
            entryT = entryT-2;
            entryT = entryT/6;
            remainder= "2" + remainder;
        } else if((entryT-3)%6==0) {
            entryT = entryT-3;
            entryT = entryT/6;
            remainder= "3" + remainder;
        } else if((entryT-4)%6==0) {
            entryT = entryT-4;
            entryT = entryT/6;
            remainder= "4" + remainder;
        } else if((entryT-5)%6==0) {
            entryT = entryT-5;
            entryT = entryT/6;
            remainder= "5" + remainder;
        }
    }
    return remainder;
}
string BaseTenToBaseSeven(int entryT, int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 7)== 0&& entryT != 0) {
            entryT = entryT / 7;
            remainder = "0" + remainder;
        } else if((entryT-1)%7==0) {
            entryT = entryT-1;
            entryT = entryT/7;
            remainder= "1" + remainder;
        } else if((entryT-2)%7==0) {
            entryT = entryT-2;
            entryT = entryT/7;
            remainder= "2" + remainder;
        } else if((entryT-3)%7==0) {
            entryT = entryT-3;
            entryT = entryT/7;
            remainder= "3" + remainder;
        } else if((entryT-4)%7==0) {
            entryT = entryT-4;
            entryT = entryT/7;
            remainder= "4" + remainder;
        } else if((entryT-5)%7==0) {
            entryT = entryT-5;
            entryT = entryT/7;
            remainder= "5" + remainder;
        } else if((entryT-6)%7==0) {
            entryT = entryT-6;
            entryT = entryT/7;
            remainder= "6" + remainder;
        }
    }
    return remainder;
}
string BaseTenToBaseEight(int entryT, int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 8)== 0&& entryT != 0) {
            entryT = entryT / 8;
            remainder = "0" + remainder;
        } else if((entryT-1)%8==0) {
            entryT = entryT-1;
            entryT = entryT/8;
            remainder= "1" + remainder;
        } else if((entryT-2)%8==0) {
            entryT = entryT-2;
            entryT = entryT/8;
            remainder= "2" + remainder;
        } else if((entryT-3)%8==0) {
            entryT = entryT-3;
            entryT = entryT/8;
            remainder= "3" + remainder;
        } else if((entryT-4)%8==0) {
            entryT = entryT-4;
            entryT = entryT/8;
            remainder= "4" + remainder;
        } else if((entryT-5)%8==0) {
            entryT = entryT-5;
            entryT = entryT/8;
            remainder= "5" + remainder;
        } else if((entryT-6)%8==0) {
            entryT = entryT-6;
            entryT = entryT/8;
            remainder= "6" + remainder;
        } else if((entryT-7)%8==0) {
            entryT = entryT-7;
            entryT = entryT/8;
            remainder= "7" + remainder;
        }
    }
    return remainder;
}
string BaseTenToBaseNine(int entryT, int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 9)== 0&& entryT != 0) {
            entryT = entryT / 9;
            remainder = "0" + remainder;
        } else if((entryT-1)%9==0) {
            entryT = entryT-1;
            entryT = entryT/9;
            remainder= "1" + remainder;
        } else if((entryT-2)%9==0) {
            entryT = entryT-2;
            entryT = entryT/9;
            remainder= "2" + remainder;
        } else if((entryT-3)%9==0) {
            entryT = entryT-3;
            entryT = entryT/9;
            remainder= "3" + remainder;
        } else if((entryT-4)%9==0) {
            entryT = entryT-4;
            entryT = entryT/9;
            remainder= "4" + remainder;
        } else if((entryT-5)%9==0) {
            entryT = entryT-5;
            entryT = entryT/9;
            remainder= "5" + remainder;
        } else if((entryT-6)%9==0) {
            entryT = entryT-6;
            entryT = entryT/9;
            remainder= "6" + remainder;
        } else if((entryT-7)%9==0) {
            entryT = entryT-7;
            entryT = entryT/9;
            remainder= "7" + remainder;
        } else if((entryT-8)%9==0) {
            entryT = entryT-8;
            entryT = entryT/9;
            remainder= "8" + remainder;
        }
    }
    return remainder;
}
string BaseTenToBaseTen(int entryT, int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 10)== 0&& entryT != 0) {
            entryT = entryT / 10;
            remainder = "0" + remainder;
        } else if((entryT-1)%10==0) {
            entryT = entryT-1;
            entryT = entryT/10;
            remainder= "1" + remainder;
        } else if((entryT-2)%10==0) {
            entryT = entryT-2;
            entryT = entryT/10;
            remainder= "2" + remainder;
        } else if((entryT-3)%10==0) {
            entryT = entryT-3;
            entryT = entryT/10;
            remainder= "3" + remainder;
        } else if((entryT-4)%10==0) {
            entryT = entryT-4;
            entryT = entryT/10;
            remainder= "4" + remainder;
        } else if((entryT-5)%10==0) {
            entryT = entryT-5;
            entryT = entryT/10;
            remainder= "5" + remainder;
        } else if((entryT-6)%10==0) {
            entryT = entryT-6;
            entryT = entryT/10;
            remainder= "6" + remainder;
        } else if((entryT-7)%10==0) {
            entryT = entryT-7;
            entryT = entryT/10;
            remainder= "7" + remainder;
        } else if((entryT-8)%10==0) {
            entryT = entryT-8;
            entryT = entryT/10;
            remainder= "8" + remainder;
        } else if((entryT-9)%10==0) {
            entryT = entryT-9;
            entryT = entryT/10;
            remainder= "9" + remainder;
        }
    }
    return remainder;
}
string BaseTenToBaseTwelve(int entryT, int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 12)== 0&& entryT != 0) {
            entryT = entryT / 12;
            remainder = "0" + remainder;
        } else if((entryT-1)%12==0) {
            entryT = entryT-1;
            entryT = entryT/12;
            remainder= "1" + remainder;
        } else if((entryT-2)%12==0) {
            entryT = entryT-2;
            entryT = entryT/12;
            remainder= "2" + remainder;
        } else if((entryT-3)%12==0) {
            entryT = entryT-3;
            entryT = entryT/12;
            remainder= "3" + remainder;
        } else if((entryT-4)%12==0) {
            entryT = entryT-4;
            entryT = entryT/12;
            remainder= "4" + remainder;
        } else if((entryT-5)%12==0) {
            entryT = entryT-5;
            entryT = entryT/12;
            remainder= "5" + remainder;
        } else if((entryT-6)%12==0) {
            entryT = entryT-6;
            entryT = entryT/12;
            remainder= "6" + remainder;
        } else if((entryT-7)%12==0) {
            entryT = entryT-7;
            entryT = entryT/12;
            remainder= "7" + remainder;
        } else if((entryT-8)%12==0) {
            entryT = entryT-8;
            entryT = entryT/12;
            remainder= "8" + remainder;
        } else if((entryT-9)%12==0) {
            entryT = entryT-9;
            entryT = entryT/12;
            remainder= "9" + remainder;
        } else if((entryT-10)%12==0) {
            entryT = entryT-10;
            entryT = entryT/12;
            remainder= "X" + remainder;
        } else if((entryT-11)%12==0) {
            entryT = entryT-11;
            entryT = entryT/12;
            remainder= "V" + remainder;
        }
    }
    return remainder;
}
string BaseTenToBaseSixteen(int entryT, int numberOfDivision) {
    string remainder="";
    for(int z =0; z<=numberOfDivision; z++) {
        if((entryT % 16)== 0&& entryT != 0) {
            entryT = entryT / 16;
            remainder = "0" + remainder;
        } else if((entryT-1)%16==0) {
            entryT = entryT-1;
            entryT = entryT/16;
            remainder= "1" + remainder;
        } else if((entryT-2)%16==0) {
            entryT = entryT-2;
            entryT = entryT/16;
            remainder= "2" + remainder;
        } else if((entryT-3)%16==0) {
            entryT = entryT-3;
            entryT = entryT/16;
            remainder= "3" + remainder;
        } else if((entryT-4)%16==0) {
            entryT = entryT-4;
            entryT = entryT/16;
            remainder= "4" + remainder;
        } else if((entryT-5)%16==0) {
            entryT = entryT-5;
            entryT = entryT/16;
            remainder= "5" + remainder;
        } else if((entryT-6)%16==0) {
            entryT = entryT-6;
            entryT = entryT/16;
            remainder= "6" + remainder;
        } else if((entryT-7)%16==0) {
            entryT = entryT-7;
            entryT = entryT/16;
            remainder= "7" + remainder;
        } else if((entryT-8)%16==0) {
            entryT = entryT-8;
            entryT = entryT/16;
            remainder= "8" + remainder;
        } else if((entryT-9)%16==0) {
            entryT = entryT-9;
            entryT = entryT/16;
            remainder= "9" + remainder;
        } else if((entryT-10)%16==0) {
            entryT = entryT-10;
            entryT = entryT/16;
            remainder= "A" + remainder;
        } else if((entryT-11)%16==0) {
            entryT = entryT-11;
            entryT = entryT/16;
            remainder= "B" + remainder;
        } else if((entryT-12)%16==0) {
            entryT = entryT-12;
            entryT = entryT/16;
            remainder= "C" + remainder;
        } else if((entryT-13)%16==0) {
            entryT = entryT-13;
            entryT = entryT/16;
            remainder= "D" + remainder;
        } else if((entryT-14)%16==0) {
            entryT = entryT-14;
            entryT = entryT/16;
            remainder= "E" + remainder;
        } else if((entryT-15)%16==0) {
            entryT = entryT-15;
            entryT = entryT/16;
            remainder= "F" + remainder;
        }
    }
    return remainder;
}
//creating an int function
// fxn assigning the target base as Tbase and giving it value
// according to the user demand
int TargetBaseChecker(string input2) {
    int Tbase;
    //creating an environment for assigning a value to Tbase
    if(input2=="01" || input2=="1"|| input2=="12") {
        Tbase=2;
    } else if(input2=="02" || input2=="2") {
        Tbase=3;
    } else if(input2=="03" || input2=="3") {
        Tbase=4;
    } else if(input2=="04" || input2=="4") {
        Tbase=5;
    } else if(input2=="05" || input2=="5") {
        Tbase=6;
    } else if(input2=="06" || input2=="6") {
        Tbase=7;
    } else if(input2=="07" || input2=="7") {
        Tbase=8;
    } else if(input2=="08" || input2=="8") {
        Tbase=9;
    } else if(input2=="09" || input2=="9") {
        Tbase=10;
    } else if(input2=="10") {
        Tbase=12;
    } else if(input2=="11") {
        Tbase=16;
    }
    return Tbase;
    //passing Tbase to the fxn which the target base checker function is called
}
//Function handling number Of Division required for the calculations
int numberOfDivisor(double Tbase,double baseTenValue) {
    int numberOfDivision;
    //creating an environment for determining the number of division
    if(baseTenValue<pow(Tbase,2)) {
        numberOfDivision=1;
    } else if(baseTenValue<pow(Tbase,3)) {
        numberOfDivision=2;
    } else if(baseTenValue<pow(Tbase,4)) {
        numberOfDivision=3;
    } else if(baseTenValue<pow(Tbase,5)) {
        numberOfDivision=4;
    } else if(baseTenValue<pow(Tbase,6)) {
        numberOfDivision=5;
    } else if(baseTenValue<pow(Tbase,7)) {
        numberOfDivision=6;
    } else if(baseTenValue<pow(Tbase,8)) {
        numberOfDivision=7;
    } else if(baseTenValue<pow(Tbase,9)) {
        numberOfDivision=8;
    } else if(baseTenValue<pow(Tbase,10)) {
        numberOfDivision=9;
    } else if(baseTenValue<pow(Tbase,11)) {
        numberOfDivision=10;
    } else if(baseTenValue<pow(Tbase,12)) {
        numberOfDivision=11;
    } else if(baseTenValue<pow(Tbase,13)) {
        numberOfDivision=12;
    } else if(baseTenValue<pow(Tbase,14)) {
        numberOfDivision=13;
    } else if(baseTenValue<pow(Tbase,15)) {
        numberOfDivision=14;
    } else if(baseTenValue<pow(Tbase,16)) {
        numberOfDivision=15;
    } else if(baseTenValue<pow(Tbase,17)) {
        numberOfDivision=16;
    } else if(baseTenValue<pow(Tbase,18)) {
        numberOfDivision=17;
    } else if(baseTenValue<pow(Tbase,19)) {
        numberOfDivision=18;
    } else if(baseTenValue<pow(Tbase,20)) {
        numberOfDivision=19;
    } else if(baseTenValue<pow(Tbase,21)) {
        numberOfDivision=20;
    } else if(baseTenValue<pow(Tbase,22)) {
        numberOfDivision=21;
    } else if(baseTenValue<pow(Tbase,23)) {
        numberOfDivision=22;
    } else if(baseTenValue<pow(Tbase,24)) {
        numberOfDivision=23;
    } else if(baseTenValue<pow(Tbase,25)) {
        numberOfDivision=24;
    } else if(baseTenValue<pow(Tbase,26)) {
        numberOfDivision=25;
    } else if(baseTenValue<pow(Tbase,27)) {
        numberOfDivision=26;
    } else if(baseTenValue<pow(Tbase,28)) {
        numberOfDivision=27;
    } else if(baseTenValue<pow(Tbase,29)) {
        numberOfDivision=28;
    } else if(baseTenValue<pow(Tbase,30)) {
        numberOfDivision=29;
    } else if(baseTenValue<pow(Tbase,31)) {
        numberOfDivision=30;
    } else if(baseTenValue<pow(Tbase,32)) {
        numberOfDivision=31;
    } else if(baseTenValue<pow(Tbase,33)) {
        numberOfDivision=32;
    } else if(baseTenValue<pow(Tbase,34)) {
        numberOfDivision=33;
    } else if(baseTenValue<pow(Tbase,35)) {
        numberOfDivision=34;
    } else if(baseTenValue<pow(Tbase,36)) {
        numberOfDivision=35;
    } else if(baseTenValue<pow(Tbase,37)) {
        numberOfDivision=36;
    } else if(baseTenValue<pow(Tbase,38)) {
        numberOfDivision=37;
    } else if(baseTenValue<pow(Tbase,39)) {
        numberOfDivision=38;
    } else if(baseTenValue<pow(Tbase,40)) {
        numberOfDivision=39;
    } else if(baseTenValue<pow(Tbase,41)) {
        numberOfDivision=40;
    } else if(baseTenValue<pow(Tbase,42)) {
        numberOfDivision=41;
    } else if(baseTenValue<pow(Tbase,43)) {
        numberOfDivision=42;
    } else if(baseTenValue<pow(Tbase,44)) {
        numberOfDivision=43;
    } else if(baseTenValue<pow(Tbase,45)) {
        numberOfDivision=44;
    } else if(baseTenValue<pow(Tbase,46)) {
        numberOfDivision=45;
    } else if(baseTenValue<pow(Tbase,47)) {
        numberOfDivision=46;
    } else if(baseTenValue<pow(Tbase,48)) {
        numberOfDivision=47;
    } else if(baseTenValue<pow(Tbase,49)) {
        numberOfDivision=48;
    } else if(baseTenValue<pow(Tbase,50)) {
        numberOfDivision=49;
    } else if(baseTenValue<pow(Tbase,51)) {
        numberOfDivision=50;
    } else if(baseTenValue<pow(Tbase,52)) {
        numberOfDivision=51;
    } else if(baseTenValue<pow(Tbase,53)) {
        numberOfDivision=52;
    } else if(baseTenValue<pow(Tbase,54)) {
        numberOfDivision=53;
    } else if(baseTenValue<pow(Tbase,55)) {
        numberOfDivision=54;
    } else if(baseTenValue<pow(Tbase,56)) {
        numberOfDivision=55;
    } else if(baseTenValue<pow(Tbase,57)) {
        numberOfDivision=56;
    } else if(baseTenValue<pow(Tbase,58)) {
        numberOfDivision=57;
    } else if(baseTenValue<pow(Tbase,59)) {
        numberOfDivision=58;
    } else if(baseTenValue<pow(Tbase,60)) {
        numberOfDivision=59;
    } else if(baseTenValue<pow(Tbase,61)) {
        numberOfDivision=60;
    } else if(baseTenValue<pow(Tbase,62)) {
        numberOfDivision=61;
    } else if(baseTenValue<pow(Tbase,63)) {
        numberOfDivision=62;
    } else if(baseTenValue<pow(Tbase,64)) {
        numberOfDivision=63;
    } else if(baseTenValue<pow(Tbase,65)) {
        numberOfDivision=64;
    }
    return numberOfDivision;
    //passing numberOfDivision to the fxn which the
    //numberOfDivisor fxn is called
}
int BaseNToBaseTenValue(int inputBase, string entry) {
    int sub = 0, eT=0, number=0, mut=0;
    int y = entry.length();
    string alphaChecker,ray;
    stringstream st;
    st<<entry;
    st>>eT;
    for(int t = 0; t<y; t++) {
        ray =entry[t];
        if(ray == "0"|| ray == "1"||ray == "2"|| ray == "3"||
                ray == "4"|| ray == "5"||ray == "7"|| ray == "8"||
                ray == "9"
          ) {
            alphaChecker="noAlpha";
            continue;
        } else {
            alphaChecker="Alpha";
            break;
        }
    }
    if(alphaChecker == "noAlpha") {
        for (int k = 0; k<y; k++) {
            number = eT%10;
            eT = eT/10;
            mut = mut + (number*(pow(inputBase,sub)));
            sub++;
        }
    } else {
        string sk;
        int number,kq;
        kq =((entry.length()) -1);
        for(int s=0; s<y; s++) {
            sk=entry[s];
            if(sk=="F"||sk=="f") {
                number=15;
                mut = mut + (number*(pow(inputBase,kq)));
                kq--;
            } else     if(sk=="E"||sk=="e") {
                number=14;
                mut = mut + (number*(pow(inputBase,kq)));
                kq--;
            } else     if(sk=="D"||sk=="d") {
                number=13;
                mut = mut + (number*(pow(inputBase,kq)));
                kq--;
            } else     if(sk=="C"||sk=="c") {
                number=12;
                mut = mut + (number*(pow(inputBase,kq)));
                kq--;
            } else     if(sk=="B"||sk=="b") {
                number=11;
                mut = mut + (number*(pow(inputBase,kq)));
                kq--;
            } else     if(sk=="A"||sk=="a") {
                number=10;
                mut = mut + (number*(pow(inputBase,kq)));
                kq--;
            } else     if(sk=="V"||sk=="v") {
                number=11;
                mut = mut + (number*(pow(inputBase,kq)));
                kq--;
            } else     if(sk=="X"||sk=="x") {
                number=10;
                mut = mut + (number*(pow(inputBase,kq)));
                kq--;
            } else {
                stringstream mt;
                mt<<sk;
                mt>>number;
                mut = mut + (number*(pow(inputBase,kq)));
                kq--;
            }
        }
    }
    return mut;
}
//function designing and displaying the result
void resultDisplayer(string rem) {
    cout<<"-----*******---------********--------*********-----\n\n";
    cout<<"The Result Of the Conversion is " +rem<<endl;
    cout<<"\n-----*******---------*******--------*********------\n";
}
//Declaration of the main Function of the program
int main() {
    int inputBase;
    string input1,entry,input2;
    for(int i= 0; i<9; i--) {
        system("cls");
        welcomeNote();//calling the welcomeNote fxn
        welcomeDesign();//calling the welcomeDesign fxn
        //Creating an environment where user can enter the current base
        listDisplayer();// displaying the base list
        cout<<"\nSelect The Current Base:"<<endl;
        getline(cin,input1);//saving the input for current base as input1
        cout<<endl;
        // checking if user selected options valid for calculations
        if(
            input1=="01" || input1=="02" || input1=="03" || input1=="04" || input1=="05" ||
            input1=="06" || input1=="07" || input1=="08" || input1=="09" || input1=="10" ||
            input1=="11" || input1=="12" || input1=="1"  || input1=="2"  || input1=="3"  ||
            input1=="4"  || input1=="5"  || input1=="6"  || input1=="7"  || input1=="8"  ||
            input1=="9"
        ) {
            //Creating an environment where user can enter the value for conversion
            cout<<"\nEnter the value:"<<endl;
            getline(cin,entry);//saving the input for the value entered as entry
            cout<<endl;
            int car =entry.length();//assigning car to the length of entry
            int the=0;
            string al,yar, hack,cheese;
            //creating an environment where the value entered is checked for valid calculations
            for(the; the<car; the++) {
                yar = entry[the];//assigning "yar" to the value at position of the value entered at "the"
                if (
                    yar!="0" && yar!="1" && yar!="2" && yar!="3" && yar!="4" &&
                    yar!="5" && yar!="6" && yar!="7" && yar!="8" && yar!="9" &&
                    yar!="x" && yar!="X" && yar!="a" && yar!="A" && yar!="b" &&
                    yar!="B" && yar!="c" && yar!="C" && yar!="d" && yar!="D" &&
                    yar!="e" && yar!="E" && yar!="f" && yar!="F"
                ) {
                    errorDisplayer("Invalid Input");
                    cheese="new";//assigning cheese to "new" to validate; when  entry contains invalid character
                    break;//stopping the loop which checks for invalid character
                } else {
                    cheese="true";//assigning cheese to "true" to validate when entry contains valid character
                    continue;
                }
            }
            //creating an environment to handle other things if the entry contains valid character only
            if(cheese=="true") {
                string cam="";
                int q=entry.length();
                //checking if user wants to change from base 2 to base n
                if(input1=="01"||input1=="1") {
                    inputBase=2; //assigning the current base to 2
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 2
                        if(cam!="0"&&cam!="1") {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                } else if(input1=="02"||input1=="2") {
                    inputBase=3; //assigning the current base to 3
                    int q=entry.length();
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 3
                        if(cam!="0"&&cam!="1"&&cam!="2") {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                } else if(input1=="03"||input1=="3") {
                    inputBase=4; //assigning the current base to 4
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 4
                        if(cam!="0"&&cam!="1"&&cam!="2"&&cam!="3") {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                } else if(input1=="04"||input1=="4") {
                    inputBase=5; //assigning the current base to 5
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 5
                        if(cam!="0"&&cam!="1"&&cam!="2"&&cam!="3"&&cam!="4") {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                } else if(input1=="05"||input1=="5") {
                    inputBase=6; //assigning the current base to 6
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 6
                        if(cam!="0"&&cam!="1"&&cam!="2"&&cam!="3"&&cam!="4"&&cam!="5") {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                } else if(input1=="06"||input1=="6") {
                    inputBase=7; //assigning the current base to 7
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 7
                        if(
                            cam!="0"&&cam!="1"&&cam!="2"&&cam!="3"&&cam!="4"&&cam!="5"&&
                            cam!="6"
                        ) {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                } else if(input1=="07"||input1=="7") {
                    inputBase=8; //assigning the current base to 8
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 8
                        if(
                            cam!="0"&&cam!="1"&&cam!="2"&&cam!="3"&&cam!="4"&&cam!="5"&&
                            cam!="6"&&cam!="7"
                        ) {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                } else if(input1=="08"||input1=="8") {
                    inputBase=9; //assigning the current base to 9
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 9
                        if(
                            cam!="0"&&cam!="1"&&cam!="2"&&cam!="3"&&cam!="4"&&cam!="5"&&
                            cam!="6"&&cam!="7"&&cam!="8"
                        ) {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                } else if(input1=="09"|| input1=="9") {
                    inputBase=10; //assigning the current base to 10
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 10
                        if(
                            cam!="0"&&cam!="1"&&cam!="2"&&cam!="3"&&cam!="4"&&cam!="5"&&
                            cam!="6"&&cam!="7"&&cam!="8"&&cam!="9"
                        ) {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                } else if(input1=="10") {
                    inputBase=12; //assigning the current base to 12
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 12
                        if(
                            cam!="0"&&cam!="1"&&cam!="2"&&cam!="3"&&cam!="4"&&cam!="5"&&
                            cam!="6"&&cam!="7"&&cam!="8"&&cam!="9"&&cam!="x"&&cam!="X"&&
                            cam!="v"&&cam!="V"
                        ) {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                } else if(input1=="11") {
                    inputBase=16; //assigning the current base to 16
                    for(int i=0; i<q; i++) {
                        cam =entry[i];
                        //checking if user entered value above base 16
                        if(
                            cam!="0"&&cam!="1"&&cam!="2"&&cam!="3"&&cam!="4"&&cam!="5"&&
                            cam!="6"&&cam!="7"&&cam!="8"&&cam!="9"&&cam!="a"&&cam!="A"&&
                            cam!="b"&&cam!="B"&&cam!="c"&&cam!="C"&&cam!="d"&&cam!="D"&&
                            cam!="e"&&cam!="E"&&cam!="f"&&cam!="F"
                        ) {
                            errorDisplayer("Value Above Current Base");
                            hack="error";
                            break;
                        } else {
                            hack ="no error";
                            continue;
                        }
                    }
                }
                if(hack=="no error") {
                    //Creating an environment where user can enter the target base
                    listDisplayer();// displaying the base list
                    cout<<"\nSelect The Target Base:"<<endl;
                    getline(cin,input2);// saving the input for Target Base as input2
                    cout<<endl;
                    // checking if user selected options valid for calculations
                    if(
                        input2=="01" || input2=="02" || input2=="03" || input2=="04" || input2=="05" ||
                        input2=="06" || input2=="07" || input2=="08" || input2=="09" || input2=="10" ||
                        input2=="11" || input2=="12" || input2=="1"  || input2=="2"  || input2=="3"  ||
                        input2=="4"  || input2=="5"  || input2=="6"  || input2=="7"  || input2=="8"  ||
                        input2=="9"
                    ) {
                        int Tbase, numberOfDivision;
                        int BaseTenValue;
                        BaseTenValue = BaseNToBaseTenValue(inputBase,entry);
                        string rem;
                        Tbase =  TargetBaseChecker(input2);//assigning Tbase to the output of Target Base checker function
                        numberOfDivision = numberOfDivisor(Tbase,BaseTenValue);
                        //Checking if user want to convert to Base n
                        if(input2=="01"||input2=="1") {
                            rem = BaseTenToBaseTwo(BaseTenValue,numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else if(input2=="02"||input2=="2") {
                            rem = BaseTenToBaseThree(BaseTenValue, numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else if(input2=="03"||input2=="3") {
                            rem = BaseTenToBaseFour(BaseTenValue, numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else if(input2=="04"||input2=="4") {
                            rem = BaseTenToBaseFive(BaseTenValue, numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else if(input2=="05"||input2=="5") {
                            rem = BaseTenToBaseSix(BaseTenValue, numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else if(input2=="06"||input2=="6") {
                            rem = BaseTenToBaseSeven(BaseTenValue, numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else if(input2=="07"||input2=="7") {
                            rem = BaseTenToBaseEight(BaseTenValue, numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else if(input2=="08"||input2=="8") {
                            rem = BaseTenToBaseNine(BaseTenValue, numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else if(input2=="09"||input2=="9") {
                            rem = BaseTenToBaseTen(BaseTenValue, numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else if(input2=="10") {
                            rem = BaseTenToBaseTwelve(BaseTenValue, numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else if(input2=="11") {
                            rem = BaseTenToBaseSixteen(BaseTenValue, numberOfDivision);
                            //designing and displaying the result
                            resultDisplayer(rem);
                        } else {
                            rem = BaseTenToBaseTwo(BaseTenValue, numberOfDivision);
                            //creating an environment to toggle values
                            string casd,rem1;
                            int q;
                            q =rem.length();
                            for(int d=0; d<q; d++) {
                                casd = rem[d];
                                if (casd=="0") {
                                    rem1 = rem1 + "1";
                                } else {
                                    rem1 = rem1 + "0" ;
                                }
                            }
                            //designing and displaying the result
                            resultDisplayer(rem1);
                        }
                    } else {
                        //taking care of errors when input2 is not valid for calculations
                        errorDisplayer("Invalid Input");
                    }
                }
            }
        } else {
            //taking care of errors when input1 is not valid for calculations
            errorDisplayer("Invalid Input");
        }
        //section handling whether the "for loop" for continuous conversion continues or not
        string loopper;
        cout<<"\n\n\nDo You Want To Convert Again? (y/n): ";
        getline(cin,loopper);
        //conditionals checking if user wants to convert again
        if(loopper=="Y"||loopper=="y") {
            continue;
            // sets up environment for conversion again
        } else {
            system("cls");
            cout<<"\n\n\n\nThanks For Using This Software!!!!\n\n\n";
            break;
            //stops the software
        }
    }
    return 0;
}
