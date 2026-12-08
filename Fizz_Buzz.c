char** fizzBuzz(int n, int* returnSize) {
    *returnSize = n;
    char** ans = (char**)malloc(n * sizeof(char*));
    if (!ans) return NULL;

    for (int i = 1; i <= n; i++) {
        if (i % 15 == 0) {
            ans[i - 1] = strdup("FizzBuzz");
        } else if (i % 3 == 0) {
            ans[i - 1] = strdup("Fizz");
        } else if (i % 5 == 0) {
            ans[i - 1] = strdup("Buzz");
        } else {
            char buf[16];
            snprintf(buf, sizeof(buf), "%d", i);
            ans[i - 1] = strdup(buf);
        }
    }
    return ans;
}
