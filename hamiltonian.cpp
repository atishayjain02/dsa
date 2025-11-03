#include <iostream>
using namespace std;

#define N 5
int graph[N][N] = {
    {0, 1, 0, 1, 0},
    {1, 0, 1, 1, 1},
    {0, 1, 0, 0, 1},
    {1, 1, 0, 0, 1},
    {0, 1, 1, 1, 0}
};

int x[N];  // stores the Hamiltonian path

void nextVertex(int k) {
    while (true) {
        x[k] = (x[k] + 1) % (N + 1);  // move to next vertex
        if (x[k] == 0) return;        // no more vertices to try

        if (graph[x[k - 1]][x[k]] != 0) {  // check edge exists
            int j;
            for (j = 1; j < k; j++)
                if (x[j] == x[k]) break;  // check if repeated vertex

            if (j == k) {
                if ((k < N - 1) || (k == N - 1 && graph[x[N - 1]][x[0]] != 0))
                    return;
            }
        }
    }
}

void hamiltonian(int k) {
    while (true) {
        nextVertex(k);
        if (x[k] == 0)
            return;
        if (k == N - 1) {
            cout << "Hamiltonian Cycle: ";
            for (int i = 0; i < N; i++)
                cout << x[i] << " ";
            cout << x[0] << endl;
        } else
            hamiltonian(k + 1);
    }
}

int main() {
    // initialize path
    for (int i = 0; i < N; i++)
        x[i] = 0;

    x[0] = 0;  // start from vertex 0
    hamiltonian(1);

    return 0;
}
