; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00474be0; retained body ranges 00474be0-00474d62
; range 00474be0-00474d62
00474be0 51                       push ecx
00474be1 8a442408                 mov al, byte ptr [esp + 8]
00474be5 53                       push ebx
00474be6 55                       push ebp
00474be7 56                       push esi
00474be8 a801                     test al, 1
00474bea 57                       push edi
00474beb 8bf1                     mov esi, ecx
00474bed 7406                     je 0x474bf5
00474bef 804e3801                 or byte ptr [esi + 0x38], 1
00474bf3 eb06                     jmp 0x474bfb
00474bf5 66816638feff             and word ptr [esi + 0x38], 0xfffe
00474bfb 8b8684000000             mov eax, dword ptr [esi + 0x84]
00474c01 8b9680000000             mov edx, dword ptr [esi + 0x80]
00474c07 2bc2                     sub eax, edx
00474c09 a9fcffffff               test eax, 0xfffffffc
00474c0e 741b                     je 0x474c2b
00474c10 8b8e84000000             mov ecx, dword ptr [esi + 0x84]
00474c16 8bfa                     mov edi, edx
00474c18 2bcf                     sub ecx, edi
00474c1a c1f902                   sar ecx, 2
00474c1d 837c8afc02               cmp dword ptr [edx + ecx*4 - 4], 2
00474c22 750e                     jne 0x474c32
00474c24 8bce                     mov ecx, esi
00474c26 e8d5060000               call 0x475300
00474c2b 8bce                     mov ecx, esi
00474c2d e8ee030000               call 0x475020
00474c32 8bbe84000000             mov edi, dword ptr [esi + 0x84]
00474c38 8b8688000000             mov eax, dword ptr [esi + 0x88]
00474c3e 3bf8                     cmp edi, eax
00474c40 7428                     je 0x474c6a
00474c42 85ff                     test edi, edi
00474c44 7406                     je 0x474c4c
00474c46 c70701000000             mov dword ptr [edi], 1
00474c4c 8b8684000000             mov eax, dword ptr [esi + 0x84]
00474c52 83c004                   add eax, 4
00474c55 898684000000             mov dword ptr [esi + 0x84], eax
00474c5b 8b4618                   mov eax, dword ptr [esi + 0x18]
00474c5e 40                       inc eax
00474c5f 894618                   mov dword ptr [esi + 0x18], eax
00474c62 5f                       pop edi
00474c63 5e                       pop esi
00474c64 5d                       pop ebp
00474c65 5b                       pop ebx
00474c66 59                       pop ecx
00474c67 c20400                   ret 4
00474c6a 8b9680000000             mov edx, dword ptr [esi + 0x80]
00474c70 8bc7                     mov eax, edi
00474c72 2bc2                     sub eax, edx
00474c74 a9fcffffff               test eax, 0xfffffffc
00474c79 7407                     je 0x474c82
00474c7b c1f802                   sar eax, 2
00474c7e d1e0                     shl eax, 1
00474c80 eb05                     jmp 0x474c87
00474c82 b800040000               mov eax, 0x400
00474c87 c1e002                   shl eax, 2
00474c8a 50                       push eax
00474c8b 8944241c                 mov dword ptr [esp + 0x1c], eax
00474c8f e8578d3600               call 0x7dd9eb
00474c94 8bd8                     mov ebx, eax
00474c96 8b8680000000             mov eax, dword ptr [esi + 0x80]
00474c9c 83c404                   add esp, 4
00474c9f 3bc7                     cmp eax, edi
00474ca1 8bd3                     mov edx, ebx
00474ca3 7417                     je 0x474cbc
00474ca5 8be8                     mov ebp, eax
00474ca7 8bca                     mov ecx, edx
00474ca9 83c204                   add edx, 4
00474cac 83c004                   add eax, 4
00474caf 85c9                     test ecx, ecx
00474cb1 7405                     je 0x474cb8
00474cb3 8b6d00                   mov ebp, dword ptr [ebp]
00474cb6 8929                     mov dword ptr [ecx], ebp
00474cb8 3bc7                     cmp eax, edi
00474cba 75e9                     jne 0x474ca5
00474cbc 8bae80000000             mov ebp, dword ptr [esi + 0x80]
00474cc2 8bc7                     mov eax, edi
00474cc4 2bc5                     sub eax, ebp
00474cc6 c1f802                   sar eax, 2
00474cc9 8d0483                   lea eax, [ebx + eax*4]
00474ccc 85c0                     test eax, eax
00474cce 7406                     je 0x474cd6
00474cd0 c70001000000             mov dword ptr [eax], 1
00474cd6 8b8680000000             mov eax, dword ptr [esi + 0x80]
00474cdc 8bae84000000             mov ebp, dword ptr [esi + 0x84]
00474ce2 8bcf                     mov ecx, edi
00474ce4 2bc8                     sub ecx, eax
00474ce6 8bc7                     mov eax, edi
00474ce8 c1f902                   sar ecx, 2
00474ceb 3bfd                     cmp edi, ebp
00474ced 8d548b04                 lea edx, [ebx + ecx*4 + 4]
00474cf1 7416                     je 0x474d09
00474cf3 8bf8                     mov edi, eax
00474cf5 8bca                     mov ecx, edx
00474cf7 83c204                   add edx, 4
00474cfa 83c004                   add eax, 4
00474cfd 85c9                     test ecx, ecx
00474cff 7404                     je 0x474d05
00474d01 8b3f                     mov edi, dword ptr [edi]
00474d03 8939                     mov dword ptr [ecx], edi
00474d05 3bc5                     cmp eax, ebp
00474d07 75ea                     jne 0x474cf3
00474d09 8b9684000000             mov edx, dword ptr [esi + 0x84]
00474d0f 8b8680000000             mov eax, dword ptr [esi + 0x80]
00474d15 89542410                 mov dword ptr [esp + 0x10], edx
00474d19 50                       push eax
00474d1a 89442414                 mov dword ptr [esp + 0x14], eax
00474d1e e8bd8c3600               call 0x7dd9e0
00474d23 8b44241c                 mov eax, dword ptr [esp + 0x1c]
00474d27 8b9684000000             mov edx, dword ptr [esi + 0x84]
00474d2d 83c404                   add esp, 4
00474d30 8d0c03                   lea ecx, [ebx + eax]
00474d33 898e88000000             mov dword ptr [esi + 0x88], ecx
00474d39 8b8e80000000             mov ecx, dword ptr [esi + 0x80]
00474d3f 2bd1                     sub edx, ecx
00474d41 899e80000000             mov dword ptr [esi + 0x80], ebx
00474d47 c1fa02                   sar edx, 2
00474d4a 5f                       pop edi
00474d4b 8d449304                 lea eax, [ebx + edx*4 + 4]
00474d4f 898684000000             mov dword ptr [esi + 0x84], eax
00474d55 8b4618                   mov eax, dword ptr [esi + 0x18]
00474d58 40                       inc eax
00474d59 894618                   mov dword ptr [esi + 0x18], eax
00474d5c 5e                       pop esi
00474d5d 5d                       pop ebp
00474d5e 5b                       pop ebx
00474d5f 59                       pop ecx
00474d60 c20400                   ret 4
