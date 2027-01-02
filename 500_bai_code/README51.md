# Duyệt đồ thị theo chiều sâu (DFS)

- Duyệt đồ thị bằng cách đi sâu theo một nhánh rồi mới quay lại.

---

## Mô tả giải thuật

- `g` là ma trận kề, `seen` đánh dấu đỉnh đã thăm.
- Bước 1: Đánh dấu đỉnh `u` và in ra.
- Bước 2: Tìm đỉnh `v` kề `u` và chưa thăm.
- Bước 3: Gọi đệ quy `dfs(v)`.
- Bước 4: Khi không còn đỉnh nào thì quay lại đỉnh trước.
- Độ phức tạp O(V^2) vì dùng ma trận kề.

---

## Test cases
Input
```
Đồ thị 5 đỉnh, các cạnh: 0-1, 0-2, 1-3, 2-4; bắt đầu từ đỉnh 0
```
Output:
```
0 1 3 2 4
```
