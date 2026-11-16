0045f480 64a100000000             mov eax, dword ptr fs:[0]
0045f486 6aff                     push -1
0045f488 6868c77e00               push 0x7ec768
0045f48d 50                       push eax
0045f48e 64892500000000           mov dword ptr fs:[0], esp
0045f495 53                       push ebx
0045f496 55                       push ebp
0045f497 56                       push esi
0045f498 57                       push edi
0045f499 8b442428                 mov eax, dword ptr [esp + 0x28]
0045f49d 8b6c2424                 mov ebp, dword ptr [esp + 0x24]
0045f4a1 8b5904                   mov ebx, dword ptr [ecx + 4]
0045f4a4 8b54242c                 mov edx, dword ptr [esp + 0x2c]
0045f4a8 894108                   mov dword ptr [ecx + 8], eax
0045f4ab 83c308                   add ebx, 8
0045f4ae 8d4501                   lea eax, [ebp + 1]
0045f4b1 89510c                   mov dword ptr [ecx + 0xc], edx
0045f4b4 50                       push eax
0045f4b5 8bcb                     mov ecx, ebx
0045f4b7 c744241c00000000         mov dword ptr [esp + 0x1c], 0
0045f4bf e85cfbffff               call 0x45f020
0045f4c4 8b542420                 mov edx, dword ptr [esp + 0x20]
0045f4c8 85d2                     test edx, edx
0045f4ca 8bfa                     mov edi, edx
0045f4cc 7505                     jne 0x45f4d3
0045f4ce bfd4988000               mov edi, 0x8098d4
0045f4d3 83c9ff                   or ecx, 0xffffffff
0045f4d6 33c0                     xor eax, eax
0045f4d8 f2ae                     repne scasb al, byte ptr es:[edi]
0045f4da f7d1                     not ecx
0045f4dc 2bf9                     sub edi, ecx
0045f4de 52                       push edx
0045f4df 8bc1                     mov eax, ecx
0045f4e1 8bf7                     mov esi, edi
0045f4e3 8b3b                     mov edi, dword ptr [ebx]
0045f4e5 c744241cffffffff         mov dword ptr [esp + 0x1c], 0xffffffff
0045f4ed c1e902                   shr ecx, 2
0045f4f0 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0045f4f2 8bc8                     mov ecx, eax
0045f4f4 83e103                   and ecx, 3
0045f4f7 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0045f4f9 66896b04                 mov word ptr [ebx + 4], bp
0045f4fd e8dee43700               call 0x7dd9e0
0045f502 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0045f506 83c404                   add esp, 4
0045f509 64890d00000000           mov dword ptr fs:[0], ecx
0045f510 5f                       pop edi
0045f511 5e                       pop esi
0045f512 5d                       pop ebp
0045f513 5b                       pop ebx
0045f514 83c40c                   add esp, 0xc
0045f517 c21000                   ret 0x10
