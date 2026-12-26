def main():
    import sys
    input = sys.stdin.read
    data = input().split()
    n = int(data[0])
    
    index = 1
    results = []
    for _ in range(n):
        A = int(data[index])
        B = int(data[index + 1])
        index += 2
        results.append(A - B)
    for result in results:
        print(result)

if __name__ == "__main__":
    main()
