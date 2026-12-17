/**
 * @param {number[]} nums
 * @param {number} target
 * @return {number[]}
 */
var twoSum = function(nums, target) {
    let mp=new Map();
        for(let i=0;i<nums.length;i++){
            if(mp.has(target-nums[i])){
                let c=target-nums[i];
                return [mp.get(c),i];
            }
            mp.set(nums[i],i);
        }
};