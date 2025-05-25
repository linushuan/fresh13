# 寶石礦坑

<!-- \begin{figure}[h]
\centering
\includegraphics[width=2in]{TODO.jpg}
\caption{TODO: 圖片說明}
\end{figure} -->


從前，有個叫做wonderhoi的地科大師。他憑藉豐富的地科知識以及累積的經驗，發現過許多寶石礦坑，讓他成為億萬富翁。有一天，他在台南一中發現了一個紅寶石礦坑跟一個藍寶石礦坑。他發現這兩個礦坑的範圍投影到地表都是凸多邊形，簡單來說，從多邊形的內部、邊、或是頂點向下挖，肯定會挖到相對應的寶石。

發大財的機會來臨了，但wonderhoi手邊的工具有限，只能選擇一個點開挖。wonderhoi會告訴你兩個凸多邊形的範圍，他想要知道:有沒有辦法從一個點向下挖之後，可以同時挖到兩種寶石。

\clearpage

## 輸入
第一行會有兩個數字 $m, n$ ，分別代表紅寶石礦坑的凸多邊形有 $m$ 個頂點，而藍寶石礦坑的凸多邊形有 $n$ 個頂點。

接著有 $m+n$ 行，每行會有兩個數字 $x_i, y_i$ $(1 \leq i \leq m+n)$ 代表一個二維坐標系上的點 $P_i$ 。

當 $1 \leq i \leq m$ 時， $P_i$ 代表紅寶石礦坑的凸多邊形的頂點，其 $m$ 個邊為 $\overline{P_1P_2},$ $\overline{P_2P_3},$ $...,$ $\overline{P_{m-1}P_m},$ $\overline{P_mP_1}$

當 $m+1 \leq i \leq m+n$ 時， $P_i$ 代表紅寶石礦坑的凸多邊形的頂點，其 $n$ 個邊為 $\overline{P_{m+1}P_{m+2}},$ $\overline{P_{m+2}P_{m+3}},$ $...,$ $\overline{P_{m+n-1}P_{m+n}},$ $\overline{P_{m+n}P_{m+1}}$

## 輸出
如果兩個凸多邊形可以符合題目要求，輸出"Yes"(不含雙引號)，如果不能，輸出"No"(不含雙引號)

## 輸入限制
 - $1 \leq m, n \leq 5000$
 - $-10^9 \leq x_i, y_i \leq 10^9$

## 子任務
\subtasks
\begin{center}
  \begin{tabular}{ | c | c | c | c | } \hline
    \bf{子任務} &
    \bf{條件限制} &
    \bf{分數} &
    \bf{附加限制} \\ \hline
    $1$ & $m, n=3$ & $$ & - \\ \hline
    $2$ & 題目範圍限制 & $$ & 須通過子任務1 \\ \hline
  \end{tabular}
\end{center}
\clearpage

## 範例輸入
\testfile{0-01.in}

## 範例輸出
\testfile{0-01.out}
