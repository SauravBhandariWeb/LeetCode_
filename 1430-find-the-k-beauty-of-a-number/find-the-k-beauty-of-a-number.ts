function divisorSubstrings(num: number, k: number): number {
    let str=num.toString();

    let counter=0;
   
    for(let i=0;i<=num.toString().length-k;i++){

        let check = Number(str.substring(i,i+k));
        
        if(num%check==0)counter++;

    }
    return counter;
};