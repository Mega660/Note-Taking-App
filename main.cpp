#include <iostream>
#include <fstream>
#include <vector>
#include <string>
using namespace std;

// ================== NOTE CLASS ==================
class Note {
public:
    string title;
    string content;

    Note() {}
    Note(string t, string c) : title(t), content(c) {}

    string toFileString() const {
        return title + "\n" + content + "\n===END===\n";
    }
};

// ================== FILE FUNCTIONS ==================
void saveNotes(const vector<Note>& notes) {
    ofstream file("notes.txt");
    for (const auto& note : notes) {
        file << note.toFileString();
    }
}

void loadNotes(vector<Note>& notes) {
    ifstream file("notes.txt");
    string line;
    string title, content;
    while (getline(file, line)) {
        if (line.empty()) continue;
        title = line;
        content = "";
        while (getline(file, line) && line != "===END===") {
            content += line + "\n";
        }
        notes.push_back(Note(title, content));
    }
}

// ================== MAIN ==================
int main() {
    vector<Note> notes;
    loadNotes(notes);

    int choice;
    do {
        cout << "\n=== NOTE TAKING APP ===\n";
        cout << "1. Add Note\n";
        cout << "2. View Notes\n";
        cout << "3. Edit Note\n";
        cout << "4. Delete Note\n";
        cout << "5. Exit\n";
        cout << "Choose option: ";
        cin >> choice;
        cin.ignore(); // to ignore leftover newline

        if (choice == 1) {
            string title, content;
            cout << "Enter note title: ";
            getline(cin, title);
            cout << "Enter note content: ";
            getline(cin, content);
            notes.push_back(Note(title, content));
            saveNotes(notes);
            cout << "Note added successfully.\n";
        } 
        else if (choice == 2) {
            cout << "\n--- Notes ---\n";
            for (size_t i = 0; i < notes.size(); i++) {
                cout << i+1 << ". " << notes[i].title << endl;
            }
            if (!notes.empty()) {
                int idx;
                cout << "Enter note number to view content (0 to skip): ";
                cin >> idx;
                cin.ignore();
                if (idx > 0 && idx <= notes.size()) {
                    cout << "\nTitle: " << notes[idx-1].title << "\n";
                    cout << "Content:\n" << notes[idx-1].content << endl;
                }
            }
        } 
        else if (choice == 3) {
            int idx;
            cout << "Enter note number to edit: ";
            cin >> idx;
            cin.ignore();
            if (idx > 0 && idx <= notes.size()) {
                cout << "Editing Note: " << notes[idx-1].title << "\n";
                cout << "Enter new content: ";
                string newContent;
                getline(cin, newContent);
                notes[idx-1].content = newContent;
                saveNotes(notes);
                cout << "Note updated successfully.\n";
            } else {
                cout << "Invalid note number.\n";
            }
        } 
        else if (choice == 4) {
            int idx;
            cout << "Enter note number to delete: ";
            cin >> idx;
            cin.ignore();
            if (idx > 0 && idx <= notes.size()) {
                notes.erase(notes.begin() + idx - 1);
                saveNotes(notes);
                cout << "Note deleted successfully.\n";
            } else {
                cout << "Invalid note number.\n";
            }
        } 
        else if (choice != 5) {
            cout << "Invalid choice!\n";
        }

    } while (choice != 5);

    cout << "Exiting Note Taking App...\n";
    return 0;
}