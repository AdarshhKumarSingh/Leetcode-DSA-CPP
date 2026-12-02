class Solution {
public:
    bool isValid(string s) {
        if(s.size()%2!=0){
            return false;
        }


    stack<char> st;

    for(char ch : s){
        if(ch == '('  or ch =='[' or ch=='{'){
            st.push(ch);
        }else{  // ch is closing bracket
            if(st.size()==0) return false;

            else if(ch == ')' and st.top()=='('){
                st.pop();
            }else if(ch == '}' and st.top()=='{'){
                st.pop();
            }else if(ch == ']' and st.top()=='['){
                st.pop();
            }else return false;
        }

    }

    return (st.size()==0);


    }
};




// 1. Odd length hai toh false return karo.
// 2. Opening bracket mile toh stack mein push karo.
// 3. Closing bracket mile:
//    - Stack empty hai toh false.
//    - Top matching hai toh pop karo.
//    - Match nahi hai toh false.
// 4. End mein stack empty hai toh true, otherwise false.
// Main Idea: Opening brackets push karo, closing brackets par matching check karke pop karo.