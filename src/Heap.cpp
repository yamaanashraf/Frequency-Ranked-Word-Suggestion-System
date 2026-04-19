#include "Heap.h"
#include <iostream>
#include <string>
#include<vector>
#include<array>
#include <iomanip>

using namespace std;
//constructor
Heap::Heap()
{
    heapSize=0;
    arraySize=20;
    heapArray=new Node[arraySize];
}

//parametrized constructor
void Heap::insert(Node word)
{
    if (heapSize == arraySize-1)
    {
        // readjust array size
        // make double size
        this->resize();
    }

    int hole = ++heapSize;
    //adjusting new element in heap
    for (; hole>1 && word.freq<(heapArray[hole/2]).freq; hole/=2)
    {
        heapArray[hole] = heapArray[hole/2];
    }
    heapArray[hole]= word;
}
// populating heap from vector of words and frequency
void Heap::vectorToHeap(vector<string>& wordArray,vector<double>& freqArray)
{
    Node tempWord;
    for(int i=0;i<wordArray.size();i++)
    {
        // assigning value to struct
        tempWord.word=wordArray[i];
        tempWord.freq=freqArray[i];
        this->insert(tempWord);
    }
}
// deleteing top element from heap
Node Heap::deleteMin()
{

     if(heapSize==0)
     {
         Node temp;
         return temp;
     }
     Node temp=heapArray[1];
     heapArray[1]=heapArray[heapSize--];
     // adjusting the deleted element
     percolateDown(1);

     return temp;
}
//adjusting the deled alement from the top of heap
void Heap::percolateDown(int hole)
{
    int child;
    Node temp = heapArray[hole];
    for( ; hole*2 <= heapSize; hole=child)
    {
        child = hole*2;
        //by comparing frequency  adjust hole
        if (child != heapSize && heapArray[child+1].freq <heapArray[child].freq)
            child++;

        if(heapArray[child].freq<temp.freq)
            heapArray[hole] = heapArray[child];

        else
            break;
    }
    heapArray[hole]=temp;
}
// making priority queue from heap
void Heap::priorityQueue()
{
    //assigning the heap size to a temp variable
    int heapOriginalSize=heapSize;
    // another temp
    int loopBreaker=heapSize;

    for(; heapOriginalSize>=1; heapOriginalSize--)
    {
        Node temp=this->deleteMin();
        heapArray[heapOriginalSize]=temp;
    }

    const int boxWidth = 30;
    //printing the priority queue top 10 elements

    for (int i = 1; i <= 10 && i <= loopBreaker; i++)
    {
        string currentWord = this->heapArray[i].word;

        int padding = (boxWidth - 2 - currentWord.length()) / 2;
        int remainder = (boxWidth - 2 - currentWord.length()) % 2;

        cout << "\t\t  +" << string(boxWidth - 2, '-') << "+" << endl;

        cout << "\t\t  |";
        for(int k=0; k<padding; k++) cout << " ";

        cout << currentWord;

        for(int k=0; k<padding + remainder; k++) cout << " ";
        cout << "|" << endl;

        cout << "\t\t  +" << string(boxWidth - 2, '-') << "+" << endl;

    }
}
//array size manager method
void Heap::resize()

{
     int newSize = arraySize * 2;

     Node* newHeap = new Node[newSize];

    for (int i = 1; i <= heapSize; i++)
    {
        newHeap[i] = heapArray[i];
    }

    delete[] heapArray;

    heapArray = newHeap;
    arraySize = newSize;
}
// destructor
Heap::~Heap()
{

}
