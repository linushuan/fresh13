# 簡短的問題
<!-- \begin{figure}[h]
\centering
\includegraphics[width=2in]{TODO.jpg}
\caption{TODO: 圖片說明}
\end{figure} -->
給一個長度為 $N$ 的序列\
求 $max_{1 \le l \le r \le n}(x_l + x_{l+1} + \cdots + x_{r-1} + x_r)$

## 輸入
$N$\
$a_1,a_2,...,a_N$

## 輸出
$max_{1 \le l \le r \le n}(x_l + x_{l+1} + \cdots + x_{r-1} + x_r)$

## 輸入限制
$1 \le n \le 2\times10^5$\
$-10^9 \le x_i \le 10^9$

## 子任務
\subtasks

\clearpage

## 範例輸入 1
\testfile{0-01.in}

## 範例輸出 1
\testfile{0-01.out}

範例1解釋:
可以選擇 10+(-3)+5 這些元素讓總和最大

## 範例輸入 2
\testfile{0-02.in}

## 範例輸出 2
\testfile{0-02.out}

