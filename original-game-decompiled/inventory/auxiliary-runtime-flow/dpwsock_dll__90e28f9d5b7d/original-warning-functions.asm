; FUNCTION 10001c80
10001c80 81ec9c000000             sub esp, 0x9c
10001c86 53                       push ebx
10001c87 56                       push esi
10001c88 8b9c24a8000000           mov ebx, dword ptr [esp + 0xa8]
10001c8f 57                       push edi
10001c90 55                       push ebp
10001c91 83bb9871000000           cmp dword ptr [ebx + 0x7198], 0
10001c98 0f8488000000             je 0x10001d26
10001c9e 6a00                     push 0
10001ca0 8b2d18710010             mov ebp, dword ptr [0x10007118]
10001ca6 c7433000000000           mov dword ptr [ebx + 0x30], 0
10001cad 8b8398710000             mov eax, dword ptr [ebx + 0x7198]
10001cb3 50                       push eax
10001cb4 ffd5                     call ebp
10001cb6 8bcb                     mov ecx, ebx
10001cb8 e8f3f8ffff               call 0x100015b0
10001cbd 83bba871000000           cmp dword ptr [ebx + 0x71a8], 0
10001cc4 7411                     je 0x10001cd7
10001cc6 6a02                     push 2
10001cc8 8b83a8710000             mov eax, dword ptr [ebx + 0x71a8]
10001cce 50                       push eax
10001ccf e8bc390000               call 0x10005690
10001cd4 83c408                   add esp, 8
10001cd7 c783a8710000ffffffff     mov dword ptr [ebx + 0x71a8], 0xffffffff
10001ce1 8bcb                     mov ecx, ebx
10001ce3 e8d8f8ffff               call 0x100015c0
10001ce8 68a00f0000               push 0xfa0
10001ced 8b8398710000             mov eax, dword ptr [ebx + 0x7198]
10001cf3 50                       push eax
10001cf4 ff152c710010             call dword ptr [0x1000712c]
10001cfa 3d02010000               cmp eax, 0x102
10001cff 7511                     jne 0x10001d12
10001d01 6a00                     push 0
10001d03 8b8398710000             mov eax, dword ptr [ebx + 0x7198]
10001d09 50                       push eax
10001d0a 8b2d34710010             mov ebp, dword ptr [0x10007134]
10001d10 ffd5                     call ebp
10001d12 c783ac71000000000000     mov dword ptr [ebx + 0x71ac], 0
10001d1c c7839871000000000000     mov dword ptr [ebx + 0x7198], 0
10001d26 8bb424b4000000           mov esi, dword ptr [esp + 0xb4]
10001d2d 8b4620                   mov eax, dword ptr [esi + 0x20]
10001d30 a802                     test al, 2
10001d32 0f84e7000000             je 0x10001e1f
10001d38 33ed                     xor ebp, ebp
10001d3a 39ab84710000             cmp dword ptr [ebx + 0x7184], ebp
10001d40 0f85cf000000             jne 0x10001e15
10001d46 39abe0710000             cmp dword ptr [ebx + 0x71e0], ebp
10001d4c 0f85c3000000             jne 0x10001e15
10001d52 6800100000               push 0x1000
10001d57 8dbb44700000             lea edi, [ebx + 0x7044]
10001d5d 55                       push ebp
10001d5e ff1548710010             call dword ptr [0x10007148]
10001d64 b91f000000               mov ecx, 0x1f
10001d69 8983e0710000             mov dword ptr [ebx + 0x71e0], eax
10001d6f 89abe4710000             mov dword ptr [ebx + 0x71e4], ebp
10001d75 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
10001d77 8b4310                   mov eax, dword ptr [ebx + 0x10]
10001d7a 89ab60700000             mov dword ptr [ebx + 0x7060], ebp
10001d80 50                       push eax
10001d81 89ab98700000             mov dword ptr [ebx + 0x7098], ebp
10001d87 89abac700000             mov dword ptr [ebx + 0x70ac], ebp
10001d8d ff1528710010             call dword ptr [0x10007128]
10001d93 8d8388710000             lea eax, [ebx + 0x7188]
10001d99 8b3d30710010             mov edi, dword ptr [0x10007130]
10001d9f 50                       push eax
10001da0 55                       push ebp
10001da1 53                       push ebx
10001da2 6810160010               push 0x10001610
10001da7 55                       push ebp
10001da8 55                       push ebp
10001da9 ffd7                     call edi
10001dab 898384710000             mov dword ptr [ebx + 0x7184], eax
10001db1 3bc5                     cmp eax, ebp
10001db3 750a                     jne 0x10001dbf
10001db5 b805400080               mov eax, 0x80004005
10001dba e90c020000               jmp 0x10001fcb
10001dbf 8b7310                   mov esi, dword ptr [ebx + 0x10]
10001dc2 6aff                     push -1
10001dc4 56                       push esi
10001dc5 ff152c710010             call dword ptr [0x1000712c]
10001dcb 3d02010000               cmp eax, 0x102
10001dd0 750a                     jne 0x10001ddc
10001dd2 b805400080               mov eax, 0x80004005
10001dd7 e9ef010000               jmp 0x10001fcb
10001ddc 56                       push esi
10001ddd ff1528710010             call dword ptr [0x10007128]
10001de3 837b0801                 cmp dword ptr [ebx + 8], 1
10001de7 740a                     je 0x10001df3
10001de9 b805400080               mov eax, 0x80004005
10001dee e9d8010000               jmp 0x10001fcb
10001df3 8d8394710000             lea eax, [ebx + 0x7194]
10001df9 50                       push eax
10001dfa 6a00                     push 0
10001dfc 53                       push ebx
10001dfd 6860130010               push 0x10001360
10001e02 6a00                     push 0
10001e04 6a00                     push 0
10001e06 ffd7                     call edi
10001e08 898390710000             mov dword ptr [ebx + 0x7190], eax
10001e0e 33c0                     xor eax, eax
10001e10 e9b6010000               jmp 0x10001fcb
10001e15 b805400080               mov eax, 0x80004005
10001e1a e9ac010000               jmp 0x10001fcb
10001e1f a801                     test al, 1
10001e21 0f849f010000             je 0x10001fc6
10001e27 8b4614                   mov eax, dword ptr [esi + 0x14]
10001e2a 8bcb                     mov ecx, ebx
10001e2c 50                       push eax
10001e2d e82e2b0000               call 0x10004960
10001e32 85c0                     test eax, eax
10001e34 0f8485010000             je 0x10001fbf
10001e3a 837b0800                 cmp dword ptr [ebx + 8], 0
10001e3e 0f8574010000             jne 0x10001fb8
10001e44 6683bb8c71000000         cmp word ptr [ebx + 0x718c], 0
10001e4c 0f8466010000             je 0x10001fb8
10001e52 8b4310                   mov eax, dword ptr [ebx + 0x10]
10001e55 50                       push eax
10001e56 ff1528710010             call dword ptr [0x10007128]
10001e5c 8d8394710000             lea eax, [ebx + 0x7194]
10001e62 50                       push eax
10001e63 6a00                     push 0
10001e65 53                       push ebx
10001e66 6860130010               push 0x10001360
10001e6b 6a00                     push 0
10001e6d 6a00                     push 0
10001e6f ff1530710010             call dword ptr [0x10007130]
10001e75 6828230000               push 0x2328
10001e7a 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
10001e7d 51                       push ecx
10001e7e 898390710000             mov dword ptr [ebx + 0x7190], eax
10001e84 ff152c710010             call dword ptr [0x1000712c]
10001e8a 3d02010000               cmp eax, 0x102
10001e8f 750a                     jne 0x10001e9b
10001e91 b805400080               mov eax, 0x80004005
10001e96 e930010000               jmp 0x10001fcb
10001e9b c74424144b797261         mov dword ptr [esp + 0x14], 0x6172794b
10001ea3 c744241848616c6c         mov dword ptr [esp + 0x18], 0x6c6c6148
10001eab 8bcb                     mov ecx, ebx
10001ead e86ef2ffff               call 0x10001120
10001eb2 668944241c               mov word ptr [esp + 0x1c], ax
10001eb7 8d7c2424                 lea edi, [esp + 0x24]
10001ebb c744242000000000         mov dword ptr [esp + 0x20], 0
10001ec3 b91f000000               mov ecx, 0x1f
10001ec8 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
10001eca 668b838c710000           mov ax, word ptr [ebx + 0x718c]
10001ed1 8b8be8710000             mov ecx, dword ptr [ebx + 0x71e8]
10001ed7 66898424a4000000         mov word ptr [esp + 0xa4], ax
10001edf 8b5310                   mov edx, dword ptr [ebx + 0x10]
10001ee2 b801000000               mov eax, 1
10001ee7 52                       push edx
10001ee8 66898424aa000000         mov word ptr [esp + 0xaa], ax
10001ef0 898c24a4000000           mov dword ptr [esp + 0xa4], ecx
10001ef7 c744241496000000         mov dword ptr [esp + 0x14], 0x96
10001eff 66898424ac000000         mov word ptr [esp + 0xac], ax
10001f07 ff1528710010             call dword ptr [0x10007128]
10001f0d 8d4c2410                 lea ecx, [esp + 0x10]
10001f11 8d542414                 lea edx, [esp + 0x14]
10001f15 51                       push ecx
10001f16 8b83c8710000             mov eax, dword ptr [ebx + 0x71c8]
10001f1c 52                       push edx
10001f1d 8d8bb8710000             lea ecx, [ebx + 0x71b8]
10001f23 50                       push eax
10001f24 8b93a4710000             mov edx, dword ptr [ebx + 0x71a4]
10001f2a 51                       push ecx
10001f2b 52                       push edx
10001f2c e85f390000               call 0x10005890
10001f31 83c414                   add esp, 0x14
10001f34 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
10001f37 6828230000               push 0x2328
10001f3c 51                       push ecx
10001f3d ff152c710010             call dword ptr [0x1000712c]
10001f43 8bcb                     mov ecx, ebx
10001f45 e866f6ffff               call 0x100015b0
10001f4a 83bb2c71000000           cmp dword ptr [ebx + 0x712c], 0
10001f51 7451                     je 0x10001fa4
10001f53 8bb330710000             mov esi, dword ptr [ebx + 0x7130]
10001f59 85f6                     test esi, esi
10001f5b 741a                     je 0x10001f77
10001f5d 8bab2c710000             mov ebp, dword ptr [ebx + 0x712c]
10001f63 8b3df4700010             mov edi, dword ptr [0x100070f4]
10001f69 8b4500                   mov eax, dword ptr [ebp]
10001f6c 83c504                   add ebp, 4
10001f6f 50                       push eax
10001f70 ffd7                     call edi
10001f72 4e                       dec esi
10001f73 75f4                     jne 0x10001f69
10001f75 eb06                     jmp 0x10001f7d
10001f77 8b3df4700010             mov edi, dword ptr [0x100070f4]
10001f7d 8b832c710000             mov eax, dword ptr [ebx + 0x712c]
10001f83 50                       push eax
10001f84 ffd7                     call edi
10001f86 c7832c71000000000000     mov dword ptr [ebx + 0x712c], 0
10001f90 c7833071000000000000     mov dword ptr [ebx + 0x7130], 0
10001f9a c7833471000000000000     mov dword ptr [ebx + 0x7134], 0
10001fa4 8bcb                     mov ecx, ebx
10001fa6 e815f6ffff               call 0x100015c0
10001fab 837b0401                 cmp dword ptr [ebx + 4], 1
10001faf 1bc0                     sbb eax, eax
10001fb1 2505400080               and eax, 0x80004005
10001fb6 eb13                     jmp 0x10001fcb
10001fb8 b805400080               mov eax, 0x80004005
10001fbd eb0c                     jmp 0x10001fcb
10001fbf b8fa007788               mov eax, 0x887700fa
10001fc4 eb05                     jmp 0x10001fcb
10001fc6 b801400080               mov eax, 0x80004001
10001fcb 5d                       pop ebp
10001fcc 5f                       pop edi
10001fcd 5e                       pop esi
10001fce 5b                       pop ebx
10001fcf 81c49c000000             add esp, 0x9c
10001fd5 c20c00                   ret 0xc

; FUNCTION 10002150
10002150 81ecd8000000             sub esp, 0xd8
10002156 53                       push ebx
10002157 56                       push esi
10002158 8b9c24e4000000           mov ebx, dword ptr [esp + 0xe4]
1000215f 57                       push edi
10002160 55                       push ebp
10002161 837b0400                 cmp dword ptr [ebx + 4], 0
10002165 7510                     jne 0x10002177
10002167 837b0801                 cmp dword ptr [ebx + 8], 1
1000216b 740a                     je 0x10002177
1000216d b8aa007788               mov eax, 0x887700aa
10002172 e935030000               jmp 0x100024ac
10002177 837b2800                 cmp dword ptr [ebx + 0x28], 0
1000217b 7514                     jne 0x10002191
1000217d 83bc240001000001         cmp dword ptr [esp + 0x100], 1
10002185 750a                     jne 0x10002191
10002187 b83c007788               mov eax, 0x8877003c
1000218c e91b030000               jmp 0x100024ac
10002191 8b8360700000             mov eax, dword ptr [ebx + 0x7060]
10002197 39835c700000             cmp dword ptr [ebx + 0x705c], eax
1000219d 0f8604030000             jbe 0x100024a7
100021a3 83bb40700000ff           cmp dword ptr [ebx + 0x7040], -1
100021aa 740a                     je 0x100021b6
100021ac b805400080               mov eax, 0x80004005
100021b1 e9f6020000               jmp 0x100024ac
100021b6 83bb2871000000           cmp dword ptr [ebx + 0x7128], 0
100021bd 740a                     je 0x100021c9
100021bf b805400080               mov eax, 0x80004005
100021c4 e9e3020000               jmp 0x100024ac
100021c9 6a00                     push 0
100021cb 6a00                     push 0
100021cd 6a01                     push 1
100021cf 6a00                     push 0
100021d1 ff15fc700010             call dword ptr [0x100070fc]
100021d7 89442410                 mov dword ptr [esp + 0x10], eax
100021db 85c0                     test eax, eax
100021dd 750a                     jne 0x100021e9
100021df b805400080               mov eax, 0x80004005
100021e4 e9c3020000               jmp 0x100024ac
100021e9 8bcb                     mov ecx, ebx
100021eb e800f4ffff               call 0x100015f0
100021f0 8bcb                     mov ecx, ebx
100021f2 e8e9fdffff               call 0x10001fe0
100021f7 83f8ff                   cmp eax, -1
100021fa 8bf0                     mov esi, eax
100021fc 7511                     jne 0x1000220f
100021fe 8bcb                     mov ecx, ebx
10002200 e8fbf3ffff               call 0x10001600
10002205 b805400080               mov eax, 0x80004005
1000220a e99d020000               jmp 0x100024ac
1000220f 8b8c2400010000           mov ecx, dword ptr [esp + 0x100]
10002216 8b8360700000             mov eax, dword ptr [ebx + 0x7060]
1000221c 8b9424f4000000           mov edx, dword ptr [esp + 0xf4]
10002223 894c241c                 mov dword ptr [esp + 0x1c], ecx
10002227 8d4c2458                 lea ecx, [esp + 0x58]
1000222b 52                       push edx
1000222c 89442470                 mov dword ptr [esp + 0x70], eax
10002230 51                       push ecx
10002231 c744242003000000         mov dword ptr [esp + 0x20], 3
10002239 c744242800000000         mov dword ptr [esp + 0x28], 0
10002241 ff1538710010             call dword ptr [0x10007138]
10002247 8b8c24f8000000           mov ecx, dword ptr [esp + 0xf8]
1000224e 8d542424                 lea edx, [esp + 0x24]
10002252 51                       push ecx
10002253 52                       push edx
10002254 ff1538710010             call dword ptr [0x10007138]
1000225a 8d6c2470                 lea ebp, [esp + 0x70]
1000225e 8bcb                     mov ecx, ebx
10002260 e8bbeeffff               call 0x10001120
10002265 66c74424704b48           mov word ptr [esp + 0x70], 0x484b
1000226c 66c74424740000           mov word ptr [esp + 0x74], 0
10002273 66c74424760000           mov word ptr [esp + 0x76], 0
1000227a 66c744247a6c00           mov word ptr [esp + 0x7a], 0x6c
10002281 668b8b8e710000           mov cx, word ptr [ebx + 0x718e]
10002288 66894c2472               mov word ptr [esp + 0x72], cx
1000228d 6689442478               mov word ptr [esp + 0x78], ax
10002292 8b83e8710000             mov eax, dword ptr [ebx + 0x71e8]
10002298 898424e4000000           mov dword ptr [esp + 0xe4], eax
1000229f 8d8424d4000000           lea eax, [esp + 0xd4]
100022a6 837b0800                 cmp dword ptr [ebx + 8], 0
100022aa c70000000000             mov dword ptr [eax], 0
100022b0 c7400400000000           mov dword ptr [eax + 4], 0
100022b7 c7400800000000           mov dword ptr [eax + 8], 0
100022be c7400c00000000           mov dword ptr [eax + 0xc], 0
100022c5 0f8455010000             je 0x10002420
100022cb 83bc240001000000         cmp dword ptr [esp + 0x100], 0
100022d3 7544                     jne 0x10002319
100022d5 8d04f500000000           lea eax, [esi*8]
100022dc 6800040000               push 0x400
100022e1 2bc6                     sub eax, esi
100022e3 6a00                     push 0
100022e5 c1e004                   shl eax, 4
100022e8 8b2d48710010             mov ebp, dword ptr [0x10007148]
100022ee 8d3c18                   lea edi, [eax + ebx]
100022f1 ffd5                     call ebp
100022f3 89879c000000             mov dword ptr [edi + 0x9c], eax
100022f9 8bf8                     mov edi, eax
100022fb 85ff                     test edi, edi
100022fd 7511                     jne 0x10002310
100022ff 8bcb                     mov ecx, ebx
10002301 e8faf2ffff               call 0x10001600
10002306 b80e000780               mov eax, 0x8007000e
1000230b e99c010000               jmp 0x100024ac
10002310 33c0                     xor eax, eax
10002312 b900010000               mov ecx, 0x100
10002317 f3ab                     rep stosd dword ptr es:[edi], eax
10002319 8d04f500000000           lea eax, [esi*8]
10002320 8b4b24                   mov ecx, dword ptr [ebx + 0x24]
10002323 2bc6                     sub eax, esi
10002325 ff8360700000             inc dword ptr [ebx + 0x7060]
1000232b c1e004                   shl eax, 4
1000232e 8d541844                 lea edx, [eax + ebx + 0x44]
10002332 894c1840                 mov dword ptr [eax + ebx + 0x40], ecx
10002336 8d2c18                   lea ebp, [eax + ebx]
10002339 8b8424f4000000           mov eax, dword ptr [esp + 0xf4]
10002340 ff4324                   inc dword ptr [ebx + 0x24]
10002343 50                       push eax
10002344 52                       push edx
10002345 ff1538710010             call dword ptr [0x10007138]
1000234b 8b8c24f8000000           mov ecx, dword ptr [esp + 0xf8]
10002352 8d5558                   lea edx, [ebp + 0x58]
10002355 51                       push ecx
10002356 52                       push edx
10002357 ff1538710010             call dword ptr [0x10007138]
1000235d b801000000               mov eax, 1
10002362 8b8c2400010000           mov ecx, dword ptr [esp + 0x100]
10002369 8b542410                 mov edx, dword ptr [esp + 0x10]
1000236d 898594000000             mov dword ptr [ebp + 0x94], eax
10002373 898d90000000             mov dword ptr [ebp + 0x90], ecx
10002379 89958c000000             mov dword ptr [ebp + 0x8c], edx
1000237f 898598000000             mov dword ptr [ebp + 0x98], eax
10002385 8d85a0000000             lea eax, [ebp + 0xa0]
1000238b c70000000000             mov dword ptr [eax], 0
10002391 c7400400000000           mov dword ptr [eax + 4], 0
10002398 c7400800000000           mov dword ptr [eax + 8], 0
1000239f c7400c00000000           mov dword ptr [eax + 0xc], 0
100023a6 8b4d40                   mov ecx, dword ptr [ebp + 0x40]
100023a9 8b9360700000             mov edx, dword ptr [ebx + 0x7060]
100023af 8d442418                 lea eax, [esp + 0x18]
100023b3 6a58                     push 0x58
100023b5 894c2424                 mov dword ptr [esp + 0x24], ecx
100023b9 50                       push eax
100023ba 56                       push esi
100023bb 8bcb                     mov ecx, ebx
100023bd 89542478                 mov dword ptr [esp + 0x78], edx
100023c1 e85afcffff               call 0x10002020
100023c6 8d742418                 lea esi, [esp + 0x18]
100023ca 8d7c247c                 lea edi, [esp + 0x7c]
100023ce b916000000               mov ecx, 0x16
100023d3 6a78                     push 0x78
100023d5 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
100023d7 8d4c2474                 lea ecx, [esp + 0x74]
100023db 51                       push ecx
100023dc 8bcb                     mov ecx, ebx
100023de e8adfcffff               call 0x10002090
100023e3 8b7540                   mov esi, dword ptr [ebp + 0x40]
100023e6 8b8c24f0000000           mov ecx, dword ptr [esp + 0xf0]
100023ed 8b9424fc000000           mov edx, dword ptr [esp + 0xfc]
100023f4 8931                     mov dword ptr [ecx], esi
100023f6 85d2                     test edx, edx
100023f8 7408                     je 0x10002402
100023fa 8b858c000000             mov eax, dword ptr [ebp + 0x8c]
10002400 8902                     mov dword ptr [edx], eax
10002402 8b858c000000             mov eax, dword ptr [ebp + 0x8c]
10002408 50                       push eax
10002409 56                       push esi
1000240a e821300000               call 0x10005430
1000240f 83c408                   add esp, 8
10002412 8bcb                     mov ecx, ebx
10002414 e8e7f1ffff               call 0x10001600
10002419 33c0                     xor eax, eax
1000241b e98c000000               jmp 0x100024ac
10002420 8bcb                     mov ecx, ebx
10002422 e8d9f1ffff               call 0x10001600
10002427 c744241400000000         mov dword ptr [esp + 0x14], 0
1000242f 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
10002433 898b28710000             mov dword ptr [ebx + 0x7128], ecx
10002439 8d742418                 lea esi, [esp + 0x18]
1000243d 8d7d0c                   lea edi, [ebp + 0xc]
10002440 b916000000               mov ecx, 0x16
10002445 6a78                     push 0x78
10002447 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
10002449 55                       push ebp
1000244a 8bcb                     mov ecx, ebx
1000244c 33ed                     xor ebp, ebp
1000244e e8cdfcffff               call 0x10002120
10002453 8bb328710000             mov esi, dword ptr [ebx + 0x7128]
10002459 68dc050000               push 0x5dc
1000245e 56                       push esi
1000245f ff152c710010             call dword ptr [0x1000712c]
10002465 83bb40700000ff           cmp dword ptr [ebx + 0x7040], -1
1000246c 754b                     jne 0x100024b9
1000246e 56                       push esi
1000246f ff1528710010             call dword ptr [0x10007128]
10002475 ff442414                 inc dword ptr [esp + 0x14]
10002479 837c241401               cmp dword ptr [esp + 0x14], 1
1000247e 72b9                     jb 0x10002439
10002480 c7832871000000000000     mov dword ptr [ebx + 0x7128], 0
1000248a 85ed                     test ebp, ebp
1000248c 7407                     je 0x10002495
1000248e 55                       push ebp
1000248f ff15f4700010             call dword ptr [0x100070f4]
10002495 837c241000               cmp dword ptr [esp + 0x10], 0
1000249a 740b                     je 0x100024a7
1000249c 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
100024a0 51                       push ecx
100024a1 ff1504710010             call dword ptr [0x10007104]
100024a7 b828007788               mov eax, 0x88770028
100024ac 5d                       pop ebp
100024ad 5f                       pop edi
100024ae 5e                       pop esi
100024af 5b                       pop ebx
100024b0 81c4d8000000             add esp, 0xd8
100024b6 c21800                   ret 0x18
100024b9 8bb328710000             mov esi, dword ptr [ebx + 0x7128]
100024bf 8b8b40700000             mov ecx, dword ptr [ebx + 0x7040]
100024c5 8bc1                     mov eax, ecx
100024c7 56                       push esi
100024c8 c1e103                   shl ecx, 3
100024cb 2bc8                     sub ecx, eax
100024cd c1e104                   shl ecx, 4
100024d0 8b441940                 mov eax, dword ptr [ecx + ebx + 0x40]
100024d4 50                       push eax
100024d5 8d3c19                   lea edi, [ecx + ebx]
100024d8 e8532f0000               call 0x10005430
100024dd 8b942404010000           mov edx, dword ptr [esp + 0x104]
100024e4 83c408                   add esp, 8
100024e7 89b78c000000             mov dword ptr [edi + 0x8c], esi
100024ed 85d2                     test edx, edx
100024ef 7419                     je 0x1000250a
100024f1 8b8340700000             mov eax, dword ptr [ebx + 0x7040]
100024f7 8bc8                     mov ecx, eax
100024f9 c1e003                   shl eax, 3
100024fc 2bc1                     sub eax, ecx
100024fe c1e004                   shl eax, 4
10002501 8b8c188c000000           mov ecx, dword ptr [eax + ebx + 0x8c]
10002508 890a                     mov dword ptr [edx], ecx
1000250a 8b8340700000             mov eax, dword ptr [ebx + 0x7040]
10002510 8bc8                     mov ecx, eax
10002512 c1e003                   shl eax, 3
10002515 2bc1                     sub eax, ecx
10002517 8b8c24f0000000           mov ecx, dword ptr [esp + 0xf0]
1000251e c1e004                   shl eax, 4
10002521 c7832871000000000000     mov dword ptr [ebx + 0x7128], 0
1000252b 8b541840                 mov edx, dword ptr [eax + ebx + 0x40]
1000252f 33c0                     xor eax, eax
10002531 c78340700000ffffffff     mov dword ptr [ebx + 0x7040], 0xffffffff
1000253b 8911                     mov dword ptr [ecx], edx
1000253d e96affffff               jmp 0x100024ac

; FUNCTION 10002c90
10002c90 8b65e8                   mov esp, dword ptr [ebp - 0x18]
10002c93 8b45e0                   mov eax, dword ptr [ebp - 0x20]
10002c96 c70000000000             mov dword ptr [eax], 0
10002c9c c745e401000000           mov dword ptr [ebp - 0x1c], 1
10002ca3 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
10002caa eb07                     jmp 0x10002cb3

; FUNCTION 1000306d
1000306d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
10003070 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
10003073 c70000000000             mov dword ptr [eax], 0
10003079 c745e001000000           mov dword ptr [ebp - 0x20], 1
10003080 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
10003087 e996000000               jmp 0x10003122
1000308c be01000000               mov esi, 1
10003091 8975cc                   mov dword ptr [ebp - 0x34], esi
10003094 8975fc                   mov dword ptr [ebp - 4], esi
10003097 6a00                     push 0
10003099 6a00                     push 0
1000309b 8b45dc                   mov eax, dword ptr [ebp - 0x24]
1000309e 8b00                     mov eax, dword ptr [eax]
100030a0 50                       push eax
100030a1 8b4508                   mov eax, dword ptr [ebp + 8]
100030a4 05fc710000               add eax, 0x71fc
100030a9 50                       push eax
100030aa 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
100030ad ff10                     call dword ptr [eax]
100030af 85c0                     test eax, eax
100030b1 750e                     jne 0x100030c1
100030b3 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
100030b6 c70000000000             mov dword ptr [eax], 0
100030bc 8975e0                   mov dword ptr [ebp - 0x20], esi
100030bf eb2f                     jmp 0x100030f0
100030c1 837d10ff                 cmp dword ptr [ebp + 0x10], -1
100030c5 7429                     je 0x100030f0
100030c7 ff1520710010             call dword ptr [0x10007120]
100030cd 8945d4                   mov dword ptr [ebp - 0x2c], eax
100030d0 2b45d8                   sub eax, dword ptr [ebp - 0x28]
100030d3 3b4510                   cmp eax, dword ptr [ebp + 0x10]
100030d6 7609                     jbe 0x100030e1
100030d8 c7451000000000           mov dword ptr [ebp + 0x10], 0
100030df eb0f                     jmp 0x100030f0
100030e1 8b45d8                   mov eax, dword ptr [ebp - 0x28]
100030e4 2b45d4                   sub eax, dword ptr [ebp - 0x2c]
100030e7 014510                   add dword ptr [ebp + 0x10], eax
100030ea 8b45d4                   mov eax, dword ptr [ebp - 0x2c]
100030ed 8945d8                   mov dword ptr [ebp - 0x28], eax
100030f0 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
100030f7 eb29                     jmp 0x10003122

; FUNCTION 100030ff
100030ff 8b65e8                   mov esp, dword ptr [ebp - 0x18]
10003102 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
10003105 c70000000000             mov dword ptr [eax], 0
1000310b c745e001000000           mov dword ptr [ebp - 0x20], 1
10003112 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
10003119 eb07                     jmp 0x10003122
1000311b c745e001000000           mov dword ptr [ebp - 0x20], 1
10003122 8b4d08                   mov ecx, dword ptr [ebp + 8]
10003125 e896e4ffff               call 0x100015c0
1000312a 837de000                 cmp dword ptr [ebp - 0x20], 0
1000312e 0f849efeffff             je 0x10002fd2
10003134 837dcc01                 cmp dword ptr [ebp - 0x34], 1
10003138 1bc0                     sbb eax, eax
1000313a 25dc007788               and eax, 0x887700dc
1000313f eb0c                     jmp 0x1000314d

; FUNCTION 100058d0
100058d0 833d1c60001000           cmp dword ptr [0x1000601c], 0
100058d7 750e                     jne 0x100058e7
100058d9 686d270000               push 0x276d
100058de ff1554710010             call dword ptr [0x10007154]
100058e4 33c0                     xor eax, eax
100058e6 c3                       ret 
100058e7 e81e020000               call 0x10005b0a
100058ec 83f8ff                   cmp eax, -1
100058ef 7506                     jne 0x100058f7
100058f1 ff2550710010             jmp dword ptr [0x10007150]
100058f7 c7051c60001000000000     mov dword ptr [0x1000601c], 0
10005901 33c0                     xor eax, eax
10005903 c3                       ret 

; FUNCTION 10005ad4
10005ad4 ff2568710010             jmp dword ptr [0x10007168]

; FUNCTION 10005ada
10005ada ff256c710010             jmp dword ptr [0x1000716c]

; FUNCTION 10005ae0
10005ae0 ff2564710010             jmp dword ptr [0x10007164]

; FUNCTION 10005ae6
10005ae6 ff2570710010             jmp dword ptr [0x10007170]

; FUNCTION 10005aec
10005aec ff2588710010             jmp dword ptr [0x10007188]

; FUNCTION 10005af2
10005af2 ff2574710010             jmp dword ptr [0x10007174]

; FUNCTION 10005af8
10005af8 ff2578710010             jmp dword ptr [0x10007178]

; FUNCTION 10005afe
10005afe ff257c710010             jmp dword ptr [0x1000717c]

; FUNCTION 10005b04
10005b04 ff2580710010             jmp dword ptr [0x10007180]

; FUNCTION 10005b0a
10005b0a ff2584710010             jmp dword ptr [0x10007184]

; FUNCTION 10005b10
10005b10 ff2558710010             jmp dword ptr [0x10007158]
