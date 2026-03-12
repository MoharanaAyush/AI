basic_pay = float(input("Enter Basic Pay: "))
ta = float(input("Enter TA: "))

da = 0.50 * basic_pay
hra = 0.12 * basic_pay

gross_salary = basic_pay + da + hra + ta

print("\n------ SALARY STATEMENT ------")
print("Basic Pay      :", basic_pay)
print("DA (50%)       :", da)
print("HRA (12%)      :", hra)
print("TA             :", ta)
print("-----------------------------")
print("Gross Salary   :", gross_salary)
