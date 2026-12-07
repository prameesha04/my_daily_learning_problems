class Solution {
public:
    int calPoints(vector<string>& ops) {
        stack<int> st;
    
        for(int i=0;i<ops.size();i++){
            if(ops[i]=="+"){
                int t1 = st.top();
                st.pop();
                int t2 = st.top();
                st.push(t1);
                st.push(t1 + t2);
            }
            else if(ops[i]=="D"){
                int t=st.top()  ;
                st.push(2*t);
            } 
            else if(ops[i]=="C") st.pop();
            else st.push(stoi(ops[i]));
            
        }
        int sum=0;
        while(!st.empty()){
            sum+=st.top();
            st.pop();
        }
        return sum;
    }
};