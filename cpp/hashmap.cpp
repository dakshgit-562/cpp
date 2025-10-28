/*#include <iostream>
#include <unordered_map> // correct header for unordered_map
using namespace std;

int main() {
    unordered_map<string,int> m;

    pair<string,int> p = make_pair("babber", 3);
    m.insert(p);

    pair<string,int> pair2=make_pair("love", 2);
    m.insert(pair2);

    m["mera"] = 1;
    m["mera"] = 2; // updates value to 2


    // search
    cout << m["mera"] << endl;      // prints 2
    cout << m.at("babber") << endl; // prints 3

    cout<<m["unknownkey"]<<endl;
    cout<<m.at("unknownkey")<<endl;
    cout<<m.size()<<endl;
    cout<<m.count("love")<<endl;

    m.erase("love");
    cout<<m.size();
    
    ordered_map<string,int>::iterator it=m.begin();
    while(it!=m.end()){
        cout<<it->first<<" "<<it->second<<endl;
        it++;
    //unordered ma check karo iterator value order ma  nahida rah a ha isliya hamna unordered map hata diya  
    }

    return 0;
}
*/
/**
#include <iostream>
#include <map> // ordered map
using namespace std;

int main() {
    map<string,int> m; // ordered map

    pair<string,int> p = make_pair("babber", 3);
    m.insert(p);

    pair<string,int> pair2 = make_pair("love", 2);
    m.insert(pair2);

    m["mera"] = 1;
    m["mera"] = 2; // updates value to 2

    // search
    cout << m["mera"] << endl;      // prints 2
    cout << m.at("babber") << endl; // prints 3

    cout << m["unknownkey"] << endl; // inserts with 0
    // cout << m.at("unknownkey") << endl; // would throw an exception

    cout << m.size() << endl;        // number of elements
    cout << m.count("love") << endl; // 1 if exists, else 0

    m.erase("love");                 // removes "love"
    cout << m.size() << endl;

    // iterate (in sorted order of keys)
    map<string,int>::iterator it = m.begin();
    while (it != m.end()) {
        cout << it->first << " " << it->second << endl;
        it++;
    }

    return 0;
}
*/
//maximum frequency number problem
/**#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;

int maximumfrequency(vector<int> &arr, int n) {
    int maxfreq = 0;
    int maxans = 0;
    unordered_map<int, int> count;

    // Count frequencies
    for (int i = 0; i < n; i++) {
        count[arr[i]]++;
        maxfreq = max(maxfreq, count[arr[i]]);
    }

    // Find the first element with max frequency
    for (int i = 0; i < n; i++) {
        if (maxfreq == count[arr[i]]) {
            maxans = arr[i];
            break;
        }
    }
    return maxans;
}

int main() {
    vector<int> arr = {1, 3, 2, 1, 4, 1, 3, 3, 3}; 
    int n = arr.size();

    cout << "Element with maximum frequency: " << maximumfrequency(arr, n) << endl;
    return 0;
}*/
//count frequency
#include <iostream>
#include <unordered_map>
#include <vector>
using namespace std;
/*
int main(){
    string s="hello";
    unordered_map<char,int> freq;

    for(int c:s){
        freq[c]++;

    }
    cout<<" character frequency "<<endl;
    for(auto &it:freq){
        cout<<it.first<<">"<<it.second<<endl;
    
    }
    return 0;
}*/
//two frequent element
int main(){
    vector<int> arr = {1, 5, 6, 3, 3, 6, 7};
    unordered_map<int,int>freq;
    for(int num:arr){
        freq[num]++;
    }
    vector<pair<int,int>>v;
    for(auto&it:freq){
        v.push_back({it.second,it.first});

    }
    sort(v.rbegin(), v.rend());
    cout<<"most first frequent"<<v[0].second<<v[0].first<<endl;
    if(v.size()>1){
        cout<<"second most frequent"<<v[1].second<<v[1].first<<endl;
    }
    return 0;
}
//also my maxheap

