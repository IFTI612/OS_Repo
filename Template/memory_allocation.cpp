#include <bits/stdc++.h>
using namespace std;

/* ==============Global Variable================*/
    int holes[] = {50, 200, 70, 115, 15};
    int requests[] = {100, 10, 35, 15, 23, 6, 25, 55, 88, 40};

    int h = 5;
    int r = 10;


/* ================= FIRST FIT ================= */
void firstFit()
{
    int temp[100];
    for(int i = 0; i < h; i++)
        temp[i] = holes[i];

    cout << "\nFIRST FIT\n";
    cout << "Memory Allocation step by step:\n";

    for(int i = 0; i < r; i++)
    {
        bool allocated = false;

        for(int j = 0; j < h; j++)
        {
            if(temp[j] >= requests[i])
            {
                cout << "Request " << requests[i]
                     << " allocated in block " << j+1 << endl;
                temp[j] -= requests[i];
                allocated = true;
                break;
            }
        }

        if(!allocated)
            cout << "Request " << requests[i] << " Not Allocated\n";
    }

    int external = 0;
    for(int i = 0; i < h; i++)
        external += temp[i];

    cout << "External Fragmentation: " << external << endl;
}


/* ================= BEST FIT ================= */
void bestFit()
{
    int temp[100];
    for(int i = 0; i < h; i++)
        temp[i] = holes[i];

    cout << "\nBEST FIT\n";
    cout << "Memory Allocation step by step:\n";

    for(int i = 0; i < r; i++)
    {
        int bestIndex = -1;

        for(int j = 0; j < h; j++)
        {
            if(temp[j] >= requests[i])
            {
                if(bestIndex == -1 || temp[j] < temp[bestIndex])
                    bestIndex = j;
            }
        }

        if(bestIndex != -1)
        {
            cout << "Request " << requests[i]
                 << " allocated in block " << bestIndex+1 << endl;
            temp[bestIndex] -= requests[i];
        }
        else
            cout << "Request " << requests[i] << " Not Allocated\n";
    }

    int external = 0;
    for(int i = 0; i < h; i++)
        external += temp[i];

    cout << "External Fragmentation: " << external << endl;
}


/* ================= WORST FIT ================= */
void worstFit(/*int holes[], int h, int requests[], int r*/)
{
    int temp[100];
    for(int i = 0; i < h; i++)
        temp[i] = holes[i];

    cout << "\nWORST FIT\n";
    cout << "Memory Allocation step by step:\n";

    for(int i = 0; i < r; i++)
    {
        int worstIndex = -1;

        for(int j = 0; j < h; j++)
        {
            if(temp[j] >= requests[i])
            {
                if(worstIndex == -1 || temp[j] > temp[worstIndex])
                    worstIndex = j;
            }
        }

        if(worstIndex != -1)
        {
            cout << "Request " << requests[i]
                 << " allocated in block " << worstIndex+1 << endl;
            temp[worstIndex] -= requests[i];
        }
        else
            cout << "Request " << requests[i] << " Not Allocated\n";
    }

    int external = 0;
    for(int i = 0; i < h; i++)
        external += temp[i];

    cout << "External Fragmentation: " << external << endl;
}


/* ================= MAIN ================= */
int main()
{


    firstFit();
    bestFit();
    worstFit();
    //worstFit(holes, h, requests, r);

    return 0;
}
