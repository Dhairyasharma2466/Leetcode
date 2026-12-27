int maxArea(int* height, int heightSize) {
    int volume=0;
    int n=heightSize;
    int i=0,j=n-1;
    while(i<j){
        int h;
        if(height[i]<height[j]){
            h=height[i];
        }
        else{
            h=height[j];
        }
        int v=(j-i)*h;
        if(v>volume){
            volume=v;
        }
        if(height[i]<=height[j]){
            i++;
        }
        else{
            j--;
        }
    }
    return volume;
}