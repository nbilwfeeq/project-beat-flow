#include "Song.h"

int main()
{
    Beat b;
    int choice;
    string title;

    do
    {
        cout << "\n===== BEAT FLOW MENU =====\n";
        cout << "1. Display Playlist\n";
        cout << "2. Sort by Play Count\n";
        cout << "3. Search Song\n";
        cout << "4. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        cin.ignore();

        if (choice == 1)
        {
            b.displaySongs();
        }
        else if (choice == 2)
        {
            b.bubbleSortByPlayCount();
            cout << "\nSorted by Play Count!\n";
            b.displaySongs();
        }
        else if (choice == 3)
        {
            cout << "Enter song title: ";
            getline(cin, title);

            b.searchSong(title);
        }

    } while (choice != 4);

    cout << "\nBye, N'see you soon! 😎\n";

    return 0;
}