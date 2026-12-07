#include<bits/stdc++.h>
using namespace std;

bool DFS(int u, int n, vector<string>& A, vector<int>& state)
{
    state[u] = 1;
    for(int v=0; v<n; v++)
    {
        if(u == v || A[u].back() != A[v][0])
        {
            continue;
        }
        if(state[v] == 1)
        {
            return true;
        }
        if(state[v] == 0 && DFS(v, n, A, state))
        {
            return true;
        }
    }
    state[u] = 2;
    return false;
}

bool DetectCycle(int n, vector<string>& A)
{
    vector<int> state(n, 0);
    for(int i=0; i<n; i++)
    {
        if(state[i] == 0 && DFS(i, n, A, state))
        {
            return true;
        }
    }
    return false;
}

int main()
{
    int n;
    cin >> n;
    vector<string> A(n);
    for(int i=0; i<n; i++)
    {
        cin >> A[i];
    }
    cout << (DetectCycle(n, A) ? "True" : "False") << endl;
}