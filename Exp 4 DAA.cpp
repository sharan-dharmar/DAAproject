#include<stdio.h>
#include<stdbool.h>
#include<time.h>

#define N 8 // Change this value for different board sizes

// Function to print the chessboard
void printSolution(int board[N][N]) {
    int i, j;
    for (i = 0; i < N; i++) {
        for (j = 0; j < N; j++) {
            printf("%c ", board[i][j] ? 'Q' : '.');
        }
        printf("\n");
    }
    printf("\n");
}

// Function to check if a queen can be placed at board[row][col]
bool isSafe(int board[N][N], int row, int col) {
    int i, j;
    
    // Check left side in the same row - Time: O(N)
    for (i = 0; i < col; i++)
        if (board[row][i])
            return false;
    
    // Check upper diagonal on left side - Time: O(N)
    for (i = row, j = col; i >= 0 && j >= 0; i--, j--)
        if (board[i][j])
            return false;
    
    // Check lower diagonal on left side - Time: O(N)
    for (i = row, j = col; i < N && j >= 0; i++, j--)
        if (board[i][j])
            return false;
    
    return true;
}

// Recursive utility function to solve N-Queens problem
bool solveNQUtil(int board[N][N], int col) {
    // Base case: All queens are placed - Time: O(1)
    if (col >= N)
        return true;
    
    // Try placing queen in all rows one by one - Time: O(N!)
    for (int i = 0; i < N; i++) {
        if (isSafe(board, i, col)) {
            // Place the queen - Time: O(1)
            board[i][col] = 1;
            
            // Recur to place rest of the queens - Time: O(N!)
            if (solveNQUtil(board, col + 1))
                return true;
            
            // Backtrack: Remove queen - Time: O(1)
            board[i][col] = 0;
        }
    }
    
    return false;
}

// Main function to solve N-Queens problem
void solveNQ() {
    int board[N][N] = {0}; // Initialize board with zeros
    clock_t start, end;
    double cpu_time_used;
    
    printf("Solving %d-Queens Problem...\n", N);
    start = clock();
    
    if (!solveNQUtil(board, 0)) {
        printf("Solution does not exist for %d-Queens.\n", N);
        return;
    }
    
    end = clock();
    cpu_time_used = ((double)(end - start)) / CLOCKS_PER_SEC;
    
    printf("Solution found:\n");
    printSolution(board);
    printf("Time taken: %f seconds\n", cpu_time_used);
}

// Function to analyze time complexity
void analyzeComplexity() {
    printf("\n=== TIME COMPLEXITY ANALYSIS ===\n");
    printf("Problem: N-Queens Backtracking Solution\n");
    printf("Board Size: %dx%d\n", N, N);
    printf("\nTime Complexities:\n");
    printf("1. Best Case: O(N!) - When first path leads to solution\n");
    printf("2. Average Case: O(N!) - Exponential time complexity\n");
    printf("3. Worst Case: O(N!) - When we explore all possibilities\n");
    printf("4. Space Complexity: O(N²) - For the chessboard\n");
    printf("\nExplanation:\n");
    printf("- The algorithm uses backtracking with pruning\n");
    printf("- At each column, we try N possible rows\n");
    printf("- This leads to N × (N-1) × (N-2) × ... = O(N!) possibilities\n");
    printf("- isSafe() function runs in O(N) time\n");
    printf("- Total complexity: O(N! × N) ˜ O(N!)\n");
}

int main() {
    solveNQ();
    analyzeComplexity();
    return 0;
}
