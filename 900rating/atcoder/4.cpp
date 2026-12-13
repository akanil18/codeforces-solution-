#include<iostream>
using namespace std;

struct Node{

    Node*links[26];

    bool flag = false;

    bool contains(char c){
        return links[c-'a'] != nullptr;
    }

    void put(char c , Node*node){
        links[c - 'a'] = node;
    }

    Node*get(char c){
        return links[c - 'a'];
    }

    void setend(){
        flag = true;
    }

    bool isend(){
        return flag;
    }
};

class Trie{
    Node*root;

public:
    Trie(){
        root = new Node();
    }

    void insert(string word){
        Node*node = root;

        for(int i = 0;i<word.length();i++){
            if(!node->contains(word[i])){
                node->put(word[i] , new Node());
            }
            //  move to the next node
            node = node->get(word[i]);
        }
        node->setend();
    }

    bool search(string word){
        Node*node = root;

        for(int i = 0;i<word.length();i++){
            if(!node->contains(word[i])){
                return false;
            }

            node = node->get(word[i]);
        }
        return node->isend();
    }

    bool startwith(string prefix){
        Node*node = root;


        for(int i = 0;i<prefix;i++){
            if(!node->contains(prefix[i])){
                return false;
            }
            node = node->get(prefix[i]);
        }
        return true;
    }
};


int main(){
    Trie*trie = new Trie();
    trie->insert("hello");
    cout << trie->search("hello") << endl; // Output: 1 (true)
    cout << trie->search("hell") << endl;  // Output: 0 (false)
    cout << trie->startwith("he") << endl; // Output: 1 (true)
    cout << trie->startwith("hi") << endl; // Output: 0 (false)

    return 0;
}