
int minimumBuckets(char* hamsters) {
    int n = strlen(hamsters);
    int add = 0;

    for (int i = 0; i < n; i++) {

        if (hamsters[i] != 'H')
            continue;

        // Already covered by a bucket on the left
        if (i > 0 && hamsters[i-1] == 'B')
            continue;

        // Prefer placing bucket on the right
        if (i + 1 < n && hamsters[i+1] == '.') {
            hamsters[i+1] = 'B';
            add++;
        }
        // Otherwise place bucket on the left
        else if (i > 0 && hamsters[i-1] == '.') {
            hamsters[i-1] = 'B';
            add++;
        }
        else {
            return -1;
        }
    }

    return add;
}
