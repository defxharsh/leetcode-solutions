class Solution {
    public :
    bool palindrome(string s){
        int n=s.size();
        for(int i=0;i<n/2;i++){
            if(s[i]!=s[n-i-1]){
                return false;
            }
        }
        return true;
    } 

    void answer(string s,vector<string>&data,int index,vector<vector<string>>&end){
        if(index==s.length()){
            end.push_back(data);
            return ;
        }
        for(int i=index;i<s.length();i++){
            string temp=s.substr(index,i+1-index);
            if(palindrome(temp)){
                data.push_back(temp);
                answer(s,data,i+1,end);
                data.pop_back();
            }

        }
    }

public:
    vector<vector<string>> partition(string s) {
        vector<vector<string>> result;
        int size=s.length();
        vector<string>data;
        vector<vector<string>>end;
        answer(s,data,0,end);
        return end;
        
    }
};