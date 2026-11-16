baaaeff0 81ec48010000       sub esp, 0x148
baaaeff6 8b84244c010000     mov eax, dword ptr [esp + 0x14c]
baaaeffd 53                 push ebx
baaaeffe 56                 push esi
baaaefff 33db               xor ebx, ebx
baaaf001 57                 push edi
baaaf002 8b4804             mov ecx, dword ptr [eax + 4]
baaaf005 8dbc24e8000000     lea edi, [esp + 0xe8]
baaaf00c 55                 push ebp
baaaf00d 8bb42460010000     mov esi, dword ptr [esp + 0x160]
baaaf014 895c243c           mov dword ptr [esp + 0x3c], ebx
baaaf018 894c2410           mov dword ptr [esp + 0x10], ecx
baaaf01c 895c2474           mov dword ptr [esp + 0x74], ebx
baaaf020 b91b000000         mov ecx, 0x1b
baaaf025 f3a5               rep movsd dword ptr es:[edi], dword ptr [esi]
baaaf027 8b942454010000     mov edx, dword ptr [esp + 0x154]
baaaf02e f7c200004000       test edx, 0x400000
baaaf034 7418               je 0xbaaaf04e
baaaf036 8d8424ec000000     lea eax, [esp + 0xec]
baaaf03d 50                 push eax
baaaf03e e85d130000         call 0xbaab03a0
baaaf043 83c404             add esp, 4
baaaf046 85c0               test eax, eax
baaaf048 0f859f120000       jne 0xbaab02ed
baaaf04e 8b842474010000     mov eax, dword ptr [esp + 0x174]
baaaf055 8b8c246c010000     mov ecx, dword ptr [esp + 0x16c]
baaaf05c 8b942468010000     mov edx, dword ptr [esp + 0x168]
baaaf063 50                 push eax
baaaf064 8d442478           lea eax, [esp + 0x78]
baaaf068 51                 push ecx
baaaf069 8b4c2418           mov ecx, dword ptr [esp + 0x18]
baaaf06d 52                 push edx
baaaf06e 8d9424f8000000     lea edx, [esp + 0xf8]
baaaf075 50                 push eax
baaaf076 51                 push ecx
baaaf077 52                 push edx
baaaf078 e863f4ffff         call 0xbaaae4e0
baaaf07d 83c418             add esp, 0x18
baaaf080 85c0               test eax, eax
baaaf082 0f8565120000       jne 0xbaab02ed
baaaf088 8b8424f0000000     mov eax, dword ptr [esp + 0xf0]
baaaf08f 89442454           mov dword ptr [esp + 0x54], eax
baaaf093 ff15d4d4adba       call dword ptr [0xbaadd4d4]
baaaf099 8b9c2454010000     mov ebx, dword ptr [esp + 0x154]
baaaf0a0 8b8c2468010000     mov ecx, dword ptr [esp + 0x168]
baaaf0a7 898424d0000000     mov dword ptr [esp + 0xd0], eax
baaaf0ae 85c9               test ecx, ecx
baaaf0b0 8b4c2410           mov ecx, dword ptr [esp + 0x10]
baaaf0b4 7446               je 0xbaaaf0fc
baaaf0b6 81c114020000       add ecx, 0x214
baaaf0bc 8bfb               mov edi, ebx
baaaf0be 81e700008000       and edi, 0x800000
baaaf0c4 8b84245c010000     mov eax, dword ptr [esp + 0x15c]
baaaf0cb 8b4040             mov eax, dword ptr [eax + 0x40]
baaaf0ce 740e               je 0xbaaaf0de
baaaf0d0 8bb0c0010000       mov esi, dword ptr [eax + 0x1c0]
baaaf0d6 8b90c4010000       mov edx, dword ptr [eax + 0x1c4]
baaaf0dc eb0c               jmp 0xbaaaf0ea
baaaf0de 8bb01c010000       mov esi, dword ptr [eax + 0x11c]
baaaf0e4 8b900c010000       mov edx, dword ptr [eax + 0x10c]
baaaf0ea 89542430           mov dword ptr [esp + 0x30], edx
baaaf0ee 89742450           mov dword ptr [esp + 0x50], esi
baaaf0f2 8b542430           mov edx, dword ptr [esp + 0x30]
baaaf0f6 89542478           mov dword ptr [esp + 0x78], edx
baaaf0fa eb5f               jmp 0xbaaaf15b
baaaf0fc 81c190000000       add ecx, 0x90
baaaf102 8bbc2454010000     mov edi, dword ptr [esp + 0x154]
baaaf109 81e700008000       and edi, 0x800000
baaaf10f 8b84245c010000     mov eax, dword ptr [esp + 0x15c]
baaaf116 8b4040             mov eax, dword ptr [eax + 0x40]
baaaf119 7422               je 0xbaaaf13d
baaaf11b 8bb0a4010000       mov esi, dword ptr [eax + 0x1a4]
baaaf121 8b90a8010000       mov edx, dword ptr [eax + 0x1a8]
baaaf127 8ba888010000       mov ebp, dword ptr [eax + 0x188]
baaaf12d 89542430           mov dword ptr [esp + 0x30], edx
baaaf131 8b808c010000       mov eax, dword ptr [eax + 0x18c]
baaaf137 896c2450           mov dword ptr [esp + 0x50], ebp
baaaf13b eb1a               jmp 0xbaaaf157
baaaf13d 8bb09c000000       mov esi, dword ptr [eax + 0x9c]
baaaf143 8b908c000000       mov edx, dword ptr [eax + 0x8c]
baaaf149 8b681c             mov ebp, dword ptr [eax + 0x1c]
baaaf14c 89542430           mov dword ptr [esp + 0x30], edx
baaaf150 8b400c             mov eax, dword ptr [eax + 0xc]
baaaf153 896c2450           mov dword ptr [esp + 0x50], ebp
baaaf157 89442478           mov dword ptr [esp + 0x78], eax
baaaf15b 8b442454           mov eax, dword ptr [esp + 0x54]
baaaf15f a820               test al, 0x20
baaaf161 741b               je 0xbaaaf17e
baaaf163 8bac2400010000     mov ebp, dword ptr [esp + 0x100]
baaaf16a 85ed               test ebp, ebp
baaaf16c 7d37               jge 0xbaaaf1a5
baaaf16e b857000780         mov eax, 0x80070057
baaaf173 5d                 pop ebp
baaaf174 5f                 pop edi
baaaf175 5e                 pop esi
baaaf176 5b                 pop ebx
baaaf177 81c448010000       add esp, 0x148
baaaf17d c3                 ret 
baaaf17e 8b442454           mov eax, dword ptr [esp + 0x54]
baaaf182 a900000200         test eax, 0x20000
baaaf187 741a               je 0xbaaaf1a3
baaaf189 8bac2404010000     mov ebp, dword ptr [esp + 0x104]
baaaf190 4d                 dec ebp
baaaf191 7912               jns 0xbaaaf1a5
baaaf193 b857000780         mov eax, 0x80070057
baaaf198 5d                 pop ebp
baaaf199 5f                 pop edi
baaaf19a 5e                 pop esi
baaaf19b 5b                 pop ebx
baaaf19c 81c448010000       add esp, 0x148
baaaf1a2 c3                 ret 
baaaf1a3 33ed               xor ebp, ebp
baaaf1a5 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf1ac a802               test al, 2
baaaf1ae 7416               je 0xbaaaf1c6
baaaf1b0 8b01               mov eax, dword ptr [ecx]
baaaf1b2 a802               test al, 2
baaaf1b4 7510               jne 0xbaaaf1c6
baaaf1b6 b8b4007688         mov eax, 0x887600b4
baaaf1bb 5d                 pop ebp
baaaf1bc 5f                 pop edi
baaaf1bd 5e                 pop esi
baaaf1be 5b                 pop ebx
baaaf1bf 81c448010000       add esp, 0x148
baaaf1c5 c3                 ret 
baaaf1c6 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf1cd 2500000200         and eax, 0x20000
baaaf1d2 89442464           mov dword ptr [esp + 0x64], eax
baaaf1d6 7419               je 0xbaaaf1f1
baaaf1d8 8b01               mov eax, dword ptr [ecx]
baaaf1da a900000200         test eax, 0x20000
baaaf1df 7510               jne 0xbaaaf1f1
baaaf1e1 b854017688         mov eax, 0x88760154
baaaf1e6 5d                 pop ebp
baaaf1e7 5f                 pop edi
baaaf1e8 5e                 pop esi
baaaf1e9 5b                 pop ebx
baaaf1ea 81c448010000       add esp, 0x148
baaaf1f0 c3                 ret 
baaaf1f1 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf1f8 f6c410             test ah, 0x10
baaaf1fb 7417               je 0xbaaaf214
baaaf1fd 8b01               mov eax, dword ptr [ecx]
baaaf1ff f6c410             test ah, 0x10
baaaf202 7510               jne 0xbaaaf214
baaaf204 b84a017688         mov eax, 0x8876014a
baaaf209 5d                 pop ebp
baaaf20a 5f                 pop edi
baaaf20b 5e                 pop esi
baaaf20c 5b                 pop ebx
baaaf20d 81c448010000       add esp, 0x148
baaaf213 c3                 ret 
baaaf214 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf21b a900004000         test eax, 0x400000
baaaf220 7419               je 0xbaaaf23b
baaaf222 8b01               mov eax, dword ptr [ecx]
baaaf224 a900004000         test eax, 0x400000
baaaf229 7510               jne 0xbaaaf23b
baaaf22b b84f027688         mov eax, 0x8876024f
baaaf230 5d                 pop ebp
baaaf231 5f                 pop edi
baaaf232 5e                 pop esi
baaaf233 5b                 pop ebx
baaaf234 81c448010000       add esp, 0x148
baaaf23a c3                 ret 
baaaf23b 85ff               test edi, edi
baaaf23d 7419               je 0xbaaaf258
baaaf23f 8b01               mov eax, dword ptr [ecx]
baaaf241 a900008000         test eax, 0x800000
baaaf246 7510               jne 0xbaaaf258
baaaf248 b851027688         mov eax, 0x88760251
baaaf24d 5d                 pop ebp
baaaf24e 5f                 pop edi
baaaf24f 5e                 pop esi
baaaf250 5b                 pop ebx
baaaf251 81c448010000       add esp, 0x148
baaaf257 c3                 ret 
baaaf258 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf25f a880               test al, 0x80
baaaf261 7442               je 0xbaaaf2a5
baaaf263 8b842468010000     mov eax, dword ptr [esp + 0x168]
baaaf26a 85c0               test eax, eax
baaaf26c 8b442410           mov eax, dword ptr [esp + 0x10]
baaaf270 741b               je 0xbaaaf28d
baaaf272 8b8894010000       mov ecx, dword ptr [eax + 0x194]
baaaf278 f6c508             test ch, 8
baaaf27b 7528               jne 0xbaaaf2a5
baaaf27d b804017688         mov eax, 0x88760104
baaaf282 5d                 pop ebp
baaaf283 5f                 pop edi
baaaf284 5e                 pop esi
baaaf285 5b                 pop ebx
baaaf286 81c448010000       add esp, 0x148
baaaf28c c3                 ret 
baaaf28d 8b4810             mov ecx, dword ptr [eax + 0x10]
baaaf290 f6c508             test ch, 8
baaaf293 7510               jne 0xbaaaf2a5
baaaf295 b804017688         mov eax, 0x88760104
baaaf29a 5d                 pop ebp
baaaf29b 5f                 pop edi
baaaf29c 5e                 pop esi
baaaf29d 5b                 pop ebx
baaaf29e 81c448010000       add esp, 0x148
baaaf2a4 c3                 ret 
baaaf2a5 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf2ac a900000020         test eax, 0x20000000
baaaf2b1 741c               je 0xbaaaf2cf
baaaf2b3 8b442410           mov eax, dword ptr [esp + 0x10]
baaaf2b7 8b4814             mov ecx, dword ptr [eax + 0x14]
baaaf2ba f6c502             test ch, 2
baaaf2bd 7510               jne 0xbaaaf2cf
baaaf2bf b876027688         mov eax, 0x88760276
baaaf2c4 5d                 pop ebp
baaaf2c5 5f                 pop edi
baaaf2c6 5e                 pop esi
baaaf2c7 5b                 pop ebx
baaaf2c8 81c448010000       add esp, 0x148
baaaf2ce c3                 ret 
baaaf2cf b900000080         mov ecx, 0x80000000
baaaf2d4 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf2db 85c1               test ecx, eax
baaaf2dd 744f               je 0xbaaaf32e
baaaf2df f6c440             test ah, 0x40
baaaf2e2 741c               je 0xbaaaf300
baaaf2e4 8b442410           mov eax, dword ptr [esp + 0x10]
baaaf2e8 858890000000       test dword ptr [eax + 0x90], ecx
baaaf2ee 7510               jne 0xbaaaf300
baaaf2f0 b858027688         mov eax, 0x88760258
baaaf2f5 5d                 pop ebp
baaaf2f6 5f                 pop edi
baaaf2f7 5e                 pop esi
baaaf2f8 5b                 pop ebx
baaaf2f9 81c448010000       add esp, 0x148
baaaf2ff c3                 ret 
baaaf300 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf307 f6c408             test ah, 8
baaaf30a 7422               je 0xbaaaf32e
baaaf30c 8b442410           mov eax, dword ptr [esp + 0x10]
baaaf310 8b8814020000       mov ecx, dword ptr [eax + 0x214]
baaaf316 f7c100000080       test ecx, 0x80000000
baaaf31c 7510               jne 0xbaaaf32e
baaaf31e b857000780         mov eax, 0x80070057
baaaf323 5d                 pop ebp
baaaf324 5f                 pop edi
baaaf325 5e                 pop esi
baaaf326 5b                 pop ebx
baaaf327 81c448010000       add esp, 0x148
baaaf32d c3                 ret 
baaaf32e 8b442410           mov eax, dword ptr [esp + 0x10]
baaaf332 8b8c245c010000     mov ecx, dword ptr [esp + 0x15c]
baaaf339 8b80f8030000       mov eax, dword ptr [eax + 0x3f8]
baaaf33f 83f801             cmp eax, 1
baaaf342 1bd2               sbb edx, edx
baaaf344 42                 inc edx
baaaf345 3bc1               cmp eax, ecx
baaaf347 752f               jne 0xbaaaf378
baaaf349 b901000000         mov ecx, 1
baaaf34e 8b442410           mov eax, dword ptr [esp + 0x10]
baaaf352 f6400440           test byte ptr [eax + 4], 0x40
baaaf356 7542               jne 0xbaaaf39a
baaaf358 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf35f a810               test al, 0x10
baaaf361 7437               je 0xbaaaf39a
baaaf363 f6c402             test ah, 2
baaaf366 7432               je 0xbaaaf39a
baaaf368 b8e1007688         mov eax, 0x887600e1
baaaf36d 5d                 pop ebp
baaaf36e 5f                 pop edi
baaaf36f 5e                 pop esi
baaaf370 5b                 pop ebx
baaaf371 81c448010000       add esp, 0x148
baaaf377 c3                 ret 
baaaf378 33c9               xor ecx, ecx
baaaf37a 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf381 a810               test al, 0x10
baaaf383 7415               je 0xbaaaf39a
baaaf385 f6c402             test ah, 2
baaaf388 7410               je 0xbaaaf39a
baaaf38a b8e1007688         mov eax, 0x887600e1
baaaf38f 5d                 pop ebp
baaaf390 5f                 pop edi
baaaf391 5e                 pop esi
baaaf392 5b                 pop ebx
baaaf393 81c448010000       add esp, 0x148
baaaf399 c3                 ret 
baaaf39a 8b842454010000     mov eax, dword ptr [esp + 0x154]
baaaf3a1 2500020000         and eax, 0x200
baaaf3a6 89442460           mov dword ptr [esp + 0x60], eax
baaaf3aa 7432               je 0xbaaaf3de
baaaf3ac 8b84245c010000     mov eax, dword ptr [esp + 0x15c]
baaaf3b3 83782c00           cmp dword ptr [eax + 0x2c], 0
baaaf3b7 7410               je 0xbaaaf3c9
baaaf3b9 b834027688         mov eax, 0x88760234
baaaf3be 5d                 pop ebp
baaaf3bf 5f                 pop edi
baaaf3c0 5e                 pop esi
baaaf3c1 5b                 pop ebx
baaaf3c2 81c448010000       add esp, 0x148
baaaf3c8 c3                 ret 
baaaf3c9 85d2               test edx, edx
baaaf3cb 7457               je 0xbaaaf424
baaaf3cd 85c9               test ecx, ecx
baaaf3cf 743f               je 0xbaaaf410
baaaf3d1 8b442410           mov eax, dword ptr [esp + 0x10]
baaaf3d5 50                 push eax
baaaf3d6 e865720000         call 0xbaab6640
baaaf3db 83c404             add esp, 4
baaaf3de 8b442454           mov eax, dword ptr [esp + 0x54]
baaaf3e2 2500100000         and eax, 0x1000
baaaf3e7 8984248c000000     mov dword ptr [esp + 0x8c], eax
baaaf3ee 745d               je 0xbaaaf44d
baaaf3f0 8d842434010000     lea eax, [esp + 0x134]
baaaf3f7 50                 push eax
baaaf3f8 8b442414           mov eax, dword ptr [esp + 0x14]
baaaf3fc 05b8030000         add eax, 0x3b8
baaaf401 50                 push eax
baaaf402 e859f9ffff         call 0xbaaaed60
baaaf407 89442478           mov dword ptr [esp + 0x78], eax
baaaf40b 83c408             add esp, 8
baaaf40e eb45               jmp 0xbaaaf455
baaaf410 85d2               test edx, edx
baaaf412 7410               je 0xbaaaf424
baaaf414 b8e1007688         mov eax, 0x887600e1
baaaf419 5d                 pop ebp
baaaf41a 5f                 pop edi
baaaf41b 5e                 pop esi
baaaf41c 5b                 pop ebx
baaaf41d 81c448010000       add esp, 0x148
baaaf423 c3                 ret 
baaaf424 8d8424ec000000     lea eax, [esp + 0xec]
baaaf42b 8b4c2410           mov ecx, dword ptr [esp + 0x10]
baaaf42f 50                 push eax
baaaf430 51                 push ecx
baaaf431 e8ea730000         call 0xbaab6820
baaaf436 83c408             add esp, 8
baaaf439 85c0               test eax, eax
baaaf43b 75a1               jne 0xbaaaf3de
baaaf43d b85f007688         mov eax, 0x8876005f
baaaf442 5d                 pop ebp
baaaf443 5f                 pop edi
baaaf444 5e                 pop esi
baaaf445 5b                 pop ebx
baaaf446 81c448010000       add esp, 0x148
baaaf44c c3                 ret 
baaaf44d c744247000000000   mov dword ptr [esp + 0x70], 0
baaaf455 c744243800000000   mov dword ptr [esp + 0x38], 0
baaaf45d 8b442450           mov eax, dword ptr [esp + 0x50]
baaaf461 85c0               test eax, eax
baaaf463 0f84a3000000       je 0xbaaaf50c
baaaf469 8d8c24ec000000     lea ecx, [esp + 0xec]
baaaf470 8b542470           mov edx, dword ptr [esp + 0x70]
baaaf474 898424c8000000     mov dword ptr [esp + 0xc8], eax
baaaf47b 898c24bc000000     mov dword ptr [esp + 0xbc], ecx
baaaf482 8b442410           mov eax, dword ptr [esp + 0x10]
baaaf486 899424c0000000     mov dword ptr [esp + 0xc0], edx
baaaf48d 898424b8000000     mov dword ptr [esp + 0xb8], eax
baaaf494 85ff               test edi, edi
baaaf496 7415               je 0xbaaaf4ad
baaaf498 81fe207cacba       cmp esi, 0xbaac7c20
baaaf49e 7446               je 0xbaaaf4e6
baaaf4a0 8b842468010000     mov eax, dword ptr [esp + 0x168]
baaaf4a7 85c0               test eax, eax
baaaf4a9 753b               jne 0xbaaaf4e6
baaaf4ab eb13               jmp 0xbaaaf4c0
baaaf4ad 81fe6072acba       cmp esi, 0xbaac7260
baaaf4b3 7431               je 0xbaaaf4e6
baaaf4b5 8b842468010000     mov eax, dword ptr [esp + 0x168]
baaaf4bc 85c0               test eax, eax
baaaf4be 7526               jne 0xbaaaf4e6
baaaf4c0 a140abadba         mov eax, dword ptr [0xbaadab40]
baaaf4c5 50                 push eax
baaaf4c6 e835970100         call 0xbaac8c00
baaaf4cb 8d8424b8000000     lea eax, [esp + 0xb8]
baaaf4d2 50                 push eax
baaaf4d3 ffd6               call esi
baaaf4d5 89442438           mov dword ptr [esp + 0x38], eax
baaaf4d9 a140abadba         mov eax, dword ptr [0xbaadab40]
baaaf4de 50                 push eax
baaaf4df e816970100         call 0xbaac8bfa
baaaf4e4 eb0e               jmp 0xbaaaf4f4
baaaf4e6 8d8424b8000000     lea eax, [esp + 0xb8]
baaaf4ed 50                 push eax
baaaf4ee ffd6               call esi
baaaf4f0 89442438           mov dword ptr [esp + 0x38], eax
baaaf4f4 8b442438           mov eax, dword ptr [esp + 0x38]
baaaf4f8 83f801             cmp eax, 1
baaaf4fb 750f               jne 0xbaaaf50c
baaaf4fd 8b8424c4000000     mov eax, dword ptr [esp + 0xc4]
baaaf504 85c0               test eax, eax
baaaf506 0f85e10d0000       jne 0xbaab02ed
baaaf50c 8b442438           mov eax, dword ptr [esp + 0x38]
baaaf510 85c0               test eax, eax
baaaf512 7520               jne 0xbaaaf534
baaaf514 8b442470           mov eax, dword ptr [esp + 0x70]
baaaf518 85c0               test eax, eax
baaaf51a 7418               je 0xbaaaf534
baaaf51c f7c302000200       test ebx, 0x20002
baaaf522 7510               jne 0xbaaaf534
baaaf524 b891007688         mov eax, 0x88760091
baaaf529 5d                 pop ebp
baaaf52a 5f                 pop edi
baaaf52b 5e                 pop esi
baaaf52c 5b                 pop ebx
baaaf52d 81c448010000       add esp, 0x148
baaaf533 c3                 ret 
baaaf534 837c246001         cmp dword ptr [esp + 0x60], 1
baaaf539 1bc0               sbb eax, eax
baaaf53b 40                 inc eax
baaaf53c 89442460           mov dword ptr [esp + 0x60], eax
baaaf540 8b442464           mov eax, dword ptr [esp + 0x64]
baaaf544 85c0               test eax, eax
baaaf546 7415               je 0xbaaaf55d
baaaf548 c744244c01000000   mov dword ptr [esp + 0x4c], 1
baaaf550 f6c308             test bl, 8
baaaf553 7410               je 0xbaaaf565
baaaf555 81e3fffffdff       and ebx, 0xfffdffff
baaaf55b eb08               jmp 0xbaaaf565
baaaf55d c744244c00000000   mov dword ptr [esp + 0x4c], 0
baaaf565 f6c302             test bl, 2
baaaf568 7412               je 0xbaaaf57c
baaaf56a c744246801000000   mov dword ptr [esp + 0x68], 1
baaaf572 f6c308             test bl, 8
baaaf575 740d               je 0xbaaaf584
baaaf577 83e3fd             and ebx, 0xfffffffd
baaaf57a eb08               jmp 0xbaaaf584
baaaf57c c744246800000000   mov dword ptr [esp + 0x68], 0
baaaf584 45                 inc ebp
baaaf585 8b44244c           mov eax, dword ptr [esp + 0x4c]
baaaf589 896c2414           mov dword ptr [esp + 0x14], ebp
baaaf58d 85c0               test eax, eax
baaaf58f 740c               je 0xbaaaf59d
baaaf591 f6c308             test bl, 8
baaaf594 7407               je 0xbaaaf59d
baaaf596 8d4501             lea eax, [ebp + 1]
baaaf599 89442414           mov dword ptr [esp + 0x14], eax
baaaf59d 8b442468           mov eax, dword ptr [esp + 0x68]
baaaf5a1 85c0               test eax, eax
baaaf5a3 7409               je 0xbaaaf5ae
baaaf5a5 f6c308             test bl, 8
baaaf5a8 7404               je 0xbaaaf5ae
baaaf5aa ff442414           inc dword ptr [esp + 0x14]
baaaf5ae 8b442414           mov eax, dword ptr [esp + 0x14]
baaaf5b2 83f801             cmp eax, 1
baaaf5b5 7e3e               jle 0xbaaaf5f5
baaaf5b7 f6c308             test bl, 8
baaaf5ba 7412               je 0xbaaaf5ce
baaaf5bc f6c310             test bl, 0x10
baaaf5bf 750d               jne 0xbaaaf5ce
baaaf5c1 c784248000000000000000 mov dword ptr [esp + 0x80], 0
baaaf5cc eb0b               jmp 0xbaaaf5d9
baaaf5ce c784248000000001000000 mov dword ptr [esp + 0x80], 1
baaaf5d9 8b44244c           mov eax, dword ptr [esp + 0x4c]
baaaf5dd 85c0               test eax, eax
baaaf5df 7429               je 0xbaaaf60a
baaaf5e1 8b442468           mov eax, dword ptr [esp + 0x68]
baaaf5e5 85c0               test eax, eax
baaaf5e7 8b442414           mov eax, dword ptr [esp + 0x14]
baaaf5eb 7405               je 0xbaaaf5f2
baaaf5ed 83e802             sub eax, 2
baaaf5f0 eb14               jmp 0xbaaaf606
baaaf5f2 48                 dec eax
baaaf5f3 eb11               jmp 0xbaaaf606
baaaf5f5 33c0               xor eax, eax
baaaf5f7 8b4c244c           mov ecx, dword ptr [esp + 0x4c]
baaaf5fb 89842480000000     mov dword ptr [esp + 0x80], eax
baaaf602 3bc8               cmp ecx, eax
baaaf604 7404               je 0xbaaaf60a
baaaf606 8944247c           mov dword ptr [esp + 0x7c], eax
baaaf60a 8bc3               mov eax, ebx
baaaf60c 83e010             and eax, 0x10
baaaf60f c1e804             shr eax, 4
baaaf612 89842484000000     mov dword ptr [esp + 0x84], eax
baaaf619 8bc3               mov eax, ebx
baaaf61b 2508004000         and eax, 0x400008
baaaf620 3d08004000         cmp eax, 0x400008
baaaf625 7515               jne 0xbaaaf63c
baaaf627 8b442454           mov eax, dword ptr [esp + 0x54]
baaaf62b a900000200         test eax, 0x20000
baaaf630 740a               je 0xbaaaf63c
baaaf632 c744245801000000   mov dword ptr [esp + 0x58], 1
baaaf63a eb08               jmp 0xbaaaf644
baaaf63c c744245800000000   mov dword ptr [esp + 0x58], 0
baaaf644 f7c300000080       test ebx, 0x80000000
baaaf64a 7408               je 0xbaaaf654
baaaf64c c744245800000000   mov dword ptr [esp + 0x58], 0
baaaf654 8bb42464010000     mov esi, dword ptr [esp + 0x164]
baaaf65b 8b442414           mov eax, dword ptr [esp + 0x14]
baaaf65f 39460c             cmp dword ptr [esi + 0xc], eax
baaaf662 7c19               jl 0xbaaaf67d
baaaf664 8b0e               mov ecx, dword ptr [esi]
baaaf666 8b4604             mov eax, dword ptr [esi + 4]
baaaf669 8b5608             mov edx, dword ptr [esi + 8]
baaaf66c 894c2428           mov dword ptr [esp + 0x28], ecx
baaaf670 89442434           mov dword ptr [esp + 0x34], eax
baaaf674 89542448           mov dword ptr [esp + 0x48], edx
baaaf678 e985000000         jmp 0xbaaaf702
baaaf67d 8b7c2414           mov edi, dword ptr [esp + 0x14]
baaaf681 c1e702             shl edi, 2
baaaf684 57                 push edi
baaaf685 e8d6940100         call 0xbaac8b60
baaaf68a 8944242c           mov dword ptr [esp + 0x2c], eax
baaaf68e 83c404             add esp, 4
baaaf691 85c0               test eax, eax
baaaf693 7510               jne 0xbaaaf6a5
baaaf695 b80e000780         mov eax, 0x8007000e
baaaf69a 5d                 pop ebp
baaaf69b 5f                 pop edi
baaaf69c 5e                 pop esi
baaaf69d 5b                 pop ebx
baaaf69e 81c448010000       add esp, 0x148
baaaf6a4 c3                 ret 
baaaf6a5 57                 push edi
baaaf6a6 e8b5940100         call 0xbaac8b60
baaaf6ab 89442438           mov dword ptr [esp + 0x38], eax
baaaf6af 83c404             add esp, 4
baaaf6b2 85c0               test eax, eax
baaaf6b4 7510               jne 0xbaaaf6c6
baaaf6b6 b80e000780         mov eax, 0x8007000e
baaaf6bb 5d                 pop ebp
baaaf6bc 5f                 pop edi
baaaf6bd 5e                 pop esi
baaaf6be 5b                 pop ebx
baaaf6bf 81c448010000       add esp, 0x148
baaaf6c5 c3                 ret 
baaaf6c6 57                 push edi
baaaf6c7 e894940100         call 0xbaac8b60
baaaf6cc 8944244c           mov dword ptr [esp + 0x4c], eax
baaaf6d0 83c404             add esp, 4
baaaf6d3 85c0               test eax, eax
baaaf6d5 7510               jne 0xbaaaf6e7
baaaf6d7 b80e000780         mov eax, 0x8007000e
baaaf6dc 5d                 pop ebp
baaaf6dd 5f                 pop edi
baaaf6de 5e                 pop esi
baaaf6df 5b                 pop ebx
baaaf6e0 81c448010000       add esp, 0x148
baaaf6e6 c3                 ret 
baaaf6e7 8b4c2428           mov ecx, dword ptr [esp + 0x28]
baaaf6eb 8b442434           mov eax, dword ptr [esp + 0x34]
baaaf6ef 8b542448           mov edx, dword ptr [esp + 0x48]
baaaf6f3 890e               mov dword ptr [esi], ecx
baaaf6f5 8b4c2414           mov ecx, dword ptr [esp + 0x14]
baaaf6f9 894604             mov dword ptr [esi + 4], eax
baaaf6fc 895608             mov dword ptr [esi + 8], edx
baaaf6ff 894e0c             mov dword ptr [esi + 0xc], ecx
baaaf702 8b442414           mov eax, dword ptr [esp + 0x14]
baaaf706 8b4c2460           mov ecx, dword ptr [esp + 0x60]
baaaf70a 894610             mov dword ptr [esi + 0x10], eax
baaaf70d 85c9               test ecx, ecx
baaaf70f b801000000         mov eax, 1
baaaf714 894618             mov dword ptr [esi + 0x18], eax
baaaf717 89442464           mov dword ptr [esp + 0x64], eax
baaaf71b 742b               je 0xbaaaf748
baaaf71d 8b442474           mov eax, dword ptr [esp + 0x74]
baaaf721 8b4c2410           mov ecx, dword ptr [esp + 0x10]
baaaf725 83c820             or eax, 0x20
baaaf728 89442474           mov dword ptr [esp + 0x74], eax
baaaf72c 8b4104             mov eax, dword ptr [ecx + 4]
baaaf72f a810               test al, 0x10
baaaf731 7415               je 0xbaaaf748
baaaf733 a900001000         test eax, 0x100000
baaaf738 7408               je 0xbaaaf742
baaaf73a 81cb00000040       or ebx, 0x40000000
baaaf740 eb06               jmp 0xbaaaf748
baaaf742 81cb00002000       or ebx, 0x200000
baaaf748 c744242000000000   mov dword ptr [esp + 0x20], 0
baaaf750 8b442414           mov eax, dword ptr [esp + 0x14]
baaaf754 85c0               test eax, eax
baaaf756 0f8e5b090000       jle 0xbaab00b7
baaaf75c 8b442428           mov eax, dword ptr [esp + 0x28]
baaaf760 8b4c2434           mov ecx, dword ptr [esp + 0x34]
baaaf764 8944245c           mov dword ptr [esp + 0x5c], eax
baaaf768 898c2488000000     mov dword ptr [esp + 0x88], ecx
baaaf76f 8b442448           mov eax, dword ptr [esp + 0x48]
baaaf773 83e804             sub eax, 4
baaaf776 8944246c           mov dword ptr [esp + 0x6c], eax
baaaf77a 8b442470           mov eax, dword ptr [esp + 0x70]
baaaf77e 8b4c2474           mov ecx, dword ptr [esp + 0x74]
baaaf782 8b542460           mov edx, dword ptr [esp + 0x60]
baaaf786 89442440           mov dword ptr [esp + 0x40], eax
baaaf78a 894c241c           mov dword ptr [esp + 0x1c], ecx
baaaf78e 85d2               test edx, edx
baaaf790 c744244400000000   mov dword ptr [esp + 0x44], 0
baaaf798 c744242c00000000   mov dword ptr [esp + 0x2c], 0
baaaf7a0 757b               jne 0xbaaaf81d
baaaf7a2 8b84248c000000     mov eax, dword ptr [esp + 0x8c]
baaaf7a9 85c0               test eax, eax
baaaf7ab 7470               je 0xbaaaf81d
baaaf7ad 8b84246c010000     mov eax, dword ptr [esp + 0x16c]
baaaf7b4 85c0               test eax, eax
baaaf7b6 7410               je 0xbaaaf7c8
baaaf7b8 f7c300008000       test ebx, 0x800000
baaaf7be 7508               jne 0xbaaaf7c8
baaaf7c0 c744244001000000   mov dword ptr [esp + 0x40], 1
baaaf7c8 8b442440           mov eax, dword ptr [esp + 0x40]
baaaf7cc 85c0               test eax, eax
baaaf7ce 7432               je 0xbaaaf802
baaaf7d0 8d942498000000     lea edx, [esp + 0x98]
baaaf7d7 8db42434010000     lea esi, [esp + 0x134]
baaaf7de 8bfa               mov edi, edx
baaaf7e0 b908000000         mov ecx, 8
baaaf7e5 8954242c           mov dword ptr [esp + 0x2c], edx
baaaf7e9 f3a5               rep movsd dword ptr es:[edi], dword ptr [esi]
baaaf7eb 8b84249c000000     mov eax, dword ptr [esp + 0x9c]
baaaf7f2 a961240000         test eax, 0x2461
baaaf7f7 0f84db000000       je 0xbaaaf8d8
baaaf7fd e9ce000000         jmp 0xbaaaf8d0
baaaf802 8b442410           mov eax, dword ptr [esp + 0x10]
baaaf806 8b88bc030000       mov ecx, dword ptr [eax + 0x3bc]
baaaf80c f7c161240000       test ecx, 0x2461
baaaf812 0f84c0000000       je 0xbaaaf8d8
baaaf818 e9b3000000         jmp 0xbaaaf8d0
baaaf81d f7c300000200       test ebx, 0x20000
baaaf823 7453               je 0xbaaaf878
baaaf825 f6c308             test bl, 8
baaaf828 754e               jne 0xbaaaf878
baaaf82a 8dbc2498000000     lea edi, [esp + 0x98]
baaaf831 33c0               xor eax, eax
baaaf833 b908000000         mov ecx, 8
baaaf838 8d942498000000     lea edx, [esp + 0x98]
baaaf83f f3ab               rep stosd dword ptr es:[edi], eax
baaaf841 c784249800000020000000 mov dword ptr [esp + 0x98], 0x20
baaaf84c 8b842404010000     mov eax, dword ptr [esp + 0x104]
baaaf853 8954242c           mov dword ptr [esp + 0x2c], edx
baaaf857 898424a4000000     mov dword ptr [esp + 0xa4], eax
baaaf85e b801000000         mov eax, 1
baaaf863 89442440           mov dword ptr [esp + 0x40], eax
baaaf867 89442444           mov dword ptr [esp + 0x44], eax
baaaf86b c784249c00000000040000 mov dword ptr [esp + 0x9c], 0x400
baaaf876 eb60               jmp 0xbaaaf8d8
baaaf878 8b84246c010000     mov eax, dword ptr [esp + 0x16c]
baaaf87f 85c0               test eax, eax
baaaf881 7433               je 0xbaaaf8b6
baaaf883 f7c300008000       test ebx, 0x800000
baaaf889 752b               jne 0xbaaaf8b6
baaaf88b 8b742410           mov esi, dword ptr [esp + 0x10]
baaaf88f 8dbc2498000000     lea edi, [esp + 0x98]
baaaf896 81c6b8030000       add esi, 0x3b8
baaaf89c b908000000         mov ecx, 8
baaaf8a1 f3a5               rep movsd dword ptr es:[edi], dword ptr [esi]
baaaf8a3 c744244001000000   mov dword ptr [esp + 0x40], 1
baaaf8ab 8d942498000000     lea edx, [esp + 0x98]
baaaf8b2 8954242c           mov dword ptr [esp + 0x2c], edx
baaaf8b6 8b442410           mov eax, dword ptr [esp + 0x10]
baaaf8ba 8b88bc030000       mov ecx, dword ptr [eax + 0x3bc]
baaaf8c0 f7c161240000       test ecx, 0x2461
baaaf8c6 7508               jne 0xbaaaf8d0
baaaf8c8 f7c300008000       test ebx, 0x800000
baaaf8ce 7408               je 0xbaaaf8d8
baaaf8d0 c744244401000000   mov dword ptr [esp + 0x44], 1
baaaf8d8 8b442420           mov eax, dword ptr [esp + 0x20]
baaaf8dc 85c0               test eax, eax
baaaf8de 0f8ec5000000       jle 0xbaaaf9a9
baaaf8e4 8b44241c           mov eax, dword ptr [esp + 0x1c]
baaaf8e8 81e3d97dfdff       and ebx, 0xfffd7dd9
baaaf8ee 83c802             or eax, 2
baaaf8f1 f7c300000080       test ebx, 0x80000000
baaaf8f7 8944241c           mov dword ptr [esp + 0x1c], eax
baaaf8fb 7511               jne 0xbaaaf90e
baaaf8fd 8b842484000000     mov eax, dword ptr [esp + 0x84]
baaaf904 85c0               test eax, eax
baaaf906 7406               je 0xbaaaf90e
baaaf908 81e3ffffbfff       and ebx, 0xffbfffff
baaaf90e 8b44244c           mov eax, dword ptr [esp + 0x4c]
baaaf912 85c0               test eax, eax
baaaf914 7466               je 0xbaaaf97c
baaaf916 8b442420           mov eax, dword ptr [esp + 0x20]
baaaf91a 8b4c247c           mov ecx, dword ptr [esp + 0x7c]
baaaf91e 3bc8               cmp ecx, eax
baaaf920 755a               jne 0xbaaaf97c
baaaf922 81e32fcfffff       and ebx, 0xffffcf2f
baaaf928 8dbc2498000000     lea edi, [esp + 0x98]
baaaf92f 81cb00000200       or ebx, 0x20000
baaaf935 33c0               xor eax, eax
baaaf937 b908000000         mov ecx, 8
baaaf93c 8d942498000000     lea edx, [esp + 0x98]
baaaf943 f3ab               rep stosd dword ptr es:[edi], eax
baaaf945 c784249800000020000000 mov dword ptr [esp + 0x98], 0x20
baaaf950 8b842404010000     mov eax, dword ptr [esp + 0x104]
baaaf957 8954242c           mov dword ptr [esp + 0x2c], edx
baaaf95b 898424a4000000     mov dword ptr [esp + 0xa4], eax
baaaf962 b801000000         mov eax, 1
baaaf967 89442444           mov dword ptr [esp + 0x44], eax
baaaf96b 89442440           mov dword ptr [esp + 0x40], eax
baaaf96f c784249c00000000040000 mov dword ptr [esp + 0x9c], 0x400
baaaf97a eb68               jmp 0xbaaaf9e4
baaaf97c 8b442458           mov eax, dword ptr [esp + 0x58]
baaaf980 85c0               test eax, eax
baaaf982 7560               jne 0xbaaaf9e4
baaaf984 83cb10             or ebx, 0x10
baaaf987 8b442464           mov eax, dword ptr [esp + 0x64]
baaaf98b 85c0               test eax, eax
baaaf98d 7455               je 0xbaaaf9e4
baaaf98f 83cb04             or ebx, 4
baaaf992 8b44241c           mov eax, dword ptr [esp + 0x1c]
baaaf996 c744246400000000   mov dword ptr [esp + 0x64], 0
baaaf99e 0d00000008         or eax, 0x8000000
baaaf9a3 8944241c           mov dword ptr [esp + 0x1c], eax
baaaf9a7 eb3b               jmp 0xbaaaf9e4
baaaf9a9 f6c702             test bh, 2
baaaf9ac 7406               je 0xbaaaf9b4
baaaf9ae 81cb00800000       or ebx, 0x8000
baaaf9b4 f6c310             test bl, 0x10
baaaf9b7 7410               je 0xbaaaf9c9
baaaf9b9 83cb20             or ebx, 0x20
baaaf9bc 8b44241c           mov eax, dword ptr [esp + 0x1c]
baaaf9c0 0d00000004         or eax, 0x4000000
baaaf9c5 8944241c           mov dword ptr [esp + 0x1c], eax
baaaf9c9 8b442414           mov eax, dword ptr [esp + 0x14]
baaaf9cd 83f801             cmp eax, 1
baaaf9d0 7e05               jle 0xbaaaf9d7
baaaf9d2 834c241c10         or dword ptr [esp + 0x1c], 0x10
baaaf9d7 f6c304             test bl, 4
baaaf9da 7408               je 0xbaaaf9e4
baaaf9dc 814c241c00000008   or dword ptr [esp + 0x1c], 0x8000000
baaaf9e4 8b442444           mov eax, dword ptr [esp + 0x44]
baaaf9e8 85c0               test eax, eax
baaaf9ea 7508               jne 0xbaaaf9f4
baaaf9ec c744244001000000   mov dword ptr [esp + 0x40], 1
baaaf9f4 f6c380             test bl, 0x80
baaaf9f7 751d               jne 0xbaaafa16
baaaf9f9 f6c702             test bh, 2
baaaf9fc 7420               je 0xbaaafa1e
baaaf9fe b900080000         mov ecx, 0x800
baaafa03 8b442410           mov eax, dword ptr [esp + 0x10]
baaafa07 854810             test dword ptr [eax + 0x10], ecx
baaafa0a 750a               jne 0xbaaafa16
baaafa0c 8b9094010000       mov edx, dword ptr [eax + 0x194]
baaafa12 85d1               test ecx, edx
baaafa14 7408               je 0xbaaafa1e
baaafa16 814c241c00400000   or dword ptr [esp + 0x1c], 0x4000
baaafa1e 8b442440           mov eax, dword ptr [esp + 0x40]
baaafa22 85c0               test eax, eax
baaafa24 7410               je 0xbaaafa36
baaafa26 f7c300008000       test ebx, 0x800000
baaafa2c 7508               jne 0xbaaafa36
baaafa2e 814c241c00200000   or dword ptr [esp + 0x1c], 0x2000
baaafa36 8b44241c           mov eax, dword ptr [esp + 0x1c]
baaafa3a 8b4c241c           mov ecx, dword ptr [esp + 0x1c]
baaafa3e 2500400000         and eax, 0x4000
baaafa43 89442438           mov dword ptr [esp + 0x38], eax
baaafa47 83f801             cmp eax, 1
baaafa4a 1bc0               sbb eax, eax
baaafa4c 83e0ac             and eax, 0xffffffac
baaafa4f 05a0000000         add eax, 0xa0
baaafa54 f6c520             test ch, 0x20
baaafa57 8d7834             lea edi, [eax + 0x34]
baaafa5a 89842490000000     mov dword ptr [esp + 0x90], eax
baaafa61 7508               jne 0xbaaafa6b
baaafa63 f6c702             test bh, 2
baaafa66 8d7728             lea esi, [edi + 0x28]
baaafa69 7403               je 0xbaaafa6e
baaafa6b 8d7748             lea esi, [edi + 0x48]
baaafa6e 83c63c             add esi, 0x3c
baaafa71 8bc3               mov eax, ebx
baaafa73 c744245000000000   mov dword ptr [esp + 0x50], 0
baaafa7b 2500020000         and eax, 0x200
baaafa80 89842494000000     mov dword ptr [esp + 0x94], eax
baaafa87 7413               je 0xbaaafa9c
baaafa89 8b442410           mov eax, dword ptr [esp + 0x10]
baaafa8d 50                 push eax
baaafa8e e83d6d0000         call 0xbaab67d0
baaafa93 89442428           mov dword ptr [esp + 0x28], eax
baaafa97 83c404             add esp, 4
baaafa9a eb08               jmp 0xbaaafaa4
baaafa9c c744242400000000   mov dword ptr [esp + 0x24], 0
baaafaa4 8b442424           mov eax, dword ptr [esp + 0x24]
baaafaa8 85c0               test eax, eax
baaafaaa 8d8424cc000000     lea eax, [esp + 0xcc]
baaafab1 50                 push eax
baaafab2 7420               je 0xbaaafad4
baaafab4 57                 push edi
baaafab5 e8b68f0100         call 0xbaac8a70
baaafaba 83c408             add esp, 8
baaafabd 8be8               mov ebp, eax
baaafabf 85ed               test ebp, ebp
baaafac1 7407               je 0xbaaafaca
baaafac3 8b442424           mov eax, dword ptr [esp + 0x24]
baaafac7 894504             mov dword ptr [ebp + 4], eax
baaafaca c744245001000000   mov dword ptr [esp + 0x50], 1
baaafad2 eb4d               jmp 0xbaaafb21
baaafad4 56                 push esi
baaafad5 e8968f0100         call 0xbaac8a70
baaafada 83c408             add esp, 8
baaafadd 8be8               mov ebp, eax
baaafadf 85ed               test ebp, ebp
baaafae1 0f8465060000       je 0xbaab014c
baaafae7 8d4c2f04           lea ecx, [edi + ebp + 4]
baaafaeb 8d042e             lea eax, [esi + ebp]
baaafaee 83e838             sub eax, 0x38
baaafaf1 894d04             mov dword ptr [ebp + 4], ecx
baaafaf4 8941fc             mov dword ptr [ecx - 4], eax
baaafaf7 8b4d04             mov ecx, dword ptr [ebp + 4]
baaafafa f7c300000408       test ebx, 0x8040000
baaafb00 8b41fc             mov eax, dword ptr [ecx - 4]
baaafb03 c70038000000       mov dword ptr [eax], 0x38
baaafb09 8b4504             mov eax, dword ptr [ebp + 4]
baaafb0c 8b48fc             mov ecx, dword ptr [eax - 4]
baaafb0f 7409               je 0xbaaafb1a
baaafb11 c7413400000000     mov dword ptr [ecx + 0x34], 0
baaafb18 eb07               jmp 0xbaaafb21
baaafb1a c7413401000000     mov dword ptr [ecx + 0x34], 1
baaafb21 85ed               test ebp, ebp
baaafb23 0f8423060000       je 0xbaab014c
baaafb29 8b5504             mov edx, dword ptr [ebp + 4]
baaafb2c 6a10               push 0x10
baaafb2e 8954241c           mov dword ptr [esp + 0x1c], edx
baaafb32 e829900100         call 0xbaac8b60
baaafb37 89442428           mov dword ptr [esp + 0x28], eax
baaafb3b 83c404             add esp, 4
baaafb3e 85c0               test eax, eax
baaafb40 0f8428060000       je 0xbaab016e
baaafb46 896804             mov dword ptr [eax + 4], ebp
baaafb49 c70070a7adba       mov dword ptr [eax], 0xbaada770
baaafb4f 8b442450           mov eax, dword ptr [esp + 0x50]
baaafb53 c7451400000000     mov dword ptr [ebp + 0x14], 0
baaafb5a 85c0               test eax, eax
baaafb5c 7507               jne 0xbaaafb65
baaafb5e c7451400000080     mov dword ptr [ebp + 0x14], 0x80000000
baaafb65 8b8424d0000000     mov eax, dword ptr [esp + 0xd0]
baaafb6c 8b4c2410           mov ecx, dword ptr [esp + 0x10]
baaafb70 8b742438           mov esi, dword ptr [esp + 0x38]
baaafb74 894518             mov dword ptr [ebp + 0x18], eax
baaafb77 8b91fc030000       mov edx, dword ptr [ecx + 0x3fc]
baaafb7d 8b44245c           mov eax, dword ptr [esp + 0x5c]
baaafb81 8b4c2424           mov ecx, dword ptr [esp + 0x24]
baaafb85 89552c             mov dword ptr [ebp + 0x2c], edx
baaafb88 8b942488000000     mov edx, dword ptr [esp + 0x88]
baaafb8f 8908               mov dword ptr [eax], ecx
baaafb91 8b44246c           mov eax, dword ptr [esp + 0x6c]
baaafb95 8b4c2418           mov ecx, dword ptr [esp + 0x18]
baaafb99 892a               mov dword ptr [edx], ebp
baaafb9b 85f6               test esi, esi
baaafb9d 8b54241c           mov edx, dword ptr [esp + 0x1c]
baaafba1 894804             mov dword ptr [eax + 4], ecx
baaafba4 8b442410           mov eax, dword ptr [esp + 0x10]
baaafba8 894110             mov dword ptr [ecx + 0x10], eax
baaafbab 89551c             mov dword ptr [ebp + 0x1c], edx
baaafbae 7407               je 0xbaaafbb7
baaafbb0 c7455c00000000     mov dword ptr [ebp + 0x5c], 0
baaafbb7 8b842490000000     mov eax, dword ptr [esp + 0x90]
baaafbbe 8b94245c010000     mov edx, dword ptr [esp + 0x15c]
baaafbc5 03c5               add eax, ebp
baaafbc7 8bb42494000000     mov esi, dword ptr [esp + 0x94]
baaafbce 894500             mov dword ptr [ebp], eax
baaafbd1 85f6               test esi, esi
baaafbd3 c70034000000       mov dword ptr [eax], 0x34
baaafbd9 8b4500             mov eax, dword ptr [ebp]
baaafbdc c7400400000000     mov dword ptr [eax + 4], 0
baaafbe3 8b4d00             mov ecx, dword ptr [ebp]
baaafbe6 8b842474010000     mov eax, dword ptr [esp + 0x174]
baaafbed 895108             mov dword ptr [ecx + 8], edx
baaafbf0 8b4d00             mov ecx, dword ptr [ebp]
baaafbf3 894114             mov dword ptr [ecx + 0x14], eax
baaafbf6 8b4d00             mov ecx, dword ptr [ebp]
baaafbf9 c7411800000000     mov dword ptr [ecx + 0x18], 0
baaafc00 8b4d00             mov ecx, dword ptr [ebp]
baaafc03 c7413000000000     mov dword ptr [ecx + 0x30], 0
baaafc0a 895d20             mov dword ptr [ebp + 0x20], ebx
baaafc0d 747f               je 0xbaaafc8e
baaafc0f 8b442410           mov eax, dword ptr [esp + 0x10]
baaafc13 8b4804             mov ecx, dword ptr [eax + 4]
baaafc16 f6c120             test cl, 0x20
baaafc19 7408               je 0xbaaafc23
baaafc1b 8b542418           mov edx, dword ptr [esp + 0x18]
baaafc1f 834a0404           or dword ptr [edx + 4], 4
baaafc23 8b442410           mov eax, dword ptr [esp + 0x10]
baaafc27 8b542418           mov edx, dword ptr [esp + 0x18]
baaafc2b 8b742444           mov esi, dword ptr [esp + 0x44]
baaafc2f 85f6               test esi, esi
baaafc31 8b88b0030000       mov ecx, dword ptr [eax + 0x3b0]
baaafc37 66894a1c           mov word ptr [edx + 0x1c], cx
baaafc3b 8b88ac030000       mov ecx, dword ptr [eax + 0x3ac]
baaafc41 66894a1e           mov word ptr [edx + 0x1e], cx
baaafc45 8b88b4030000       mov ecx, dword ptr [eax + 0x3b4]
baaafc4b 894a18             mov dword ptr [edx + 0x18], ecx
baaafc4e 752b               jne 0xbaaafc7b
baaafc50 8b44242c           mov eax, dword ptr [esp + 0x2c]
baaafc54 85c0               test eax, eax
baaafc56 7523               jne 0xbaaafc7b
baaafc58 8b742410           mov esi, dword ptr [esp + 0x10]
baaafc5c 8dbc2498000000     lea edi, [esp + 0x98]
baaafc63 81c6b8030000       add esi, 0x3b8
baaafc69 b908000000         mov ecx, 8
baaafc6e f3a5               rep movsd dword ptr es:[edi], dword ptr [esi]
baaafc70 8d942498000000     lea edx, [esp + 0x98]
baaafc77 8954242c           mov dword ptr [esp + 0x2c], edx
baaafc7b 8b442410           mov eax, dword ptr [esp + 0x10]
baaafc7f 8b88c4030000       mov ecx, dword ptr [eax + 0x3c4]
baaafc85 894c243c           mov dword ptr [esp + 0x3c], ecx
baaafc89 e93a020000         jmp 0xbaaafec8
baaafc8e 8b442420           mov eax, dword ptr [esp + 0x20]
baaafc92 85c0               test eax, eax
baaafc94 7e5c               jle 0xbaaafcf2
baaafc96 8b442458           mov eax, dword ptr [esp + 0x58]
baaafc9a 8b4c2418           mov ecx, dword ptr [esp + 0x18]
baaafc9e 85c0               test eax, eax
baaafca0 742d               je 0xbaaafccf
baaafca2 83c11e             add ecx, 0x1e
baaafca5 8b44246c           mov eax, dword ptr [esp + 0x6c]
baaafca9 8b10               mov edx, dword ptr [eax]
baaafcab 668b421e           mov ax, word ptr [edx + 0x1e]
baaafcaf 8b54246c           mov edx, dword ptr [esp + 0x6c]
baaafcb3 66d1e8             shr ax, 1
baaafcb6 668901             mov word ptr [ecx], ax
baaafcb9 8b32               mov esi, dword ptr [edx]
baaafcbb 8b542418           mov edx, dword ptr [esp + 0x18]
baaafcbf 668b461c           mov ax, word ptr [esi + 0x1c]
baaafcc3 66d1e8             shr ax, 1
baaafcc6 6689421c           mov word ptr [edx + 0x1c], ax
baaafcca e9a4000000         jmp 0xbaaafd73
baaafccf 83c11e             add ecx, 0x1e
baaafcd2 8b442448           mov eax, dword ptr [esp + 0x48]
baaafcd6 8b10               mov edx, dword ptr [eax]
baaafcd8 668b721e           mov si, word ptr [edx + 0x1e]
baaafcdc 668931             mov word ptr [ecx], si
baaafcdf 8b10               mov edx, dword ptr [eax]
baaafce1 8b442418           mov eax, dword ptr [esp + 0x18]
baaafce5 668b721c           mov si, word ptr [edx + 0x1c]
baaafce9 6689701c           mov word ptr [eax + 0x1c], si
baaafced e981000000         jmp 0xbaaafd73
baaafcf2 f7c300008000       test ebx, 0x800000
baaafcf8 7423               je 0xbaaafd1d
baaafcfa 8b4c2418           mov ecx, dword ptr [esp + 0x18]
baaafcfe 8b542418           mov edx, dword ptr [esp + 0x18]
baaafd02 66c7411e0000       mov word ptr [ecx + 0x1e], 0
baaafd08 83c11e             add ecx, 0x1e
baaafd0b 66c7421c0000       mov word ptr [edx + 0x1c], 0
baaafd11 8b8424f8000000     mov eax, dword ptr [esp + 0xf8]
baaafd18 894218             mov dword ptr [edx + 0x18], eax
baaafd1b eb56               jmp 0xbaaafd73
baaafd1d 8b442454           mov eax, dword ptr [esp + 0x54]
baaafd21 a802               test al, 2
baaafd23 7411               je 0xbaaafd36
baaafd25 8b8424f4000000     mov eax, dword ptr [esp + 0xf4]
baaafd2c 8b542418           mov edx, dword ptr [esp + 0x18]
baaafd30 6689421c           mov word ptr [edx + 0x1c], ax
baaafd34 eb12               jmp 0xbaaafd48
baaafd36 8b442410           mov eax, dword ptr [esp + 0x10]
baaafd3a 8b542418           mov edx, dword ptr [esp + 0x18]
baaafd3e 8b88b0030000       mov ecx, dword ptr [eax + 0x3b0]
baaafd44 66894a1c           mov word ptr [edx + 0x1c], cx
baaafd48 8b442454           mov eax, dword ptr [esp + 0x54]
baaafd4c 8b4c2418           mov ecx, dword ptr [esp + 0x18]
baaafd50 a804               test al, 4
baaafd52 740f               je 0xbaaafd63
baaafd54 83c11e             add ecx, 0x1e
baaafd57 8b8424f8000000     mov eax, dword ptr [esp + 0xf8]
baaafd5e 668901             mov word ptr [ecx], ax
baaafd61 eb10               jmp 0xbaaafd73
baaafd63 83c11e             add ecx, 0x1e
baaafd66 8b442410           mov eax, dword ptr [esp + 0x10]
baaafd6a 8b90ac030000       mov edx, dword ptr [eax + 0x3ac]
baaafd70 668911             mov word ptr [ecx], dx
baaafd73 f7c300008000       test ebx, 0x800000
baaafd79 7460               je 0xbaaafddb
baaafd7b 8b542418           mov edx, dword ptr [esp + 0x18]
baaafd7f 6a08               push 8
baaafd81 8b4c2414           mov ecx, dword ptr [esp + 0x14]
baaafd85 8b4218             mov eax, dword ptr [edx + 0x18]
baaafd88 50                 push eax
baaafd89 53                 push ebx
baaafd8a 51                 push ecx
baaafd8b e8d0eeffff         call 0xbaaaec60
baaafd90 8b542428           mov edx, dword ptr [esp + 0x28]
baaafd94 83c410             add esp, 0x10
baaafd97 85c0               test eax, eax
baaafd99 90                 nop 
baaafd9a 894218             mov dword ptr [edx + 0x18], eax
baaafd9d 0f8525010000       jne 0xbaaafec8
baaafda3 55                 push ebp
baaafda4 e8d78d0100         call 0xbaac8b80
baaafda9 8b4c2428           mov ecx, dword ptr [esp + 0x28]
baaafdad 83c404             add esp, 4
baaafdb0 51                 push ecx
baaafdb1 e8ca8d0100         call 0xbaac8b80
baaafdb6 8b442424           mov eax, dword ptr [esp + 0x24]
baaafdba 8b4c242c           mov ecx, dword ptr [esp + 0x2c]
baaafdbe 83c404             add esp, 4
baaafdc1 50                 push eax
baaafdc2 51                 push ecx
baaafdc3 e868050000         call 0xbaab0330
baaafdc8 83c408             add esp, 8
baaafdcb b857000780         mov eax, 0x80070057
baaafdd0 5d                 pop ebp
baaafdd1 5f                 pop edi
baaafdd2 5e                 pop esi
baaafdd3 5b                 pop ebx
baaafdd4 81c448010000       add esp, 0x148
baaafdda c3                 ret 
baaafddb 8b442444           mov eax, dword ptr [esp + 0x44]
baaafddf 85c0               test eax, eax
baaafde1 0f84d5000000       je 0xbaaafebc
baaafde7 8b442440           mov eax, dword ptr [esp + 0x40]
baaafdeb 85c0               test eax, eax
baaafded 746a               je 0xbaaafe59
baaafdef f6c310             test bl, 0x10
baaafdf2 743f               je 0xbaaafe33
baaafdf4 8b442420           mov eax, dword ptr [esp + 0x20]
baaafdf8 85c0               test eax, eax
baaafdfa 7e37               jle 0xbaaafe33
baaafdfc 8b442434           mov eax, dword ptr [esp + 0x34]
baaafe00 8b10               mov edx, dword ptr [eax]
baaafe02 8b442448           mov eax, dword ptr [esp + 0x48]
baaafe06 8b721c             mov esi, dword ptr [edx + 0x1c]
baaafe09 f7c600200000       test esi, 0x2000
baaafe0f 7407               je 0xbaaafe18
baaafe11 8b00               mov eax, dword ptr [eax]
baaafe13 83c028             add eax, 0x28
baaafe16 eb0a               jmp 0xbaaafe22
baaafe18 8b10               mov edx, dword ptr [eax]
baaafe1a 8b4210             mov eax, dword ptr [edx + 0x10]
baaafe1d 05b8030000         add eax, 0x3b8
baaafe22 8b400c             mov eax, dword ptr [eax + 0xc]
baaafe25 8b54242c           mov edx, dword ptr [esp + 0x2c]
baaafe29 8944243c           mov dword ptr [esp + 0x3c], eax
baaafe2d 90                 nop 
baaafe2e 89420c             mov dword ptr [edx + 0xc], eax
baaafe31 eb34               jmp 0xbaaafe67
baaafe33 8b54242c           mov edx, dword ptr [esp + 0x2c]
baaafe37 8b420c             mov eax, dword ptr [edx + 0xc]
baaafe3a 8944243c           mov dword ptr [esp + 0x3c], eax
baaafe3e 85c0               test eax, eax
baaafe40 7525               jne 0xbaaafe67
baaafe42 8b442410           mov eax, dword ptr [esp + 0x10]
baaafe46 8b74242c           mov esi, dword ptr [esp + 0x2c]
baaafe4a 8b90c4030000       mov edx, dword ptr [eax + 0x3c4]
baaafe50 8954243c           mov dword ptr [esp + 0x3c], edx
baaafe54 89560c             mov dword ptr [esi + 0xc], edx
baaafe57 eb0e               jmp 0xbaaafe67
baaafe59 8b442410           mov eax, dword ptr [esp + 0x10]
baaafe5d 8b90c4030000       mov edx, dword ptr [eax + 0x3c4]
baaafe63 8954243c           mov dword ptr [esp + 0x3c], edx
baaafe67 8b44243c           mov eax, dword ptr [esp + 0x3c]
baaafe6b 50                 push eax
baaafe6c 33c0               xor eax, eax
baaafe6e 668b01             mov ax, word ptr [ecx]
baaafe71 8b4c2414           mov ecx, dword ptr [esp + 0x14]
baaafe75 50                 push eax
baaafe76 53                 push ebx
baaafe77 51                 push ecx
baaafe78 e8e3edffff         call 0xbaaaec60
baaafe7d 83c410             add esp, 0x10
baaafe80 85c0               test eax, eax
baaafe82 753d               jne 0xbaaafec1
baaafe84 55                 push ebp
baaafe85 e8f68c0100         call 0xbaac8b80
baaafe8a 8b4c2428           mov ecx, dword ptr [esp + 0x28]
baaafe8e 83c404             add esp, 4
baaafe91 51                 push ecx
baaafe92 e8e98c0100         call 0xbaac8b80
baaafe97 8b442424           mov eax, dword ptr [esp + 0x24]
baaafe9b 8b4c242c           mov ecx, dword ptr [esp + 0x2c]
baaafe9f 83c404             add esp, 4
baaafea2 50                 push eax
baaafea3 51                 push ecx
baaafea4 e887040000         call 0xbaab0330
baaafea9 83c408             add esp, 8
baaafeac b857000780         mov eax, 0x80070057
baaafeb1 5d                 pop ebp
baaafeb2 5f                 pop edi
baaafeb3 5e                 pop esi
baaafeb4 5b                 pop ebx
baaafeb5 81c448010000       add esp, 0x148
baaafebb c3                 ret 
baaafebc b8ffffffff         mov eax, 0xffffffff
baaafec1 8b542418           mov edx, dword ptr [esp + 0x18]
baaafec5 894218             mov dword ptr [edx + 0x18], eax
baaafec8 a1249dadba         mov eax, dword ptr [0xbaad9d24]
baaafecd 85c0               test eax, eax
baaafecf 7519               jne 0xbaaafeea
baaafed1 a13cabadba         mov eax, dword ptr [0xbaadab3c]
baaafed6 83e020             and eax, 0x20
baaafed9 50                 push eax
baaafeda e8e1c40100         call 0xbaacc3c0
baaafedf 83c404             add esp, 4
baaafee2 85c0               test eax, eax
baaafee4 0f8c03040000       jl 0xbaab02ed
baaafeea 8b44243c           mov eax, dword ptr [esp + 0x3c]
baaafeee 83e808             sub eax, 8
baaafef1 83f818             cmp eax, 0x18
baaafef4 770f               ja 0xbaaaff05
baaafef6 33c9               xor ecx, ecx
baaafef8 8a880c03abba       mov cl, byte ptr [eax - 0x4554fcf4]
baaafefe ff248df802abba     jmp dword ptr [ecx*4 - 0x4554fd08]
baaaff05 8b4500             mov eax, dword ptr [ebp]
baaaff08 c7402800000000     mov dword ptr [eax + 0x28], 0
baaaff0f eb20               jmp 0xbaaaff31
baaaff11 a1249dadba         mov eax, dword ptr [0xbaad9d24]
baaaff16 eb13               jmp 0xbaaaff2b
baaaff18 a12c9dadba         mov eax, dword ptr [0xbaad9d2c]
baaaff1d eb0c               jmp 0xbaaaff2b
baaaff1f a1309dadba         mov eax, dword ptr [0xbaad9d30]
baaaff24 eb05               jmp 0xbaaaff2b
baaaff26 a1349dadba         mov eax, dword ptr [0xbaad9d34]
baaaff2b 8b4d00             mov ecx, dword ptr [ebp]
baaaff2e 894128             mov dword ptr [ecx + 0x28], eax
baaaff31 8b442420           mov eax, dword ptr [esp + 0x20]
baaaff35 85c0               test eax, eax
baaaff37 7511               jne 0xbaaaff4a
baaaff39 f6c310             test bl, 0x10
baaaff3c 740c               je 0xbaaaff4a
baaaff3e 8b842400010000     mov eax, dword ptr [esp + 0x100]
baaaff45 894530             mov dword ptr [ebp + 0x30], eax
baaaff48 eb07               jmp 0xbaaaff51
baaaff4a c7453000000000     mov dword ptr [ebp + 0x30], 0
baaaff51 f7c300004000       test ebx, 0x400000
baaaff57 7424               je 0xbaaaff7d
baaaff59 8b442458           mov eax, dword ptr [esp + 0x58]
baaaff5d 85c0               test eax, eax
baaaff5f 7412               je 0xbaaaff73
baaaff61 8b4c2414           mov ecx, dword ptr [esp + 0x14]
baaaff65 8b442420           mov eax, dword ptr [esp + 0x20]
baaaff69 2bc8               sub ecx, eax
baaaff6b 8b5500             mov edx, dword ptr [ebp]
baaaff6e 894a18             mov dword ptr [edx + 0x18], ecx
baaaff71 eb0a               jmp 0xbaaaff7d
baaaff73 8b4500             mov eax, dword ptr [ebp]
baaaff76 c7401801000000     mov dword ptr [eax + 0x18], 1
baaaff7d 8b442440           mov eax, dword ptr [esp + 0x40]
baaaff81 85c0               test eax, eax
baaaff83 7412               je 0xbaaaff97
baaaff85 8b7c2418           mov edi, dword ptr [esp + 0x18]
baaaff89 8b74242c           mov esi, dword ptr [esp + 0x2c]
baaaff8d 83c728             add edi, 0x28
baaaff90 b908000000         mov ecx, 8
baaaff95 f3a5               rep movsd dword ptr es:[edi], dword ptr [esi]
baaaff97 8b442414           mov eax, dword ptr [esp + 0x14]
baaaff9b 83f801             cmp eax, 1
baaaff9e 0f8ed7000000       jle 0xbaab007b
baaaffa4 8b44244c           mov eax, dword ptr [esp + 0x4c]
baaaffa8 85c0               test eax, eax
baaaffaa 742a               je 0xbaaaffd6
baaaffac 8b442414           mov eax, dword ptr [esp + 0x14]
baaaffb0 8b4c2420           mov ecx, dword ptr [esp + 0x20]
baaaffb4 2bc1               sub eax, ecx
baaaffb6 83f801             cmp eax, 1
baaaffb9 751b               jne 0xbaaaffd6
baaaffbb 8b4c2424           mov ecx, dword ptr [esp + 0x24]
baaaffbf 6a01               push 1
baaaffc1 8b54242c           mov edx, dword ptr [esp + 0x2c]
baaaffc5 8b842484000000     mov eax, dword ptr [esp + 0x84]
baaaffcc 51                 push ecx
baaaffcd 8b0c82             mov ecx, dword ptr [edx + eax*4]
baaaffd0 51                 push ecx
baaaffd1 e99d000000         jmp 0xbaab0073
baaaffd6 8b842484000000     mov eax, dword ptr [esp + 0x84]
baaaffdd 85c0               test eax, eax
baaaffdf 7473               je 0xbaab0054
baaaffe1 8b442414           mov eax, dword ptr [esp + 0x14]
baaaffe5 8b4c2420           mov ecx, dword ptr [esp + 0x20]
baaaffe9 2bc1               sub eax, ecx
baaaffeb 83f801             cmp eax, 1
baaaffee 742f               je 0xbaab001f
baaafff0 8b4c244c           mov ecx, dword ptr [esp + 0x4c]
baaafff4 85c9               test ecx, ecx
baaafff6 740d               je 0xbaab0005
baaafff8 8b4c2468           mov ecx, dword ptr [esp + 0x68]
baaafffc 85c9               test ecx, ecx
baaafffe 7412               je 0xbaab0012
baab0000 83f803             cmp eax, 3
baab0003 741a               je 0xbaab001f
baab0005 8b4c2468           mov ecx, dword ptr [esp + 0x68]
baab0009 85c9               test ecx, ecx
baab000b 7405               je 0xbaab0012
baab000d 83f802             cmp eax, 2
baab0010 740d               je 0xbaab001f
baab0012 8b4c244c           mov ecx, dword ptr [esp + 0x4c]
baab0016 85c9               test ecx, ecx
baab0018 742f               je 0xbaab0049
baab001a 83f802             cmp eax, 2
baab001d 752a               jne 0xbaab0049
baab001f 8b4c2424           mov ecx, dword ptr [esp + 0x24]
baab0023 6a01               push 1
baab0025 8b442460           mov eax, dword ptr [esp + 0x60]
baab0029 51                 push ecx
baab002a 8b50fc             mov edx, dword ptr [eax - 4]
baab002d 52                 push edx
baab002e e88d790000         call 0xbaab79c0
baab0033 8b4c2434           mov ecx, dword ptr [esp + 0x34]
baab0037 8b442468           mov eax, dword ptr [esp + 0x68]
baab003b 83c40c             add esp, 0xc
baab003e 90                 nop 
baab003f 8b11               mov edx, dword ptr [ecx]
baab0041 8b08               mov ecx, dword ptr [eax]
baab0043 6a01               push 1
baab0045 52                 push edx
baab0046 51                 push ecx
baab0047 eb2a               jmp 0xbaab0073
baab0049 8b842484000000     mov eax, dword ptr [esp + 0x84]
baab0050 85c0               test eax, eax
baab0052 7508               jne 0xbaab005c
baab0054 8b442458           mov eax, dword ptr [esp + 0x58]
baab0058 85c0               test eax, eax
baab005a 741f               je 0xbaab007b
baab005c 8b442420           mov eax, dword ptr [esp + 0x20]
baab0060 85c0               test eax, eax
baab0062 7e17               jle 0xbaab007b
baab0064 8b4c2424           mov ecx, dword ptr [esp + 0x24]
baab0068 6a01               push 1
baab006a 8b442460           mov eax, dword ptr [esp + 0x60]
baab006e 51                 push ecx
baab006f 8b50fc             mov edx, dword ptr [eax - 4]
baab0072 52                 push edx
baab0073 e848790000         call 0xbaab79c0
baab0078 83c40c             add esp, 0xc
baab007b 8b44245c           mov eax, dword ptr [esp + 0x5c]
baab007f 8b4c246c           mov ecx, dword ptr [esp + 0x6c]
baab0083 83c004             add eax, 4
baab0086 83c104             add ecx, 4
baab0089 8b942488000000     mov edx, dword ptr [esp + 0x88]
baab0090 8b6c2420           mov ebp, dword ptr [esp + 0x20]
baab0094 83c204             add edx, 4
baab0097 45                 inc ebp
baab0098 8944245c           mov dword ptr [esp + 0x5c], eax
baab009c 894c246c           mov dword ptr [esp + 0x6c], ecx
baab00a0 8b442414           mov eax, dword ptr [esp + 0x14]
baab00a4 89942488000000     mov dword ptr [esp + 0x88], edx
baab00ab 896c2420           mov dword ptr [esp + 0x20], ebp
baab00af 3bc5               cmp eax, ebp
baab00b1 0f8fc3f6ffff       jg 0xbaaaf77a
baab00b7 8b442478           mov eax, dword ptr [esp + 0x78]
baab00bb 85c0               test eax, eax
baab00bd 0f8450010000       je 0xbaab0213
baab00c3 8b4c2410           mov ecx, dword ptr [esp + 0x10]
baab00c7 8d9424ec000000     lea edx, [esp + 0xec]
baab00ce 898424e8000000     mov dword ptr [esp + 0xe8], eax
baab00d5 898c24d4000000     mov dword ptr [esp + 0xd4], ecx
baab00dc 8b442434           mov eax, dword ptr [esp + 0x34]
baab00e0 8b4c2414           mov ecx, dword ptr [esp + 0x14]
baab00e4 899424d8000000     mov dword ptr [esp + 0xd8], edx
baab00eb 898424dc000000     mov dword ptr [esp + 0xdc], eax
baab00f2 8b442430           mov eax, dword ptr [esp + 0x30]
baab00f6 898c24e0000000     mov dword ptr [esp + 0xe0], ecx
baab00fd f7c300008000       test ebx, 0x800000
baab0103 0f8490000000       je 0xbaab0199
baab0109 3d307cacba         cmp eax, 0xbaac7c30
baab010e 0f84bd000000       je 0xbaab01d1
baab0114 8b842468010000     mov eax, dword ptr [esp + 0x168]
baab011b 85c0               test eax, eax
baab011d 0f85ae000000       jne 0xbaab01d1
baab0123 a140abadba         mov eax, dword ptr [0xbaadab40]
baab0128 50                 push eax
baab0129 e8d28a0100         call 0xbaac8c00
baab012e 8d8424d4000000     lea eax, [esp + 0xd4]
baab0135 50                 push eax
baab0136 ff542434           call dword ptr [esp + 0x34]
baab013a 8bf0               mov esi, eax
baab013c a140abadba         mov eax, dword ptr [0xbaadab40]
baab0141 50                 push eax
baab0142 e8b38a0100         call 0xbaac8bfa
baab0147 e993000000         jmp 0xbaab01df
baab014c 8b442420           mov eax, dword ptr [esp + 0x20]
baab0150 8b4c2428           mov ecx, dword ptr [esp + 0x28]
baab0154 50                 push eax
baab0155 51                 push ecx
baab0156 e8d5010000         call 0xbaab0330
baab015b 83c408             add esp, 8
baab015e b80e000780         mov eax, 0x8007000e
baab0163 5d                 pop ebp
baab0164 5f                 pop edi
baab0165 5e                 pop esi
baab0166 5b                 pop ebx
baab0167 81c448010000       add esp, 0x148
baab016d c3                 ret 
baab016e 8b442420           mov eax, dword ptr [esp + 0x20]
baab0172 8b4c2428           mov ecx, dword ptr [esp + 0x28]
baab0176 50                 push eax
baab0177 51                 push ecx
baab0178 e8b3010000         call 0xbaab0330
baab017d 83c408             add esp, 8
baab0180 55                 push ebp
baab0181 e8fa890100         call 0xbaac8b80
baab0186 83c404             add esp, 4
baab0189 b80e000780         mov eax, 0x8007000e
baab018e 5d                 pop ebp
baab018f 5f                 pop edi
baab0190 5e                 pop esi
baab0191 5b                 pop ebx
baab0192 81c448010000       add esp, 0x148
baab0198 c3                 ret 
baab0199 3d5070acba         cmp eax, 0xbaac7050
baab019e 7431               je 0xbaab01d1
baab01a0 8b842468010000     mov eax, dword ptr [esp + 0x168]
baab01a7 85c0               test eax, eax
baab01a9 7526               jne 0xbaab01d1
baab01ab a140abadba         mov eax, dword ptr [0xbaadab40]
baab01b0 50                 push eax
baab01b1 e84a8a0100         call 0xbaac8c00
baab01b6 8d8424d4000000     lea eax, [esp + 0xd4]
baab01bd 50                 push eax
baab01be ff542434           call dword ptr [esp + 0x34]
baab01c2 8bf0               mov esi, eax
baab01c4 a140abadba         mov eax, dword ptr [0xbaadab40]
baab01c9 50                 push eax
baab01ca e82b8a0100         call 0xbaac8bfa
baab01cf eb0e               jmp 0xbaab01df
baab01d1 8d8424d4000000     lea eax, [esp + 0xd4]
baab01d8 50                 push eax
baab01d9 ff542434           call dword ptr [esp + 0x34]
baab01dd 8bf0               mov esi, eax
baab01df 83fe01             cmp esi, 1
baab01e2 752f               jne 0xbaab0213
baab01e4 8b8424e4000000     mov eax, dword ptr [esp + 0xe4]
baab01eb 85c0               test eax, eax
baab01ed 7424               je 0xbaab0213
baab01ef 8b442414           mov eax, dword ptr [esp + 0x14]
baab01f3 8b4c2428           mov ecx, dword ptr [esp + 0x28]
baab01f7 50                 push eax
baab01f8 51                 push ecx
baab01f9 e832010000         call 0xbaab0330
baab01fe 8b8424ec000000     mov eax, dword ptr [esp + 0xec]
baab0205 83c408             add esp, 8
baab0208 5d                 pop ebp
baab0209 5f                 pop edi
baab020a 5e                 pop esi
baab020b 5b                 pop ebx
baab020c 81c448010000       add esp, 0x148
baab0212 c3                 ret 
baab0213 8b442434           mov eax, dword ptr [esp + 0x34]
baab0217 8b08               mov ecx, dword ptr [eax]
baab0219 8b442414           mov eax, dword ptr [esp + 0x14]
baab021d 8b5120             mov edx, dword ptr [ecx + 0x20]
baab0220 f7c200000080       test edx, 0x80000000
baab0226 7428               je 0xbaab0250
baab0228 85c0               test eax, eax
baab022a 0f8e9f000000       jle 0xbaab02cf
baab0230 8b742434           mov esi, dword ptr [esp + 0x34]
baab0234 8bc8               mov ecx, eax
baab0236 ba01000000         mov edx, 1
baab023b 8b06               mov eax, dword ptr [esi]
baab023d 83c604             add esi, 4
baab0240 8b5804             mov ebx, dword ptr [eax + 4]
baab0243 8b6b04             mov ebp, dword ptr [ebx + 4]
baab0246 0bea               or ebp, edx
baab0248 49                 dec ecx
baab0249 896b04             mov dword ptr [ebx + 4], ebp
baab024c 75ed               jne 0xbaab023b
baab024e eb7f               jmp 0xbaab02cf
baab0250 8b4c2434           mov ecx, dword ptr [esp + 0x34]
baab0254 50                 push eax
baab0255 8b942460010000     mov edx, dword ptr [esp + 0x160]
baab025c 51                 push ecx
baab025d 52                 push edx
baab025e e83ddfffff         call 0xbaaae1a0
baab0263 83c40c             add esp, 0xc
baab0266 8bf0               mov esi, eax
baab0268 85f6               test esi, esi
baab026a 90                 nop 
baab026b 8b442414           mov eax, dword ptr [esp + 0x14]
baab026f 741b               je 0xbaab028c
baab0271 8b4c2428           mov ecx, dword ptr [esp + 0x28]
baab0275 50                 push eax
baab0276 51                 push ecx
baab0277 e8b4000000         call 0xbaab0330
baab027c 83c408             add esp, 8
baab027f 8bc6               mov eax, esi
baab0281 5d                 pop ebp
baab0282 5f                 pop edi
baab0283 5e                 pop esi
baab0284 5b                 pop ebx
baab0285 81c448010000       add esp, 0x148
baab028b c3                 ret 
baab028c 85c0               test eax, eax
baab028e 7e3f               jle 0xbaab02cf
baab0290 8b7c2434           mov edi, dword ptr [esp + 0x34]
baab0294 8bf0               mov esi, eax
baab0296 bd00400000         mov ebp, 0x4000
baab029b 8b0f               mov ecx, dword ptr [edi]
baab029d 8b4104             mov eax, dword ptr [ecx + 4]
baab02a0 8b5120             mov edx, dword ptr [ecx + 0x20]
baab02a3 85d5               test ebp, edx
baab02a5 90                 nop 
baab02a6 8b58fc             mov ebx, dword ptr [eax - 4]
baab02a9 7417               je 0xbaab02c2
baab02ab 8b4014             mov eax, dword ptr [eax + 0x14]
baab02ae 50                 push eax
baab02af 51                 push ecx
baab02b0 8b4c2418           mov ecx, dword ptr [esp + 0x18]
baab02b4 51                 push ecx
baab02b5 e80619ffff         call 0xbaaa1bc0
baab02ba 83c40c             add esp, 0xc
baab02bd 894314             mov dword ptr [ebx + 0x14], eax
baab02c0 eb07               jmp 0xbaab02c9
baab02c2 c7431400000000     mov dword ptr [ebx + 0x14], 0
baab02c9 83c704             add edi, 4
baab02cc 4e                 dec esi
baab02cd 75cc               jne 0xbaab029b
baab02cf 8b842454010000     mov eax, dword ptr [esp + 0x154]
baab02d6 f6c402             test ah, 2
baab02d9 7410               je 0xbaab02eb
baab02db 8b4c2428           mov ecx, dword ptr [esp + 0x28]
baab02df 8b84245c010000     mov eax, dword ptr [esp + 0x15c]
baab02e6 8b11               mov edx, dword ptr [ecx]
baab02e8 89502c             mov dword ptr [eax + 0x2c], edx
baab02eb 33c0               xor eax, eax
baab02ed 5d                 pop ebp
baab02ee 5f                 pop edi
baab02ef 5e                 pop esi
baab02f0 5b                 pop ebx
baab02f1 81c448010000       add esp, 0x148
baab02f7 c3                 ret 
