# cis165-lab9

Required test cases
| Test / data | Expected result | Actual result | Match or correction |
| -------- | -------- | -------- | -------- |
| [1,4,9,16,9,7,4,9,11] | [11,9,4,7,9,16,9,4,1]. | [11,9,4,7,9,16,9,4,1]. | Match |
| [1,2,3,4] with temporary SIZE 4 | [4,3,2,1]; checks even length. | [4,3,2,1]. | Match |
| [5] with temporary SIZE 1 | [5]; no swaps needed. | [5]. | Match |
| Your additional array with repeated or negative values | Write the complete expected reverse before running. | 3 matches. | Match |
| Final random-populated array | Every position is the reverse of the recorded original array; final source uses rand() and swaps. | 3 matches. | Match |

<br>

How do you pair the left and right indices, and where does your loop stop?<br>i starts at index 0, the left index, SIZE - 1 - i starts at the last, or right index, the loop stops when i reaches SIZE / 2. Stopping at the midpoint prevents swapping the elements back to their original positions.<br><br>
Trace the first two swaps in the nine-element example.<br>
Loop trace
| Swap | Array | Left index | Right index | Temp |
| -------- | -------- | -------- | -------- | -------- |
| 0 | [1,4,9,16,9,7,4,9,11] | 1 | 11 | 1 |
| 1 | [11,4,9,16,9,7,4,9,1] | 4 | 9 | 4 |
| 2 | [11,9,9,16,9,7,4,4,1] | 9 | 4 | 9 |

<br>
How is changing the array different from printing it backward?<br>Changing the array means actually swapping the elements inside the array. After reversing, the values are stored in the opposite order. Printing the array backwards only displays the elements in reverse order without changing where they're stored in the array.<br><br>
How did you check odd length, even length, and a single-element array?<br>

| Array size | Expected behavior |
| -------- | -------- |
| 9 (odd) | Four swaps, middle element stays in place. |
| 10 (even) | Five swaps, all elements are reversed. |
| 1 (single) | Zero swaps, element stays in place. |

<br>
The loop condition i < SIZE / 2 handles all three cases correctly. For a single element array, SIZE / 2 equals 0, so the loop never executes. The same reversal logic works for odd, even, and single sized arrays.<br><br>

The code can be ran using OnlineGD. Upload the .cpp file, select C++17, and click run.
