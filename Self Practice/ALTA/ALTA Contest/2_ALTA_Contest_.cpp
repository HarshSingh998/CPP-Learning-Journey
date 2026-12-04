
/*
----------------------------------------------------------------------------------------------------------------
------------------------------------------- 1st Method SOLUTION ------------------------------------------------
----------------------------------------------------------------------------------------------------------------
*/



/*

1. Two Sum

Given an array of integers nums and an integer target, return the indices of the two numbers such that they add up to target.

You may assume that each input has exactly one solution, and you may not use the same element twice.

You can return the answer in any order.

Input:
First line contains two integers n and target.
Second line contains n space-separated integers.

Output:
Print the indices of the two numbers whose sum equals target.

Example 1:
Input:
4 9
2 7 11 15

Output:
0 1

Explanation:
nums[0] + nums[1] = 2 + 7 = 9.
Therefore, we return indices 0 and 1.

Example 2:
Input:
4 6
3 2 4 7

Output:
1 2

*/


#include <iostream>
#include <vector>
using namespace std;

vector<int> solve(vector<int>& nums, int target) {

    for (int i = 0; i < nums.size(); i++) {

        for (int j = i + 1; j < nums.size(); j++) {

            if (nums[i] + nums[j] == target) {
                return {i, j};
            }

        }
    }

    return {};
}

int main() {

    int n, target;

    cin >> n >> target;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> ans = solve(nums, target);

    cout << ans[0] << " " << ans[1] << endl;

    return 0;
}












/*

2. Defang an IP Address

Given a correct IPv4 address as a string, return its "defanged" version.

Defanging means replacing every dot character '.' with the three characters "[.]".

Nothing else changes.

Input:
A single string address.

Output:
Print the defanged IP address.

Example:
Input:
1.1.1.1

Output:
1[.]1[.]1[.]1

*/


#include <iostream>
#include <string>
using namespace std;

int main() {

    string address;
    cout << "Enter an IP Address: ";
    cin >> address;

    string result = "";

    for (int i = 0; i < address.length(); i++) {

        if (address[i] == '.') {
            result += "[.]";
        }
        else {
            result += address[i];
        }

    }

    cout << result;

    return 0;
}
















/*

3. Number of Steps to Reduce a Number to Zero

Given an integer num, find how many operations are needed to change it to zero.

In one operation:

- If num is even, replace it with num / 2.
- If num is odd, replace it with num - 1.

Count all operations until num becomes zero and return that count.

Input:
A single integer num (0 <= num <= 10^6).

Output:
Print the number of steps required to reduce num to zero.

Example:
Input:
14

Output:
6

Explanation:
14 is even  -> 14 / 2 = 7
7 is odd    -> 7 - 1 = 6
6 is even   -> 6 / 2 = 3
3 is odd    -> 3 - 1 = 2
2 is even   -> 2 / 2 = 1
1 is odd    -> 1 - 1 = 0

Total steps = 6

*/


#include <iostream>
using namespace std;

int main() {

    int num;
    cout << "Enter a number: ";
    cin >> num;

    int steps = 0;

    while (num > 0) {

        if (num % 2 == 0) {
            num = num / 2;
        }
        else {
            num = num - 1;
        }

        steps++;
    }

    cout << steps;

    return 0;
}














/*

4. Find the Pivot Index of an Array

Given an array of integers, calculate the pivot index of the array.

The pivot index is the index where the sum of all elements strictly to the left equals the sum of all elements strictly to the right.

Input:
First line contains an integer n, representing the number of elements in the array.

Second line contains n space-separated integers.

Output:
Return the leftmost pivot index. If no such index exists,
return -1.

Example:
Input:
5
4 5 2 6 3

Output:
2

Explanation:
At index 2, the element is 2.

Left sum  = 4 + 5 = 9
Right sum = 6 + 3 = 9

Since both sums are equal, the pivot index is 2.

*/


#include <iostream>
#include <vector>
using namespace std;

int pivotIndex(vector<int>& nums) {

    int totalSum = 0;

    for (int i = 0; i < nums.size(); i++) {
        totalSum += nums[i];
    }

    int leftSum = 0;

    for (int i = 0; i < nums.size(); i++) {

        int rightSum = totalSum - leftSum - nums[i];

        if (leftSum == rightSum) {
            return i;
        }

        leftSum += nums[i];
    }

    return -1;
}


int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int res = pivotIndex(nums);

    cout << res << endl;

    return 0;
}















/*

5. FizzBuzz

Given two integers start and end, generate a sequence of numbers starting from start up to but not including end.

Return a string array where:

- For multiples of 3, use "Fizz".
- For multiples of 5, use "Buzz".
- For multiples of both 3 and 5, use "FizzBuzz".
- Otherwise, use the string representation of the number.

Input:
First line contains integer start.
Second line contains integer end.

Output:
Print the resulting string array elements separated by spaces.

Example:
Input:
1
6

Output:
1 2 Fizz 4 Buzz

*/


#include <iostream>
using namespace std;

void fizzBuzz(int start, int end) {

    for (int i = start; i < end; i++) {

        if (i % 3 == 0 && i % 5 == 0) {
            cout << "FizzBuzz ";
        }
        else if (i % 3 == 0) {
            cout << "Fizz ";
        }
        else if (i % 5 == 0) {
            cout << "Buzz ";
        }
        else {
            cout << i << " ";
        }

    }
}

int main() {

    int start, end;

    cout << "Enter start and end: ";
    cin >> start >> end;

    fizzBuzz(start, end);

    return 0;
}




























/*
----------------------------------------------------------------------------------------------------------------
------------------------------------------- 2nd Method SOLUTION ------------------------------------------------
----------------------------------------------------------------------------------------------------------------
*/


#include <iostream>
#include <vector>
using namespace std;

vector<int> solve(vector<int>& nums, int target) {

    for (int i = 0; i < nums.size(); i++) {

        for (int j = i + 1; j < nums.size(); j++) {

            if (nums[i] + nums[j] == target) {
                return {i, j};
            }
        }
    }

    return {};
}

int main() {

    int n, target;

    cin >> n >> target;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    vector<int> ans = solve(nums, target);

    cout << ans[0] << " " << ans[1] << endl;

    return 0;
}











#include <iostream>
#include <string>
using namespace std;

string defangIPaddr(string address) {

    string result = "";

    for (int i = 0; i < address.length(); i++) {

        if (address[i] == '.') {
            result += "[.]";
        }
        else {
            result += address[i];
        }
    }

    return result;
}

int main() {

    string address;
    cin >> address;

    string ans = defangIPaddr(address);

    cout << ans << endl;

    return 0;
}











#include <iostream>
using namespace std;

int numberOfSteps(int num) {

    int steps = 0;

    while (num > 0) {

        if (num % 2 == 0) {
            num = num / 2;
        }
        else {
            num = num - 1;
        }

        steps++;
    }

    return steps;
}

int main() {

    int num;
    cin >> num;

    int ans = numberOfSteps(num);

    cout << ans << endl;

    return 0;
}












#include <iostream>
#include <vector>
using namespace std;

int pivotIndex(vector<int>& nums) {

    int totalSum = 0;

    for (int i = 0; i < nums.size(); i++) {
        totalSum += nums[i];
    }

    int leftSum = 0;

    for (int i = 0; i < nums.size(); i++) {

        int rightSum = totalSum - leftSum - nums[i];

        if (leftSum == rightSum) {
            return i;
        }

        leftSum += nums[i];
    }

    return -1;
}

int main() {

    int n;
    cin >> n;

    vector<int> nums(n);

    for (int i = 0; i < n; i++) {
        cin >> nums[i];
    }

    int res = pivotIndex(nums);

    cout << res << endl;

    return 0;
}












#include <iostream>
using namespace std;

void fizzBuzz(int start, int end) {

    for (int i = start; i < end; i++) {

        if (i % 3 == 0 && i % 5 == 0) {
            cout << "FizzBuzz ";
        }
        else if (i % 3 == 0) {
            cout << "Fizz ";
        }
        else if (i % 5 == 0) {
            cout << "Buzz ";
        }
        else {
            cout << i << " ";
        }
    }
}

int main() {

    int start, end;

    cin >> start >> end;

    fizzBuzz(start, end);

    return 0;
}
