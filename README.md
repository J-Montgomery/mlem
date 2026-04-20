# **mlem**

**mlem** is a libm implementation focused on providing correctly rounded operations
accurate to 0.5 ULP with a lighter implementation than existing libms like crlibm and LLVM libm. A separate library **mlem-fast** with higher performance at the cost of more accuracy is also included.

## **mlem** goals

- Provide small, deterministic implementations for math functions

## **mlem-fast** goals

- Provide optimized, deterministic implementations good enough for applications where complete accuracy is unnecessary like game development.

