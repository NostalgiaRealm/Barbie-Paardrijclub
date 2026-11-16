7004ea70 64a100000000             mov eax, dword ptr fs:[0]
7004ea76 55                       push ebp
7004ea77 8bec                     mov ebp, esp
7004ea79 6aff                     push -1
7004ea7b 6800650670               push 0x70066500
7004ea80 6840a90570               push 0x7005a940
7004ea85 50                       push eax
7004ea86 33c9                     xor ecx, ecx
7004ea88 64892500000000           mov dword ptr fs:[0], esp
7004ea8f 83ec40                   sub esp, 0x40
7004ea92 894de4                   mov dword ptr [ebp - 0x1c], ecx
7004ea95 90                       nop 
