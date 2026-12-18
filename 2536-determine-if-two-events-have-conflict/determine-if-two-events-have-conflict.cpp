class Solution {
public:
    void convertintonum(vector<string>& event, vector<int>& nums) {
        
        for (string str : event) {
            string num = "";
            for (char c : str) {
                if (isdigit(c))
                    num += c;
            }
            // if(num.front()=='0') num.erase(0,1);
            nums.push_back(stoi(num));
        }
    }

    bool haveConflict(vector<string>& event1, vector<string>& event2) {
        vector<int> num1;
        vector<int> num2;
        convertintonum(event1,num1);
        convertintonum(event2,num2);
        if(num2[0]<=num1[1] && num2[1]>=num1[0]) return true;
        else return false;
    }
};