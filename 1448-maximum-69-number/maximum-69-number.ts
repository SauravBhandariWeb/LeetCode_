
function maximum69Number(num: number): number {

    let ans = num;

    for (let i = 0; i < ans.toString().length; i++) {
        // first convert num into the string 
        let str = num.toString();

        if (str[i] == '9') {
// string are immutable in our typescipt
            str = str.substr(0,i) + '6' + str.substr(i + 1);
        }
        else {
            str = str.substr(0,i) + '9' + str.substr(i + 1);
        }
        ans = Math.max(Number(str), ans);
    }

    return ans;
};
