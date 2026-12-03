# MyShello
adafdasd
A lightweight Unix-like command-line shell implemented in C. **MyShello** supports built-in commands, external program execution via `PATH`, I/O redirection, command piping, and Linux system inspection utilities.

## Features

- **Built-in Commands:** Includes directory navigation, file operations, environment inspection, and system status commands (with `my*` aliases for core utilities).
- **External Command Execution:** Runs system binaries found in `PATH` using `fork` and `execvp`.
- **I/O Redirection:** Supports standard input, output, append, and standard error redirection (`<`, `>`, `>>`, `2>`).
- **Piping:** Connects the output of one command to the input of another (`cmd1 | cmd2`).
- **Home Directory Expansion in `cd`:** Supports `cd` (no arguments), `cd ~`, and `cd ~/path` via `$HOME`.
- **Linux System Monitoring:** Built-in `free` and `uptime` commands reading directly from `/proc/meminfo` and `/proc/uptime`.

## Supported Built-in Commands

| Command | Alias | Usage | Description |
| :--- | :--- | :--- | :--- |
| `cd` | `mycd` | `cd [directory]` | Change the current working directory (`cd` or `cd ~` navigates to `$HOME`) |
| `pwd` | `mypwd` | `pwd` | Print the current working directory |
| `echo` | `myecho` | `echo [text...]` | Display arguments to standard output |
| `cp` | `mycp` | `cp <source> <destination>` | Copy/rename a file |
| `mv` | `mymv` | `mv <source> <destination>` | Move or rename a file |
| `envir` | `myenvir` | `envir [variable]` | Print all environment variables, or the value of a specific variable |
| `type` | — | `type <command>` | Check whether a command is a built-in or external command |
| `free` | — | `free` | Display RAM and swap usage (MB) from `/proc/meminfo` |
| `uptime` | — | `uptime` | Display system uptime and idle time from `/proc/uptime` |
| `help` | — | `help` | Display the list of built-in commands |
| `exit` | — | `exit` | Terminate the shell session |

## Project Structure

```text
MyShello/
├── Built-in_Command/     # Built-in command implementations (cd, cp, mv, echo, envir, pwd, type, free, uptime, help)
├── execution/            # Command dispatcher and pipe detection (check_command.c)
├── external_command/     # External command execution via fork/execvp
├── pipe/                 # Pipe handling (handle_piping)
├── redirection/          # I/O redirection handling (<, >, >>, 2>)
├── shell/                # Main shell loop and shared header (shell.c, shell.h)
└── makefile              # Build configuration
```

## Getting Started

### Prerequisites

- **OS:** Linux (required for `/proc/meminfo` and `/proc/uptime` used by `free` and `uptime`)
- **Compiler:** `gcc`
- **Build Tool:** `make`

### Build & Run

1. Clone the repository:
   ```bash
   git clone https://github.com/AmmarAbdelateif0-0/MyShello.git
   cd MyShello
   ```

2. Compile the project:
   ```bash
   make
   ```

3. Start the shell:
   ```bash
   ./shello
   ```

## Usage Examples

```bash
# Navigation
cd ~/Desktop
pwd
cd

# Environment variables
envir
envir HOME

# File operations & output
echo "Hello, World!"
cp source.txt dest.txt
mv dest.txt renamed.txt

# Redirection and piping
ls -la > files.txt
echo "appended line" >> files.txt
ls /nonexistent 2> errors.log
ls -l | wc -l

# System info & command lookup
free
uptime
type mycd
type ls

# Exit the shell
exit
```
