void updateScore(int score) {
    score = score + 10;
}

int main() {
    int score = 50;
    updateScore(score);
    printf("%d\n", score);
    return 0;
}
 /*

C passes arguments by value. When you call updateScore(score), the function gets a copy of score — a completely separate variable that happens to start with the same value (50).
updateScore adds 10 to its own local copy, but that copy is destroyed the moment the function returns.
main()'s score was never touched, so printf still shows 50.

 */
