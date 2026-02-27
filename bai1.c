/******************************************************************************
 * Họ và tên: [ĐIỀN TÊN TẠI ĐÂY]
 * MSSV:      [ĐIỀN MSSV TẠI ĐÂY]
 * Lớp:       [ĐIỀN LỚP TẠI ĐÂY]
 *****************************************************************************/

//  BÀI 1: XÂY DỰNG CHƯƠNG TRÌNH LƯU THÔNG TIN SINH VIÊN 
//  Input: Nhập vào từ bàn phím các thông tin sinh viên như: mã số sinh viên, tên sinh 
//  viên, ngành học, điểm trung bình. 
//  Output: Xuất ra thông tin của tất cả sinh viên trên màn hình

// VIẾT CODE Ở ĐÂY

#include <stdio.h>
#include <string.h>

// Bước 1: Định nghĩa cấu trúc SinhVien
struct SinhVien {
    char maSo[20];
    char ten[50];
    char nganh[50];
    float diemTB;
};

int main() {
    int n;
    printf("Nhap so luong sinh vien: ");
    scanf("%d", &n);
    getchar(); // Xóa bộ nhớ đệm để không bị trôi lệnh fgets phía sau

    struct SinhVien ds[n]; // Khai báo mảng cấu trúc gồm n sinh viên

    // Bước 2: Nhập thông tin sinh viên
    for (int i = 0; i < n; i++) {
        printf("\nNhap thong tin sinh vien thu %d:\n", i + 1);
        
        printf("MSSV: ");
        fgets(ds[i].maSo, sizeof(ds[i].maSo), stdin);
        ds[i].maSo[strcspn(ds[i].maSo, "\n")] = 0; // Xóa ký tự xuống dòng thừa

        printf("Ho ten: ");
        fgets(ds[i].ten, sizeof(ds[i].ten), stdin);
        ds[i].ten[strcspn(ds[i].ten, "\n")] = 0;

        printf("Nganh hoc: ");
        fgets(ds[i].nganh, sizeof(ds[i].nganh), stdin);
        ds[i].nganh[strcspn(ds[i].nganh, "\n")] = 0;

        printf("Diem trung binh: ");
        scanf("%f", &ds[i].diemTB);
        getchar(); // Tiếp tục xóa bộ nhớ đệm
    }

    // Bước 3: Xuất thông tin sinh viên
    printf("\n--- DANH SACH SINH VIEN ---\n");
    printf("%-15s | %-20s | %-15s | %-5s\n", "MSSV", "Ho Ten", "Nganh", "DTB");
    printf("------------------------------------------------------------\n");
    for (int i = 0; i < n; i++) {
        printf("%-15s | %-20s | %-15s | %.2f\n", 
               ds[i].maSo, ds[i].ten, ds[i].nganh, ds[i].diemTB);
    }

    return 0;
}