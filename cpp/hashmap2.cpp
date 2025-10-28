// #include<iostream>
// #include <unordered_map>
// using namespace std;
// //brute force approach not to store large data 
// class Logger{
// private:
//     unordered_map<string,int>log;
// public:
// Logger(){}

//     bool shouldPrintMessage(int timestamp, string message) {
//         if (log.find(message) != log.end()) {
//             if (timestamp - log[message] < 10) {
//                 return false;
//             }
//         }
//         log[message] = timestamp; // update/insert (no problem)
//         return true;

//     }
// };
// int main(){
//     Logger logger;

//     cout << boolalpha; // print true/false instead of 1/0

//     cout << logger.shouldPrintMessage(1, "foo") << endl;  // true
//     cout << logger.shouldPrintMessage(2, "bar") << endl;  // true
//     cout << logger.shouldPrintMessage(3, "foo") << endl;  // false (gap < 10)
//     cout << logger.shouldPrintMessage(8, "bar") << endl;  // false (gap < 10)
//     cout << logger.shouldPrintMessage(10, "foo") << endl; // false (10-1=9 < 10)
//     cout << logger.shouldPrintMessage(11, "foo") << endl; // true (11-1=10)
    
//     return 0;
// }

#include<iostream>
#include <unordered_map>
using namespace std;
//brute force approach not to store large data 
class Logger{
private:
    unordered_map<string,int>log;
public:
Logger(){}

    bool shouldPrintMessage(int timestamp, string message) {
        if(log.find(message)==log.end()){
            log[message]=timestamp;//update value 

        }
        else if(timestamp-log[message]>=10){
            log[message]=timestamp;//update value agar value update nahi karo to purani value ka sath hi comparison hota rehaga new ka sath nhi new->aagli ki 
            return true;

        }
        else{
            return false;

        }

    }
};
int main(){
    Logger logger;

    cout << boolalpha; // print true/false instead of 1/0

    cout << logger.shouldPrintMessage(1, "foo") << endl;  // true
    cout << logger.shouldPrintMessage(2, "bar") << endl;  // true
    cout << logger.shouldPrintMessage(3, "foo") << endl;  // false (gap < 10)
    cout << logger.shouldPrintMessage(8, "bar") << endl;  // false (gap < 10)
    cout << logger.shouldPrintMessage(10, "foo") << endl; // false (10-1=9 < 10)
    cout << logger.shouldPrintMessage(11, "foo") << endl; // true (11-1=10)
    
    return 0;
}

