#include <bits/stdc++.h>
class Solution {
public:
    int trap(vector<int>& height) {
        int l=0,r=height.size()-1;
        int h=0;
        int lmax,rmax;
        lmax=rmax=0;
        int wateradd;
        wateradd=0;
        int lvl=0;
        while(l<r)
        {
            if(height[l]<height[r])
            {
                 if(height[l]>lmax)
                 {
                     lmax=height[l];
                 }
                 else
                 {
                     wateradd+=lmax-height[l];
                 }
                 l++;
            }
            else
            {
                if(height[r]>rmax)
                {
                    rmax=height[r];
                }
                else
                {
                    wateradd+=rmax-height[r];
                }
                r--;
            }
        }
        return wateradd ;
    }
};
