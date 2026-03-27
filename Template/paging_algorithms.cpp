#include <bits/stdc++.h>
using namespace std;

/*
input:
3
20
7 0 1 2 0 3 0 4 2 3 0 3 2 1 2 0 1 7 0 1
*/

/* ===================== FIFO ===================== */
void FIFO(int pages[], int n, int framesCount)
{
    vector<int> frames(framesCount, -1);
    int pageFaults = 0;
    int index = 0; // To track replacement position

    for(int i = 0; i < n; i++)
    {
        bool found = false;

        // Check if page already exists
        for(int j = 0; j < framesCount; j++)
        {
            if(frames[j] == pages[i])
            {
                found = true;
                break;
            }
        }

        // If not found → Page Fault
        if(!found)
        {
            frames[index] = pages[i];
            index = (index + 1) % framesCount;
            pageFaults++;
        }
    }

    cout << "FIFO Page Faults: " << pageFaults << endl;
}

/* ===================== OPTIMAL ===================== */
void Optimal(int pages[], int n, int framesCount)
{
    vector<int> frames(framesCount, -1);
    int pageFaults = 0;

    for(int i = 0; i < n; i++)
    {
        bool found = false;

        // Check if already present
        for(int j = 0; j < framesCount; j++)
        {
            if(frames[j] == pages[i])
            {
                found = true;
                break;
            }
        }

        if(found) continue;

        pageFaults++;

        // Check for empty frame
        int emptyIndex = -1;
        for(int j = 0; j < framesCount; j++)
        {
            if(frames[j] == -1)
            {
                emptyIndex = j;
                break;
            }
        }

        if(emptyIndex != -1)
        {
            frames[emptyIndex] = pages[i];
        }
        else
        {
            // Find page with farthest future use
            int farthest = i;
            int replaceIndex = -1;

            for(int j = 0; j < framesCount; j++)
            {
                int k;
                for(k = i + 1; k < n; k++)
                {
                    if(frames[j] == pages[k])
                        break;
                }

                if(k == n) // Not used again
                {
                    replaceIndex = j;
                    break;
                }

                if(k > farthest)
                {
                    farthest = k;
                    replaceIndex = j;
                }
            }

            frames[replaceIndex] = pages[i];
        }
    }

    cout << "Optimal Page Faults: " << pageFaults << endl;
}

/* ===================== LRU ===================== */
void LRU(int pages[], int n, int framesCount)
{
    vector<int> frames(framesCount, -1);
    vector<int> recent(framesCount, 0); // To track last used time
    int pageFaults = 0;
    int time = 0;

    for(int i = 0; i < n; i++)
    {
        time++;
        bool found = false;

        // Check if page exists
        for(int j = 0; j < framesCount; j++)
        {
            if(frames[j] == pages[i])
            {
                found = true;
                recent[j] = time;
                break;
            }
        }

        if(found) continue;

        pageFaults++;

        // Check for empty frame
        int emptyIndex = -1;
        for(int j = 0; j < framesCount; j++)
        {
            if(frames[j] == -1)
            {
                emptyIndex = j;
                break;
            }
        }

        if(emptyIndex != -1)
        {
            frames[emptyIndex] = pages[i];
            recent[emptyIndex] = time;
        }
        else
        {
            // Find least recently used
            int lruIndex = 0;
            for(int j = 1; j < framesCount; j++)
            {
                if(recent[j] < recent[lruIndex])
                    lruIndex = j;
            }

            frames[lruIndex] = pages[i];
            recent[lruIndex] = time;
        }
    }

    cout << "LRU Page Faults: " << pageFaults << endl;
}

/* ===================== MAIN ===================== */
int main()
{
    int framesCount, n;

    cout << "Enter number of frames: ";
    cin >> framesCount;

    cout << "Enter number of pages: ";
    cin >> n;

    int pages[n];

    cout << "Enter page reference string: ";
    for(int i = 0; i < n; i++)
        cin >> pages[i];

    FIFO(pages, n, framesCount);
    Optimal(pages, n, framesCount);
    LRU(pages, n, framesCount);

    return 0;
}
