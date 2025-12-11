import os
def chuanhoakc(st):
    return (" ".join(st.strip().split()))
while True:
    os.system("cls")
    print()
    luachon=(input("Nhap lua chon de cohn cac chuc nang(1-30): "))
    if not luachon.isdigit():
        print("loi: voi long nhap lai")
        input("nhan enter de tiep tuc")
        continue
    else:
        luachon=int(luachon)
    os.system("cls")
    match luachon:
        case 1: 
            print("1. Tính độ dài của chuỗi: ")
            c = input("Nhập 1 chuỗi: " )
            print("Độ dài của chuỗi đó  là: ", len(c))
            input("Nhấn enter để tiếp tục: ")
        case 2:
            print("2. Lấy ký tự tại vị trí i của chuỗi: ")
            c = input("Nhập một chuỗi: ")
            i = (input("Nhập ví trí muốn lấy trong chuỗi: "))
            if not i.isdigit():
                print(" i không phải là số nguyên, vui lòng nhập lại: ")
            else:
                i = int(i)
                print(c[i])
            input("Nhấn Enter để tiếp tục: ")
        case 3:
            print("3. Chuẩn hóa khoảng trống: ")
            c=input("Nhập vào một chuỗi: ")
            print(f"Chuỗi sau khi được chuẩn hóa: {chuanhoakc(c)}")
            input("Nhấn enter để tiếp tục: ")
        case 4:
            print("4. Kiểm tra chuỗi đối xứng: ")
            c= input("Nhập một chuỗi: ")
            if (c==c[::-1]):
                print(f"Chuỗi  {c} đối xứng" )
            else:
                print (f"Chuỗi {c} không đối xúng")   
            input("Nhấn enter để tiếp tục: ") 
        case 5:
            print("5. Nối hai chuỗi với nhau: ")
            c=input("Nhập chuỗi 1: ")
            d=input("Nhập chuỗi 2: ")
            f = c + d;
            print(f"Chuỗi hoàn thiện là: {f}")
            input("Nhấn enter để tiếp tục: ")
        case 6:
            print("6. Lặp một chuỗi với n lần nhất định: ")
            c=input("Nhập vào một chuỗi: ")
            n = int(input("Nhập vào số lần muốn lặp: "))
            for i in range(n):
                print(f"{c}")
            input("Nhấn enter để tiếp tục: ")
        case 7:
            print("7. Kiểm tra chuỗi con có tồn tại trong chuỗi mẹ hay không?: ")
            c=str(input("Nhập vào một chuỗi: "))
            n=input("Nhập vào chuỗi con muốn kiểm tra: ")
            if n in c:
                print("Chuỗi con có trong chuỗi mẹ")
            else: 
                print("Chuỗi con không tồn tại trong chuỗi mẹ")
          
            input("Nhấn enter để tiếp tục: ")            
        case 8:
            print("8. Tìm vị trí xuất hiện đầu tiên của chuỗi con: ")
            c=input("Nhập vào chuỗi: ")
            n=input("Nhập vào chuỗi con muốn tìm kiếm: ")
            k=0
            for i in range(len(c) - len(n) + 1):
                for j in range(len(n)):
                    if n[j] != c[i + j]:
                        break
                    if j == len(n)-1:
                        if n[j] == c[i+j]:
                            print(i)
                            k=1
                            break
                if k==1:
                    break                            
            input("Nhấn enter để tiếp tục")      
        case 9: 
            print("9. Tìm vị trí xuất hiện cuối cùng của chuỗi con: ")
            c=input("Nhập vào chuỗi: ")
            n=input("Nhập vào chuỗi con muốn tìm kiếm: ")
            k=0
            for i in range(len(c) - len(n) + 1):
                for j in range(len(n)):
                    if n[j] != c[i - j + 1]:
                        break
                    if j == len(n)-1:
                        if n[j] == c[i+j]:
                            print(i)
                            k=1
                            break
                if k==1:
                    break                            
            input("Nhấn enter để tiếp tục")