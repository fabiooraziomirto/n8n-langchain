#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/**
 * Main entry point for the application
 * Demonstrates basic C programming concepts
 */
int main(int argc, char *argv[]) {
    printf("Hello from n8n-langchain!\n");
    
    if (argc > 1) {
        printf("Arguments received:\n");
        for (int i = 1; i < argc; i++) {
            printf("  [%d]: %s\n", i, argv[i]);
        }
    }
    
    return 0;
}
