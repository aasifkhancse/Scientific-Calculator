#include <stdio.h>
#include <math.h>

// 1. Addition
double addition(double a, double b) {
	return a + b;
}

// 2. Subtraction
double subtraction(double a, double b) {
	return a - b;
}

// 3. Multiplication
double multiplication(double a, double b) {
	return a * b;
}

// 4. Division
double division(double a, double b) {
	if (b == 0) {
		printf("Cannot divide by zero!\n");
		return 0;
	}
	return a / b;
}

// 5. Square
double square(double a) {
	return a * a;
}

// 6. Square Root
double squareRoot(double a) {
	if (a < 0) {
		printf("Invalid input!\n");
		return NAN;
	}
	return sqrt(a);
}

// 7. Cube
double cube(double a) {
	return a * a * a;
}

// 8. Cube Root
double cubeRoot(double a) {
	return cbrt(a);
}

// 9. Power
double power(double a, double b) {
	return pow(a, b);
}

// 10. Nth Root
double nthRoot(double a, double n) {
	if (n == 0) {
		printf("Root cannot be zero!\n");
		return NAN;
	}

	if (a < 0) {
		if (n != (int)n || (int)n % 2 == 0) {
			printf("Invalid real root!\n");
			return NAN;
		}
		return -pow(-a, 1.0 / n);
	}

	return pow(a, 1.0 / n);
}

// 11. Reciprocal
double reciprocal(double a) {
	if (a == 0) {
		printf("Reciprocal of zero is undefined!\n");
		return NAN;
	}
	return 1.0 / a;
}

// 12. Factorial
long long factorial(int n) {
	long long fact = 1;

	if (n < 0 || n > 20) {
		return -1;
	}

	for (int i = 1; i <= n; i++) {
		fact *= i;
	}

	return fact;
}

// 13. Remainder
int remainders(int a, int b) {
	if (b == 0) {
		printf("Cannot divide by zero!\n");
		return 0;
	}
	return a % b;
}

// 14. GCD
int gcd(int a, int b) {
	if (a < 0) a = -a;
	if (b < 0) b = -b;

	while (b != 0) {
		int temp = b;
		b = a % b;
		a = temp;
	}

	return a;
}

// 15. LCM
long long lcm(int a, int b) {
	if (a == 0 || b == 0) {
		return 0;
	}

	return ((long long)a / gcd(a, b)) * b < 0
	       ? -(((long long)a / gcd(a, b)) * b)
	       : ((long long)a / gcd(a, b)) * b;
}

// 16. Permutation
long long permutation(int n, int r) {
	if (n < 0 || r < 0 || r > n || n > 20) {
		return -1;
	}

	return factorial(n) / factorial(n - r);
}

// 17. Combination
long long combination(int n, int r) {
	if (n < 0 || r < 0 || r > n || n > 20) {
		return -1;
	}

	return factorial(n) /
	       (factorial(r) * factorial(n - r));
}

// 18. Degree to Radian
double degreeToRadian(double degree) {
	return degree * acos(-1.0) / 180.0;
}

// 19. Radian to Degree
double radianToDegree(double radian) {
	return radian * 180.0 / acos(-1.0);
}

// 20. Binary to Decimal
long long binaryToDecimal(long long binary) {
	long long decimal = 0;
	long long base = 1;

	if (binary < 0) return -1;

	if (binary == 0) return 0;

	while (binary > 0) {
		int digit = binary % 10;

		if (digit != 0 && digit != 1) {
			return -1;
		}

		decimal += digit * base;
		base *= 2;
		binary /= 10;
	}

	return decimal;
}

// 21. Decimal to Binary
void decimalToBinary(int decimal) {
	int binary[32];
	int i = 0;

	if (decimal < 0) {
		printf("Enter a non-negative number!\n");
		return;
	}

	if (decimal == 0) {
		printf("Binary = 0\n");
		return;
	}

	while (decimal > 0) {
		binary[i] = decimal % 2;
		decimal /= 2;
		i++;
	}

	printf("Binary = ");

	for (int j = i - 1; j >= 0; j--) {
		printf("%d", binary[j]);
	}

	printf("\n");
}

// 22. Percentage
double percentage(double total, double percent) {
	return (total * percent) / 100.0;
}

// MAIN FUNCTION
int main() {

	int choice;
	int n, r;
	long long binary;
	double a, b, result;

	do {

		printf("\n========== CALCULATOR ==========\n");

		printf("1. Addition\n");
		printf("2. Subtraction\n");
		printf("3. Multiplication\n");
		printf("4. Division\n");
		printf("5. Square\n");
		printf("6. Square Root\n");
		printf("7. Cube\n");
		printf("8. Cube Root\n");
		printf("9. Power\n");
		printf("10. Nth Root\n");
		printf("11. Reciprocal\n");
		printf("12. Factorial\n");
		printf("13. Remainder\n");
		printf("14. LCM\n");
		printf("15. GCD\n");
		printf("16. Permutation (nPr)\n");
		printf("17. Combination (nCr)\n");
		printf("18. Degree to Radian\n");
		printf("19. Radian to Degree\n");
		printf("20. Binary to Decimal\n");
		printf("21. Decimal to Binary\n");
		printf("26. Percentage\n");
		printf("0. Exit\n");

		printf("\nEnter your choice: ");
		scanf("%d", &choice);

		switch (choice) {

		case 1:
			printf("Enter two numbers: ");
			scanf("%lf %lf", &a, &b);
			printf("Result = %.2lf\n", addition(a, b));
			break;

		case 2:
			printf("Enter two numbers: ");
			scanf("%lf %lf", &a, &b);
			printf("Result = %.2lf\n", subtraction(a, b));
			break;

		case 3:
			printf("Enter two numbers: ");
			scanf("%lf %lf", &a, &b);
			printf("Result = %.2lf\n", multiplication(a, b));
			break;

		case 4:
			printf("Enter two numbers: ");
			scanf("%lf %lf", &a, &b);
			result = division(a, b);
			if (b != 0)
				printf("Result = %.2lf\n", result);
			break;

		case 5:
			printf("Enter number: ");
			scanf("%lf", &a);
			printf("Square = %.2lf\n", square(a));
			break;

		case 6:
			printf("Enter number: ");
			scanf("%lf", &a);
			result = squareRoot(a);
			if (!isnan(result))
				printf("Square Root = %.2lf\n", result);
			break;

		case 7:
			printf("Enter number: ");
			scanf("%lf", &a);
			printf("Cube = %.2lf\n", cube(a));
			break;

		case 8:
			printf("Enter number: ");
			scanf("%lf", &a);
			printf("Cube Root = %.2lf\n", cubeRoot(a));
			break;

		case 9:
			printf("Enter base and exponent: ");
			scanf("%lf %lf", &a, &b);
			printf("Power = %.2lf\n", power(a, b));
			break;

		case 10:
			printf("Enter number and root: ");
			scanf("%lf %lf", &a, &b);
			result = nthRoot(a, b);
			if (!isnan(result))
				printf("Nth Root = %.2lf\n", result);
			break;

		case 11:
			printf("Enter number: ");
			scanf("%lf", &a);
			result = reciprocal(a);
			if (!isnan(result))
				printf("Reciprocal = %.4lf\n", result);
			break;

		case 12:
			printf("Enter integer (0-20): ");
			scanf("%d", &n);
			result = factorial(n);
			if (result >= 0)
				printf("Factorial = %.0lf\n", result);
			else
				printf("Invalid input!\n");
			break;

		case 13:
			printf("Enter two integers: ");
			scanf("%d %d", &n, &r);
			if (r != 0)
				printf("Remainder = %d\n", remainders(n, r));
			else
				remainder(n, r);
			break;

		case 14:
			printf("Enter two integers: ");
			scanf("%d %d", &n, &r);
			printf("LCM = %lld\n", lcm(n, r));
			break;

		case 15:
			printf("Enter two integers: ");
			scanf("%d %d", &n, &r);
			printf("GCD = %d\n", gcd(n, r));
			break;

		case 16:
			printf("Enter n and r: ");
			scanf("%d %d", &n, &r);
			result = permutation(n, r);
			if (result >= 0)
				printf("Permutation = %.0lf\n", result);
			else
				printf("Invalid input!\n");
			break;

		case 17:
			printf("Enter n and r: ");
			scanf("%d %d", &n, &r);
			result = combination(n, r);
			if (result >= 0)
				printf("Combination = %.0lf\n", result);
			else
				printf("Invalid input!\n");
			break;

		case 18:
			printf("Enter degrees: ");
			scanf("%lf", &a);
			printf("Radians = %.4lf\n",
			       degreeToRadian(a));
			break;

		case 19:
			printf("Enter radians: ");
			scanf("%lf", &a);
			printf("Degrees = %.4lf\n",
			       radianToDegree(a));
			break;

		case 20:
			printf("Enter binary number: ");
			scanf("%lld", &binary);
			result = binaryToDecimal(binary);
			if (result >= 0)
				printf("Decimal = %.0lf\n", result);
			else
				printf("Invalid binary number!\n");
			break;

		case 21:
			printf("Enter decimal number: ");
			scanf("%d", &n);
			decimalToBinary(n);
			break;

		case 26:
			printf("Enter total and percentage: ");
			scanf("%lf %lf", &a, &b);
			printf("Result = %.2lf\n",
			       percentage(a, b));
			break;

		case 0:
			printf("Thank you for using calculator!\n");
			break;

		default:
			printf("Invalid choice!\n");
		}

	} while (choice != 0);

	return 0;
}
