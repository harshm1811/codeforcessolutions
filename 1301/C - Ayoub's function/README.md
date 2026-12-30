<h2><a href="https://codeforces.com/contest/1301/problem/C" target="_blank" rel="noopener noreferrer">1301C — Ayoub's function</a></h2>

| | |
|---|---|
| **Difficulty** | 1700 |
| **Language** | C++23 (GCC 14-64, msys2) |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 1301C](https://codeforces.com/contest/1301/problem/C) |

## Topics
`binary search` `combinatorics` `greedy` `math` `strings`

---

## Problem Statement

<div class="header"><div class="title">C. Ayoub's function</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Ayoub thinks that he is a very smart person, so he created a function $$$f(s)$$$, where $$$s$$$ is a binary string (a string which contains only symbols "<span class="tex-font-style-tt">0</span>" and "<span class="tex-font-style-tt">1</span>"). The function $$$f(s)$$$ is equal to the number of substrings in the string $$$s$$$ that contains at least one symbol, that is equal to "<span class="tex-font-style-tt">1</span>".</p><p>More formally, $$$f(s)$$$ is equal to the number of pairs of integers $$$(l, r)$$$, such that $$$1 \leq l \leq r \leq |s|$$$ (where $$$|s|$$$ is equal to the length of string $$$s$$$), such that at least one of the symbols $$$s_l, s_{l+1}, \ldots, s_r$$$ is equal to "<span class="tex-font-style-tt">1</span>". </p><p>For example, if $$$s = $$$"<span class="tex-font-style-tt">01010</span>" then $$$f(s) = 12$$$, because there are $$$12$$$ such pairs $$$(l, r)$$$: $$$(1, 2), (1, 3), (1, 4), (1, 5), (2, 2), (2, 3), (2, 4), (2, 5), (3, 4), (3, 5), (4, 4), (4, 5)$$$.</p><p>Ayoub also thinks that he is smarter than Mahmoud so he gave him two integers $$$n$$$ and $$$m$$$ and asked him this problem. For all binary strings $$$s$$$ of length $$$n$$$ which contains exactly $$$m$$$ symbols equal to "<span class="tex-font-style-tt">1</span>", find the maximum value of $$$f(s)$$$.</p><p>Mahmoud couldn't solve the problem so he asked you for help. Can you help him? </p></div><div class="input-specification"><div class="section-title">Input</div><p>The input consists of multiple test cases. The first line contains a single integer $$$t$$$ ($$$1 \leq t \leq 10^5$$$)  — the number of test cases. The description of the test cases follows.</p><p>The only line for each test case contains two integers $$$n$$$, $$$m$$$ ($$$1 \leq n \leq 10^{9}$$$, $$$0 \leq m \leq n$$$) — the length of the string and the number of symbols equal to "<span class="tex-font-style-tt">1</span>" in it.</p></div><div class="output-specification"><div class="section-title">Output</div><p>For every test case print one integer number — the maximum value of $$$f(s)$$$ over all strings $$$s$$$ of length $$$n$$$, which has exactly $$$m$$$ symbols, equal to "<span class="tex-font-style-tt">1</span>".</p></div><div class="sample-tests"><div class="section-title">Example</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0022529753092806826" id="id007689624230502193" class="input-output-copier">Copy</div></div><pre id="id0022529753092806826">5
3 1
3 2
3 3
4 0
5 2
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0024242957624348394" id="id0014025582655385405" class="input-output-copier">Copy</div></div><pre id="id0024242957624348394">4
5
6
0
12
</pre></div></div></div><div class="note"><div class="section-title">Note</div><p>In the first test case, there exists only $$$3$$$ strings of length $$$3$$$, which has exactly $$$1$$$ symbol, equal to "<span class="tex-font-style-tt">1</span>". These strings are: $$$s_1 = $$$"<span class="tex-font-style-tt">100</span>", $$$s_2 = $$$"<span class="tex-font-style-tt">010</span>", $$$s_3 = $$$"<span class="tex-font-style-tt">001</span>". The values of $$$f$$$ for them are: $$$f(s_1) = 3, f(s_2) = 4, f(s_3) = 3$$$, so the maximum value is $$$4$$$ and the answer is $$$4$$$.</p><p>In the second test case, the string $$$s$$$ with the maximum value is "<span class="tex-font-style-tt">101</span>".</p><p>In the third test case, the string $$$s$$$ with the maximum value is "<span class="tex-font-style-tt">111</span>".</p><p>In the fourth test case, the only string $$$s$$$ of length $$$4$$$, which has exactly $$$0$$$ symbols, equal to "<span class="tex-font-style-tt">1</span>" is "<span class="tex-font-style-tt">0000</span>" and the value of $$$f$$$ for that string is $$$0$$$, so the answer is $$$0$$$.</p><p>In the fifth test case, the string $$$s$$$ with the maximum value is "<span class="tex-font-style-tt">01010</span>" and it is described as an example in the problem statement.</p></div>