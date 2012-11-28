#include <iostream>
#include <vector>
#include <queue>


using namespace std;



int map2digit(char c)
{
    static int mapping[26] = { 0, 0, 0, 1, 1, 1, 2, 2, 2, 3, 3, 3, 4, 4, 4, 5, 5, 5, 5, 6, 6, 6, 7, 7, 7, 7};

    return mapping[c-'a'];
}

int map2letter(char c)
{
    return (c-'a');
}



class TrieNode{

    public:

    vector<TrieNode *> next;
    int data;
    int (*mapper)(char);


    TrieNode(int N, int (*map)(char) ):
        next(N, NULL), mapper(map), data(0)  
    {
    }

    ~TrieNode()
    {
        clear();
    }
    
    TrieNode * insert(const char * word)
    {           
        if(!(*word))
            return this;
        int index = mapper(*word);
        if (!next[index])
            next[index] = new TrieNode(next.size(), mapper);
        if(!(*(word+1)))
            return next[index];
                    
        return next[index]->insert(word+1);

    }

    TrieNode * search(const char * word)
    {
        if (!(*word)) 
            return NULL;
        int index = mapper(*word);
        if (!(*(word+1)))
            return next[index];
        if ( next[index] )
            return next[index]->search(word+1);
        
        return NULL;    
    }
    
    void clear()
    {
        for (int i = 0; i < next.size(); i++) {
            if(next[i])
            {
                delete next[i];
            }
        }
    }
};



class T9dic
{
    public:

    T9dic(): digit_trie(8,map2digit), letter_trie(26,map2letter)
    {
    }

    void insert(const char * word)
    {
        TrieNode * digit_node = digit_trie.insert(word);
        digit_node->data++;
        TrieNode * letter_node = letter_trie.insert(word);
        letter_node->data = digit_node->data;
    }

    void print_prefixes(const char * word)
    {
        TrieNode * node = &letter_trie;
        for (int i = 0; word[i] ; i++) {
            
//            if(node)
//            {
            node = node->next[map2letter(word[i])];
            putchar(word[i]);
            if (node->data > 0)
                putchar('.');
 //           }
 //           else 
 //               putchar('_');
        }

        putchar('\n');

    }

    private:

        TrieNode digit_trie, letter_trie;
    
};






/*

class SearchState{

    friend class TrieSearcher;

    vector<TrieNode *> visited;
    const char * word;
    int keystrokes;

    public:

    SearchState(vector<TrieNode *> vis, const char * w, int k=0):
     visited(vis), word(w), keystrokes(k)   
    {
    }

    TrieNode * node()
    {
        return visited[visited.size()-1];
    }

    const bool operator< (const SearchState& st) const
    {
        return (keystrokes >= st.keystrokes);
    }

};

priority_queue<SearchState *> pqueue;    

void print_optimal_keys(const char * word)
{

    vector<TrieNode *> visited;
    visited.push_back(&letter_trie);
    SearchState * start = new SearchState(visited, word);

    pqueue.push(start);

    while(!pqueue.empty())
    {
        
        SearchState * curr_state = pqueue.top();
        pqueue.pop();

            
        TrieNode * curr_node = curr_state->node();

        


    }



}
*/


int main(void)
{
    int dict_size;

    while ( cin >> dict_size && dict_size > 0)
    {
    
        T9dic t9dic;

        for (int i = 0; i < dict_size; i++) {
            string word;
            cin >> word;    
            t9dic.insert(word.c_str());
        }

        int test_size;
        cin >> test_size;
        
        for (int i = 0; i < test_size; i++) {
            string test_word;
            cin >> test_word;

            t9dic.print_prefixes(test_word.c_str());

        }

    }

    return 0;
}

