#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main()
{
    string bookTitle;

    // Append mode preserves existing records.
    ofstream file("borrowed_books.txt", ios::app);

    if (!file)
    {
        cout << "Error opening borrowed_books.txt!" << endl;
        return 1;
    }

    cout << "Enter the book title: ";
    getline(cin, bookTitle);

    file << bookTitle << endl;
    file.close();

    cout << "Book title successfully stored!" << endl;
    return 0;
}
