#include <iostream>
#include<fstream>
#include<sstream>
#include<cstdlib>
using namespace std;
int main()
{
    // declaration of variables
    string lineData,Name,regNo,comStudentData;
    string level,dept,studentsData,chy,course;
    //accepting data from user and assigning it to a variable
    course="PHY101";
    cout << "Welcome!!!" << endl;
    cout << "Kindly fill in your data to register for "+course+" !!!" << endl;
    cout<<"Enter your name (surname first):\n";
    getline(cin,Name);
    cout<<endl<<endl;
    cout<<"Enter your registration number:\n";
    getline(cin,regNo);
    cout<<endl<<endl;
    cout<<"Enter your level (***L):\n";
    getline(cin,level);
    cout<<endl<<endl;
    cout<<"Enter your department code (ABC):\n";
    getline(cin,dept);
    //clearing the screen after data collection
    system("cls");
    //assigning comStudentData to all data collected
    //with , attached after each data
    comStudentData= Name+","+regNo+","+level+","+dept+","+course;
    //setting up an environment for checking if data
    //collected have been saved before
    ifstream checker("courseReg.csv");
    //looping through saved data
    while(getline(checker,studentsData) ){
        //checking if data collected is saved before
        if(comStudentData==studentsData){
            chy = "inList";
            break;//stops the check if data collected is saved before
        }else{
            chy = "notInList";
            continue;
        }
    }
    checker.close();
    if (chy=="inList"){
        cout<<"you have registered before!!!!";
    }else{
        //setting up an environment for saving data if data
        //collected have not been saved before
        ofstream saver;
        saver.open("courseReg.csv",ios::app);
        if(saver.is_open()){
            saver<<comStudentData<<endl;
            saver.close();
            cout<< "your data have been successfully saved!";
        }else{
            cout<< "can't save your data!!!";
      }
    }
    return 0;
}
