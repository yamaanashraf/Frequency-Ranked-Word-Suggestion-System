#ifndef TRIE_H
#define TRIE_H

#include <iostream>
#include <string>
#include<vector>


using namespace std;

struct TrieNode{
    char letter;
    TrieNode* children[26];
    bool isEnd;
    int frequency;
};
//structure
typedef TrieNode* TrieNodeptr;

class Trie
{
    public:
        // constructor
        Trie();
        //destructor
        virtual ~Trie();
        //insert helper method
        void insert(string word,int freq);
        // no of words from prefix
        void fetch(string prefix,vector<string>& wordArray,vector<double>& freqArray);
        //ti ientify  last chracter node of prefix
        TrieNodeptr getPrefixNode(TrieNodeptr root,string prefix);

    protected:

    private:
        // class attribute
        TrieNodeptr root;
        // actual insert method to inser new word
        void insert(TrieNodeptr root,string word,int freq);
        // to delete a node
        void deleteNode(TrieNodeptr rootNode);
};

#endif // TRIE_H
