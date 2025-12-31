#include <iostream>
#include <fstream>
using namespace std;

int main() {
    char src[50], dest[50];
    char ch;

    cout << "Enter source file name: ";
    cin >> src;

    cout << "Enter destination file name: ";
    cin >> dest;

    ifstream fin(src);
    ofstream fout(dest);

    if (!fin) {
        cout << "Cannot open source file." << endl;
        return 0;
    }

    while (fin.get(ch)) {
        fout.put(ch);
    }

    cout << "File copied successfully." << endl;

    fin.close();
    fout.close();

    return 0;
}
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    char src[50], dest[50];
    char ch;

    cout << "Enter source file name: ";
    cin >> src;

    cout << "Enter destination file name: ";
    cin >> dest;

    ifstream fin(src);
    ofstream fout(dest);

    if (!fin) {
        cout << "Cannot open source file." << endl;
        return 0;
    }

    while (fin.get(ch)) {
        fout.put(ch);
    }

    cout << "File copied successfully." << endl;

    fin.close();
    fout.close();

    return 0;
}