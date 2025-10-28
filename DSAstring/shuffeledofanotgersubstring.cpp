#include <bits/stdc++.h>
#include <string>
#include <iostream>
#include <stack>
#include <unordered_map>
using namespace std;

#include <bits/stdc++.h>
using namespace std;

bool checkinclusion(string s1, string s2) {
    int n = s1.length(), m = s2.length();
    if (n > m) return false;

    vector<int> freq1(26, 0), freq2(26, 0);

    // Count freq of s1
    for (int i = 0; i < n; i++) {
        freq1[s1[i] - 'a']++;
        freq2[s2[i] - 'a']++;
    }

    if (freq1 == freq2) return true;

    // Sliding window
    for (int i = n; i < m; i++) {
        freq2[s2[i] - 'a']++;       // add new char
        freq2[s2[i - n] - 'a']--;   // remove old char

        if (freq1 == freq2) return true;
    }

    return false;
}

int main() {
    string s1 = "abc", s2 = "eidbaooo";
    if (checkinclusion(s1, s2))
        cout << "yes s1 is shuffled substring of s2" << endl;
    else
        cout << "not shuffled" << endl;
    return 0;
}

// Step 1: Make frequency arrays

// freq1 (for s1 = "abc")

// a:1, b:1, c:1, बाकी सब 0


// पहले window "eid" (length 3, same as s1) के लिए freq2:

// e:1, i:1, d:1


// Compare → not equal ❌

// Step 2: Slide window

// अब हम एक-एक character आगे बढ़ाएंगे।

// i = 3 (window = "idb")

// नया char = s2[3] = 'b' → add b

// पुराना char = s2[0] = 'e' → remove e

// freq2 अब:

// i:1, d:1, b:1


// Compare with freq1 → not equal ❌

// i = 4 (window = "dba")

// नया char = s2[4] = 'a' → add a

// पुराना char = s2[1] = 'i' → remove i

// freq2 अब:

// d:1, b:1, a:1


// Compare with freq1:

// freq1 = {a:1, b:1, c:1}
// freq2 = {a:1, b:1, d:1}


// Not equal ❌

// i = 5 (window = "bao")

// नया char = s2[5] = 'o' → add o

// पुराना char = s2[2] = 'd' → remove d

// freq2 अब:

// b:1, a:1, o:1


// Compare with freq1 → not equal ❌

// i = 6 (window = "aoo")

// नया char = s2[6] = 'o'

// पुराना char = s2[3] = 'b'

// freq2 अब:

// a:1, o:2


// Compare → not equal ❌

// i = 7 (window = "ooo")

// नया char = s2[7] = 'o'

// पुराना char = s2[4] = 'a'

// freq2 अब:

// o:3


// Compare → not equal ❌