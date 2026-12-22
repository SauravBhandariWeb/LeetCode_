function makeitbits(n: number): string {
    let str = "";
    while (n>0) {
        n % 2 == 0 ? str += '0' : str += '1';
        n = Math.floor(n / 2);
    }
    return str;
}

function binaryGap(n: number): number {
    // convert number into the bits and dec the function
    let counter = 0;
    let str = makeitbits(n);

    for (let i = 0; i < str.length; i++) {
        if (str[i] == '1') {
            for (let j = i+1; j < str.length; j++) {
                if (str[j] == '1') {
                  counter=Math.max(j-i,counter); 
                  break; 
                }
            }
        }
    }

    return counter;

};