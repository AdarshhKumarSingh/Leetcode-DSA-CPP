class Solution {
public:
    string predictPartyVictory(string arr) {
        int n = arr.size();

        queue<int>d;
        queue<int>r;


        for(int i=0;i<n;i++){
            if(arr[i]=='R'){
                r.push(i);
            }else{
                d.push(i);
            }
        }

        int idx = n;

        while(r.size()>0 and d.size()>0){
            if(r.front()<d.front()){
                d.pop();
                r.pop();
                r.push(idx++);
            }else if(d.front()<r.front()){
                r.pop();
                d.pop();
                d.push(idx++);
            }
        }

        if(r.size()>0){
            return "Radiant";
        }else{
            return "Dire";
        }
    }
};





