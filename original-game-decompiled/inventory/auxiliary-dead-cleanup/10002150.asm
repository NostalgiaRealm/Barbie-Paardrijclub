10002150 81ecd8000000       sub esp, 0xd8
10002156 53                 push ebx
10002157 56                 push esi
10002158 8b9c24e4000000     mov ebx, dword ptr [esp + 0xe4]
1000215f 57                 push edi
10002160 55                 push ebp
10002161 837b0400           cmp dword ptr [ebx + 4], 0
10002165 7510               jne 0x10002177
10002167 837b0801           cmp dword ptr [ebx + 8], 1
1000216b 740a               je 0x10002177
1000216d b8aa007788         mov eax, 0x887700aa
10002172 e935030000         jmp 0x100024ac
10002177 837b2800           cmp dword ptr [ebx + 0x28], 0
1000217b 7514               jne 0x10002191
1000217d 83bc240001000001   cmp dword ptr [esp + 0x100], 1
10002185 750a               jne 0x10002191
10002187 b83c007788         mov eax, 0x8877003c
1000218c e91b030000         jmp 0x100024ac
10002191 8b8360700000       mov eax, dword ptr [ebx + 0x7060]
10002197 39835c700000       cmp dword ptr [ebx + 0x705c], eax
1000219d 0f8604030000       jbe 0x100024a7
100021a3 83bb40700000ff     cmp dword ptr [ebx + 0x7040], -1
100021aa 740a               je 0x100021b6
100021ac b805400080         mov eax, 0x80004005
100021b1 e9f6020000         jmp 0x100024ac
100021b6 83bb2871000000     cmp dword ptr [ebx + 0x7128], 0
100021bd 740a               je 0x100021c9
100021bf b805400080         mov eax, 0x80004005
100021c4 e9e3020000         jmp 0x100024ac
100021c9 6a00               push 0
100021cb 6a00               push 0
100021cd 6a01               push 1
100021cf 6a00               push 0
100021d1 ff15fc700010       call dword ptr [0x100070fc]
100021d7 89442410           mov dword ptr [esp + 0x10], eax
100021db 85c0               test eax, eax
100021dd 750a               jne 0x100021e9
100021df b805400080         mov eax, 0x80004005
100021e4 e9c3020000         jmp 0x100024ac
100021e9 8bcb               mov ecx, ebx
100021eb e800f4ffff         call 0x100015f0
100021f0 8bcb               mov ecx, ebx
100021f2 e8e9fdffff         call 0x10001fe0
100021f7 83f8ff             cmp eax, -1
100021fa 8bf0               mov esi, eax
100021fc 7511               jne 0x1000220f
100021fe 8bcb               mov ecx, ebx
10002200 e8fbf3ffff         call 0x10001600
10002205 b805400080         mov eax, 0x80004005
1000220a e99d020000         jmp 0x100024ac
1000220f 8b8c2400010000     mov ecx, dword ptr [esp + 0x100]
10002216 8b8360700000       mov eax, dword ptr [ebx + 0x7060]
1000221c 8b9424f4000000     mov edx, dword ptr [esp + 0xf4]
10002223 894c241c           mov dword ptr [esp + 0x1c], ecx
10002227 8d4c2458           lea ecx, [esp + 0x58]
1000222b 52                 push edx
1000222c 89442470           mov dword ptr [esp + 0x70], eax
10002230 51                 push ecx
10002231 c744242003000000   mov dword ptr [esp + 0x20], 3
10002239 c744242800000000   mov dword ptr [esp + 0x28], 0
10002241 ff1538710010       call dword ptr [0x10007138]
10002247 8b8c24f8000000     mov ecx, dword ptr [esp + 0xf8]
1000224e 8d542424           lea edx, [esp + 0x24]
10002252 51                 push ecx
10002253 52                 push edx
10002254 ff1538710010       call dword ptr [0x10007138]
1000225a 8d6c2470           lea ebp, [esp + 0x70]
1000225e 8bcb               mov ecx, ebx
10002260 e8bbeeffff         call 0x10001120
10002265 66c74424704b48     mov word ptr [esp + 0x70], 0x484b
1000226c 66c74424740000     mov word ptr [esp + 0x74], 0
10002273 66c74424760000     mov word ptr [esp + 0x76], 0
1000227a 66c744247a6c00     mov word ptr [esp + 0x7a], 0x6c
10002281 668b8b8e710000     mov cx, word ptr [ebx + 0x718e]
10002288 66894c2472         mov word ptr [esp + 0x72], cx
1000228d 6689442478         mov word ptr [esp + 0x78], ax
10002292 8b83e8710000       mov eax, dword ptr [ebx + 0x71e8]
10002298 898424e4000000     mov dword ptr [esp + 0xe4], eax
1000229f 8d8424d4000000     lea eax, [esp + 0xd4]
100022a6 837b0800           cmp dword ptr [ebx + 8], 0
100022aa c70000000000       mov dword ptr [eax], 0
100022b0 c7400400000000     mov dword ptr [eax + 4], 0
100022b7 c7400800000000     mov dword ptr [eax + 8], 0
100022be c7400c00000000     mov dword ptr [eax + 0xc], 0
100022c5 0f8455010000       je 0x10002420
100022cb 83bc240001000000   cmp dword ptr [esp + 0x100], 0
100022d3 7544               jne 0x10002319
100022d5 8d04f500000000     lea eax, [esi*8]
100022dc 6800040000         push 0x400
100022e1 2bc6               sub eax, esi
100022e3 6a00               push 0
100022e5 c1e004             shl eax, 4
100022e8 8b2d48710010       mov ebp, dword ptr [0x10007148]
100022ee 8d3c18             lea edi, [eax + ebx]
100022f1 ffd5               call ebp
100022f3 89879c000000       mov dword ptr [edi + 0x9c], eax
100022f9 8bf8               mov edi, eax
100022fb 85ff               test edi, edi
100022fd 7511               jne 0x10002310
100022ff 8bcb               mov ecx, ebx
10002301 e8faf2ffff         call 0x10001600
10002306 b80e000780         mov eax, 0x8007000e
1000230b e99c010000         jmp 0x100024ac
10002310 33c0               xor eax, eax
10002312 b900010000         mov ecx, 0x100
10002317 f3ab               rep stosd dword ptr es:[edi], eax
10002319 8d04f500000000     lea eax, [esi*8]
10002320 8b4b24             mov ecx, dword ptr [ebx + 0x24]
10002323 2bc6               sub eax, esi
10002325 ff8360700000       inc dword ptr [ebx + 0x7060]
1000232b c1e004             shl eax, 4
1000232e 8d541844           lea edx, [eax + ebx + 0x44]
10002332 894c1840           mov dword ptr [eax + ebx + 0x40], ecx
10002336 8d2c18             lea ebp, [eax + ebx]
10002339 8b8424f4000000     mov eax, dword ptr [esp + 0xf4]
10002340 ff4324             inc dword ptr [ebx + 0x24]
10002343 50                 push eax
10002344 52                 push edx
10002345 ff1538710010       call dword ptr [0x10007138]
1000234b 8b8c24f8000000     mov ecx, dword ptr [esp + 0xf8]
10002352 8d5558             lea edx, [ebp + 0x58]
10002355 51                 push ecx
10002356 52                 push edx
10002357 ff1538710010       call dword ptr [0x10007138]
1000235d b801000000         mov eax, 1
10002362 8b8c2400010000     mov ecx, dword ptr [esp + 0x100]
10002369 8b542410           mov edx, dword ptr [esp + 0x10]
1000236d 898594000000       mov dword ptr [ebp + 0x94], eax
10002373 898d90000000       mov dword ptr [ebp + 0x90], ecx
10002379 89958c000000       mov dword ptr [ebp + 0x8c], edx
1000237f 898598000000       mov dword ptr [ebp + 0x98], eax
10002385 8d85a0000000       lea eax, [ebp + 0xa0]
1000238b c70000000000       mov dword ptr [eax], 0
10002391 c7400400000000     mov dword ptr [eax + 4], 0
10002398 c7400800000000     mov dword ptr [eax + 8], 0
1000239f c7400c00000000     mov dword ptr [eax + 0xc], 0
100023a6 8b4d40             mov ecx, dword ptr [ebp + 0x40]
100023a9 8b9360700000       mov edx, dword ptr [ebx + 0x7060]
100023af 8d442418           lea eax, [esp + 0x18]
100023b3 6a58               push 0x58
100023b5 894c2424           mov dword ptr [esp + 0x24], ecx
100023b9 50                 push eax
100023ba 56                 push esi
100023bb 8bcb               mov ecx, ebx
100023bd 89542478           mov dword ptr [esp + 0x78], edx
100023c1 e85afcffff         call 0x10002020
100023c6 8d742418           lea esi, [esp + 0x18]
100023ca 8d7c247c           lea edi, [esp + 0x7c]
100023ce b916000000         mov ecx, 0x16
100023d3 6a78               push 0x78
100023d5 f3a5               rep movsd dword ptr es:[edi], dword ptr [esi]
100023d7 8d4c2474           lea ecx, [esp + 0x74]
100023db 51                 push ecx
100023dc 8bcb               mov ecx, ebx
100023de e8adfcffff         call 0x10002090
100023e3 8b7540             mov esi, dword ptr [ebp + 0x40]
100023e6 8b8c24f0000000     mov ecx, dword ptr [esp + 0xf0]
100023ed 8b9424fc000000     mov edx, dword ptr [esp + 0xfc]
100023f4 8931               mov dword ptr [ecx], esi
100023f6 85d2               test edx, edx
100023f8 7408               je 0x10002402
100023fa 8b858c000000       mov eax, dword ptr [ebp + 0x8c]
10002400 8902               mov dword ptr [edx], eax
10002402 8b858c000000       mov eax, dword ptr [ebp + 0x8c]
10002408 50                 push eax
10002409 56                 push esi
1000240a e821300000         call 0x10005430
1000240f 83c408             add esp, 8
10002412 8bcb               mov ecx, ebx
10002414 e8e7f1ffff         call 0x10001600
10002419 33c0               xor eax, eax
1000241b e98c000000         jmp 0x100024ac
10002420 8bcb               mov ecx, ebx
10002422 e8d9f1ffff         call 0x10001600
10002427 c744241400000000   mov dword ptr [esp + 0x14], 0
1000242f 8b4c2410           mov ecx, dword ptr [esp + 0x10]
10002433 898b28710000       mov dword ptr [ebx + 0x7128], ecx
10002439 8d742418           lea esi, [esp + 0x18]
1000243d 8d7d0c             lea edi, [ebp + 0xc]
10002440 b916000000         mov ecx, 0x16
10002445 6a78               push 0x78
10002447 f3a5               rep movsd dword ptr es:[edi], dword ptr [esi]
10002449 55                 push ebp
1000244a 8bcb               mov ecx, ebx
1000244c 33ed               xor ebp, ebp
1000244e e8cdfcffff         call 0x10002120
10002453 8bb328710000       mov esi, dword ptr [ebx + 0x7128]
10002459 68dc050000         push 0x5dc
1000245e 56                 push esi
1000245f ff152c710010       call dword ptr [0x1000712c]
10002465 83bb40700000ff     cmp dword ptr [ebx + 0x7040], -1
1000246c 754b               jne 0x100024b9
1000246e 56                 push esi
1000246f ff1528710010       call dword ptr [0x10007128]
10002475 ff442414           inc dword ptr [esp + 0x14]
10002479 837c241401         cmp dword ptr [esp + 0x14], 1
1000247e 72b9               jb 0x10002439
10002480 c7832871000000000000 mov dword ptr [ebx + 0x7128], 0
1000248a 85ed               test ebp, ebp
1000248c 7407               je 0x10002495
1000248e 55                 push ebp
1000248f ff15f4700010       call dword ptr [0x100070f4]
10002495 837c241000         cmp dword ptr [esp + 0x10], 0
1000249a 740b               je 0x100024a7
1000249c 8b4c2410           mov ecx, dword ptr [esp + 0x10]
100024a0 51                 push ecx
100024a1 ff1504710010       call dword ptr [0x10007104]
100024a7 b828007788         mov eax, 0x88770028
100024ac 5d                 pop ebp
100024ad 5f                 pop edi
100024ae 5e                 pop esi
100024af 5b                 pop ebx
100024b0 81c4d8000000       add esp, 0xd8
100024b6 c21800             ret 0x18
100024b9 8bb328710000       mov esi, dword ptr [ebx + 0x7128]
100024bf 8b8b40700000       mov ecx, dword ptr [ebx + 0x7040]
100024c5 8bc1               mov eax, ecx
100024c7 56                 push esi
100024c8 c1e103             shl ecx, 3
100024cb 2bc8               sub ecx, eax
100024cd c1e104             shl ecx, 4
100024d0 8b441940           mov eax, dword ptr [ecx + ebx + 0x40]
100024d4 50                 push eax
100024d5 8d3c19             lea edi, [ecx + ebx]
100024d8 e8532f0000         call 0x10005430
100024dd 8b942404010000     mov edx, dword ptr [esp + 0x104]
100024e4 83c408             add esp, 8
100024e7 89b78c000000       mov dword ptr [edi + 0x8c], esi
100024ed 85d2               test edx, edx
100024ef 7419               je 0x1000250a
100024f1 8b8340700000       mov eax, dword ptr [ebx + 0x7040]
100024f7 8bc8               mov ecx, eax
100024f9 c1e003             shl eax, 3
100024fc 2bc1               sub eax, ecx
100024fe c1e004             shl eax, 4
10002501 8b8c188c000000     mov ecx, dword ptr [eax + ebx + 0x8c]
10002508 890a               mov dword ptr [edx], ecx
1000250a 8b8340700000       mov eax, dword ptr [ebx + 0x7040]
10002510 8bc8               mov ecx, eax
10002512 c1e003             shl eax, 3
10002515 2bc1               sub eax, ecx
10002517 8b8c24f0000000     mov ecx, dword ptr [esp + 0xf0]
1000251e c1e004             shl eax, 4
10002521 c7832871000000000000 mov dword ptr [ebx + 0x7128], 0
1000252b 8b541840           mov edx, dword ptr [eax + ebx + 0x40]
1000252f 33c0               xor eax, eax
10002531 c78340700000ffffffff mov dword ptr [ebx + 0x7040], 0xffffffff
1000253b 8911               mov dword ptr [ecx], edx
1000253d e96affffff         jmp 0x100024ac
