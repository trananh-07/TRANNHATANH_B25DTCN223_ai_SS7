# Hướng Dẫn Sử Dụng Cursor IDE

## 1. Các Thành Phần Chính Trong Giao Diện Cursor IDE

### A. Thanh Menu (Menu Bar)
- **File**: Tạo, mở, lưu file và quản lý workspace
- **Edit**: Các lệnh chỉnh sửa (copy, paste, find, replace...)
- **View**: Điều chỉnh giao diện, hiển thị các panel
- **Terminal**: Mở terminal tích hợp
- **Help**: Trợ giúp và tài liệu

### B. Sidebar (Thanh Bên)
- **Explorer**: Quản lý file và thư mục trong workspace
- **Search**: Tìm kiếm trong toàn bộ project
- **Source Control**: Quản lý Git (nếu có)
- **Extensions**: Quản lý các extension
- **AI Chat**: Cửa sổ trò chuyện với AI (đặc trưng của Cursor)

### C. Editor Area (Khu Vực Soạn Thảo)
- **Tab Bar**: Hiển thị các file đang mở
- **Code Editor**: Nơi viết và chỉnh sửa code
- **Line Numbers**: Số dòng để dễ tham chiếu
- **Syntax Highlighting**: Tô màu code theo ngôn ngữ

### D. Status Bar (Thanh Trạng Thái)
- Hiển thị thông tin: số dòng, số cột, encoding, ngôn ngữ đang dùng
- Branch Git (nếu có)
- Thông báo lỗi/warning

### E. Terminal Panel
- Terminal tích hợp ở dưới cùng
- Có thể mở nhiều terminal
- Hỗ trợ PowerShell, CMD, Git Bash trên Windows

### F. AI Features (Tính Năng AI - Đặc Trưng Cursor)
- **AI Chat**: Chat với AI về code
- **Composer**: Soạn code với AI
- **Inline Suggestions**: Gợi ý code khi gõ
- **Code Actions**: Các hành động tự động hóa

## 2. Cách Tạo File Mới và Lưu Với Tên hello.c

### Phương Pháp 1: Sử Dụng Menu
1. Click vào **File** trên thanh menu
2. Chọn **New File** (hoặc nhấn `Ctrl + N`)
3. Gõ code vào file mới
4. Click **File** → **Save As** (hoặc nhấn `Ctrl + Shift + S`)
5. Nhập tên file: `hello.c`
6. Chọn thư mục muốn lưu
7. Click **Save**

### Phương Pháp 2: Sử Dụng Explorer
1. Click vào biểu tượng **Explorer** ở sidebar bên trái
2. Click chuột phải vào thư mục muốn tạo file
3. Chọn **New File**
4. Nhập tên: `hello.c`
5. Nhấn Enter
6. File sẽ được tạo và mở sẵn để chỉnh sửa

### Phương Pháp 3: Sử Dụng Phím Tắt
1. Nhấn `Ctrl + N` để tạo file mới
2. Gõ code
3. Nhấn `Ctrl + S` để lưu
4. Nhập tên `hello.c` trong hộp thoại Save
5. Nhấn Enter

### Phương Pháp 4: Sử Dụng Command Palette
1. Nhấn `Ctrl + Shift + P` để mở Command Palette
2. Gõ "New File"
3. Chọn "File: New File"
4. Sau đó lưu với `Ctrl + Shift + S` và đặt tên `hello.c`

## 3. Mẹo Hữu Ích

- **Mở nhanh file**: `Ctrl + P` rồi gõ tên file
- **Tìm kiếm trong file**: `Ctrl + F`
- **Thay thế**: `Ctrl + H`
- **Mở terminal**: `Ctrl + `` (dấu backtick)
- **Chia màn hình**: `Ctrl + \`
- **Đóng tab**: `Ctrl + W`

## 4. Ví Dụ File hello.c

Sau khi tạo file hello.c, bạn có thể thêm code như sau:

```c
#include <stdio.h>

int main() {
    printf("Hello, World!\n");
    return 0;
}
```

