// The API isBadVersion is defined for you.
// bool isBadVersion(int version);

class Solution {
public:
    int firstBadVersion(int n) {
        int start=1,end=n;
        while(start<=end){
            int mid=start+(end-start)/2;
            if(isBadVersion(mid)==false){
                start=mid+1;
            }
            else if(mid>1&&isBadVersion(mid)==true&&isBadVersion(mid-1)==false){
                return mid;
            }
            else{
                end=mid-1;
            }
        }
        return 1;  // bas isliye likha kyoki bina likhe warning aa rhi thi
    }
};