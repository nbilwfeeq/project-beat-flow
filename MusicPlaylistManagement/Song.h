#ifndef SONG_H
#define SONG_H

#include <iostream>
#include <string>
using namespace std;

struct Song
{
    string title;
    string artist;
    string genre;
    int playCount;
};

class Beat
{
private:
    Song songs[10];
    int size;

public:
    Beat();

    void displaySongs();

    void bubbleSortByPlayCount();

    void sortByTitle(); // for binary search prep

    int binarySearch(string title);

    void searchSong(string title);
};

#endif