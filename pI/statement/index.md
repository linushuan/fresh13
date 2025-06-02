# 電機社的殞落

<!-- \begin{figure}[h]
\centering
\includegraphics[width=2in]{TODO.jpg}
\caption{TODO: 圖片說明}
\end{figure} -->

電機社是個小巧的社團，一開始，有 $N$ 個人，每兩個會有"關係度"，而"好感度"則是所有路徑上關係度總和最小的(即最短路徑)。然而電機社的社員一個個背刺，跑來資訊社，每次都有一個人跑走
，請幫電機社的人計算每次跑走的人，他離開之前所有人的兩兩"好感度"的總和

\clearpage

## 輸入
$N$

$$
\
  \begin{matrix}
    a_{11} & a_{12} & \cdots & a_{1N} \\
    a_{21} & a_{22} & \cdots & a_{2N} \\
    \vdots & \vdots & \ddots & \vdots \\
    a_{N1} & a_{N2} & \cdots & a_{NN}
  \end{matrix}
\
$$

$a_{ij}$ 代表第 $i$ 個人對於第 $j$ 個人的"關係度"

$b_1,b_2 \cdots b_N$

$b_i$ 為第 $i$ 次跑走的人

## 輸出
對於每次跑走的人，輸出他離開之前所有剩下的人中兩兩好感度的總和

## 輸入限制
 - $1 \le N \le 500$

 - $a_{ii}=0 (1 \le i \le N)$

 - $1\le a_{ij} \le 10^9$

## 子任務
\subtasks

\clearpage

## 範例輸入 1
\testfile{0-01.in}

## 範例輸出 1
\testfile{0-01.out}

範例1解釋: 

2號離開之前

1對2的好感度是5，2對1的好感度是3

所以總好感度是 5+3 = 8

1號離開之前

除了1之外沒有其他人，所以總好感度為 0

## 範例輸入 2
\testfile{0-02.in}

## 範例輸出 2
\testfile{0-02.out}
