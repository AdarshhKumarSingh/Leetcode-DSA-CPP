class Solution {
public:
    string predictPartyVictory(string arr) {
        int n = arr.length();
        queue<int> r;
        queue<int> d;
        int idx = n;


        for(int i=0;i<n;i++){
            if(arr[i]=='R'){
                r.push(i);
            }else if(arr[i]=='D'){
                d.push(i);
            }
        }


    while(r.size() > 0 && d.size()>0){
        if(r.front()<d.front()){
            d.pop();
            r.pop();
            r.push(idx++);
        }else{
            r.pop();
            d.pop();
            d.push(idx++);
        }
    }

    return (r.size()==0) ? "Dire" : "Radiant";

        
    }
};