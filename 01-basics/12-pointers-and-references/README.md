# Pointers and References

Resource topic: 10

A variable lives at some address in memory. A **pointer** is a variable that stores such an address. A **reference** (C++ only) is another name for an existing variable. Both let a function change the caller's data and let you work with big data without copying it.

## Pointers

```cpp
int a = 10;
int *p = &a;        // p holds the address of a
cout << p;          // the address
cout << *p;         // 10, dereference: the value stored at that address
*p = 20;            // a is now 20
```

| Syntax | Meaning |
|---|---|
| `int *p` | p is a pointer to an int |
| `&a` | address of a |
| `*p` | the value p points to (dereference) |
| `nullptr` | the pointer that points to nothing (use it instead of `NULL` or `0`) |
| `p->x` | same as `(*p).x`, for a pointer to a struct |

### Pointer arithmetic and arrays

An array name behaves like a pointer to its first element, and `p + 1` moves by one element (not one byte).

```cpp
int arr[4] = {5, 10, 15, 20};
int *p = arr;
*(p + 2)      // 15, same as arr[2]
p[3]          // 20, indexing works on pointers too
p++;          // now points to arr[1]
q - p         // number of elements between two pointers into the same array
```

### Dynamic memory

```cpp
int n; cin >> n;
int *a = new int[n];     // allocate n ints on the heap
delete[] a;              // free it, every new[] needs one delete[]
// C style: (int*)malloc(n * sizeof(int)) and free(a)
```

In contest code prefer `vector<int> a(n);`, which frees itself and cannot leak.

## References

```cpp
int a = 5;
int &r = a;      // r is another name for a
r = 7;           // a is 7
```

| | Pointer | Reference |
|---|---|---|
| Can be null | yes | no |
| Can be re-pointed later | yes | no |
| Must be initialized | no | yes |
| Syntax to use | `*p`, `p->x` | just `r`, `r.x` |

## Three ways to pass an argument

| Style | Signature | Effect on the caller |
|---|---|---|
| by value | `void f(int a)` | works on a copy, no change |
| by pointer | `void f(int *a)` call `f(&x)` | can change `x` |
| by reference | `void f(int &a)` call `f(x)` | can change `x`, cleanest syntax |
| by const reference | `void f(const vector<int> &v)` | no copy, no change (use for big objects) |

Passing a `vector` by value copies every element each call, which is a common reason for Time Limit Exceeded in recursion. Pass it by reference.

## Common bugs

- Dereferencing an uninitialized or null pointer (crash, Runtime Error).
- Reading `arr[n]` or `p[n]` past the end.
- Returning a pointer or reference to a local variable (it is destroyed when the function returns).
- Forgetting `delete[]` (leak) or deleting twice.
- `int *a, b;` declares one pointer and one plain int. Write one declaration per line.
- Comparing pointers when you meant to compare values (`p == q` vs `*p == *q`).

## Code in this folder

Lab programs written in C and converted to C++. Files whose name ends with **Academic** are from the pointer lab.

| Topic | Files |
|---|---|
| Basics: address, dereference | [1. Pointer Basics](01.%20Pointer%20Basics%20%28address%20and%20dereference%29.cpp) |
| Using pointers in small tasks | [2](02.%20Add%20Two%20Numbers%20Using%20Pointers.cpp), [3](03.%20Maximum%20of%20Two%20Numbers%20Using%20a%20Pointer.cpp), [4](04.%20Print%20Array%20Without%20Index.cpp), [5](05.%20String%20Length%20Using%20Pointers.cpp), [6](06.%20Swap%20Two%20Numbers%20Using%20Pointers.cpp), [7](07.%20Count%20Vowels%20and%20Consonants%20Using%20a%20Pointer.cpp), [8](08.%20Sum%20of%20Array%20Elements%20Using%20Pointers.cpp), [9](09.%20Print%20Array%20in%20Reverse%20Index%20Order.cpp) |
| Swap with a function | [10. Swapper Function Academic](10.%20Swap%20Two%20Numbers%20with%20a%20Swapper%20Function%20Academic.cpp) |
| Pointer arithmetic and arrays | [11](11.%20Pointer%20Arithmetic.cpp), [12 Academic](12.%20Array%20Indexing%20and%20Pointer%20Arithmetic%20Academic.cpp), [13 Academic](13.%20Largest%20Element%20Using%20Pointers%20Academic.cpp) |
| Dynamic arrays | [14 Academic](14.%20Sort%20a%20Dynamic%201D%20Array%20Using%20Pointers%20Academic.cpp), [15 Academic](15.%201D%20Array%20Operations%20%28Static%20and%20Dynamic%29%20Academic.cpp), [16 Academic](16.%202D%20Array%20Operations%20%28Static%20and%20Flattened%20Dynamic%29%20Academic.cpp), [17 Academic](17.%20Sort%20a%20Dynamic%202D%20Array%20Academic.cpp) |
| Returning arrays, `static` | [18](18.%20Return%20Array%20from%20Function%20and%20static%20Keyword.cpp) |
| References in C++ | [19. References in C++](19.%20References%20in%20C%2B%2B.cpp) |

Also see [Passing Arrays to Functions Academic](../08-functions/32.%20Passing%20Arrays%20to%20Functions%20Academic.cpp).
