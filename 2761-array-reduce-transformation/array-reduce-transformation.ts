type Fn = (accum: number, curr: number) => number

function reduce(nums: number[], fn: Fn, init: number): number {
    let value:number=init;
    let n:number=nums.length;
    for(let i=0;i<n;i++){
        value=fn(value,nums[i]);
    }
    return value;
};