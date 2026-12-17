int mySqrt(int x){
    long long low = 1 , high = x , ans = 0;
    
    while(low<= high){
        long long mid = low + (high - low)/2;
        if(mid * mid == x){
            return (int)mid;
        }
        else if(mid * mid < x){
            ans = mid;
            low = mid+1;
        }
        else if(mid * mid > x){
            high = mid -1;
        }
    }
    return (int)ans;
}