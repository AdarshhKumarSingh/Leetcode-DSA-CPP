class Solution {
public:
    string predictPartyVictory(string arr) {
        int n  = arr.size();
        
        queue<int> r;
        queue<int> d;

        for(int i=0;i<n;i++){
            if(arr[i]=='R'){
                r.push(i);
            }else{
                d.push(i);
            }
        }

        int idx = n;

        while(r.size()>0 and d.size()>0){
            if(r.front()>d.front()){
                r.pop();
                d.push(idx++);
                d.pop();
            }else{
                d.pop();
                r.push(idx++);
                r.pop();
            }
        }


        if(r.size() != 0) {
            return "Radiant";
        }
        else {
            return "Dire";
        }
        
    }
};



