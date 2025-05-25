# 三天三夜

\begin{figure}[h]
\centering
\includegraphics[width=2in]{bd9e3c585a931d0dd23d73d12e8c896f.jpg}
\caption{TODO: 圖片說明}
\end{figure}

Paul有一個很困難的數學題目:一個數字 $n$ 可不可以被表示成三個正整數的立方和。為此他已經想了三天三夜，你可以幫他解開題目嗎?

\clearpage

## 輸入
第一行有一個數字 $q$ 代表有 $q$ 比詢問

接著有 $q$ 行，每行有一個數字 $n$
問$n$可不可以表示成$a^3+b^3+c^3$ ($a, b, c$為正整數)
如果可以的話輸出任意一組$a, b, c$
$q\leq50, n\leq10^9$

## 輸出
針對每一個 $n$ ，請輸出一行
如果 $n$ 可以表示成 $a^3+b^3+c^3$ ($a, b, c$為正整數)，輸出任意一組 $a, b, c$(以空格隔開)
如果不行，請輸出 $-1$

## 輸入限制
 - $1 \leq q \leq 50$
 - $1 \leq n \leq 10^9$

## 子任務
\subtasks

\clearpage

## 範例輸入
\testfile{0-01.in}

## 範例輸出
\testfile{0-01.out}
