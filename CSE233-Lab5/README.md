# Lab 5 — Process Management (CSE233)

This repository contains the code and notes for Lab 5 of CSE233 (Operating Systems). It demonstrates basic process creation with `fork()`, linking multiple source files, and inspecting dynamic dependencies.

Usage
- Build everything: `make`
- Run the fork demo: `make run-process`
- Run the linked example: `make run-fileprog`
- Run the simple program: `make run-simple`
- Check shared libs (Unix): `make ldd-simple`

Files
- `process_creation.c` — fork() example (child and parent behavior)
- `file1.c` / `file2.c` — small example to show linking across files
- `simple_program.c` — tiny program to inspect dynamic libraries
- `Makefile` — builds and runs the examples
- `answers.txt` — short answers and instructions for the assignment

Notes
- On Windows, use WSL or MinGW/MSYS2 to get `gcc` and `make`.

License
- This project is released under the MIT License — see `LICENSE`.
