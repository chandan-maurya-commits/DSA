class Solution {
public:
    bool isValid(string s) {
        stack<char> st;

        for(char bracket : s){
            if(bracket == '(' || bracket == '{' || bracket == '['){
                st.push(bracket);
            }else{
                if(st.empty()) return false;

                char opening = st.top();
                st.pop();

                bool matches = (opening == '(' && bracket == ')') || (opening == '{' && bracket == '}' ) || (opening == '[' && bracket == ']');

                if(!matches ) return false;
            }
        }
        return st.empty();
        
        
    }
};