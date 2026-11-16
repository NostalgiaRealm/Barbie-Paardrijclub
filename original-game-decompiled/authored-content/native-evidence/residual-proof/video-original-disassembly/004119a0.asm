004119a0 6aff                     push -1
004119a2 6803a07e00               push 0x7ea003
004119a7 64a100000000             mov eax, dword ptr fs:[0]
004119ad 50                       push eax
004119ae 64892500000000           mov dword ptr fs:[0], esp
004119b5 51                       push ecx
004119b6 8b442418                 mov eax, dword ptr [esp + 0x18]
004119ba 53                       push ebx
004119bb 55                       push ebp
004119bc 56                       push esi
004119bd 8bf1                     mov esi, ecx
004119bf 57                       push edi
004119c0 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
004119c4 50                       push eax
004119c5 51                       push ecx
004119c6 8bce                     mov ecx, esi
004119c8 89742418                 mov dword ptr [esp + 0x18], esi
004119cc e82f9d0000               call 0x41b700
004119d1 8d7e18                   lea edi, [esi + 0x18]
004119d4 33db                     xor ebx, ebx
004119d6 6a14                     push 0x14
004119d8 895c2420                 mov dword ptr [esp + 0x20], ebx
004119dc c70650157f00             mov dword ptr [esi], 0x7f1550
004119e2 c7460c48157f00           mov dword ptr [esi + 0xc], 0x7f1548
004119e9 c7073c157f00             mov dword ptr [edi], 0x7f153c
004119ef c7466c34157f00           mov dword ptr [esi + 0x6c], 0x7f1534
004119f6 c7467c24157f00           mov dword ptr [esi + 0x7c], 0x7f1524
004119fd e8e9bf3c00               call 0x7dd9eb
00411a02 8be8                     mov ebp, eax
00411a04 83c404                   add esp, 4
00411a07 896c2428                 mov dword ptr [esp + 0x28], ebp
00411a0b 3beb                     cmp ebp, ebx
00411a0d c644241c01               mov byte ptr [esp + 0x1c], 1
00411a12 740f                     je 0x411a23
00411a14 56                       push esi
00411a15 8bcd                     mov ecx, ebp
00411a17 e8b4a20500               call 0x46bcd0
00411a1c c745000c157f00           mov dword ptr [ebp], 0x7f150c
00411a23 6a02                     push 2
00411a25 8bce                     mov ecx, esi
00411a27 885c2420                 mov byte ptr [esp + 0x20], bl
00411a2b e8e0b00400               call 0x45cb10
00411a30 e84bad0500               call 0x46c780
00411a35 8b10                     mov edx, dword ptr [eax]
00411a37 53                       push ebx
00411a38 8bc8                     mov ecx, eax
00411a3a ff5214                   call dword ptr [edx + 0x14]
00411a3d 6a64                     push 0x64
00411a3f 8bce                     mov ecx, esi
00411a41 e8eab50400               call 0x45d030
00411a46 53                       push ebx
00411a47 8bce                     mov ecx, esi
00411a49 e8a2b50400               call 0x45cff0
00411a4e b801000000               mov eax, 1
00411a53 66a3a49a8000             mov word ptr [0x809aa4], ax
00411a59 8b8eb8010000             mov ecx, dword ptr [esi + 0x1b8]
00411a5f 66898164030000           mov word ptr [ecx + 0x364], ax
00411a66 8b86b8010000             mov eax, dword ptr [esi + 0x1b8]
00411a6c 899ec0010000             mov dword ptr [esi + 0x1c0], ebx
00411a72 8b15609a8000             mov edx, dword ptr [0x809a60]
00411a78 0570020000               add eax, 0x270
00411a7d 52                       push edx
00411a7e 50                       push eax
00411a7f e8cc02ffff               call 0x401d50
00411a84 8b0d00a58000             mov ecx, dword ptr [0x80a500]
00411a8a 8bc6                     mov eax, esi
00411a8c 83c408                   add esp, 8
00411a8f 8b510c                   mov edx, dword ptr [ecx + 0xc]
00411a92 f7d8                     neg eax
00411a94 1bc0                     sbb eax, eax
00411a96 83c10c                   add ecx, 0xc
00411a99 23c7                     and eax, edi
00411a9b 50                       push eax
00411a9c ff5208                   call dword ptr [edx + 8]
00411a9f 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00411aa3 66899ec4000000           mov word ptr [esi + 0xc4], bx
00411aaa 8bc6                     mov eax, esi
00411aac 5f                       pop edi
00411aad 5e                       pop esi
00411aae 5d                       pop ebp
00411aaf 5b                       pop ebx
00411ab0 64890d00000000           mov dword ptr fs:[0], ecx
00411ab7 83c410                   add esp, 0x10
00411aba c20800                   ret 8
