# 寶石礦坑

\begin{figure}[h]
\centering
\includegraphics[width=5in]{pA_picture.jpg}
\caption{圖文不符}
\end{figure}


從前，有個叫做王得宏的地科大師。他憑藉豐富的地科知識以及累積的經驗，發現過許多寶石礦坑，讓他成為億萬富翁。有一天，他在台南一中發現了一個紅寶石礦坑跟一個藍寶石礦坑。他發現這兩個礦坑的範圍投影到地表都是凸多邊形，簡單來說，從多邊形的內部、邊、或是頂點向下挖，肯定會挖到相對應的寶石。

發大財的機會來臨了，但王得宏手邊的工具有限，只能選擇一個點開挖。王得宏會告訴你兩個凸多邊形的範圍，他想要知道:有沒有辦法從一個點向下挖之後，可以同時挖到兩種寶石。

\clearpage

## 輸入
第一行會有一個數字 $m$ ，分別代表紅寶石礦坑的凸多邊形有 $m$ 個頂點。

接著有 $m$ 行，每行會有兩個數字 $x_i, y_i$ $(1 \leq i \leq m)$ 代表一個二維坐標系上的點 $P_i$ 。$P_i$ 代表紅寶石礦坑的凸多邊形的頂點，其 $m$ 個邊為 $\overline{P_1P_2},$ $\overline{P_2P_3},$ $...,$ $\overline{P_{m-1}P_m},$ $\overline{P_mP_1}$

接著會有一行，有一個數字 $n$ ，分別代表藍寶石礦坑的凸多邊形有 $n$ 個頂點。

接著有 $n$ 行，每行會有兩個數字 $x_i, y_i$ $(1 \leq i \leq n)$ 代表一個二維坐標系上的點 $P_i$ 。$P_i$ 代表紅寶石礦坑的凸多邊形的頂點，其 $n$ 個邊為 $\overline{P_1P_2},$ $\overline{P_2P_3},$ $...,$ $\overline{P_{n-1}P_n},$ $\overline{P_nP_1}$

## 輸出
假如王得宏可以選擇一個點往下挖，並同時挖到紅藍寶石的話，輸出"Yes"(不含雙引號)，否則，輸出"No"(不含雙引號)

## 輸入限制
 - $3 \leq m, n \leq 5000$
 - $-10^9 \leq x_i, y_i \leq 10^9$

## 子任務

\subtasks


\clearpage

## 範例輸入 1
\testfile{0-01.in}

## 範例輸出 1
\testfile{0-01.out}

## 範例解釋 1

\begin{figure}[h]
\centering
\includegraphics[width=5in]{pA_sample.jpg}
\caption{範例1的情形}
\end{figure}

\clearpage

## 範例輸入 2
\testfile{0-02.in}

## 範例輸出 2
\testfile{0-02.out}
