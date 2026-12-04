int firstMatchingIndex(char* s) {
    int n = strlen(s);
    for (int i = 0; s[i] != '\0'; i++){
        if (s[i] == s[n-i-1]){
            return i;
        }
    }
    return -1;
}