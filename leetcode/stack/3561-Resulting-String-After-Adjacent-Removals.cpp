class Solution {
public:
    string resultingString(string s) {
        int n = s.size();
        stack<int> st;

        for(int i=0; i<n; i++){
            if(!st.empty() && (st.top() == (s[i] - 'a') - 1 || st.top() == (s[i] - 'a') + 1 || (st.top() == 0 && s[i] == 'z') || (st.top() == 25 && s[i] == 'a'))){
                st.pop();
            }
            else{
                st.push(s[i] - 'a');
            }
        }

        string ans;
        while(!st.empty()){
            ans.push_back(st.top() + 'a');
            st.pop();
        }
        
        reverse(ans.begin(), ans.end());
        return ans;
    }
};