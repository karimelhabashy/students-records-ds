#include <iostream>
#include <bits/stdc++.h>
#include <student.h>
#include <BST.h>
#include <minHeap.h>
#include <maxHeap.h>
#include <AVL.h>
using namespace std;

int main()
{
    // read inputs from students file
    ifstream in("students.txt");
    vector<student> v;

    while(!in.eof())
    {

        string id;
        string name , department;
        string gpa;
        getline(in,id);
        getline(in,name);
        getline(in,gpa);
        getline(in,department);

        student s(stoi(id),name,stod(gpa),department);
        v.push_back(s);
    }

    BST b;
    BST* root = NULL;
    root = b.Insert(root, v[0]);
    for(int i = 1; i < v.size() ; i++){
        b.Insert(root, v[i]);
    }
    AVLTree avl1;
    AVLNode *rooot = NULL;
    for(int i = 0; i < v.size() ; i++){
        rooot = avl1.addStudent(rooot, v[i]);
    }

    while(true){
        cout << "Choose Data Structure: " << endl;
        cout << "1. BST" << endl;
        cout << "2. AVL" << endl;
        cout << "3. Min Heap" << endl;
        cout << "4. Max Heap" << endl;
        cout << "5. Exit" << endl;
        int choice;
        cin >> choice;

        if(choice == 1){

            while(true){
                cout << "1. Add student" << endl;
                cout << "2. Remove student" << endl;
                cout << "3. Search student" << endl;
                cout << "4. Print All (sorted by id)" << endl;
                cout << "5. Return to main menu" << endl;
                int c;
                cin >> c;
                if(c == 1){
                    int id;
                    string name;
                    double gpa;
                    string department;
                    cout << "enter id : ";
                    cin >> id;
                    cout << "enter name: ";
                    cin >> name;
                    cout << "enter gpa: ";
                    cin >> gpa;
                    cout << "enter department: ";
                    cin >> department;
                    for(int i =0; i < department.length();i++){
                        department[i] = toupper(department[i]);
                    }

                    student s(id,name,gpa,department);
                    b.Insert(root,s);

                }else if(c == 2){

                    cout << "enter id u want to delete : ";
                    int id;
                    cin >> id;
                    BST* isFound = b.Search(root , id);
                    if(isFound){
                        cout << "----------- student found -------------" << endl;
                        isFound->getStudentData().print();
                        b.deleteNode(root , id);
                        cout << "----------- student has been deleted -------------" << endl;
                    }else{
                        cout << "----------- student not found -------------" << endl;
                    }

                }else if(c == 3){

                    cout << "enter id to u want to search for: ";
                    int id;
                    cin >> id;
                    BST* isFound = b.Search(root , id);
                    if(isFound){
                        cout << "----------- student found -------------" << endl;
                        isFound->getStudentData().print();
                    }else{
                        cout << "----------- student not found -------------" << endl;
                    }

                }else if(c == 4){
                    b.inorder(root);
                    b.printDep();
                }else if(c == 5){
                    break;
                }else{
                    cout << "wrong input, plz try again";
                }
            }
        }

        if(choice == 2){


            while(true){
                cout << "1. Add student" << endl;
                cout << "2. Remove student" << endl;
                cout << "3. Search student" << endl;
                cout << "4. Print All (sorted by id)" << endl;
                cout << "5. Return to main menu" << endl;
                int c;
                cin >> c;

                if(c == 1){
                    int id;
                    string name;
                    double gpa;
                    string department;
                    cout << "enter id : ";
                    cin >> id;
                    cout << "enter name: ";
                    cin >> name;
                    cout << "enter gpa: ";
                    cin >> gpa;
                    cout << "enter department: ";
                    cin >> department;
                    for(int i =0; i < department.length();i++){
                        department[i] = toupper(department[i]);
                    }

                    student s(id,name,gpa,department);
                    s.print();
                    avl1.addStudent(rooot, s);

                }

                else if(c == 2){

                    cout << "enter id u want to delete : ";
                    int id;
                    cin >> id;
                    AVLNode *stud = avl1.searchStudent(rooot, id);

                    if(stud){
                        cout << "----------- student found -------------" << endl;
                        stud->data.print();
                        avl1.deleteStudent(rooot, id);
                        cout << "----------- student has been deleted -------------" << endl;
                    }else{
                        cout << "----------- student not found -------------" << endl;
                    }

                }

                else if(c == 3){

                    cout << "enter id to u want to search for: ";
                    int id;
                    cin >> id;
                    AVLTree *stud = reinterpret_cast<AVLTree *>(avl1.searchStudent(avl1.root, id));

                    if(stud->root != NULL){
                        cout << "----------- student found -------------" << endl;
                        stud->print(stud->root);
                    }else{
                        cout << "----------- student not found -------------" << endl;
                    }

                }

                else if(c == 4){
                    avl1.print(rooot);
                    avl1.printDep();
                }

                else if(c == 5){
                    break;
                }

                else{
                    cout << "wrong input, plz try again";
                }
            }

        }

        else if(choice == 3)
        {
            vector<student> v2 = v;
            minHeap m;
            m.heapSort(v2,v2.size());

            while(true){
                cout << "1. Add student" << endl;
                cout << "2. Print All (sorted by gpa)" << endl;
                cout << "3. Return to main menu" << endl;
                int c;
                cin >> c;
                if(c == 1){
                    int id;
                    string name;
                    double gpa;
                    string department;
                    cout << "enter id : ";
                    cin >> id;
                    cout << "enter name: ";
                    cin >> name;
                    cout << "enter gpa: ";
                    cin >> gpa;
                    cout << "enter department: ";
                    cin >> department;
                    for(int i =0; i < department.length();i++){
                        department[i] = toupper(department[i]);
                    }
                    student s(id,name,gpa,department);
                    m.insertNode(v2,v2.size(),s);
                    m.heapSort(v2,v2.size());



                }else if(c == 2){
                     m.print(v2,v2.size());
                }else if(c == 3){
                    break;
                }else{
                    cout << "wrong input, plz try again";
                }


            }

        }

        else if(choice == 4)
        {
            vector<student> v2 = v;
            maxHeap m;
            m.heapSort(v2,v2.size());

            while(true){
                cout << "1. Add student" << endl;
                cout << "2. Print All (sorted by gpa)" << endl;
                cout << "3. Return to main menu" << endl;
                int c;
                cin >> c;
                if(c == 1){
                    int id;
                    string name;
                    double gpa;
                    string department;
                    cout << "enter id : ";
                    cin >> id;
                    cout << "enter name: ";
                    cin >> name;
                    cout << "enter gpa: ";
                    cin >> gpa;
                    cout << "enter department: ";
                    cin >> department;
                    for(int i =0; i < department.length();i++){
                        department[i] = toupper(department[i]);
                    }
                    student s(id,name,gpa,department);
                    m.insertNode(v2,v2.size(),s);
                    m.heapSort(v2,v2.size());



                }else if(c == 2){
                     m.print(v2,v2.size());
                }else if(c == 3){
                    break;
                }else{
                    cout << "wrong input, plz try again";
                }


            }

        }

        else if(choice == 5){
            break;
        }

    }






}
