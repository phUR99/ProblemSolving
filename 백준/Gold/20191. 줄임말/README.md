# [Gold II] 줄임말 - 20191 

[문제 링크](https://acmicpc.net/problem/20191) 

### 성능 요약

메모리: 4484 KB, 시간: 64 ms, 언어: C++17, 점수: 100점

### 분류

이분 탐색, 다이나믹 프로그래밍

### 제출 일자

2026년 12월 13일 20:46:37

### 문제 설명

<p>문자열 A가 문자열 B의 <strong>줄임말</strong>이라는 것은 B의 순서를 바꾸지 않고 0 또는 그 이상 개수의 문자를 지워 A를 만들 수 있다는 뜻이다. 정의에 의해서 B는 자기 자신의 줄임말임에 유의하라. 예를 들어, <code>ac</code>, <code>ab</code>, <code>aa</code>, <code>aabc</code>는 <code>aabc</code>의 줄임말이고, <code>d</code>, <code>aaa</code>, <code>ba</code>는 <code>aabc</code>의 줄임말이 아니다.</p>

<p>영문 알파벳 소문자로만 이루어진 두 문자열 S와 T가 주어진다. T를 자연수 n번 반복해서 이어쓴 문자열을 T n이라고 하자. S가 T n의 줄임말이 되는 최소의 n을 구하라.</p>

<p>예를 들어, T = <code>ac</code>, S = <code>caa</code>라고 하면, T<sup>1</sup> = T = <code>ac</code>, T<sup>2</sup> = <code>acac</code>, T<sup>3</sup> = <code>acacac</code>이고 n = 3일 때 처음으로 S가 T<sup>n</sup>의 줄임말이 된다.</p>

### 입력 

 <p>첫째 줄에 문자열 S가 주어진다.</p>

<p>둘째 줄에 문자열 T가 주어진다.</p>

### 출력 

 <p>S가 T<sup>n</sup>의 줄임말이 되는 최소의 n을 출력한다. 단, 어떤 n에 대해서도 T<sup>n</sup>이 S의 줄임말이 되지 못할 때에는, -1을 출력한다.</p>

### 서브태스크

<div class="table-responsive"><table class="table table-bordered td-middle subtask-table" style="width: 100%;"><thead><tr><th style="width: 5%;">번호</th><th style="width: 5%;">배점</th><th style="width: 90%;">제한</th></tr></thead><tbody><tr data-subtask-id="1"><td>1</td><td>8</td><td class="subtask-body"><p>S와 T는 알파벳 ‘<code>a</code>’만으로 이루어져 있다.</p>
</td></tr><tr data-subtask-id="2"><td>2</td><td>13</td><td class="subtask-body"><p>S의 길이와 T의 길이 모두 100 이하이다.</p>
</td></tr><tr data-subtask-id="3"><td>3</td><td>21</td><td class="subtask-body"><p>S의 길이는 10 000 이하, T의 길이는 100 이하이다.</p>
</td></tr><tr data-subtask-id="4"><td>4</td><td>34</td><td class="subtask-body"><p>T의 길이는 1 000 이하이다.</p>
</td></tr><tr data-subtask-id="5"><td>5</td><td>24</td><td class="subtask-body"><p>추가 제약 조건이 없다.</p>
</td></tr></tbody></table></div>

