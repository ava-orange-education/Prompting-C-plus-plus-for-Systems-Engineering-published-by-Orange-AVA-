# Prompting C++ for Systems Engineering: Source Code Repository

This repository contains all source code examples, projects, and build
files for the book **Prompt-to-CPP**. Chapters 2 to 15 are
self-contained and each includes a Makefile (see the Chapter 1 note
below for `helloworld/`). The examples are intended to be compiled and
run alongside the reading.

> **Note:** Several chapters deliberately contain programs that do not
> compile or link, because the book uses them to explain compiler and
> linker errors. A plain `make` stops at the first of these. Use
> `make -k` to build everything else. See
> [Intentional Build Failures](#intentional-build-failures).

---

## Repository Structure

```
.
├── helloworld/              Chapter 1:  Getting Started with C++ and AI Tools
├── chapter_1/               heap_memory_example.cpp (see Chapter 1 note)
├── chapter_2/               Chapter 2:  Understanding C++ Basics
├── chapter_3/               Chapter 3:  Control Flow and Logical Thinking
├── chapter_4/               Chapter 4:  Functions, Scope, and Modularisation
│   └── AreaProject/             Multi-file area calculation project
├── chapter_5/               Chapter 5:  Arrays, Strings, and STL Vectors
├── chapter_6/               Chapter 6:  Object-Oriented Programming in C++
│   ├── zoo/                     Zoo simulator multi-file project
│   └── customer_app/            Static library example
├── chapter_7/               Chapter 7:  Pointers and Memory Management
├── chapter_8/               Chapter 8:  Inheritance and Polymorphism
│   └── SmartHomeDeviceControl/  Multi-file smart home project
├── chapter_9/               Chapter 9:  Templates and Exceptions
│   └── generic_data_processor/  Template processor sub-project
├── chapter_10/              Chapter 10: STL and Generic Programming
├── chapter_11/              Chapter 11: Functors, Lambdas, and Move Semantics
├── chapter_12/              Chapter 12: Multithreading and Concurrency Basics
│   └── data_log.txt             Sample data file for async checksum examples
├── chapter_13/              Chapter 13: Debugging, Testing, and Refactoring
│   ├── buggy_factorial/
│   ├── clang_tidy/
│   ├── core_dump_example/
│   ├── cppcheck_example/
│   ├── data_processor/
│   ├── first_google_test/
│   ├── googlemock_intro/
│   ├── integrating_with_debug_tools/
│   ├── sample_null_dereference/
│   ├── strace_example/
│   └── valgrind_example/
├── chapter_14/              Chapter 14: Debugging Strategies for C++ Engineers
├── chapter_15/              Chapter 15: Prompt Engineering for C++ Developers
│   ├── legacy_audio_playlist_manager/
│   └── SharedLogFile/
│       ├── refined_prompt/
│       └── weak_prompt/
├── LICENSE
├── Makefile                 Chapter 1 Makefile (see Chapter 1 note)
└── README.md
```

---

## Prerequisites

### Compiler

Chapters 1 to 10 and 14 require a C++17-capable compiler.
Chapters 11 and 12, most Chapter 13 sub-projects, and parts of
Chapter 15 use C++20 features.

The Makefiles assume GNU Make and GCC (`CXX := g++`) on Linux or macOS.
Some examples use POSIX-only headers (for example
`chapter_7/unique_ptr_get.cpp` uses `<sys/socket.h>`). On Windows, use
WSL. MSVC is listed below only for compiling individual files by hand.

| Compiler | Minimum Version | C++20 Support |
|----------|----------------|--------------|
| GCC (g++) | 10.0 | Full from GCC 11. GCC 12 recommended. |
| Clang | 12.0 | Full from Clang 14. |
| MSVC | 19.29 (VS 2019 16.9) | Full from VS 2022 17.0. |

**Ubuntu / Debian:**

```bash
sudo apt update
sudo apt install build-essential g++
```

**macOS:** The `g++` command on macOS invokes Apple Clang, not GCC.
Apple Clang handles most of the C++20 used in this book, but Apple's
libc++ has lagged behind on `std::jthread` and `std::stop_token`
(Chapter 12), so Homebrew GCC is the safer choice:

```bash
brew install gcc
```

The Makefiles hard-code `g++`, so pass the Homebrew compiler on the
command line, replacing `13` with the version Homebrew installed:

```bash
make CXX=g++-13
```

### Optional Tools

The following tools are used in specific chapters. Install only those
relevant to the chapters you are working through.

| Tool | Chapter | Ubuntu / Debian |
|------|---------|----------------|
| GDB | 13 | `sudo apt install gdb` |
| Valgrind | 13 | `sudo apt install valgrind` |
| cppcheck | 13 | `sudo apt install cppcheck` |
| clang-tidy | 13 | `sudo apt install clang-tidy` |
| strace | 13 | `sudo apt install strace` |
| GoogleTest | 13 | `sudo apt install libgtest-dev libgmock-dev` |
| cscope | 14 | `sudo apt install cscope` |
| universal-ctags | 14 | `sudo apt install universal-ctags` |

---

## Building the Examples

### Building a Single Chapter

Navigate to the chapter directory and run `make`:

```bash
cd chapter_5
make
```

In chapters that contain intentionally broken examples (2, 4, 6, 7, 8,
9, 13 and 15), use `make -k` so that make keeps going past the expected
failures:

```bash
cd chapter_4
make -k
```

Most chapters place compiled binaries in a `bin/` subdirectory. The
Chapter 13 sub-projects and the Chapter 15 `SharedLogFile/` and
`legacy_audio_playlist_manager/` sub-projects put their binaries in
their own directories instead. To remove all build artefacts:

```bash
make clean
```

### Building All Chapters

From the repository root:

```bash
for dir in chapter_2 chapter_3 chapter_4 chapter_5 \
           chapter_6 chapter_7 chapter_8 chapter_9 chapter_10 \
           chapter_11 chapter_12 chapter_13 chapter_14 chapter_15; do
    echo "==> Building $dir"
    make -k -C "$dir" --no-print-directory
done
```

`helloworld/` is not in this loop because it has no Makefile; see the
Chapter 1 note. Expect error messages from the intentionally broken
examples. Everything else still builds.

---

## Chapter-Specific Notes

### Chapter 1: helloworld/

The Chapter 1 examples are located in the `helloworld/` directory rather
than `chapter_1/`. The single file in `chapter_1/` (`heap_memory_example.cpp`)
is referenced in later chapters for cross-chapter search examples.

`helloworld/` has no Makefile of its own. The `Makefile` at the
repository root is the Chapter 1 Makefile, but it expects
`helloworld.cpp` in the root directory, so running `make` there fails.
Compile the Chapter 1 examples directly:

```bash
cd helloworld
g++ -std=c++17 -Wall -Wextra helloworld.cpp -o helloworld
g++ -std=c++17 -Wall -Wextra heap_memory_example.cpp -o heap_memory_example
```

`ai_generated.cpp` (missing `#include <iostream>`) and
`initialisation_styles.cpp` (narrowing and redefinition errors) do not
compile on purpose.

### Chapter 4: AreaProject

The area calculation multi-file project is in `chapter_4/AreaProject/`.
`chapter_4/Makefile` builds it as `bin/area_calculation_program`,
alongside the single-file examples.

### Chapter 6: Zoo Simulator and Static Library

Running `make` builds three things: the single-file OOP examples, the
zoo simulator (`zoo/` subdirectory), and the static library demo
(`customer_app/`). The static library `customer_app/librectangle.a` is
not checked in; the Makefile builds it from `rectangle.cpp`.

`class_syntax.cpp` and `first_class_design.cpp` are class-definition
fragments with no `main()`, so they fail at the link step on purpose.

### Chapter 8: SmartHomeDeviceControl

The smart home project in `SmartHomeDeviceControl/` is a multi-file
example with a device hierarchy spanning four source files and four
headers. The Makefile tracks the header dependencies.

> **Known issue:** `Light.cpp`, `Thermostat.cpp` and `SecurityCamera.cpp`
> each define `getStatus()` out of line, but the matching headers already
> define it inside the class. GCC therefore reports
> `redefinition of 'std::string Light::getStatus() const'` and the
> `smarthome` target does not build.

`writing_interface_function.cpp` is currently empty, so it fails to link.

### Chapter 9: Template Definitions

Each Chapter 9 example defines its templates in the same `.cpp` file
that uses them, so every example builds on its own. In a multi-file
project, template definitions belong in headers: if a template is
defined in one `.cpp` file and used from another, you get linker errors,
because the compiler cannot instantiate the template for types it has
not seen when compiling the definition.

`sample_program_template_type_error.cpp` and
`sample_program_template_type_error_2.cpp` do not compile on purpose.

### Chapter 12: Threading and data_log.txt

All multithreading examples require C++20 and link against pthreads
(`-lpthread`). The `data_log.txt` file in `chapter_12/` is required by
the async checksum examples (`async_file_checksum.cpp` and
`async_file_checksum_wait_for.cpp`). The examples open the file by a
relative path, so run them from the `chapter_12/` directory:

```bash
cd chapter_12
./bin/async_file_checksum
```

`thread_detach.cpp` runs forever (stop it with Ctrl+C), and
`thread_detach_example_remove_detach.cpp` aborts through
`std::terminate`. Both behave this way on purpose.

### Chapter 13: Sub-Projects

Chapter 13 is structured as a collection of independent sub-projects,
each in its own subdirectory with its own Makefile. The top-level
`chapter_13/Makefile` builds all sub-projects in sequence. Individual
sub-projects can be built in isolation:

```bash
cd chapter_13/first_google_test
make
```

GoogleTest and GoogleMock must be installed before building the test
sub-projects (`first_google_test/`, `googlemock_intro/` and
`integrating_with_debug_tools/`).

> **Known issue:** `valgrind_example/Makefile` refers to
> `programme_with_use_after_free.cpp`, but the source file is named
> `program_with_use_after_free.cpp`, so that sub-project fails with
> "No rule to make target". To build it by hand:
>
> ```bash
> cd chapter_13/valgrind_example
> g++ -std=c++20 -g -O0 program_with_use_after_free.cpp -o program_with_use_after_free
> ```

### Chapter 14: Trace Instrumentation

The trace example is compiled with `-O0`. Compiling with any
optimisation level may cause the compiler to inline or reorder traced
functions, producing trace output that does not reflect source-level
execution order. The `ENABLE_DEBUG_TRACE` preprocessor define is passed
by the Makefile to activate the `TRACE` and `TRACE_SCOPE` macros in
`debug.h`.

### Chapter 15: Freestanding and C++20 Examples

`sample_buffer_freestanding.cpp` is compiled with `-ffreestanding` and
has no dependency on the standard library heap. `sensor_cleanup_modern.cpp`
uses `std::erase_if` and requires C++20. The Makefile selects the
correct standard flag for each target automatically.
`legacy_audio_playlist_manager/` is compiled as C++98.

`template_error_demo.cpp` does not compile on purpose. All the
single-file examples are built by one `standalone` recipe, and
`template_error_demo.cpp` comes third, so its failure stops that recipe
even with `make -k`. `sample_buffer_freestanding` and
`sensor_cleanup_modern` are therefore never built. Build them directly:

```bash
cd chapter_15
mkdir -p bin
g++ -std=c++17 -ffreestanding sample_buffer_freestanding.cpp -o bin/sample_buffer_freestanding
g++ -std=c++20 sensor_cleanup_modern.cpp -o bin/sensor_cleanup_modern
```

> **Known issue:** `SharedLogFile/refined_prompt/` does not compile.
> The constructor default argument `Options options = {}` refers to a
> nested struct whose default member initialisers are not usable until
> the enclosing class is complete, so GCC rejects it with
> `could not convert '<brace-enclosed initialiser list>()' to 'SharedLogFile::Options'`.

---

## C++ Standard Reference

| Chapter | Standard | Key Features Used |
|---------|----------|------------------|
| 1 to 8 | C++17 | Core language, OOP, smart pointers |
| 9 | C++17 | Templates, exceptions, `noexcept` |
| 10 | C++17 | STL containers, algorithms |
| 11 | C++20 | Lambdas, move semantics, `std::ranges` |
| 12 | C++20 | `std::jthread`, atomics, `std::stop_token` |
| 13 | C++17/C++20 | Sanitisers, GoogleTest, GoogleMock |
| 14 | C++17 | Trace instrumentation, debugging tools |
| 15 | C++98/C++17/C++20 | Prompt engineering, `std::erase_if` |

---

## AI-Generated Code

Certain source files in this repository were produced by GitHub Copilot
or ChatGPT in response to prompts shown in the book. These files are
identified by their filename (for example, `*_ai.cpp`,
`*_ai_first_version.cpp`, `ai_assisted_*.cpp`, `weak_prompt/`). Many of
them begin with the prompt that produced them, as a comment. The files'
Doxygen `@brief` lines also say when a file was AI-generated.

These examples are included for educational comparison. They illustrate
both what AI tools produce by default and how targeted prompting can
improve the output.

---

## Known Intentional Bugs

The following files contain deliberate bugs used to demonstrate
debugging tools and techniques. They are not defects in the repository.

| File | Chapter | Bug |
|------|---------|-----|
| `chapter_13/buggy_factorial/buggy_factorial.cpp` | 13 | Off-by-one in loop bound |
| `chapter_13/sample_null_dereference/sample_null_dereference.cpp` | 13 | Null pointer dereference |
| `chapter_13/valgrind_example/program_with_use_after_free.cpp` | 13 | Heap use after free |
| `chapter_13/cppcheck_example/sample_use_after_free.cpp` | 13 | Use after free |
| `chapter_8/MissingVirtualDestructor.cpp` | 8 | Missing virtual destructor (as committed, `~Base()` is `virtual`; remove `virtual` to reproduce the bug) |
| `chapter_12/data_race_demo.cpp` | 12 | Intentional data race |
| `chapter_13/core_dump_example/sample_reallife_crash.cpp` | 13 | Out-of-bounds write while parsing |
| `chapter_2/large_stack_allocation.cpp`, `chapter_2/stack_overflow_example.cpp` | 2 | Stack overflow |
| `chapter_5/segfault_example.cpp`, `chapter_5/out_of_bounds_access.cpp`, `chapter_5/out_of_bound_array_ai.cpp` | 5 | Out-of-bounds array access |
| `chapter_9/sample_program_ub_not_fixable_by_error_codes.cpp` | 9 | Buffer overflow before the error check |

### Intentional Build Failures

These files are meant to fail at compile or link time. Use `make -k` so
that they do not stop the rest of the chapter from building.

| File | Expected failure |
|------|------------------|
| `helloworld/ai_generated.cpp` | Missing `#include <iostream>` |
| `helloworld/initialisation_styles.cpp` | Narrowing in brace initialisation; redefinition of `c` |
| `chapter_2/compilation_stage_demo.cpp` | Missing semicolon |
| `chapter_2/syntax_error_missing_semicolon.cpp` | Missing semicolon |
| `chapter_2/narrowing_conversion_warning.cpp` | Narrowing in brace initialisation (an error on current GCC) |
| `chapter_2/linking_error_demo.cpp` | Undefined reference (linker error) |
| `chapter_4/ambiguous_default.cpp` | Ambiguous overload with default argument |
| `chapter_6/class_syntax.cpp`, `chapter_6/first_class_design.cpp` | No `main()` (fragments) |
| `chapter_7/sample_promts_ai.cpp` | No `main()` (fragment) |
| `chapter_9/sample_program_template_type_error.cpp` | `operator+` not defined for `const char*` |
| `chapter_9/sample_program_template_type_error_2.cpp` | Conflicting template argument deduction |
| `chapter_15/template_error_demo.cpp` | `std::sort` on a type without `operator<` |

---

## Reporting Issues

If you find a discrepancy between the source code in this repository and
what is shown in the book, please open an issue with the following
information:

- Chapter number and example number
- Filename
- Observed behaviour (compiler error, wrong output, crash)
- Expected behaviour
- Compiler version and operating system

---

## Licence

The source code in this repository is provided for educational use in
conjunction with the book **Prompt-to-CPP**. All rights reserved.
Redistribution or commercial use without written permission from the
publisher is not permitted.
