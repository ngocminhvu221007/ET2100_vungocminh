# Tìm hai cặp không trùng nhau có cùng tổng

## Đề bài
- Cho một mảng, tìm hai cặp phần tử không trùng chỉ số và có cùng tổng.

## Thuật toán
- Dùng bảng băm để lưu các cặp đã tìm theo tổng.
- Duyệt từng cặp mới.
- Nếu một cặp đã tồn tại cùng tổng và không dùng trùng chỉ số thì in kết quả.

## Test cases
Input (cho sẵn trong code):
```
a = {1, 2, 3, 4, 5, 6}
n = 6
```
Output:
```
1 4 va 2 3
```
