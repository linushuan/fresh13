# 寶箱怪阿祖北京烤鴨

<!-- \begin{figure}[h]
\centering
\includegraphics[width=2in]{TODO.jpg}
\caption{TODO: 圖片說明}
\end{figure} -->

Blame 最近完成了一次大冒險，總共蒐集到了 $N$ 件寶物。第 $i$ 件寶物的能量記為 $w_i$ 。

由於 Blame 怕寶物被別人偷走，他決定把第 $i$ 件寶物複製成許多個，分別放進編號從 $l_i$ 到 $r_i$ 的所有箱子裡，也就是說 $[l_i,r_i]$ 的箱子都可以放入第 $i$ 個寶物

有的寶物是正向增益($w_i$為正），有的是詛咒之力($w_i$為負），有的是無作用的寶物($w_i為零$)。

但因為寶物還是太多了，所以現在 Blame 要你幫忙回答 $Q$ 個問題：

如果走到箱子 $X$ ，裡面最多拿 $K$ 件寶物，能量之和最高是多少？

註: 以上 $Q$ 個問題並無連續影響，也就是說，前一個操作並不會影響到下一個操作。

## 輸入
輸入格式

$N \quad Q \quad K$

$l_1,r_1,w_1$

$l_2,r_2,w_2$

. . .

$l_N,r_N,w_N$

$x_1,x_2,...,x_Q$

## 輸出
對每筆詢問回答最大能量和

## 輸入限制
- $1 \le N, Q \le 10^5$

- $1 \le l_i \le r_i \le 10^9$

- $1 \le x_i \le 10^9$
  
- $\vert W_i \vert \le 10^9$
  
- $1 \le K \le N$

## 子任務
\subtasks

\clearpage

## 範例輸入 1
\testfile{0-01.in}

## 範例輸出 1
\testfile{0-01.out}

## 範例輸入 2
\testfile{0-02.in}

## 範例輸出 2
\testfile{0-02.out}
