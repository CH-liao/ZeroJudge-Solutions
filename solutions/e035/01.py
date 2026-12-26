from decimal import Decimal, getcontext

def main():
    import sys
    input = sys.stdin.read
    data = input().strip().splitlines()
    
    # 設定高精度
    getcontext().prec = 1000000
    
    for line in data:
        n, m = map(int, line.split())
        if n == 0 and m == 0:
            break
        
        # 使用 Decimal 進行計算
        n_decimal = Decimal(n)
        result = n_decimal ** m
        
        # 輸出結果
        print(result)

if __name__ == "__main__":
    main()
