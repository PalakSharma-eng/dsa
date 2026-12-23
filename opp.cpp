#include <iostream>
#include <unistd.h>
#include <sys/wait.h>
using namespace std;

int main() {
    cout << "Parent Process Started" << endl;

    pid_t pid = fork();

    if (pid < 0) {
        cout << "Process creation failed!" << endl;
    }
    else if (pid == 0) {
        // Child process
        cout << "Child Process Created" << endl;
        cout << "Child Process ID: " << getpid() << endl;
        cout << "Child Process Terminated" << endl;
    }
    else {
        // Parent process
        cout << "Parent Process ID: " << getpid() << endl;
        wait(NULL);
        cout << "Parent Process Terminated" << endl;
    }

    return 0;
}