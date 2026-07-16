#include<iostream>

using namespace std;

// trie - insert, search, startsWith

struct trieNode {
    char ch;
    bool isEndOfWord;
    trieNode *children[26];
};

trieNode* getNode(char ch) {
    trieNode* newNode = new trieNode();
    
    newNode->ch = ch;
    newNode->isEndOfWord = false;
    
    for(int i = 0; i < 26; i++) {
        newNode->children[i] = NULL;
    }
    
    return newNode;
}

void insert(trieNode* &root, string word) {
    trieNode* crawler = root;
    int n = word.length();
    
    for(int i = 0; i < n; i++) {
        char ch = word[i];
        int idx = ch - 'a';
        
        if(crawler->children[idx] == NULL) {
            crawler->children[idx] = getNode(ch);
        }
        
        crawler = crawler->children[idx];
    }
    
    crawler->isEndOfWord = true;
}

void display(trieNode* &root, string currentWord) {
    if (root == NULL) return;

    if (root->isEndOfWord) {
        cout << currentWord << endl;
    }

    for (int i = 0; i < 26; i++) {
        if (root->children[i] != NULL) {
            display(root->children[i], currentWord + root->children[i]->ch);
        }
    }
}

int main() {
    
    trieNode* root = getNode('\0'); 
    
    insert(root, "apple");
    insert(root, "app");
    
    cout<<"your words are : "<<endl;
    display(root, "");
    
    return 0;
}
