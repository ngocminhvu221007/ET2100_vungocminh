# Cặp số có hiệu cho trước

## Đề bài
- In các cặp số có hiệu bằng k (mảng có số trùng thì cặp in lặp lại)
## Thuật toán
- Vét cạn O(n^2)
- Bước 1: Thử mọi cặp i < j
- Bước 2: Kiểm tra hiệu theo cả hai chiều
- Bước 3: Nếu bằng k thì in cặp

## Test cases
Input (cho sẵn trong code):
```
a = {1, 5, 2, 2, 2, 5, 5, 4}
n = 8
k = 3
```
Output:
```
(1, 4)
(5, 2)
(5, 2)
(5, 2)
(2, 5)
(2, 5)
(2, 5)
(2, 5)
(2, 5)
(2, 5)
```
