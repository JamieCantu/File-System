// File Name: main.cpp
//
// Author: Jamie Cantu
// Collaborators: None
// Date: 9/3/2023
// Assignment Number: 1
// CS 2308 Fall 2023
//
// This program simulates a file system of folders on a computer.
// Each folder has a number of files and their total size.

#include <iostream>
#include <iomanip>
using namespace std;

const int ARR_NUM = 10;

struct Folder{
    string name;
    int quantity;
    double size;
};

//************************************************************************
// showFolders: displays a table of the folders, their quantity of files,
//             and their file size.
// filesArr is the array holding each of the folders and their file
//          information.
//************************************************************************
void showFolders(Folder filesArr[ARR_NUM]) {
    cout << left
     << setw(3) << "N"
     << setw(15) << "Name"
     << setw(10) << "Num files"
     << setw(10) << "Size(Mb)"
     << endl;
    
    for (int i = 0; i < ARR_NUM; i++) {
        cout << left
     << setw(3) << i + 1
     << setw(15) << filesArr[i].name
     << setw(10) << filesArr[i].quantity
     << setw(10) << fixed << setprecision(2)
     << filesArr[i].size
     << endl;
    }
}

//************************************************************************
// addFolders: adds a file and its size to one of the folders in the array.
// filesArr is the array holding each of the folders and their file
//          information.
// num is the number of the folder the user would like to add a file to.
// sizeUpdate is the sisze of the file being added.
// returns: num, the new file the user would like to alter.
//************************************************************************
int addFolder(Folder filesArr[ARR_NUM], int num, double sizeUpdate) {
    if (num > ARR_NUM) {
        cout << "Invalid folder number\n";
    }
    else {
        filesArr[num - 1].size += sizeUpdate;
        filesArr[num - 1].quantity += 1;
    }
    
    showFolders(filesArr);
    
    cout << "Enter the folder number (0 to quit):";
    cin >> num;
    cout << endl;
    
    return num;
}

//************************************************************************
// totalSize: calculates the total file size from all the folders.
// filesArr is the array holding each of the folders and their file
//          information.
// returns: total, the total size of all the files.
//************************************************************************
double totalSize(Folder filesArr[ARR_NUM]) {
    double total = 0.0;
    
    for (int i = 0; i < ARR_NUM; i++) {
        total += filesArr[i].size;
    }
    
    return total;
}

//************************************************************************
// largestAvgSize: finds the folder with the largest average files.
// filesArr is the array holding each of the folders and their file
//          information.
// returns: largestIndex, is the index number of the folder with the
//         largest average size.
//************************************************************************
int largestAvgSize(Folder filesArr[ARR_NUM]) {
    double avgFileSize = 0;
    double largest = 0;
    int largestIndex = 0;
    
    for (int i = 0; i < ARR_NUM; i++) {
        avgFileSize = filesArr[i].size / filesArr[i].quantity;
        
        if (avgFileSize > largest) {
            largest = avgFileSize;
            largestIndex = i;
        }
    }
    return largestIndex;
}

int main(){
    Folder files[ARR_NUM] = {
        {"Documents", 5, 12.38},
        {"Downloads", 11, 17.22},
        {"Pictures", 27, 30.26},
        {"Videos", 6, 22.75},
        {"Projects", 3, 7.94},
        {"Labs", 6, 1.44},
        {"Music", 45, 102.73},
        {"Favorites", 4, 2.10},
        {"Contacts", 35, 3.51},
        {"Miscellaneous", 1, 2.23}
    };
    
    
    int folderNum;
    
    showFolders(files);
    
    cout << "Enter the folder number (0 to quit):";
    cin >> folderNum;
    cout << endl;
    
    while (folderNum != 0) {
        double sizeUpdate;
        cout << "Enter the file size:";
        cin >> sizeUpdate;
        cout << endl;
        
        folderNum = addFolder(files, folderNum, sizeUpdate);
        
    }
    
    
    double total = totalSize(files);
    cout << "Total size of all folders: "
         << fixed << setprecision(2)
         << total << endl;
    
    
    int largestIndex = largestAvgSize(files);
    cout << "Folder with the largest average file size: "
         << files[largestIndex].name << endl;
    
    return 0;
}
