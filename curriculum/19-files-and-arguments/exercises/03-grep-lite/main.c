/*
 * Exercise 19-03: grep-lite
 *
 * Task:
 *   Usage:  ./prog <word> <file>
 *   Print every line of <file> that CONTAINS <word>, prefixed with its line
 *   number and ':' (like "4:ERROR disk full"). Finally print
 *   "<count> matching lines". Wrong argument count -> "usage: grep <word> <file>".
 *   File cannot be opened -> "cannot open <file>".
 *
 * Example:
 *   ./prog ERROR data/server.log
 *   output:
 *     4:ERROR disk full
 *     6:ERROR cannot write file
 *     2 matching lines
 *
 * Hint: strstr(line, word) != NULL means "line contains word".
 *
 * Check it:  tools/check.sh curriculum/19-files-and-arguments/exercises/03-grep-lite
 */
#include <stdio.h>
#include <string.h>

int main(int argc, char *argv[]) {
    /* TODO */
    (void) argc; (void) argv;   /* remove this line */
    return 0;
}
