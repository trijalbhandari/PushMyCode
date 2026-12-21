class Solution {
public:
static bool cmp(pair<int,char>x,pair<int,char>y){
    return x.first>y.first;
}
    string frequencySort(string s) {
        unordered_map<char,int>m;
        for(int i = 0; i < s.size(); i++) {
        char c=s[i];
        m[c]=m[c]+1;
         }
         priority_queue<pair<int,char>>pq;
         for(auto i:m){
            pq.push({i.second,i.first});
         } 
       string ans;
         while(!pq.empty()){
      pair<int,char>p;
   p=pq.top();
      pq.pop();
      char c=p.second;
      int f=p.first;
      for(int j=1;j<=f;j++)
        ans.push_back(c);
      
         }
         return ans;
    }
};