global .ft_strlen

.ft_strlen:
    mov rcx, 0
    jmp loop
    
.loop:
    cmp [rsi + rcx], 0
    je end
    inc rcx
    jmp loop

.end:
    mov rax, rcx
    ret