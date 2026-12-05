class Solution {
public:
    string resultingString(string s) {
        int n = s.length();
        stack<char> st;
        for(int i = 0;i<n;i++){
            if(st.empty()){
                st.push(s[i]);
                continue;
            }
            if(s[i] == 'a'){
                if(st.top() == 'z'){
                    st.pop();
                    continue;
                }
                
            }
            if(s[i] == 'z'){
                if(st.top() == 'a'){
                    st.pop();
                    continue;
                }
                
            }
            if(abs(st.top() - s[i]) == 1){
                st.pop();
            }
            else{
                st.push(s[i]);
            }
        }
        string ans = "";
        while(!st.empty()){
            ans += st.top();
            st.pop();
        }
        reverse(ans.begin(),ans.end());
        return ans;
    }
};