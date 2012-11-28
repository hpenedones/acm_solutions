#include <iostream>
#include <list>
#include <vector>
#include <queue>
#include <sstream>
#include <ext/hash_map>

using namespace std;
using namespace __gnu_cxx;


int mapping[26] = { 0, 0, 0, 1, 1, 1, 2, 2, 2, 3, 3, 3, 4, 4, 4, 5, 5, 5, 5, 6, 6, 6, 7, 7, 7, 7};

string intToString(int i)
{
    stringstream ss;
    string s;
    ss << i;
    s = ss.str();

    return s;
}


class TrieNode{


    friend class TrieSearcher;
    private:

    hash_map<string, int> words;
    vector<TrieNode *> next;
    
    public:

    TrieNode():
        next(8, NULL) 
    {
    }
    

    void insert(const char * word, int i = 0)
    {                
        if(!word[i+1])
            {
                words[string(word)] = words.size()-1;
                return;
            }
        
        int index = mapping[word[i]-'a'];
        if (!next[index])
            next[index] = new TrieNode();
        next[index]->insert(word, i+1);

    }
    
    void clear()
    {
        for (int i = 0; i < next.size(); i++) {
            if(next[i])
            {
                next[i]->clear();
                delete next[i];
                next[i] = NULL;
            }
        }
    }
};


class SearchState{

    friend class TrieSearcher;
    const TrieNode * node;
    const char * word;
    int shift;
    int ind;
    int keystrokes;
    string to_print;

    public:

    SearchState(const TrieNode * n, const char * w, int sh = 0, int i=0, int k=0, string s = ""):
     node(n), word(w), shift(sh), ind(i), keystrokes(k), to_print(s)   
    {
    }

    const bool operator< (const SearchState& st) const
    {
        return (keystrokes >= st.keystrokes);
    }


};


class TrieSearcher{


    public:

        string search(TrieNode * root, const char * word)
        {
            priority_queue<SearchState> pqueue;

            SearchState  state(root, word);
            pqueue.push(state);

            while(!pqueue.empty())
            {
                
                // cout << pqueue.size() << endl;
                SearchState s = pqueue.top();
                pqueue.pop();
                
               // cout << "keystrokes = " << s.keystrokes <<  " " << s.to_print << endl;

                if ( !s.word[s.ind] && !s.node ) 
                {                
                    return s.to_print;
                }


                int next_key = mapping[s.word[s.ind]-'a'];
                 
                // cout << s.word[s.ind]  << "  next_key = " << next_key << endl;
                char c = '2' + next_key;
                string new_string =  s.to_print + string(1,c);
                
                const TrieNode * next_node= s.node->next[next_key];
                // cout << new_string << endl; 
                if (next_node )
                {
                    SearchState next_state(next_node, s.word, s.shift, s.ind+1, s.keystrokes, new_string);
                    pqueue.push(next_state);    
                }

                
                string curr_string(word + s.shift, word + s.ind + 1 );
                

                hash_map<string,int>::const_iterator it =  s.node->words.find(curr_string);

                if (it != s.node->words.end())
                {
                    int dist = it->second;

                    int loop = (s.node->words.size() - dist); 

                    string alter_string = new_string;


                    //      cout << "dist" << " " << dist << endl;
                    if (dist <= loop)
                    {
                        if (dist > 0)
                            alter_string += "U(" + intToString(dist) + ")";
                    }
                    else
                    {
                        dist = loop; 
                        alter_string +=  "D(" + intToString(dist) + ")"; 
                    }

                    TrieNode * next_root = root;
                    if (word[s.ind+1] == 0)
                    {
                        next_root = NULL;
                    }
                    else
                    {
                        alter_string += "R";
                        dist++;
                    }


                    SearchState next_state( next_root , s.word, s.ind+1, s.ind+1, s.keystrokes+dist, alter_string);
                    pqueue.push(next_state);              

                }


            }

            return "failure";
        }


};


int main(void)
{
    int dict_size;
    TrieSearcher tsearch;
    TrieNode t9dic;
        
    while ( cin >> dict_size && dict_size > 0)
    {
        t9dic.clear();
        for (int i = 0; i < dict_size; i++) {
            string word;
            cin >> word;    
            t9dic.insert(word.c_str());    
        }

        int test_size;

        cin >> test_size;
        string test_word;
        for (int i = 0; i < test_size; i++) {
            cin >> test_word;
            cout << tsearch.search(&t9dic, test_word.c_str()) << endl;
        }

    }

    return 0;
}

