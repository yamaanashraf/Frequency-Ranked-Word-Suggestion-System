#ifndef HEAP_H
#define HEAP_H
#include <iostream>
#include <string>
#include<vector>
#include<array>
#include <iomanip>

using namespace std;

//struct
struct Node{
    string word;
    double freq;
};

class Heap
{
    public:
        Heap();
        virtual ~Heap();
        // insert function
        void insert(Node word);
        //to delete the top element from heap
        Node deleteMin();
        // populate heap from vectors
        void vectorToHeap(vector<string>& wordArray,vector<double>& freqArray);
        // make prioiriyt queue
        void priorityQueue();

    protected:

    private:
        // arry to impliment heap
        Node* heapArray;
        //heap array size
        int arraySize;
        // populate array size
        int heapSize;
        //populae down
        void percolateDown(int hole);
        // to manage array size
        void resize();

};

#endif // HEAP_H
