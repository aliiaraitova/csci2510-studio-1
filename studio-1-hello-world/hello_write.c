
// Aliia Raitova
// 02/19/2026
// Prints a message using the write() system call

#include <unistd.h>

int main(int argc, char* argv[]) {
    const char msg[] = "Hello, world!\n";
    write(STDOUT_FILENO, msg, 14); 
    return 0;
}

