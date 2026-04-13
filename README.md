# Base64---Encode
# Base64 Encoder in C

A simple Base64 encoder written in C.

---

## 📌 Overview

This project provides a minimal command-line tool to encode text into Base64 format.
It focuses on clarity, correctness, and simplicity rather than feature completeness.

---

## 🔍 What is Base64?

Base64 is a binary-to-text encoding scheme that converts raw data into ASCII characters.

It works by:

* Taking input data in chunks of **3 bytes (24 bits)**
* Splitting them into **4 groups of 6 bits**
* Mapping each 6-bit value to a character from a fixed table:

  ```
  A-Z, a-z, 0-9, +, /
  ```
* Adding `=` padding when necessary

### Example

```
Input:  hello
Output: aGVsbG8=
```

### Why use Base64?

Base64 is commonly used when binary data needs to be transmitted or stored in text-based systems, such as:

* JSON / XML
* Email 
* Embedding images in HTML/CSS
* APIs and web communication

---

## Limitations

* Decoding is **not implemented yet** (soon implemented)
* Input is currently limited to standard input (no file support yet)

---

## 🛠️ Build & Run

### Compile

```bash
gcc main.c -o b64
```

### Run

```bash
./b64
```

---

## 📌 Example Usage

```
[ENCODE MODE]

Enter text:
> hello world

Encoded:
> aGVsbG8gd29ybGQ=
```

---

## 📄 License

This project is open-source and free to use.
