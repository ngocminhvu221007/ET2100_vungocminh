# Bộ ba cấp số cộng

## Đề bài
- In các bộ ba tạo thành cấp số cộng trong mảng tăng dần
## Thuật toán
- Vét cạn O(n^3)
- Bước 1: Dùng ba vòng lặp
- Bước 2: Kiểm tra a[j]-a[i] bằng a[k]-a[j]
- Bước 3: In bộ ba thỏa mãn

## Test cases
Input (cho sẵn trong code):
```
a = {1, 5, 6, 9, 10, 12, 13, 17}
n = 8
```
Output:
```
1 5 9
1 9 17
5 9 13
6 9 12
9 13 17
```
