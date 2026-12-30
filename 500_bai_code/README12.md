# In các mảng con có tổng bằng 0

## Đề bài
- In tất cả mảng con liên tiếp có tổng bằng 0
## Thuật toán
- Vét cạn, xấu nhất O(n^3)
- Bước 1: Chạy i qua từng vị trí bắt đầu
- Bước 2: Cộng dồn từ i đến j
- Bước 3: Khi tổng bằng 0 thì in các phần tử từ i đến j

## Test cases
Input (cho sẵn trong code):
```
a = {4, 2, -3, -1, 0, 4}
n = 6
```
Output:
```
-3 -1 0 4 
0
```
