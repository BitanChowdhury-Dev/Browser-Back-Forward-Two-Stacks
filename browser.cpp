#include <iostream>
#include <stack>
#include <string>
using namespace std;

class Browser {
    stack<string> backStack;      // pages we can go BACK to
    stack<string> forwardStack;   // pages we can go FORWARD to
    string current;               // page currently open

public:
    Browser(const string &home) : current(home) {}

    void visit(const string &url) {
        backStack.push(current);          // save current page
        current = url;                    // open new page
        while (!forwardStack.empty())     // new visit clears forward history
            forwardStack.pop();
        cout << "Visited: " << current << endl;
    }

    void goBack() {
        if (backStack.empty()) {
            cout << "Cannot go back. No previous page." << endl;
            return;
        }
        forwardStack.push(current);
        current = backStack.top();
        backStack.pop();
        cout << "Back to: " << current << endl;
    }

    void goForward() {
        if (forwardStack.empty()) {
            cout << "Cannot go forward. No next page." << endl;
            return;
        }
        backStack.push(current);
        current = forwardStack.top();
        forwardStack.pop();
        cout << "Forward to: " << current << endl;
    }

    void showCurrent() const {
        cout << "Current page: " << current << endl;
    }
};

int main() {
    Browser b("home.com");
    int choice;
    string url;
    do {
        cout << "\n1. Visit  2. Back  3. Forward  4. Current  0. Exit\nChoice: ";
        cin >> choice;
        switch (choice) {
            case 1: cout << "Enter URL: "; cin >> url; b.visit(url); break;
            case 2: b.goBack(); break;
            case 3: b.goForward(); break;
            case 4: b.showCurrent(); break;
            case 0: cout << "Exiting..." << endl; break;
            default: cout << "Invalid choice." << endl;
        }
    } while (choice != 0);
    return 0;
}
