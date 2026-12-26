from decimal import Decimal, getcontext

def main():
    import sys
    input = sys.stdin.read
    data = input().strip().splitlines()
    
    getcontext().prec = 1000000
    
    for line in data:
        n, m = map(int, line.split())
        if n == 0 and m == 0:
            break
        
        n_decimal = Decimal(n)
        result = n_decimal ** m
        
        print(result)

if __name__ == "__main__":
    main()
