# OS Lab Programs

## fork_demo.c

Parent process creates two child processes using `fork()`.
Each child prints its own PID and its parent's PID.
The parent waits for both children (using `wait()`) and then prints a final message.

### Compile & Run
```bash
gcc fork_demo.c -o fork_demo
./fork_demo
```
