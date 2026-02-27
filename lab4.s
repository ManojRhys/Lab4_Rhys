.section .text
.global sum_array

sum_array:
    xor %eax, %eax            # sum = 0
    xor %rcx, %rcx            # i = 0

loop_start:
    cmp %rsi, %rcx            # compare i with n
    jge done                  # if i >= n, exit loop

    mov (%rdi,%rcx,4), %edx   # load arr[i]
    add %edx, %eax            # sum += arr[i]

    inc %rcx                  # i++
    jmp loop_start

done:
    ret

.section .note.GNU-stack,"",@progbits
