#include <iostream>
#include <fstream>
using namespace std;
int main()
{
    ifstream fin("input.txt");
    ofstream fout("output.txt");
    int n; fin >> n;
    int* mas = new int[n+1];
    mas[0] = 0;
    for (int i = 1; i < n+1; i++) {
        fin >> mas[i];
    }
    for (int i = 1; i < n / 2+1; i++) {
        if ((2*i > n || mas[i] <= mas[2*i]) && (2*i+1 > n || mas[i] <= mas[2*i+1]))
            continue;
        else {
            cout << "NO";
            fout << "NO";
            delete[] mas;
            return 0;
        }
    }
    fout << "YES";
    delete[] mas;
    return 0;
}
