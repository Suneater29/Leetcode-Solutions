class Solution {
public:
    int lastStoneWeightII(vector<int>& stones) {
        int n=stones.size();
        int totalSum=0;
        for(int i:stones){
            totalSum+=i;
        }
        vector<bool>prev(totalSum+1,false);
        vector<bool>curr(totalSum+1,false);
        prev[0]=true;
        if(stones[0]<=totalSum){
            prev[stones[0]]=true;
        }
        for(int ind=1;ind<n;ind++){
            curr[0]=true;
            for(int k=1;k<=totalSum;k++){
                bool notTake=prev[k];
                bool take=false;
                if(stones[ind]<=k){
                    take=prev[k-stones[ind]];
                }
                curr[k]=take || notTake;
            }
            prev=curr;
        }
        int mini=1e9;
        for(int s1=0;s1<=totalSum/2;s1++){
            if(prev[s1]==true){
                int s2=totalSum-s1;
                mini=min(mini,abs(s1-s2));
            }
        }
        return mini;
    }
};