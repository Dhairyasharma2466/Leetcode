/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
int* findWordsContaining(char** words, int wordsSize, char x, int* returnSize) {
    int n=wordsSize;
    *returnSize=n;
    int *final=(int*)malloc(*returnSize*4);
    int idx=0;
    for(int i=0;i<n;i++){
        int j=0;
        while(words[i][j]!='\0'){
            if(words[i][j]==x){
                final[idx]=i;
                idx++;
                break;
            }
            j++;
        }
    }
    *returnSize=idx;
    return final;
}