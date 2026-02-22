# 定义编译器和编译选项（保留你的原有配置）
CC=gcc
CFLAGS=-Wall -g

# 模式规则：编译任意 .c 文件为 同名.exe 可执行文件
%:%.c
	$(CC) $(CFLAGS) -o $@.exe $<

# 清理目标：使用 Windows 原生 del 命令，删除 exe 和 o 文件
clean:
# /q 静默删除，/f 强制删除，2>nul 屏蔽“文件不存在”的提示（避免报错）
	del /q /f *.exe *.o 2>nul