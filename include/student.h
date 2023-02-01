#ifndef STUDENT_H
#define STUDENT_H

#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class student
{
    private:
        int id;
        string name;
        double gpa;
        string department;


    public:
        student(){};
        student(int id , string name, double gpa,string department){
            this->id = id;
            this->name = name;
            this->gpa = gpa;
            this->department = department;
        }

        int getID(){
            return this->id;
        };
        string getName(){
            return this->name;
        };
        double getGPA(){
            return this->gpa;
        };
        string getDepartment(){
            return this->department;
        };
        void print(){
            cout << "id : " << this->id << endl;
            cout << "name : " << this->name << endl;
            cout << "gpa : " << this->gpa << endl;
            cout << "department : " << this->department << endl;
            cout << "=====================================" << endl;
        }


};

#endif // STUDENT_H
