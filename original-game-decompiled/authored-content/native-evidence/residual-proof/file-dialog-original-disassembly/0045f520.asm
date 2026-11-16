0045f520 83ec0c                   sub esp, 0xc
0045f523 8b442410                 mov eax, dword ptr [esp + 0x10]
0045f527 53                       push ebx
0045f528 55                       push ebp
0045f529 8be9                     mov ebp, ecx
0045f52b 8b5804                   mov ebx, dword ptr [eax + 4]
0045f52e 56                       push esi
0045f52f 8b4504                   mov eax, dword ptr [ebp + 4]
0045f532 57                       push edi
0045f533 8b4b04                   mov ecx, dword ptr [ebx + 4]
0045f536 89442418                 mov dword ptr [esp + 0x18], eax
0045f53a 894804                   mov dword ptr [eax + 4], ecx
0045f53d 8d4808                   lea ecx, [eax + 8]
0045f540 668b430c                 mov ax, word ptr [ebx + 0xc]
0045f544 894c2410                 mov dword ptr [esp + 0x10], ecx
0045f548 89442414                 mov dword ptr [esp + 0x14], eax
0045f54c 40                       inc eax
0045f54d 50                       push eax
0045f54e e8cdfaffff               call 0x45f020
0045f553 8b4308                   mov eax, dword ptr [ebx + 8]
0045f556 85c0                     test eax, eax
0045f558 7505                     jne 0x45f55f
0045f55a b8d4988000               mov eax, 0x8098d4
0045f55f 8bf8                     mov edi, eax
0045f561 83c9ff                   or ecx, 0xffffffff
0045f564 33c0                     xor eax, eax
0045f566 f2ae                     repne scasb al, byte ptr es:[edi]
0045f568 8b442410                 mov eax, dword ptr [esp + 0x10]
0045f56c f7d1                     not ecx
0045f56e 2bf9                     sub edi, ecx
0045f570 8bd1                     mov edx, ecx
0045f572 8bf7                     mov esi, edi
0045f574 8b38                     mov edi, dword ptr [eax]
0045f576 c1e902                   shr ecx, 2
0045f579 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045f57b 8bca                     mov ecx, edx
0045f57d 83e103                   and ecx, 3
0045f580 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045f582 668b4c2414               mov cx, word ptr [esp + 0x14]
0045f587 5f                       pop edi
0045f588 66894804                 mov word ptr [eax + 4], cx
0045f58c 8b442414                 mov eax, dword ptr [esp + 0x14]
0045f590 8b5310                   mov edx, dword ptr [ebx + 0x10]
0045f593 5e                       pop esi
0045f594 895010                   mov dword ptr [eax + 0x10], edx
0045f597 8b442418                 mov eax, dword ptr [esp + 0x18]
0045f59b 8b4808                   mov ecx, dword ptr [eax + 8]
0045f59e 894d08                   mov dword ptr [ebp + 8], ecx
0045f5a1 8b500c                   mov edx, dword ptr [eax + 0xc]
0045f5a4 89550c                   mov dword ptr [ebp + 0xc], edx
0045f5a7 5d                       pop ebp
0045f5a8 5b                       pop ebx
0045f5a9 83c40c                   add esp, 0xc
0045f5ac c20400                   ret 4
