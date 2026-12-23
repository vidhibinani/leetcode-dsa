class Solution {
public:
    int calPoints(vector<string>& o) {
        stack<int>st;
        for(int i = 0;i<o.size();i++){
            if(o[i] == "C"){
                st.pop();
            }
            else if(o[i] == "D"){
                st.push(2 * st.top());
            }
            else if(o[i] == "+"){
                int first = st.top();
                st.pop();
                int second = st.top();
                
                st.push(first);
                st.push(first + second);
            }
            else{
                st.push(stoi(o[i]));
            }
        }
        int sum = 0;
        while(!st.empty()){
            sum += st.top();
            st.pop();
        }
        return sum;
    }
};