#include<bits/stdc++.h>
using namespace std;

struct Process
{
    int pid, aT , tT, wT, cpuT, wT;

}p[100];


void PSort(int aT)
{

}


int main()
{
    int n;
    Process p;

    cout<<"Enter Number of process"<<endl;
    cin>>n;


    for(int i=0;i<n;i++)
        {
            cout<<"aT & cpuT"<<i+1<<" ";
            cin>>p[i].aT>>p[i].cpuT;

            p[i].pid = i+1;

        }

        PSort(p[i].aT);

        int time = 0;
        for(int i = 0;i<n;i++)
        {

            if(time<=p[i].aT)
            {
                time = p[i].aT;
            }

            p[i].wT = time - p[i].aT;
            p[i].tT = p[i].wT+ p[i].cpuT;
        }

        PSort(p[i].pid);

        return 0;
}

