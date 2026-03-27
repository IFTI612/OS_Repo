#include <bits/stdc++.h>
using namespace std;

/*
input:
7
1 2 3 1 4 5 2
3
output:
Page_Faults: 6
Page_Hits: 1

Final Frames:
2 5 4

input:
12
1 2 3 4 1 2 5 1 2 3 4 5
3
output:
Page_Faults: 10
Page_Hits: 2

Final Frames:
5 4 3

input:
5
1 1 1 1 1
3
output:
Page_Faults: 10
Page_Hits: 2

Final Frames:
5 4 3
*/

class Memory
{
public:
    class Node
    {
    public:
        int key, val;
        Node *next;
        Node *prev;

        Node(int key, int val)
        {
            this->key = key;
            this->val = val;
            this->next = NULL;
            this->prev = NULL;
        }
    };
    unordered_map<int, Node *> mp;
    int cap;

    Node *head = new Node(0, 0); // dummy Nodes to track the recently used list
    Node *tail = new Node(0, 0);

    Memory(int cap)
    {
        this->cap = cap;
        head->next = tail;
        tail->prev = head;
    }

    void insert(Node *temp)
    {
        temp->next = head->next; // head... new Node -> (A)
        head->next->prev = temp; // new Node <-(a)
        head->next = temp;
        temp->prev = head;

        mp[temp->key] = temp;
    }

    // Detach a Node from the list and remove from map
    void remove(Node *temp)
    {
        mp.erase(temp->key);

        temp->next->prev = temp->prev;
        temp->prev->next = temp->next;
    }

    int get(int key)
    {
        if (mp.find(key) == mp.end())
        {
            return -1;
        }
        Node *temp = mp[key];
        remove(temp);
        insert(temp); // to move to the temp to front if found again
        return temp->val;
    }

    void put(int key, int value)
    {
        if (mp.find(key) != mp.end()) // if the curr_pg exists
        {
            remove(mp[key]);
        }

        if (mp.size() == cap) // if mem is full
        {
            remove(tail->prev); // least used curr_pg
        }

        insert(new Node(key, value)); // update/insert new curr_pg
    }

    void printFrame()
    {
        Node *curr = head->next;

        while (curr != tail)
        {
            cout << curr->key << " ";
            curr = curr->next;
        }
        cout << endl;
    }
};

void PageFaults(int pg[], int n, int cap)
{
    Memory mem(cap);
    int pg_flt = 0, pg_hit = 0;

    for (int i = 0; i < n; i++)
    {
        int curr_pg = pg[i];

        if (mem.get(curr_pg) == -1) // Page Fault
        {

            mem.put(curr_pg, curr_pg); // put(key,value)

            pg_flt++;
        }
        else
        {
            // Page found in mem
            pg_hit++;
        }

        // page , mem frame state, print after each step
        cout << "Step " << i + 1 << "| Page: " << curr_pg;
        cout << " | " << "Current Frame: ";
        mem.printFrame();
        cout << "FAULT..... " << pg_flt << endl;
        cout << "HIT..... " << pg_hit << endl;
        cout << endl;
    }

    cout << "\nPage_Faults: " << pg_flt << endl;
    cout << "Page_Hits:   " << pg_hit << endl;

    // Final frame state
    cout << "\nFinal Frame Contents: ";
    mem.printFrame();
}

int main()
{
    cout << "Enter Number of Page:" << endl;
    int n;
    cin >> n;

    int pg[n];

    for (int i = 0; i < n; i++)
        cin >> pg[i];

    cout << "Frame Capacity:" << endl;
    int cap;
    cin >> cap;

    PageFaults(pg, n, cap); // curr_pg arr , number of pages , capacity

    return 0;
}