class Solution {
public:
    int calPoints(vector<string>& operations) {
        stack<int> st;
        int value1 = 0;
        int value2 = 0;
        for (string c : operations) {
            if (c == "C") {
                st.pop();
            } else if (c == "D") {     // remove the last
                value1 = st.top() * 2; // 5
                st.push(value1);
            } else if (c == "+") {
                value1 = st.top();
                st.pop();
                value2 = st.top();
                st.pop();
                st.push(value2);
                st.push(value1);
                st.push(value1 + value2);
            }
            else st.push(stoi(c));
        }
        
        int ans=0;
        while(!st.empty()){
            ans+=st.top();
            st.pop();
        }
        return ans;
    }
};