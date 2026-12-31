# Tạo cây nhị phân tìm kiếm (Binary Search Tree)

- Chèn lần lượt các số của mảng vào một cây nhị phân tìm kiếm, sau đó in các số theo thứ tự tăng dần.

---

## Mô tả giải thuật

### 1. Cấu trúc nút `Node`
- `data`: giá trị của nút.
- `left`, `right`: con trỏ đến con trái và con phải.

### 2. Hàm `insert`
- Nếu vị trí đang xét trống (`root == NULL`), tạo nút mới chứa `x`.
- Nếu `x < root->data`, gọi đệ quy sang bên trái.
- Ngược lại, gọi đệ quy sang bên phải.

### 3. Hàm `inorder`
- Duyệt theo thứ tự trái, gốc, phải. Với cây BST, cách duyệt này cho ra dãy tăng dần.
- Độ phức tạp chèn một số là O(h), với h là chiều cao cây. Duyệt cây là O(n).

---

## Test cases
Input
```
a = {50, 30, 70, 20, 40, 60, 80} (chèn lần lượt vào cây)
```
Output:
```
20 30 40 50 60 70 80
```
