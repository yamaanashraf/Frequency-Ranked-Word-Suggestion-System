#include "Trie.h"
#include <iostream>
#include <string>
#include<vector>

using namespace std;
//constructor
Trie::Trie()
{
    root=new TrieNode;
    // assignment as null initially
    for(int i=0;i<26;i++)
    {
        root->children[i]=NULL;
    }
    root->isEnd=false;
    root->letter='\0';
    root->frequency=-1;
}
// to insert nerw word helperr method
void Trie::insert(string word,int freq)
{
    insert(root,word,freq);
}
// to insert new word actual implimented method
void Trie::insert(TrieNodeptr root,string word,int freq)
{
    if(word.length()==0)
    {
        root->isEnd=true;
        root->frequency=freq;
        return;
    }
    //to get index of character
    int index=word[0]-'a';
    TrieNodeptr child;

    if(root->children[index]!=NULL)
    {
        child=root->children[index];
    }

    else
    {
        child=new TrieNode;
        for(int i=0;i<26;i++)
        {
            child->children[i]=NULL;
        }
        child->letter=word[0];
        child->isEnd=false;
        child->frequency=-1;
        root->children[index]=child;
    }
    //recursive call
    insert(child,word.substr(1),freq);
}
// to get last character node of user prefix
TrieNodeptr Trie::getPrefixNode(TrieNodeptr root,string prefix)
{
    TrieNodeptr curr=root;
    // for each loop
    for(char ch:prefix)
    {
        int index=ch-'a';
        // check statment
        if(curr->children[index]==NULL)
        {
            return NULL;
        }
        curr=curr->children[index];
    }
    return curr;
}
// to populae words and frequency vectors which are suggested words
void Trie::fetch(string prefix,vector<string>& wordArray,vector<double>& freqArray)
{
    TrieNodeptr node=getPrefixNode(root,prefix);

    if(node==NULL)
    {
        return;
    }

    if(node->isEnd)
    {
        // fould new word and its frequency
        freqArray.push_back(node->frequency);
        wordArray.push_back(prefix);
    }

    for(int i=0;i<26;i++)
    {
        TrieNodeptr child=node->children[i];
        if(child!=NULL)
        {
            char newchar='a'+i;
            fetch(prefix+newchar,wordArray,freqArray);
        }
    }
}
// to delete a node for deletion
void Trie::deleteNode(TrieNodeptr root)
{
    if(root==NULL)
    {
        return;
    }

    for(int i=0;i<26;i++)
    {
        if(root->children[i]!= NULL)
        {
             deleteNode(root->children[i]);

        }
    }
    delete root;
}
// destructor
Trie::~Trie()
{
    // make empty the structure before deleting the object
    deleteNode(root);
}
