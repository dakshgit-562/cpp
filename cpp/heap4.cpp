/**#include <iostream>
#include <queue>
using namespace std;

class node {
public:
    int data;
    node* next;

    node(int val) {
        data = val;
        next = NULL;
    }
};

class compare {
public:
    bool operator()(node* a, node* b) {
        return a->data > b->data; // min-heap
    }
};

node* mergeKlists(node* arr[], int K) {
    priority_queue<node*, vector<node*>, compare> minheap;

    // First nodes of each list push karo
    for (int i = 0; i < K; i++) {
        if (arr[i] != NULL) {
            minheap.push(arr[i]);
        }
    }

    node* root = new node(0); // dummy head
    node* tail = root;

    while (!minheap.empty()) {
        node* temp = minheap.top();
        minheap.pop();

        tail->next = temp;
        tail = tail->next;

        if (temp->next != NULL) {
            minheap.push(temp->next);
        }
    }

    return root->next;
}


void printList(node* head) {
    while (head) {
        cout << head->data << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    node* arr[3];

    arr[0] = new node(1);
    arr[0]->next = new node(4);
    arr[0]->next->next = new node(7);

    arr[1] = new node(2);
    arr[1]->next = new node(5);
    arr[1]->next->next = new node(8);

    arr[2] = new node(3);
    arr[2]->next = new node(6);
    arr[2]->next->next = new node(9);

    node* result = mergeKlists(arr, 3);
    printList(result);

    return 0;
}
*/
/**#include <iostream>
#include <queue>
#include <vector>
using namespace std;

class heapnode {
public:
    int data;      // element value
    int arrindex;  // which array
    int elemindex; // index in that array

    heapnode(int d, int ai, int ei) {
        data = d;
        arrindex = ai;
        elemindex = ei;
    }
};

class compare {
public:
    bool operator()(heapnode a, heapnode b) {
        return a.data > b.data; // min-heap
    }
};

vector<int> mergeKsortedarray(vector<vector<int>>& arr) {
    priority_queue<heapnode, vector<heapnode>, compare> minheap;

    // Insert first element of each array
    for (int i = 0; i < arr.size(); i++) {
        if (!arr[i].empty()) {
            minheap.push(heapnode(arr[i][0], i, 0));
        }
    }

    vector<int> result;

    while (!minheap.empty()) {
        heapnode curr = minheap.top();
        minheap.pop();

        result.push_back(curr.data);
        if (curr.elemindex + 1 < arr[curr.arrindex].size()) {
            minheap.push(heapnode(
                arr[curr.arrindex][curr.elemindex + 1],
                curr.arrindex,
                curr.elemindex + 1
            ));
        }
    }

    return result;
}

int main() {
    vector<vector<int>> arr = {
        {1, 4, 7},
        {2, 5, 8},
        {3, 6, 9}
    };

    vector<int> merged = mergeKsortedarray(arr);
    cout<<"sorted array"<<endl;

    for (int val : merged) {
        cout << val << " ";
    }
    cout << endl;

    return 0;
}
*/
//top k frequent element
#include <iostream>
#include <queue>
#include <map>
#include <vector>
#include <algorithm>
using namespace std;

vector<int> topKfrequentElement(vector<int>& nums, int k) {
    map<int, int> freqmap;
    for (int num : nums) {
        freqmap[num]++;
    }

    // min-heap (frequency, element)
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> minheap;

    for (auto& it : freqmap) {
        minheap.push({it.second, it.first});
        if (minheap.size() > k) {
            minheap.pop();
        }
    }

    vector<int> result;
    while (!minheap.empty()) {
        result.push_back(minheap.top().second);
        minheap.pop();
    }

    reverse(result.begin(), result.end());
    return result;
}

int main() {
    vector<int> nums = {1, 1, 2, 2, 3, 4, 4, 4, 4};
    int k = 3;
    vector<int> topk = topKfrequentElement(nums, k);

    cout << "Top " << k << " frequent elements:" << endl;
    for (int x : topk) {
        cout << x << " ";
    }
    cout << endl;

    return 0;
}