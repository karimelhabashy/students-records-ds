#ifndef AVL_H
#define AVL_H
#include <bits/stdc++.h>
#include "student.h"

using namespace std;



class AVLNode
{
    public:
        student data;
        AVLNode* left;
        AVLNode* right;
        AVLNode()
        {
            left = NULL;
            right = NULL;
        }
};

class AVLTree
{
    public:
        AVLNode* root;
        int cs_cnt = 0;
        int is_cnt = 0;
        int it_cnt = 0;
        int ai_cnt= 0;
        int ds_cnt = 0;

        AVLTree()
        {
            root = NULL;
        }

        int calcHeight(AVLNode* node)
        {
            int h = 0;
            if (node != NULL)
            {
                int lHeight = calcHeight(node->left);
                int rHeight = calcHeight(node->right);

                h = max(lHeight, rHeight) + 1;
            }
            return h;
        }

        int balanceFactor(AVLNode* node)
        {
            int lHeight = calcHeight(node->left);
            int rHeight = calcHeight(node->right);
            return lHeight - rHeight;
        }

        AVLNode* rightRotate(AVLNode* node)
        {
            AVLNode* temp1 = node->left;
            AVLNode* temp2 = temp1->right;

            temp1->right = node;
            node->left = temp2;
            return temp1;
        }

        AVLNode* leftRotate(AVLNode* node)
        {
            AVLNode* temp1 = node->right;
            AVLNode* temp2 = temp1->left;

            temp1->left = node;
            node->right = temp2;
            return temp1;
        }

        AVLNode* getMin(AVLNode* node)
        {
            if (node == NULL)
            {
                return NULL;
            }
            else if (node->left == NULL)
            {
                return node;
            }
            else
            {
                return getMin(node->left);
            }
        }

        AVLNode* reBalance(AVLNode* node, int id, int balFactor){

            if (balFactor > 1 && id < node->left->data.getID())
            {
                return rightRotate(node);
            }

            if (balFactor > 1 && id > node->left->data.getID())
            {
                node->left = leftRotate(node->left);
                return rightRotate(node);
            }

            if (balFactor < -1 && id > node->right->data.getID())
            {
                return leftRotate(node);
            }

            // right left case
            if (balFactor < -1 && id < node->right->data.getID())
            {
                node->right = rightRotate(node->right);
                return leftRotate(node);
            }
            return node;

        }

        AVLNode* addStudent(AVLNode* node, student student)
        {


            if (node == NULL)
            {

                node = new AVLNode();
                node->data = student;
                node->left = NULL;
                node->right = NULL;
                if(student.getDepartment() ==  "CS"){
                    cs_cnt++;
                }else if(student.getDepartment() ==  "IS"){
                    is_cnt++;
                }else if(student.getDepartment() ==  "DS"){
                    ds_cnt++;
                }else if(student.getDepartment() ==  "IT"){
                    it_cnt++;
                }else if(student.getDepartment() ==  "AI"){
                    ai_cnt++;
                }
                return node;
            }

            if (student.getID() < node->data.getID())
            {

                node->left = addStudent(node->left, student);
            }

            else if (student.getID() > node->data.getID())
            {

                node->right = addStudent(node->right, student);
            }

            else
            {

                return node;
            }

            int balFactor = balanceFactor(node);

            return reBalance(node, student.getID(), balFactor);
        }

        AVLNode* deleteStudent(AVLNode* node, int id)
        {
            if (node == NULL)
            {
                return node;
            }
            if (id < node->data.getID())
            {
                node->left = deleteStudent(node->left, id);
            }
            else if (id > node->data.getID())
            {
                node->right = deleteStudent(node->right, id);
            }
            else
            {
                if (node->left == NULL && node->right == NULL)
                {
                    delete node;
                    node = NULL;
                }
                else if (node->right == NULL)
                {
                    AVLNode* temp = node;
                    node = node->left;
                    delete temp;
                }
                else if (node->left == NULL)
                {
                    AVLNode* temp = node;
                    node = node->right;
                    delete temp;
                }
                else
                {
                    AVLNode* temp1 = getMin(node->right);// successor
                    node->data = temp1->data;
                    node->right = deleteStudent(node->right, temp1->data.getID());
                }
                return node;
            }
            if (node == NULL)
            {
                return node;
            }
            int balFactor = balanceFactor(node);

            return reBalance(node, id, balFactor);
        }

        AVLNode* searchStudent(AVLNode* node, int id)
        {
            if (node == NULL)
            {
                return NULL;
            }
            else if (node->data.getID() == id)
            {
                return node;
            }
            else if (id <= node->data.getID())
            {
                return searchStudent(node->left, id);
            }
            else if (id > node->data.getID())
            {
                return searchStudent(node->right, id);
            }
        }

        void print(AVLNode* node)
        {

            if (node == NULL) {
                return;
            }

            print(node->left);
            node->data.print();
            print(node->right);
        }

    void printDep(){
        cout << "Students per Departments: " << endl;
        cout << "CS " << cs_cnt <<" Students " <<endl;
        cout << "IT " << it_cnt <<" Students " <<endl;
        cout << "IS " << is_cnt <<" Students " <<endl;
        cout << "DS " << ds_cnt <<" Students " <<endl;
        cout << "AI " << ai_cnt <<" Students " <<endl;
        cout << "=====================================" << endl;

    }
};


#endif // AVL_H
