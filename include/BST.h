#ifndef BST_H
#define BST_H
#include<student.h>

class BST
{
   private:
       student studentData;
       BST* right;
       BST* left;
       int cs_cnt;
       int is_cnt;
       int it_cnt;
       int ai_cnt;
       int ds_cnt;
   public:
        BST(){
            left = right = NULL;
            cs_cnt = 0;
            is_cnt = 0;
            ai_cnt = 0;
            it_cnt = 0;
            ds_cnt = 0;
        }
        BST(student s){
            studentData = s;
            left = right = NULL;
        }

        BST* Insert(BST* root , student s){

            if(!root){
                if(s.getDepartment() ==  "CS"){
                    cs_cnt++;
                }else if(s.getDepartment() ==  "IS"){
                    is_cnt++;
                }else if(s.getDepartment() ==  "DS"){
                    ds_cnt++;
                }else if(s.getDepartment() ==  "IT"){
                    it_cnt++;
                }else if(s.getDepartment() ==  "AI"){
                    ai_cnt++;
                }
                return new BST(s);
            }
            if(s.getID() > root->studentData.getID()){
                root->right = Insert(root->right ,s);
            }else if(s.getID() < root->studentData.getID()){
                root->left = Insert(root->left ,s);
            }

            return root;
        }

        void inorder(BST* root){
            if (root != NULL) {
                inorder(root->left);
                root->studentData.print();
                inorder(root->right);
            }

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

        BST* Search(BST* root ,int key){
            if(root == NULL || root->studentData.getID() == key){
                return root;
            }
            if(root->studentData.getID() < key){
                return Search(root->right , key);
            }
            return Search(root->left , key);
        }

        BST* successor(BST* node)
        {
            BST* current = node;

            /* loop down to find the leftmost leaf */
            while (current && current->left != NULL)
                current = current->left;

            return current;
        }


        BST* deleteNode(BST* root, int key)
        {

            if (root == NULL){
                return root;
            }

            if (key < root->studentData.getID()){
                root->left = deleteNode(root->left, key);

            }else if (key > root->studentData.getID()){
                root->right = deleteNode(root->right, key);

            }else {

                if (root->left == NULL && root->right == NULL){
                    free(root);
                }

                else if (root->left == NULL) {
                    BST* temp = root->right;
                    free(root);
                    return temp;
                }
                else if (root->right == NULL) {
                    BST* temp = root->left;
                    free(root);
                    return temp;
                }

                BST* temp = successor(root->right);

                root->studentData = temp->studentData;

                root->right = deleteNode(root->right, temp->studentData.getID());
            }
            return root;
        }


        student getStudentData(){
            return studentData;
        }

};

#endif // BST_H
