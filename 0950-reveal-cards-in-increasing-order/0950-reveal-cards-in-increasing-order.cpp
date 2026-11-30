class Solution {
public:
    vector<int> deckRevealedIncreasing(vector<int>& deck) {
        int n = deck.size();
        vector<int>order(n);

        int idx = 0;
        queue<int> q;

        for(int i=0;i<n;i++){
            q.push(i);
        }
        while(q.size()>0){
            order[idx++]=q.front();
            q.pop();
            q.push(q.front());
            q.pop();
        }

        sort(deck.begin(),deck.end());

        vector<int> ans(n);


        
            for(int i=0;i<n;i++){
                ans[order[i]]  = deck[i];

            }
        

        return ans;
        
    }
};



// Queue mein 0 se n-1 tak indices push karo.
// Front index ko order mein store karo.
// Next front index ko back mein bhejo.
// Queue empty hone tak repeat karo.
// Deck ko ascending order mein sort karo.
// Sorted deck ke elements ko order ke according ans mein place karo.