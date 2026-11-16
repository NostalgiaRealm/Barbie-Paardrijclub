baaaeea0 8b4c2404                 mov ecx, dword ptr [esp + 4]
baaaeea4 81ece0000000             sub esp, 0xe0
baaaeeaa 8d8424a0000000           lea eax, [esp + 0xa0]
baaaeeb1 53                       push ebx
baaaeeb2 8d542464                 lea edx, [esp + 0x64]
baaaeeb6 56                       push esi
baaaeeb7 57                       push edi
baaaeeb8 8b7104                   mov esi, dword ptr [ecx + 4]
baaaeebb 8d5c242c                 lea ebx, [esp + 0x2c]
baaaeebf 55                       push ebp
baaaeec0 89442414                 mov dword ptr [esp + 0x14], eax
baaaeec4 89542418                 mov dword ptr [esp + 0x18], edx
baaaeec8 8b84240c010000           mov eax, dword ptr [esp + 0x10c]
baaaeecf 8b942408010000           mov edx, dword ptr [esp + 0x108]
baaaeed6 895c241c                 mov dword ptr [esp + 0x1c], ebx
baaaeeda 50                       push eax
baaaeedb 8b9c2408010000           mov ebx, dword ptr [esp + 0x108]
baaaeee2 52                       push edx
baaaeee3 8b842404010000           mov eax, dword ptr [esp + 0x104]
baaaeeea 53                       push ebx
baaaeeeb 8d542420                 lea edx, [esp + 0x20]
baaaeeef 50                       push eax
baaaeef0 8b9c2408010000           mov ebx, dword ptr [esp + 0x108]
baaaeef7 52                       push edx
baaaeef8 c744244000000000         mov dword ptr [esp + 0x40], 0
baaaef00 c744243410000000         mov dword ptr [esp + 0x34], 0x10
baaaef08 53                       push ebx
baaaef09 51                       push ecx
baaaef0a e8e1000000               call 0xbaaaeff0
baaaef0f 8944242c                 mov dword ptr [esp + 0x2c], eax
baaaef13 83c41c                   add esp, 0x1c
baaaef16 85c0                     test eax, eax
baaaef18 0f8591000000             jne 0xbaaaefaf
baaaef1e 33db                     xor ebx, ebx
baaaef20 8b442424                 mov eax, dword ptr [esp + 0x24]
baaaef24 3bc3                     cmp eax, ebx
baaaef26 7e78                     jle 0xbaaaefa0
baaaef28 33ff                     xor edi, edi
baaaef2a 8b442414                 mov eax, dword ptr [esp + 0x14]
baaaef2e 8b6c2418                 mov ebp, dword ptr [esp + 0x18]
baaaef32 8b0c38                   mov ecx, dword ptr [eax + edi]
baaaef35 8b543d00                 mov edx, dword ptr [ebp + edi]
baaaef39 8bac2404010000           mov ebp, dword ptr [esp + 0x104]
baaaef40 85ed                     test ebp, ebp
baaaef42 8b4204                   mov eax, dword ptr [edx + 4]
baaaef45 7404                     je 0xbaaaef4b
baaaef47 83480402                 or dword ptr [eax + 4], 2
baaaef4b 8b44242c                 mov eax, dword ptr [esp + 0x2c]
baaaef4f 85c0                     test eax, eax
baaaef51 743d                     je 0xbaaaef90
baaaef53 8b4220                   mov eax, dword ptr [edx + 0x20]
baaaef56 a880                     test al, 0x80
baaaef58 7427                     je 0xbaaaef81
baaaef5a 8b864c040000             mov eax, dword ptr [esi + 0x44c]
baaaef60 8dae4c040000             lea ebp, [esi + 0x44c]
baaaef66 894260                   mov dword ptr [edx + 0x60], eax
baaaef69 8d4260                   lea eax, [edx + 0x60]
baaaef6c 896a64                   mov dword ptr [edx + 0x64], ebp
baaaef6f 89864c040000             mov dword ptr [esi + 0x44c], eax
baaaef75 8b6a60                   mov ebp, dword ptr [edx + 0x60]
baaaef78 894504                   mov dword ptr [ebp + 4], eax
baaaef7b 894a6c                   mov dword ptr [edx + 0x6c], ecx
baaaef7e 895268                   mov dword ptr [edx + 0x68], edx
baaaef81 8b8674010000             mov eax, dword ptr [esi + 0x174]
baaaef87 894108                   mov dword ptr [ecx + 8], eax
baaaef8a 898e74010000             mov dword ptr [esi + 0x174], ecx
baaaef90 51                       push ecx
baaaef91 83c704                   add edi, 4
baaaef94 43                       inc ebx
baaaef95 e836c70000               call 0xbaabb6d0
baaaef9a 3b5c2424                 cmp ebx, dword ptr [esp + 0x24]
baaaef9e 7c8a                     jl 0xbaaaef2a
baaaefa0 8b442414                 mov eax, dword ptr [esp + 0x14]
baaaefa4 8b942400010000           mov edx, dword ptr [esp + 0x100]
baaaefab 8b08                     mov ecx, dword ptr [eax]
baaaefad 890a                     mov dword ptr [edx], ecx
baaaefaf 8b442420                 mov eax, dword ptr [esp + 0x20]
baaaefb3 83f810                   cmp eax, 0x10
baaaefb6 7e27                     jle 0xbaaaefdf
baaaefb8 8b442414                 mov eax, dword ptr [esp + 0x14]
baaaefbc 50                       push eax
baaaefbd e8be9b0100               call 0xbaac8b80
baaaefc2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
baaaefc6 83c404                   add esp, 4
baaaefc9 50                       push eax
baaaefca e8b19b0100               call 0xbaac8b80
baaaefcf 8b442420                 mov eax, dword ptr [esp + 0x20]
baaaefd3 83c404                   add esp, 4
baaaefd6 50                       push eax
baaaefd7 e8a49b0100               call 0xbaac8b80
baaaefdc 83c404                   add esp, 4
baaaefdf 8b442410                 mov eax, dword ptr [esp + 0x10]
baaaefe3 5d                       pop ebp
baaaefe4 5f                       pop edi
baaaefe5 5e                       pop esi
baaaefe6 5b                       pop ebx
baaaefe7 81c4e0000000             add esp, 0xe0
baaaefed c3                       ret 
