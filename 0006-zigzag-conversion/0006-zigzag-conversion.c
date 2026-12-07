#include <stdlib.h>
#include <string.h>

char* convert(char* s, int numRows) {
    int len = strlen(s);
    
    if (numRows == 1 || len <= numRows) {
        char* result = (char*)malloc((len + 1) * sizeof(char));
        strcpy(result, s);
        return result;
    }
    
    char** rows = (char**)malloc(numRows * sizeof(char*));
    int* rowLengths = (int*)calloc(numRows, sizeof(int));
    for (int i = 0; i < numRows; i++) {
        rows[i] = (char*)malloc((len + 1) * sizeof(char)); 
    }
    
    int currentRow = 0;
    int step = 1; 
    
    for (int i = 0; i < len; i++) {
        rows[currentRow][rowLengths[currentRow]] = s[i];
        rowLengths[currentRow]++;
        
        if (currentRow == 0) {
            step = 1;
        } else if (currentRow == numRows - 1) {
            step = -1;
        }
        
        currentRow += step;
    }
    
    char* result = (char*)malloc((len + 1) * sizeof(char));
    int resultIndex = 0;
    
    for (int i = 0; i < numRows; i++) {
        for (int j = 0; j < rowLengths[i]; j++) {
            result[resultIndex++] = rows[i][j];
        }
    }
    result[resultIndex] = '\0'; 
    

    for (int i = 0; i < numRows; i++) {
        free(rows[i]);
    }
    free(rows);
    free(rowLengths);
    
    return result;
}

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna