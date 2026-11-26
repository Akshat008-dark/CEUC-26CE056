#include <iostream>
#include <fstream>
#include <cstdio>
using namespace std;

int main()
{
    cout << "********************************************" << endl;
    cout << "FILE ORGANIZATION & FILE OPERATIONS UTILITY" << endl;
    cout << "********************************************" << endl;

    // File Creation and Writing
    ofstream fout("Document.txt");

    if (!fout)
    {
        cout << "Unable to Create File." << endl;
        return 0;
    }

    cout << "Document.txt Created Successfully" << endl;
    cout << "   " << endl;

    cout << "Enter File Contents" << endl;

    string line;

    while (true)
    {
        getline(cin, line);

        if (line == "END") break;

        fout << line << endl;
    }

    fout.close();

    cout << "       " << endl;
    cout << "Data Written Successfully" << endl;
    cout << "       " << endl;

    // File Reading
    ifstream fin("Document.txt");

    if (!fin)
    {
        cout << "Unable to Open File." << endl;
        return 0;
    }

    cout << "Reading Document.txt" << endl;

    while (getline(fin, line))
    {
        cout << line << endl;
    }

    fin.close();

    cout << "      " << endl;
    cout << "End of File Reached Successfully" << endl;
    cout << " " << endl;

    // File Copying
    ifstream source("Document.txt");
    ofstream destination("BackupDocument.txt");

    if (!source || !destination)
    {
        cout << "File Copy Error." << endl;
        return 0;
    }

    cout << "Creating BackupDocument.txt" << endl;

    while (getline(source, line))
    {
        destination << line << endl;
    }

    source.close();
    destination.close();

    cout << "Contents Copied Successfully" << endl;

    cout << "Backup File Created Successfully" << endl;
    cout << " " << endl;

    // Random File Access
    FILE *file = fopen("Document.txt", "r");

    if (file == NULL)
    {
        cout << "Unable to Open File." << endl;
        return 0;
    }

    cout << "Current File Position : " << ftell(file) << endl;

    cout << "Moving File Pointer..." << endl;

    fseek(file, 30, SEEK_SET);

    cout << "Displaying Contents after Repositioning" << endl;

    char ch;

    while ((ch = fgetc(file)) != EOF)
    {
        cout << ch;
    }

    cout << endl;
    cout << "       " << endl;

    cout << "Resetting File Pointer" << endl;

    rewind(file);

    while ((ch = fgetc(file)) != EOF)
    {
        cout << ch;
    }

    cout << endl;

    fclose(file);

    cout << "       " << endl;
    cout << "Program Executed Successfully" << endl;
    cout << "   " << endl;

    return 0;
}
