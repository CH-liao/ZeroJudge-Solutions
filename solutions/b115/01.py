def add(num1, num2):
    num1, num2 = str(num1), str(num2)
    if len(num1) < len(num2):
        num1, num2 = num2, num1
    num2 = num2.zfill(len(num1))
    
    carry = 0
    result = []
    
    for i in range(len(num1) - 1, -1, -1):
        sum = int(num1[i]) + int(num2[i]) + carry
        carry = sum // 10
        result.append(str(sum % 10))
    
    if carry:
        result.append(str(carry))
    
    return ''.join(result[::-1])

def multiply(num1, num2):
    num1, num2 = str(num1), str(num2)
    len1, len2 = len(num1), len(num2)
    result = "0"
    
    for i in range(len2 - 1, -1, -1):
        carry = 0
        current_result = ["0"] * (len2 - 1 - i)
        for j in range(len1 - 1, -1, -1):
            mul = int(num2[i]) * int(num1[j]) + carry
            carry = mul // 10
            current_result.append(str(mul % 10))
        if carry:
            current_result.append(str(carry))
        current_result = ''.join(current_result[::-1])
        result = add(result, current_result)
    
    return result.lstrip("0") or "0"

def divide(num1, num2):
    num1, num2 = int(num1), int(num2)
    if num2 == 0:
        return "Division by zero error"
    quotient = num1 // num2
    return str(quotient)

if __name__ == "__main__":
    while True:
        try:
            num1 = input().strip()
            operator = input().strip()
            num2 = input().strip()
            
            if operator == '*':
                print(multiply(num1, num2))
            elif operator == '/':
                print(divide(num1, num2))
        except EOFError:
            break
