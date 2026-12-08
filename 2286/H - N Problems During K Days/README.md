<h2><a href="https://codeforces.com/contest/2286/problem/H" target="_blank" rel="noopener noreferrer">2286H — N Problems During K Days</a></h2>

| | |
|---|---|
| **Difficulty** | Unrated |
| **Language** | Kotlin 2.2 |
| **Verdict** | ✅ Accepted |
| **Problem Link** | [Codeforces 2286H](https://codeforces.com/contest/2286/problem/H) |

## Topics
_No tags available_

---

## Problem Statement

<div class="header"><div class="title">H. N Problems During K Days</div><div class="time-limit"><div class="property-title">time limit per test</div>1 second</div><div class="memory-limit"><div class="property-title">memory limit per test</div>256 megabytes</div><div class="input-file input-standard"><div class="property-title">input</div>standard input</div><div class="output-file output-standard"><div class="property-title">output</div>standard output</div></div><div><p>Polycarp has to solve exactly $$$n$$$ problems to improve his programming skill before an important programming competition. But this competition will be held very soon, most precisely, it will start in $$$k$$$ days. It means that Polycarp has exactly $$$k$$$ days for training!</p><p>Polycarp doesn't want to procrastinate, so he wants to solve at least one problem during each of $$$k$$$ days. He also doesn't want to overwork, so if he solves $$$x$$$ problems during some day, he should solve no more than $$$2x$$$ problems during the next day. And, at last, he wants to improve his skill, so if he solves $$$x$$$ problems during some day, he should solve at least $$$x+1$$$ problem during the next day.</p><p>More formally: let $$$[a_1, a_2, \dots, a_k]$$$ be the array of numbers of problems solved by Polycarp. The $$$i$$$-th element of this array is the number of problems Polycarp solves during the $$$i$$$-th day of his training. Then the following conditions must be satisfied: </p><ul> <li> sum of all $$$a_i$$$ for $$$i$$$ from $$$1$$$ to $$$k$$$ should be $$$n$$$; </li><li> $$$a_i$$$ should be <span class="tex-font-style-bf">greater than zero</span> for each $$$i$$$ from $$$1$$$ to $$$k$$$; </li><li> the condition $$$a_i  \lt  a_{i + 1} \le 2 a_i$$$ should be satisfied for each $$$i$$$ from $$$1$$$ to $$$k-1$$$. </li></ul><p>Your problem is to find <span class="tex-font-style-bf">any</span> array $$$a$$$ of length $$$k$$$ satisfying the conditions above or say that it is impossible to do it.</p></div><div class="input-specification"><div class="section-title">Input</div><p>The first line of the input contains two integers $$$n$$$ and $$$k$$$ ($$$1 \le n \le 10^9, 1 \le k \le 10^5$$$) — the number of problems Polycarp wants to solve and the number of days Polycarp wants to train.</p></div><div class="output-specification"><div class="section-title">Output</div><p>If it is impossible to find any array $$$a$$$ of length $$$k$$$ satisfying Polycarp's rules of training, print "<span class="tex-font-style-tt">NO</span>" in the first line.</p><p>Otherwise print "<span class="tex-font-style-tt">YES</span>" in the first line, then print $$$k$$$ integers $$$a_1, a_2, \dots, a_k$$$ in the second line, where $$$a_i$$$ should be the number of problems Polycarp should solve during the $$$i$$$-th day. If there are multiple answers, you can print any.</p></div><div class="sample-tests"><div class="section-title">Examples</div><div class="sample-test"><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008373351643943069" id="id0049684832669575874" class="input-output-copier">Copy</div></div><pre id="id008373351643943069">26 6
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id0019638434772196367" id="id005779149015926676" class="input-output-copier">Copy</div></div><pre id="id0019638434772196367">YES
1 2 4 5 6 8 
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id0019667137773381005" id="id0019355650086508913" class="input-output-copier">Copy</div></div><pre id="id0019667137773381005">8 3
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id001540136267319886" id="id005759652260105221" class="input-output-copier">Copy</div></div><pre id="id001540136267319886">NO
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008669829094400396" id="id007937102054933644" class="input-output-copier">Copy</div></div><pre id="id008669829094400396">1 1
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id006342207041515194" id="id006197589170155025" class="input-output-copier">Copy</div></div><pre id="id006342207041515194">YES
1 
</pre></div><div class="input"><div class="title">Input<div title="Copy" data-clipboard-target="#id008550978381747228" id="id0034474536244806653" class="input-output-copier">Copy</div></div><pre id="id008550978381747228">9 4
</pre></div><div class="output"><div class="title">Output<div title="Copy" data-clipboard-target="#id005465742627202683" id="id009032934104824061" class="input-output-copier">Copy</div></div><pre id="id005465742627202683">NO
</pre></div></div></div>