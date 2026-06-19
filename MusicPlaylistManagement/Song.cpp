#include "Song.h"

Beat::Beat()
{
    size = 5;

    songs[0] = { "Blinding Lights", "The Weeknd", "Pop", 1500 };
    songs[1] = { "Starboy", "The Weeknd", "Pop", 1200 };
    songs[2] = { "Believer", "Imagine Dragons", "Rock", 1800 };
    songs[3] = { "Heat Waves", "Glass Animals", "Indie", 1000 };
    songs[4] = { "Shape of You", "Ed Sheeran", "Pop", 2000 };
}

void Beat::displaySongs()
{
    cout << "\n===== BEAT FLOW PLAYLIST =====\n";

    for (int i = 0; i < size; i++)
    {
        cout << i + 1 << ". "
            << songs[i].title << " | "
            << songs[i].artist << " | "
            << songs[i].playCount << " plays"
            << endl;
    }
}

// SORT BY PLAY COUNT
void Beat::bubbleSortByPlayCount()
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (songs[j].playCount < songs[j + 1].playCount)
            {
                Song temp = songs[j];
                songs[j] = songs[j + 1];
                songs[j + 1] = temp;
            }
        }
    }
}

// SORT BY TITLE (A-Z) FOR BINARY SEARCH
void Beat::sortByTitle()
{
    for (int i = 0; i < size - 1; i++)
    {
        for (int j = 0; j < size - i - 1; j++)
        {
            if (songs[j].title > songs[j + 1].title)
            {
                Song temp = songs[j];
                songs[j] = songs[j + 1];
                songs[j + 1] = temp;
            }
        }
    }
}

// BINARY SEARCH
int Beat::binarySearch(string title)
{
    int left = 0;
    int right = size - 1;

    while (left <= right)
    {
        int mid = (left + right) / 2;

        if (songs[mid].title == title)
            return mid;

        if (songs[mid].title < title)
            left = mid + 1;
        else
            right = mid - 1;
    }

    return -1;
}

// SEARCH SONG
void Beat::searchSong(string title)
{
    sortByTitle(); // IMPORTANT

    int index = binarySearch(title);

    if (index != -1)
    {
        cout << "\n SONG FOUND !!!\n";
        cout << "Title  : " << songs[index].title << endl;
        cout << "Artist : " << songs[index].artist << endl;
        cout << "Genre  : " << songs[index].genre << endl;
        cout << "Plays  : " << songs[index].playCount << endl;
    }
    else
    {
        cout << "\nSong not found, Please Try Again.\n";
    }
}