def main():
    ans = 0 
    while True:
        num = input()  
        if num == "0": 
            break
        ans += int(num)  
    print(ans) 

if __name__ == "__main__":
    main()
