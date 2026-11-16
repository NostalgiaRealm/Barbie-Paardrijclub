0044f550 8b442408                 mov eax, dword ptr [esp + 8]
0044f554 53                       push ebx
0044f555 55                       push ebp
0044f556 56                       push esi
0044f557 8b6810                   mov ebp, dword ptr [eax + 0x10]
0044f55a 57                       push edi
0044f55b 8d7810                   lea edi, [eax + 0x10]
0044f55e 8bd9                     mov ebx, ecx
0044f560 8bcf                     mov ecx, edi
0044f562 ff5514                   call dword ptr [ebp + 0x14]
0044f565 85c0                     test eax, eax
0044f567 89442418                 mov dword ptr [esp + 0x18], eax
0044f56b 751e                     jne 0x44f58b
0044f56d 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
0044f570 8b530c                   mov edx, dword ptr [ebx + 0xc]
0044f573 51                       push ecx
0044f574 52                       push edx
0044f575 689c718000               push 0x80719c
0044f57a 6800198000               push 0x801900
0044f57f 68d4988000               push 0x8098d4
0044f584 684c0d0000               push 0xd4c
0044f589 eb72                     jmp 0x44f5fd
0044f58b 50                       push eax
0044f58c e85ae43800               call 0x7dd9eb
0044f591 8d7318                   lea esi, [ebx + 0x18]
0044f594 83c404                   add esp, 4
0044f597 85c0                     test eax, eax
0044f599 8906                     mov dword ptr [esi], eax
0044f59b 7444                     je 0x44f5e1
0044f59d 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0044f5a1 85c9                     test ecx, ecx
0044f5a3 743c                     je 0x44f5e1
0044f5a5 51                       push ecx
0044f5a6 50                       push eax
0044f5a7 8bcf                     mov ecx, edi
0044f5a9 ff5504                   call dword ptr [ebp + 4]
0044f5ac 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0044f5b0 8d442418                 lea eax, [esp + 0x18]
0044f5b4 6822560000               push 0x5622
0044f5b9 50                       push eax
0044f5ba 56                       push esi
0044f5bb e840040000               call 0x44fa00
0044f5c0 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0044f5c4 8b16                     mov edx, dword ptr [esi]
0044f5c6 51                       push ecx
0044f5c7 52                       push edx
0044f5c8 ff1524037f00             call dword ptr [0x7f0324]
0044f5ce 33c9                     xor ecx, ecx
0044f5d0 89431c                   mov dword ptr [ebx + 0x1c], eax
0044f5d3 85c0                     test eax, eax
0044f5d5 0f95c1                   setne cl
0044f5d8 8bc1                     mov eax, ecx
0044f5da 5f                       pop edi
0044f5db 5e                       pop esi
0044f5dc 5d                       pop ebp
0044f5dd 5b                       pop ebx
0044f5de c20c00                   ret 0xc
0044f5e1 8b5310                   mov edx, dword ptr [ebx + 0x10]
0044f5e4 8b430c                   mov eax, dword ptr [ebx + 0xc]
0044f5e7 52                       push edx
0044f5e8 50                       push eax
0044f5e9 687c718000               push 0x80717c
0044f5ee 6800198000               push 0x801900
0044f5f3 68d4988000               push 0x8098d4
0044f5f8 68530d0000               push 0xd53
0044f5fd 681c6d8000               push 0x806d1c
0044f602 6a04                     push 4
0044f604 e827a1fcff               call 0x419730
0044f609 83c420                   add esp, 0x20
0044f60c 33c0                     xor eax, eax
0044f60e 5f                       pop edi
0044f60f 5e                       pop esi
0044f610 5d                       pop ebp
0044f611 5b                       pop ebx
0044f612 c20c00                   ret 0xc
