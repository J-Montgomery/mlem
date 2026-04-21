# **mlem**

**mlem** is an experimental libm.

## Motivation

**mlem** was written because I wanted a libm that uses approximation strategies more interesting than Sollya outputs and polynomial approximations. There are two internal libraries that reflect different types of approximations:

### **mlem-accurate**

- small, deterministic implementations that are accurate to 0.5ulp

## **mlem-fast**

- Faster, deterministic implementations accurate to at least 0.1% relative error
- Constrained to no more than 64 bytes of LUTs per function


