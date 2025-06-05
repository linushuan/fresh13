# 很得的問題
\begin{figure}[h]
\centering
\includegraphics[width=5in]{pE.jpg}
\caption{得}
\end{figure} 

給定一個長度為 $N$ 的整數序列 $x_1, x_2, \dots, x_N$。

我們對於每個正整數 $i$ ( $1 \le i \le N$ )，所有長度為 $i$ 的連續子區間

這些子區間即

$$
[x_1,x_2,\dots,x_i],[x_2,x_3,\dots,x_{i+1}],\dots,[x_{N-i+1},x_{N-i+2},\dots,x_N].
$$

定義 $a_i$ 為長度為 $i$ 的所有連續子區間XOR起來的值在全部XOR起來

就是

$$
a_i = [x_1 \oplus x_2 \oplus \dots \oplus x_i] \oplus [x_2 \oplus x_3 \dots \oplus x_{i+1}] \oplus ... \oplus [x_{N-i+1} \oplus x_{N-i+2} \oplus \dots \oplus x_N]
$$

你現在要輸出 $a_1 \oplus a_2 \oplus ... \oplus a_N$
  
  

  
什麼是 XOR

對於非負整數 $A$ 和 $B$，其 XOR（記作 $A \oplus B$）定義如下：  

在 $A \oplus B$ 的二進位表示中，對應 $2^k$（ $k \ge 0$ ）這一位的數位為 $1$ 當且僅當 $A$ 和 $B$ 在相同位元位置上恰好有一個為 $1$，否則該位數為 $0$。  

$$
\text{例如，}
3 \oplus 5 = 6
\qquad\bigl(\text{二進位：} 011 \oplus 101 = 110\bigr).
$$

## 輸入
$N$\
$x_1,x_2,...,x_N$

## 輸出
$a_1 \oplus a_2 \oplus a_3 ... \oplus a_N$

## 輸入限制
$1 \le n \le 2\times10^5$\
$1 \le x_i \le 2^{30}$

## 子任務
\subtasks

\clearpage

## 範例輸入 1
\testfile{0-01.in}

## 範例輸出 1
\testfile{0-01.out}

## 範例解釋 1

長度為 1 的所有區間: $[5] \oplus [3] \oplus [1] = 7$ 

長度為 2 的所有區間: $[5 \oplus 3] \oplus [3 \oplus 1] = 4$ 

長度為 3 的所有區間: $[5 \oplus 3 \oplus 1] = 7$ 

答案為 $7 \oplus 4 \oplus 7 = 4$

## 範例輸入 2
\testfile{0-02.in}

## 範例輸出 2
\testfile{0-02.out}

