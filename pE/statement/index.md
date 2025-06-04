# 很得的問題
<!-- \begin{figure}[h]
\centering
\includegraphics[width=2in]{TODO.jpg}
\caption{TODO: 圖片說明}
\end{figure} -->
給定一個長度為 $N$ 的整數序列 $X = {x_1, x_2, \dots, x_N}$。我們定義對於每個正整數 $i$ ( $1 \le i \le N$ )

所有長度為 $i$ 的連續子區間

這些子區間即

$$
\
[x_1\,x_2\,\dots\,x_i],\[x_2,x_3,\dots,x_{i+1}],\dots,\[x_{N-i+1},x_{N-i+2},\dots,x_N].
\
$$

設 $a_i$ 為長度為 $i$ 的所有連續子區間Xor起來的值

就是

$$
\
a_i = [x_1\,x_2\,\dots\,x_i]\oplus \[x_2,x_3,\dots,x_{i+1}] ... \oplus \[x_{N-i+1},x_{N-i+2},\dots,x_N]
\
$$

你現在要輸出 $a_1 \oplus a_2 \oplus ... \oplus a_N$

$\oplus$ 是 bitwise Xor 的意思

## 輸入
$N$\
$x_1,x_2,...,x_N$

## 輸出
$a_1 \oplus a_2 \oplus a_3 ... \oplus a_N$

## 輸入限制
$1 \le n \le 2\times10^5$\
$2^{32} \le x_i \le 2^{32}$

## 子任務
\subtasks

\clearpage

## 範例輸入 1
\testfile{0-01.in}

## 範例輸出 1
\testfile{0-01.out}

範例1解釋:


## 範例輸入 2
\testfile{0-02.in}

## 範例輸出 2
\testfile{0-02.out}

