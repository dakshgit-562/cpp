native Approach
int smallestWindowNaive(string s){
    int n=s.length();
    unordered_set<char>unique(s.begin(),s.end());
    int k=unique.size();
    int minlen=INT_MAX;
    for(int i=0;i<n;i++){
        int count=0;
        vector<int>freq(256,0);
        for(int j=i;j<n;j++){
            if(freq[s[j]]==0){
                count++;
                freq[s[j]]++;
            }
            if(count==k){
                minlen=min(minlen,j-i+1);
            }
        }
    }
    return minlen;
}
int main(){
    string s="aabcbcdbca";
    cout<<"smallest substring length unique: "<<smallestWindowNaive(s)<<endl;
    return 0;

}