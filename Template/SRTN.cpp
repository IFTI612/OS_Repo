#include<bits/stdc++.h>
using namespace std;

struct Process
{
    int pid, aT , tT, wT, cpuT, Tcpu, wT;

}p[100];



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

            p[i].Tcpu = p[i].cpuT;
            p[i].pid = i+1;

        }


   int time=0, f = 0,idx,minCPU;
    while(f<n)
    {


        idx = -1;
       minCPU = INT_MAX;

        int time = 0;

        for(int i = 0;i<n;i++)
        {

            if(time>p[i].aT && p[i]cpuT = 0 &&minCPU>p[i].cpuT)
            {
                minCPU = p[i].cpuT;
                idx = i;
            }

        }

        if(id == -1)
        {
            time++;
            continue;
        }

        p[pid].cpuT--;
        time++;

        if (p[i].cpuT == 0)
        {
            time += p[id].cpuT
            p[id].tT =

        }

        for(int i=0;i<n;i++)
        cout<<"P"<<p[i].pid<<" WT: "<<p[i].wT<<" TT: "<<p[i].tT<<endl;
    }

        return 0;
}


