class Solution {
public:
    int findbreakpoint(MountainArray &mountainArr){
    int l=0, r=mountainArr.length()-1;
    while (l<r){
        int m=(l+r)/2;
        if (mountainArr.get(m) < mountainArr.get(m+1)) l=m+1;
        else r=m;
    }
    return l;
}
    int bs(int target, int l ,int r ,MountainArray &mountainArr){ 
        while (l<=r){
            int m = (l+r)/2;
            if (mountainArr.get(m)>target){
                r=m-1;
            }
            else if (mountainArr.get(m)<target){
                l=m+1;
            }
            else {
                return m ;
            }

        }
        return -1;
    }
        int bs1(int target, int l, int r, MountainArray &mountainArr){
        while (l<=r){
            int m=(l+r)/2;
            int v=mountainArr.get(m);
            if (v>target) l=m+1;      
            else if (v<target) r=m-1; 
            else return m;
        }
        return -1;
        }
        int findInMountainArray(int target, MountainArray &mountainArr) {
            int b = findbreakpoint(mountainArr);                     
            int f= bs(target,0,b-1,mountainArr);                      
            int f1=bs1(target,b,mountainArr.length()-1,mountainArr);   // correct
            if (f1==-1 && f==-1){
            return -1;
        }
        else if (f!=-1){
            return f;
        }
        else{
            return f1;
        }

        
    }
};