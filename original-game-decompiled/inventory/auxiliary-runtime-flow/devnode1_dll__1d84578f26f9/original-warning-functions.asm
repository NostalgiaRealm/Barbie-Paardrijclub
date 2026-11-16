; FUNCTION 10001110
10001110 8b442408                 mov eax, dword ptr [esp + 8]
10001114 83f801                   cmp eax, 1
10001117 0f85fa000000             jne 0x10001217
1000111d ff154c810010             call dword ptr [0x1000814c]
10001123 833d1c51001000           cmp dword ptr [0x1000511c], 0
1000112a a324510010               mov dword ptr [0x10005124], eax
1000112f 753e                     jne 0x1000116f
10001131 3c03                     cmp al, 3
10001133 7511                     jne 0x10001146
10001135 a900000080               test eax, 0x80000000
1000113a 740a                     je 0x10001146
1000113c 6a02                     push 2
1000113e e82d100000               call 0x10002170
10001143 83c404                   add esp, 4
10001146 6808400010               push 0x10004008
1000114b ff1548810010             call dword ptr [0x10008148]
10001151 85c0                     test eax, eax
10001153 741a                     je 0x1000116f
10001155 6800400010               push 0x10004000
1000115a 50                       push eax
1000115b ff1544810010             call dword ptr [0x10008144]
10001161 85c0                     test eax, eax
10001163 740a                     je 0x1000116f
10001165 6a01                     push 1
10001167 e804100000               call 0x10002170
1000116c 83c404                   add esp, 4
1000116f e82c050000               call 0x100016a0
10001174 85c0                     test eax, eax
10001176 7505                     jne 0x1000117d
10001178 33c0                     xor eax, eax
1000117a c20c00                   ret 0xc
1000117d 33d2                     xor edx, edx
1000117f 8b0d24510010             mov ecx, dword ptr [0x10005124]
10001185 8ad5                     mov dl, ch
10001187 8bc1                     mov eax, ecx
10001189 c1e910                   shr ecx, 0x10
1000118c 25ff000000               and eax, 0xff
10001191 891530510010             mov dword ptr [0x10005130], edx
10001197 a32c510010               mov dword ptr [0x1000512c], eax
1000119c c1e008                   shl eax, 8
1000119f 890d24510010             mov dword ptr [0x10005124], ecx
100011a5 03c2                     add eax, edx
100011a7 a328510010               mov dword ptr [0x10005128], eax
100011ac e81f030000               call 0x100014d0
100011b1 85c0                     test eax, eax
100011b3 750a                     jne 0x100011bf
100011b5 e826050000               call 0x100016e0
100011ba 33c0                     xor eax, eax
100011bc c20c00                   ret 0xc
100011bf ff1540810010             call dword ptr [0x10008140]
100011c5 a364740010               mov dword ptr [0x10007464], eax
100011ca e8110e0000               call 0x10001fe0
100011cf 833d6474001000           cmp dword ptr [0x10007464], 0
100011d6 a30c510010               mov dword ptr [0x1000510c], eax
100011db 742b                     je 0x10001208
100011dd 85c0                     test eax, eax
100011df 7427                     je 0x10001208
100011e1 e83a050000               call 0x10001720
100011e6 e8e50d0000               call 0x10001fd0
100011eb e860080000               call 0x10001a50
100011f0 e86b070000               call 0x10001960
100011f5 e876010000               call 0x10001370
100011fa b801000000               mov eax, 1
100011ff ff0508510010             inc dword ptr [0x10005108]
10001205 c20c00                   ret 0xc
10001208 e823030000               call 0x10001530
1000120d e8ce040000               call 0x100016e0
10001212 33c0                     xor eax, eax
10001214 c20c00                   ret 0xc
10001217 85c0                     test eax, eax
10001219 7539                     jne 0x10001254
1000121b a108510010               mov eax, dword ptr [0x10005108]
10001220 85c0                     test eax, eax
10001222 7e2b                     jle 0x1000124f
10001224 48                       dec eax
10001225 833d5c51001000           cmp dword ptr [0x1000515c], 0
1000122c a308510010               mov dword ptr [0x10005108], eax
10001231 7505                     jne 0x10001238
10001233 e888010000               call 0x100013c0
10001238 e8c3060000               call 0x10001900
1000123d e8ee020000               call 0x10001530
10001242 e899040000               call 0x100016e0
10001247 b801000000               mov eax, 1
1000124c c20c00                   ret 0xc
1000124f 33c0                     xor eax, eax
10001251 c20c00                   ret 0xc
10001254 83f803                   cmp eax, 3
10001257 750a                     jne 0x10001263
10001259 6a00                     push 0
1000125b e890030000               call 0x100015f0
10001260 83c404                   add esp, 4
10001263 b801000000               mov eax, 1
10001268 c20c00                   ret 0xc

; FUNCTION 100013d0
100013d0 53                       push ebx
100013d1 56                       push esi
100013d2 57                       push edi
100013d3 e8b8000000               call 0x10001490
100013d8 833d6051001001           cmp dword ptr [0x10005160], 1
100013df 8b742410                 mov esi, dword ptr [esp + 0x10]
100013e3 750e                     jne 0x100013f3
100013e5 56                       push esi
100013e6 ff1558810010             call dword ptr [0x10008158]
100013ec 50                       push eax
100013ed ff1554810010             call dword ptr [0x10008154]
100013f3 c7055c51001001000000     mov dword ptr [0x1000515c], 1
100013fd 837c241400               cmp dword ptr [esp + 0x14], 0
10001402 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
10001406 881d58510010             mov byte ptr [0x10005158], bl
1000140c 753f                     jne 0x1000144d
1000140e 833d5c74001000           cmp dword ptr [0x1000745c], 0
10001415 7424                     je 0x1000143b
10001417 8b3d58740010             mov edi, dword ptr [0x10007458]
1000141d 83ef04                   sub edi, 4
10001420 3b3d5c740010             cmp edi, dword ptr [0x1000745c]
10001426 7213                     jb 0x1000143b
10001428 8b07                     mov eax, dword ptr [edi]
1000142a 85c0                     test eax, eax
1000142c 7402                     je 0x10001430
1000142e ffd0                     call eax
10001430 83ef04                   sub edi, 4
10001433 3b3d5c740010             cmp edi, dword ptr [0x1000745c]
10001439 73ed                     jae 0x10001428
1000143b 681c500010               push 0x1000501c
10001440 6814500010               push 0x10005014
10001445 e866000000               call 0x100014b0
1000144a 83c408                   add esp, 8
1000144d 6824500010               push 0x10005024
10001452 6820500010               push 0x10005020
10001457 e854000000               call 0x100014b0
1000145c 83c408                   add esp, 8
1000145f 85db                     test ebx, ebx
10001461 7409                     je 0x1000146c
10001463 e838000000               call 0x100014a0
10001468 5f                       pop edi
10001469 5e                       pop esi
1000146a 5b                       pop ebx
1000146b c3                       ret 
1000146c c7056051001001000000     mov dword ptr [0x10005160], 1
10001476 56                       push esi
10001477 ff1550810010             call dword ptr [0x10008150]

; FUNCTION 10001960
10001960 83ec04                   sub esp, 4
10001963 8b150c510010             mov edx, dword ptr [0x1000510c]
10001969 53                       push ebx
1000196a 56                       push esi
1000196b 57                       push edi
1000196c 33f6                     xor esi, esi
1000196e 55                       push ebp
1000196f 803a00                   cmp byte ptr [edx], 0
10001972 741a                     je 0x1000198e
10001974 803a3d                   cmp byte ptr [edx], 0x3d
10001977 7401                     je 0x1000197a
10001979 46                       inc esi
1000197a 8bfa                     mov edi, edx
1000197c b9ffffffff               mov ecx, 0xffffffff
10001981 2bc0                     sub eax, eax
10001983 f2ae                     repne scasb al, byte ptr es:[edi]
10001985 f7d1                     not ecx
10001987 03d1                     add edx, ecx
10001989 803a00                   cmp byte ptr [edx], 0
1000198c 75e6                     jne 0x10001974
1000198e 8d04b504000000           lea eax, [esi*4 + 4]
10001995 50                       push eax
10001996 e8b5140000               call 0x10002e50
1000199b a340510010               mov dword ptr [0x10005140], eax
100019a0 83c404                   add esp, 4
100019a3 8bd8                     mov ebx, eax
100019a5 85db                     test ebx, ebx
100019a7 750a                     jne 0x100019b3
100019a9 6a09                     push 9
100019ab e880f9ffff               call 0x10001330
100019b0 83c404                   add esp, 4
100019b3 8b2d0c510010             mov ebp, dword ptr [0x1000510c]
100019b9 8bc5                     mov eax, ebp
100019bb 807d0000                 cmp byte ptr [ebp], 0
100019bf 745e                     je 0x10001a1f
100019c1 8bfd                     mov edi, ebp
100019c3 b9ffffffff               mov ecx, 0xffffffff
100019c8 2bc0                     sub eax, eax
100019ca f2ae                     repne scasb al, byte ptr es:[edi]
100019cc f7d1                     not ecx
100019ce 894c2410                 mov dword ptr [esp + 0x10], ecx
100019d2 807d003d                 cmp byte ptr [ebp], 0x3d
100019d6 743d                     je 0x10001a15
100019d8 51                       push ecx
100019d9 e872140000               call 0x10002e50
100019de 83c404                   add esp, 4
100019e1 8903                     mov dword ptr [ebx], eax
100019e3 85c0                     test eax, eax
100019e5 750a                     jne 0x100019f1
100019e7 6a09                     push 9
100019e9 e842f9ffff               call 0x10001330
100019ee 83c404                   add esp, 4
100019f1 8bfd                     mov edi, ebp
100019f3 b9ffffffff               mov ecx, 0xffffffff
100019f8 2bc0                     sub eax, eax
100019fa f2ae                     repne scasb al, byte ptr es:[edi]
100019fc f7d1                     not ecx
100019fe 2bf9                     sub edi, ecx
10001a00 8bc1                     mov eax, ecx
10001a02 c1e902                   shr ecx, 2
10001a05 8bf7                     mov esi, edi
10001a07 8b3b                     mov edi, dword ptr [ebx]
10001a09 83c304                   add ebx, 4
10001a0c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
10001a0e 8bc8                     mov ecx, eax
10001a10 83e103                   and ecx, 3
10001a13 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
10001a15 036c2410                 add ebp, dword ptr [esp + 0x10]
10001a19 807d0000                 cmp byte ptr [ebp], 0
10001a1d 75a2                     jne 0x100019c1
10001a1f a10c510010               mov eax, dword ptr [0x1000510c]
10001a24 50                       push eax
10001a25 e8560c0000               call 0x10002680
10001a2a c7050c51001000000000     mov dword ptr [0x1000510c], 0
10001a34 83c404                   add esp, 4
10001a37 c70300000000             mov dword ptr [ebx], 0
10001a3d 5d                       pop ebp
10001a3e 5f                       pop edi
10001a3f 5e                       pop esi
10001a40 5b                       pop ebx
10001a41 83c404                   add esp, 4
10001a44 c3                       ret 

; FUNCTION 10001a50
10001a50 83ec08                   sub esp, 8
10001a53 56                       push esi
10001a54 57                       push edi
10001a55 6804010000               push 0x104
10001a5a bed0610010               mov esi, 0x100061d0
10001a5f 56                       push esi
10001a60 6a00                     push 0
10001a62 ff1598810010             call dword ptr [0x10008198]
10001a68 a164740010               mov eax, dword ptr [0x10007464]
10001a6d 893550510010             mov dword ptr [0x10005150], esi
10001a73 803800                   cmp byte ptr [eax], 0
10001a76 7406                     je 0x10001a7e
10001a78 8b3564740010             mov esi, dword ptr [0x10007464]
10001a7e 8d44240c                 lea eax, [esp + 0xc]
10001a82 8d4c2408                 lea ecx, [esp + 8]
10001a86 50                       push eax
10001a87 51                       push ecx
10001a88 6a00                     push 0
10001a8a 6a00                     push 0
10001a8c 56                       push esi
10001a8d e85e000000               call 0x10001af0
10001a92 8b44241c                 mov eax, dword ptr [esp + 0x1c]
10001a96 83c414                   add esp, 0x14
10001a99 c1e002                   shl eax, 2
10001a9c 0344240c                 add eax, dword ptr [esp + 0xc]
10001aa0 50                       push eax
10001aa1 e8aa130000               call 0x10002e50
10001aa6 83c404                   add esp, 4
10001aa9 8bf8                     mov edi, eax
10001aab 85ff                     test edi, edi
10001aad 750a                     jne 0x10001ab9
10001aaf 6a08                     push 8
10001ab1 e87af8ffff               call 0x10001330
10001ab6 83c404                   add esp, 4
10001ab9 8d44240c                 lea eax, [esp + 0xc]
10001abd 8d4c2408                 lea ecx, [esp + 8]
10001ac1 8b542408                 mov edx, dword ptr [esp + 8]
10001ac5 50                       push eax
10001ac6 51                       push ecx
10001ac7 8d0497                   lea eax, [edi + edx*4]
10001aca 50                       push eax
10001acb 57                       push edi
10001acc 56                       push esi
10001acd e81e000000               call 0x10001af0
10001ad2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
10001ad6 83c414                   add esp, 0x14
10001ad9 48                       dec eax
10001ada 893d38510010             mov dword ptr [0x10005138], edi
10001ae0 5f                       pop edi
10001ae1 a334510010               mov dword ptr [0x10005134], eax
10001ae6 5e                       pop esi
10001ae7 83c408                   add esp, 8
10001aea c3                       ret 

; FUNCTION 10001cc0
10001cc0 83ec18                   sub esp, 0x18
10001cc3 53                       push ebx
10001cc4 56                       push esi
10001cc5 57                       push edi
10001cc6 55                       push ebp
10001cc7 6a19                     push 0x19
10001cc9 e892070000               call 0x10002460
10001cce 8b442430                 mov eax, dword ptr [esp + 0x30]
10001cd2 83c404                   add esp, 4
10001cd5 50                       push eax
10001cd6 e815020000               call 0x10001ef0
10001cdb 83c404                   add esp, 4
10001cde 8be8                     mov ebp, eax
10001ce0 392d9c520010             cmp dword ptr [0x1000529c], ebp
10001ce6 7514                     jne 0x10001cfc
10001ce8 6a19                     push 0x19
10001cea e8e1070000               call 0x100024d0
10001cef 83c404                   add esp, 4
10001cf2 33c0                     xor eax, eax
10001cf4 5d                       pop ebp
10001cf5 5f                       pop edi
10001cf6 5e                       pop esi
10001cf7 5b                       pop ebx
10001cf8 83c418                   add esp, 0x18
10001cfb c3                       ret 
10001cfc 85ed                     test ebp, ebp
10001cfe 7519                     jne 0x10001d19
10001d00 e89b020000               call 0x10001fa0
10001d05 6a19                     push 0x19
10001d07 e8c4070000               call 0x100024d0
10001d0c 83c404                   add esp, 4
10001d0f 33c0                     xor eax, eax
10001d11 5d                       pop ebp
10001d12 5f                       pop edi
10001d13 5e                       pop esi
10001d14 5b                       pop ebx
10001d15 83c418                   add esp, 0x18
10001d18 c3                       ret 
10001d19 c744241000000000         mov dword ptr [esp + 0x10], 0
10001d21 b8c0520010               mov eax, 0x100052c0
10001d26 3928                     cmp dword ptr [eax], ebp
10001d28 0f849b000000             je 0x10001dc9
10001d2e 83c030                   add eax, 0x30
10001d31 ff442410                 inc dword ptr [esp + 0x10]
10001d35 3db0530010               cmp eax, 0x100053b0
10001d3a 72ea                     jb 0x10001d26
10001d3c 8d442414                 lea eax, [esp + 0x14]
10001d40 50                       push eax
10001d41 55                       push ebp
10001d42 ff159c810010             call dword ptr [0x1000819c]
10001d48 83f801                   cmp eax, 1
10001d4b 0f8559010000             jne 0x10001eaa
10001d51 bf98510010               mov edi, 0x10005198
10001d56 33c0                     xor eax, eax
10001d58 b940000000               mov ecx, 0x40
10001d5d f3ab                     rep stosd dword ptr es:[edi], eax
10001d5f aa                       stosb byte ptr es:[edi], al
10001d60 837c241401               cmp dword ptr [esp + 0x14], 1
10001d65 0f8610010000             jbe 0x10001e7b
10001d6b 8d74241a                 lea esi, [esp + 0x1a]
10001d6f 3844241a                 cmp byte ptr [esp + 0x1a], al
10001d73 742c                     je 0x10001da1
10001d75 8a4e01                   mov cl, byte ptr [esi + 1]
10001d78 84c9                     test cl, cl
10001d7a 7425                     je 0x10001da1
10001d7c 33c0                     xor eax, eax
10001d7e 33d2                     xor edx, edx
10001d80 8a06                     mov al, byte ptr [esi]
10001d82 8ad1                     mov dl, cl
10001d84 3bd0                     cmp edx, eax
10001d86 7211                     jb 0x10001d99
10001d88 80889951001004           or byte ptr [eax + 0x10005199], 4
10001d8f 40                       inc eax
10001d90 33c9                     xor ecx, ecx
10001d92 8a4e01                   mov cl, byte ptr [esi + 1]
10001d95 3bc8                     cmp ecx, eax
10001d97 73ef                     jae 0x10001d88
10001d99 83c602                   add esi, 2
10001d9c 803e00                   cmp byte ptr [esi], 0
10001d9f 75d4                     jne 0x10001d75
10001da1 b801000000               mov eax, 1
10001da6 80889951001008           or byte ptr [eax + 0x10005199], 8
10001dad 40                       inc eax
10001dae 3dff000000               cmp eax, 0xff
10001db3 72f1                     jb 0x10001da6
10001db5 55                       push ebp
10001db6 892d9c520010             mov dword ptr [0x1000529c], ebp
10001dbc e87f010000               call 0x10001f40
10001dc1 83c404                   add esp, 4
10001dc4 e9b9000000               jmp 0x10001e82
10001dc9 bf98510010               mov edi, 0x10005198
10001dce 33c0                     xor eax, eax
10001dd0 b940000000               mov ecx, 0x40
10001dd5 f3ab                     rep stosd dword ptr es:[edi], eax
10001dd7 aa                       stosb byte ptr es:[edi], al
10001dd8 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
10001ddc 8d1449                   lea edx, [ecx + ecx*2]
10001ddf 8d3c5500000000           lea edi, [edx*2]
10001de6 8d0c07                   lea ecx, [edi + eax]
10001de9 8d34cdd0520010           lea esi, [ecx*8 + 0x100052d0]
10001df0 803e00                   cmp byte ptr [esi], 0
10001df3 7431                     je 0x10001e26
10001df5 8a4e01                   mov cl, byte ptr [esi + 1]
10001df8 84c9                     test cl, cl
10001dfa 742a                     je 0x10001e26
10001dfc 33d2                     xor edx, edx
10001dfe 33db                     xor ebx, ebx
10001e00 8a16                     mov dl, byte ptr [esi]
10001e02 8ad9                     mov bl, cl
10001e04 3bda                     cmp ebx, edx
10001e06 7216                     jb 0x10001e1e
10001e08 8a88b8520010             mov cl, byte ptr [eax + 0x100052b8]
10001e0e 088a99510010             or byte ptr [edx + 0x10005199], cl
10001e14 42                       inc edx
10001e15 33db                     xor ebx, ebx
10001e17 8a5e01                   mov bl, byte ptr [esi + 1]
10001e1a 3bda                     cmp ebx, edx
10001e1c 73f0                     jae 0x10001e0e
10001e1e 83c602                   add esi, 2
10001e21 803e00                   cmp byte ptr [esi], 0
10001e24 75cf                     jne 0x10001df5
10001e26 40                       inc eax
10001e27 83f804                   cmp eax, 4
10001e2a 72ba                     jb 0x10001de6
10001e2c 55                       push ebp
10001e2d 892d9c520010             mov dword ptr [0x1000529c], ebp
10001e33 e808010000               call 0x10001f40
10001e38 83c404                   add esp, 4
10001e3b baa8520010               mov edx, 0x100052a8
10001e40 a3a0520010               mov dword ptr [0x100052a0], eax
10001e45 8b442410                 mov eax, dword ptr [esp + 0x10]
10001e49 c1e004                   shl eax, 4
10001e4c 8b9c40c8520010           mov ebx, dword ptr [eax + eax*2 + 0x100052c8]
10001e53 6a19                     push 0x19
10001e55 8d8c40c4520010           lea ecx, [eax + eax*2 + 0x100052c4]
10001e5c 8b01                     mov eax, dword ptr [ecx]
10001e5e 8b4908                   mov ecx, dword ptr [ecx + 8]
10001e61 8902                     mov dword ptr [edx], eax
10001e63 895a04                   mov dword ptr [edx + 4], ebx
10001e66 894a08                   mov dword ptr [edx + 8], ecx
10001e69 e862060000               call 0x100024d0
10001e6e 83c404                   add esp, 4
10001e71 33c0                     xor eax, eax
10001e73 5d                       pop ebp
10001e74 5f                       pop edi
10001e75 5e                       pop esi
10001e76 5b                       pop ebx
10001e77 83c418                   add esp, 0x18
10001e7a c3                       ret 
10001e7b 33c0                     xor eax, eax
10001e7d a39c520010               mov dword ptr [0x1000529c], eax
10001e82 b9a8520010               mov ecx, 0x100052a8
10001e87 6a19                     push 0x19
10001e89 a3a0520010               mov dword ptr [0x100052a0], eax
10001e8e 33c0                     xor eax, eax
10001e90 8901                     mov dword ptr [ecx], eax
10001e92 894104                   mov dword ptr [ecx + 4], eax
10001e95 894108                   mov dword ptr [ecx + 8], eax
10001e98 e833060000               call 0x100024d0
10001e9d 83c404                   add esp, 4
10001ea0 33c0                     xor eax, eax
10001ea2 5d                       pop ebp
10001ea3 5f                       pop edi
10001ea4 5e                       pop esi
10001ea5 5b                       pop ebx
10001ea6 83c418                   add esp, 0x18
10001ea9 c3                       ret 
10001eaa 833db452001000           cmp dword ptr [0x100052b4], 0
10001eb1 7419                     je 0x10001ecc
10001eb3 e8e8000000               call 0x10001fa0
10001eb8 6a19                     push 0x19
10001eba e811060000               call 0x100024d0
10001ebf 83c404                   add esp, 4
10001ec2 33c0                     xor eax, eax
10001ec4 5d                       pop ebp
10001ec5 5f                       pop edi
10001ec6 5e                       pop esi
10001ec7 5b                       pop ebx
10001ec8 83c418                   add esp, 0x18
10001ecb c3                       ret 
10001ecc 6a19                     push 0x19
10001ece e8fd050000               call 0x100024d0
10001ed3 83c404                   add esp, 4
10001ed6 b8ffffffff               mov eax, 0xffffffff
10001edb 5d                       pop ebp
10001edc 5f                       pop edi
10001edd 5e                       pop esi
10001ede 5b                       pop ebx
10001edf 83c418                   add esp, 0x18
10001ee2 c3                       ret 

; FUNCTION 10001ef0
10001ef0 c705b452001000000000     mov dword ptr [0x100052b4], 0
10001efa 8b442404                 mov eax, dword ptr [esp + 4]
10001efe 83f8fe                   cmp eax, -2
10001f01 7510                     jne 0x10001f13
10001f03 c705b452001001000000     mov dword ptr [0x100052b4], 1
10001f0d ff25a4810010             jmp dword ptr [0x100081a4]
10001f13 83f8fd                   cmp eax, -3
10001f16 7510                     jne 0x10001f28
10001f18 c705b452001001000000     mov dword ptr [0x100052b4], 1
10001f22 ff25a0810010             jmp dword ptr [0x100081a0]
10001f28 83f8fc                   cmp eax, -4
10001f2b 750f                     jne 0x10001f3c
10001f2d c705b452001001000000     mov dword ptr [0x100052b4], 1
10001f37 a1d05d0010               mov eax, dword ptr [0x10005dd0]
10001f3c c3                       ret 

; FUNCTION 10001fa0
10001fa0 57                       push edi
10001fa1 33c0                     xor eax, eax
10001fa3 bf98510010               mov edi, 0x10005198
10001fa8 b940000000               mov ecx, 0x40
10001fad f3ab                     rep stosd dword ptr es:[edi], eax
10001faf aa                       stosb byte ptr es:[edi], al
10001fb0 a3a8520010               mov dword ptr [0x100052a8], eax
10001fb5 b9a8520010               mov ecx, 0x100052a8
10001fba 5f                       pop edi
10001fbb a39c520010               mov dword ptr [0x1000529c], eax
10001fc0 a3a0520010               mov dword ptr [0x100052a0], eax
10001fc5 894104                   mov dword ptr [ecx + 4], eax
10001fc8 894108                   mov dword ptr [ecx + 8], eax
10001fcb c3                       ret 

; FUNCTION 10003be2
10003be2 ff2524810010             jmp dword ptr [0x10008124]

; FUNCTION 10003be8
10003be8 ff2528810010             jmp dword ptr [0x10008128]

; FUNCTION 10003bee
10003bee ff252c810010             jmp dword ptr [0x1000812c]

; FUNCTION 10003bf4
10003bf4 ff2530810010             jmp dword ptr [0x10008130]

; FUNCTION 10003bfa
10003bfa ff2534810010             jmp dword ptr [0x10008134]

; FUNCTION 10003c00
10003c00 ff2538810010             jmp dword ptr [0x10008138]

; FUNCTION 10003c06
10003c06 ff253c810010             jmp dword ptr [0x1000813c]
