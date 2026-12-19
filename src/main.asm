section .text
    global main
    extern app_run

main:
    push rbp
    mov rbp, rsp

    call app_run

    leave
    ret
