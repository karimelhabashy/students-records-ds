#ifndef MINHEAP_H
#define MINHEAP_H
#include "student.h"

class minHeap
{
private:
    student studentData;

public:
    minHeap(){};

    minHeap(student s)
    {
        studentData = s;
    }

    void heapify(vector<student>& v,int n , int i )
    {
        int l = 2 * i + 1 ;
        int r = 2 * i +2 ;
        int max = i ;
        if (l<n && v[l].getGPA() > v[max].getGPA())
            max = l ;
        if (r < n && v[r].getGPA() > v[max].getGPA())
            max = r ;

        if (max != i)
        {
            swap(v[i],v[max]);
            heapify(v,n,max);
        }
    }

    void bulidHeap(vector<student>& v ,int n )
    {
        for (int i = n/2 -1 ; i >= 0 ; --i) {
            heapify(v,n,i);
        }
    }

    void heapSort(vector<student>& v,int n )
    {
        bulidHeap(v,n);
        for (int i = n-1 ; i >= 0  ; --i) {
            swap(v[0],v[i]);
            heapify(v,i,0);

        }
    }
    void insertNode(vector<student>& v, int n, student s )
    {
        v.push_back(s);
        heapSort(v,n+1);
    }
    void print(vector<student> v, int n )
    {
        for (int i = 0; i < n ; ++i) {
            v[i].print();
        }
        cout << endl;
    }

};

#endif // MINHEAP_H
