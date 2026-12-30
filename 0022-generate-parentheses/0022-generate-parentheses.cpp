class Solution {
public:
bool valid(string ans){
    int c=0;
    for(char ch : ans){
        if(ch =='(')
           c++;
           else
           c--;
       if(c<0)
       return false;
    }
    if(c==0)
    return true;
    return false;
}
  void combinations(string &ans,vector<string> &res,int n){
    if(ans.size()==2*n){ 
    if(valid(ans)){
        res.push_back(ans);
    }
    return;
    }
     ans.push_back('(');
        combinations(ans,res,n);
        ans.pop_back();
         ans.push_back(')');
        combinations(ans,res,n);
        ans.pop_back();
        
 }
    vector<string> generateParenthesis(int n) {
        vector<string> res;
        string ans;
        combinations(ans, res, n);
      return res;
    }
};