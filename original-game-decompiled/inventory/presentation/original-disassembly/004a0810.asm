; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 004a0810; retained body ranges 004a0810-004a08a0
; range 004a0810-004a08a0
004a0810 6aff                     push -1
004a0812 689be87e00               push 0x7ee89b
004a0817 64a100000000             mov eax, dword ptr fs:[0]
004a081d 50                       push eax
004a081e 64892500000000           mov dword ptr fs:[0], esp
004a0825 51                       push ecx
004a0826 57                       push edi
004a0827 8bf9                     mov edi, ecx
004a0829 8b4710                   mov eax, dword ptr [edi + 0x10]
004a082c 85c0                     test eax, eax
004a082e 755e                     jne 0x4a088e
004a0830 56                       push esi
004a0831 53                       push ebx
004a0832 689c000000               push 0x9c
004a0837 e8afd13300               call 0x7dd9eb
004a083c 83c404                   add esp, 4
004a083f 8944240c                 mov dword ptr [esp + 0xc], eax
004a0843 85c0                     test eax, eax
004a0845 c744241800000000         mov dword ptr [esp + 0x18], 0
004a084d 740f                     je 0x4a085e
004a084f 6a01                     push 1
004a0851 6a01                     push 1
004a0853 8bc8                     mov ecx, eax
004a0855 e8a637fdff               call 0x474000
004a085a 8bf0                     mov esi, eax
004a085c eb02                     jmp 0x4a0860
004a085e 33f6                     xor esi, esi
004a0860 8b1e                     mov ebx, dword ptr [esi]
004a0862 6a01                     push 1
004a0864 8bce                     mov ecx, esi
004a0866 c744241cffffffff         mov dword ptr [esp + 0x1c], 0xffffffff
004a086e ff93b0000000             call dword ptr [ebx + 0xb0]
004a0874 668b473e                 mov ax, word ptr [edi + 0x3e]
004a0878 668b4f3c                 mov cx, word ptr [edi + 0x3c]
004a087c 6a00                     push 0
004a087e 6a00                     push 0
004a0880 6a00                     push 0
004a0882 50                       push eax
004a0883 51                       push ecx
004a0884 8bce                     mov ecx, esi
004a0886 ff530c                   call dword ptr [ebx + 0xc]
004a0889 897710                   mov dword ptr [edi + 0x10], esi
004a088c 5b                       pop ebx
004a088d 5e                       pop esi
004a088e 8b4c2408                 mov ecx, dword ptr [esp + 8]
004a0892 8b4710                   mov eax, dword ptr [edi + 0x10]
004a0895 64890d00000000           mov dword ptr fs:[0], ecx
004a089c 5f                       pop edi
004a089d 83c410                   add esp, 0x10
004a08a0 c3                       ret 
