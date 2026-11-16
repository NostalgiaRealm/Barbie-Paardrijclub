; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00474e10; retained body ranges 00474e10-00474f8c
; range 00474e10-00474f8c
00474e10 83ec08                   sub esp, 8
00474e13 53                       push ebx
00474e14 55                       push ebp
00474e15 56                       push esi
00474e16 8bf1                     mov esi, ecx
00474e18 57                       push edi
00474e19 8b8684000000             mov eax, dword ptr [esi + 0x84]
00474e1f 8b9680000000             mov edx, dword ptr [esi + 0x80]
00474e25 2bc2                     sub eax, edx
00474e27 a9fcffffff               test eax, 0xfffffffc
00474e2c 741b                     je 0x474e49
00474e2e 8b8e84000000             mov ecx, dword ptr [esi + 0x84]
00474e34 8bfa                     mov edi, edx
00474e36 2bcf                     sub ecx, edi
00474e38 c1f902                   sar ecx, 2
00474e3b 837c8afc01               cmp dword ptr [edx + ecx*4 - 4], 1
00474e40 750e                     jne 0x474e50
00474e42 8bce                     mov ecx, esi
00474e44 e847030000               call 0x475190
00474e49 8bce                     mov ecx, esi
00474e4b e870030000               call 0x4751c0
00474e50 8b9e84000000             mov ebx, dword ptr [esi + 0x84]
00474e56 8b8688000000             mov eax, dword ptr [esi + 0x88]
00474e5c 3bd8                     cmp ebx, eax
00474e5e 7428                     je 0x474e88
00474e60 85db                     test ebx, ebx
00474e62 7406                     je 0x474e6a
00474e64 c70302000000             mov dword ptr [ebx], 2
00474e6a 8b8684000000             mov eax, dword ptr [esi + 0x84]
00474e70 83c004                   add eax, 4
00474e73 898684000000             mov dword ptr [esi + 0x84], eax
00474e79 8b4618                   mov eax, dword ptr [esi + 0x18]
00474e7c 40                       inc eax
00474e7d 894618                   mov dword ptr [esi + 0x18], eax
00474e80 5f                       pop edi
00474e81 5e                       pop esi
00474e82 5d                       pop ebp
00474e83 5b                       pop ebx
00474e84 83c408                   add esp, 8
00474e87 c3                       ret 
00474e88 8b9680000000             mov edx, dword ptr [esi + 0x80]
00474e8e 8bc3                     mov eax, ebx
00474e90 2bc2                     sub eax, edx
00474e92 a9fcffffff               test eax, 0xfffffffc
00474e97 7407                     je 0x474ea0
00474e99 c1f802                   sar eax, 2
00474e9c d1e0                     shl eax, 1
00474e9e eb05                     jmp 0x474ea5
00474ea0 b800040000               mov eax, 0x400
00474ea5 c1e002                   shl eax, 2
00474ea8 50                       push eax
00474ea9 89442418                 mov dword ptr [esp + 0x18], eax
00474ead e8398b3600               call 0x7dd9eb
00474eb2 8be8                     mov ebp, eax
00474eb4 8b8680000000             mov eax, dword ptr [esi + 0x80]
00474eba 83c404                   add esp, 4
00474ebd 3bc3                     cmp eax, ebx
00474ebf 896c2410                 mov dword ptr [esp + 0x10], ebp
00474ec3 8bd5                     mov edx, ebp
00474ec5 7416                     je 0x474edd
00474ec7 8bf8                     mov edi, eax
00474ec9 8bca                     mov ecx, edx
00474ecb 83c204                   add edx, 4
00474ece 83c004                   add eax, 4
00474ed1 85c9                     test ecx, ecx
00474ed3 7404                     je 0x474ed9
00474ed5 8b3f                     mov edi, dword ptr [edi]
00474ed7 8939                     mov dword ptr [ecx], edi
00474ed9 3bc3                     cmp eax, ebx
00474edb 75ea                     jne 0x474ec7
00474edd 8bbe80000000             mov edi, dword ptr [esi + 0x80]
00474ee3 8bc3                     mov eax, ebx
00474ee5 2bc7                     sub eax, edi
00474ee7 c1f802                   sar eax, 2
00474eea 8d448500                 lea eax, [ebp + eax*4]
00474eee 85c0                     test eax, eax
00474ef0 7406                     je 0x474ef8
00474ef2 c70002000000             mov dword ptr [eax], 2
00474ef8 8bbe80000000             mov edi, dword ptr [esi + 0x80]
00474efe 8bae84000000             mov ebp, dword ptr [esi + 0x84]
00474f04 8bcb                     mov ecx, ebx
00474f06 8bc3                     mov eax, ebx
00474f08 2bcf                     sub ecx, edi
00474f0a 8b7c2410                 mov edi, dword ptr [esp + 0x10]
00474f0e c1f902                   sar ecx, 2
00474f11 3bdd                     cmp ebx, ebp
00474f13 8d548f04                 lea edx, [edi + ecx*4 + 4]
00474f17 741a                     je 0x474f33
00474f19 8bf8                     mov edi, eax
00474f1b 8bca                     mov ecx, edx
00474f1d 83c204                   add edx, 4
00474f20 83c004                   add eax, 4
00474f23 85c9                     test ecx, ecx
00474f25 7404                     je 0x474f2b
00474f27 8b3f                     mov edi, dword ptr [edi]
00474f29 8939                     mov dword ptr [ecx], edi
00474f2b 3bc5                     cmp eax, ebp
00474f2d 75ea                     jne 0x474f19
00474f2f 8b7c2410                 mov edi, dword ptr [esp + 0x10]
00474f33 8b9684000000             mov edx, dword ptr [esi + 0x84]
00474f39 8b8680000000             mov eax, dword ptr [esi + 0x80]
00474f3f 89542410                 mov dword ptr [esp + 0x10], edx
00474f43 50                       push eax
00474f44 89442414                 mov dword ptr [esp + 0x14], eax
00474f48 e8938a3600               call 0x7dd9e0
00474f4d 8b442418                 mov eax, dword ptr [esp + 0x18]
00474f51 8b9684000000             mov edx, dword ptr [esi + 0x84]
00474f57 83c404                   add esp, 4
00474f5a 8d0c07                   lea ecx, [edi + eax]
00474f5d 898e88000000             mov dword ptr [esi + 0x88], ecx
00474f63 8b8e80000000             mov ecx, dword ptr [esi + 0x80]
00474f69 2bd1                     sub edx, ecx
00474f6b 89be80000000             mov dword ptr [esi + 0x80], edi
00474f71 c1fa02                   sar edx, 2
00474f74 8d449704                 lea eax, [edi + edx*4 + 4]
00474f78 5f                       pop edi
00474f79 898684000000             mov dword ptr [esi + 0x84], eax
00474f7f 8b4618                   mov eax, dword ptr [esi + 0x18]
00474f82 40                       inc eax
00474f83 894618                   mov dword ptr [esi + 0x18], eax
00474f86 5e                       pop esi
00474f87 5d                       pop ebp
00474f88 5b                       pop ebx
00474f89 83c408                   add esp, 8
00474f8c c3                       ret 
