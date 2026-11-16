; FUNCTION baaa1250
baaa1250 83ec08                   sub esp, 8
baaa1253 c7052c90adba4d4c4156     mov dword ptr [0xbaad902c], 0x56414c4d
baaa125d 53                       push ebx
baaa125e 56                       push esi
baaa125f 57                       push edi
baaa1260 55                       push ebp
baaa1261 ff15d4d4adba             call dword ptr [0xbaadd4d4]
baaa1267 8b5c2420                 mov ebx, dword ptr [esp + 0x20]
baaa126b 89442410                 mov dword ptr [esp + 0x10], eax
baaa126f 85db                     test ebx, ebx
baaa1271 740a                     je 0xbaaa127d
baaa1273 83fb01                   cmp ebx, 1
baaa1276 7430                     je 0xbaaa12a8
baaa1278 e99b020000               jmp 0xbaaa1518
baaa127d 8b74241c                 mov esi, dword ptr [esp + 0x1c]
baaa1281 53                       push ebx
baaa1282 56                       push esi
baaa1283 68ac90adba               push 0xbaad90ac
baaa1288 68a090adba               push 0xbaad90a0
baaa128d e86a720200               call 0xbaac84fc
baaa1292 53                       push ebx
baaa1293 56                       push esi
baaa1294 68ac90adba               push 0xbaad90ac
baaa1299 68a090adba               push 0xbaad90a0
baaa129e e875770200               call 0xbaac8a18
baaa12a3 e970020000               jmp 0xbaaa1518
baaa12a8 c7058090adba4c90adba     mov dword ptr [0xbaad9080], 0xbaad904c
baaa12b2 c7058490adba3490adba     mov dword ptr [0xbaad9084], 0xbaad9034
baaa12bc 8b74241c                 mov esi, dword ptr [esp + 0x1c]
baaa12c0 56                       push esi
baaa12c1 ff15d8d4adba             call dword ptr [0xbaadd4d8]
baaa12c7 a140abadba               mov eax, dword ptr [0xbaadab40]
baaa12cc 85c0                     test eax, eax
baaa12ce 750a                     jne 0xbaaa12da
baaa12d0 6840abadba               push 0xbaadab40
baaa12d5 e81a790200               call 0xbaac8bf4
baaa12da 68cc90adba               push 0xbaad90cc
baaa12df 8b2d94d4adba             mov ebp, dword ptr [0xbaadd494]
baaa12e5 6a00                     push 0
baaa12e7 6a01                     push 1
baaa12e9 6a00                     push 0
baaa12eb ffd5                     call ebp
baaa12ed 8bf8                     mov edi, eax
baaa12ef 68b890adba               push 0xbaad90b8
baaa12f4 6a00                     push 0
baaa12f6 6a01                     push 1
baaa12f8 6a00                     push 0
baaa12fa ffd5                     call ebp
baaa12fc 8be8                     mov ebp, eax
baaa12fe 6a01                     push 1
baaa1300 c70568abadba509fadba     mov dword ptr [0xbaadab68], 0xbaad9f50
baaa130a 683c90adba               push 0xbaad903c
baaa130f ff15e4d4adba             call dword ptr [0xbaadd4e4]
baaa1315 85c0                     test eax, eax
baaa1317 754b                     jne 0xbaaa1364
baaa1319 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa131e 50                       push eax
baaa131f ff1590d4adba             call dword ptr [0xbaadd490]
baaa1325 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa132a 50                       push eax
baaa132b e8be780200               call 0xbaac8bee
baaa1330 6850abadba               push 0xbaadab50
baaa1335 ff1590d4adba             call dword ptr [0xbaadd490]
baaa133b 6850abadba               push 0xbaadab50
baaa1340 e8a9780200               call 0xbaac8bee
baaa1345 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa134a 50                       push eax
baaa134b ff1500d5adba             call dword ptr [0xbaadd500]
baaa1351 85ed                     test ebp, ebp
baaa1353 7407                     je 0xbaaa135c
baaa1355 55                       push ebp
baaa1356 ff15fcd4adba             call dword ptr [0xbaadd4fc]
baaa135c 89353490adba             mov dword ptr [0xbaad9034], esi
baaa1362 eb19                     jmp 0xbaaa137d
baaa1364 85ed                     test ebp, ebp
baaa1366 7409                     je 0xbaaa1371
baaa1368 6aff                     push -1
baaa136a 55                       push ebp
baaa136b ff150cd5adba             call dword ptr [0xbaadd50c]
baaa1371 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa1376 50                       push eax
baaa1377 ff1500d5adba             call dword ptr [0xbaadd500]
baaa137d 8d442414                 lea eax, [esp + 0x14]
baaa1381 50                       push eax
baaa1382 e8696f0200               call 0xbaac82f0
baaa1387 83c404                   add esp, 4
baaa138a 8be8                     mov ebp, eax
baaa138c 8b442414                 mov eax, dword ptr [esp + 0x14]
baaa1390 85c0                     test eax, eax
baaa1392 7518                     jne 0xbaaa13ac
baaa1394 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa1399 50                       push eax
baaa139a ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa13a0 33c0                     xor eax, eax
baaa13a2 5d                       pop ebp
baaa13a3 5f                       pop edi
baaa13a4 5e                       pop esi
baaa13a5 5b                       pop ebx
baaa13a6 83c408                   add esp, 8
baaa13a9 c20c00                   ret 0xc
baaa13ac 85ed                     test ebp, ebp
baaa13ae 7531                     jne 0xbaaa13e1
baaa13b0 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baaa13b4 8b442414                 mov eax, dword ptr [esp + 0x14]
baaa13b8 3bc8                     cmp ecx, eax
baaa13ba 7425                     je 0xbaaa13e1
baaa13bc 85ff                     test edi, edi
baaa13be 7421                     je 0xbaaa13e1
baaa13c0 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa13c5 50                       push eax
baaa13c6 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa13cc 6aff                     push -1
baaa13ce 57                       push edi
baaa13cf ff150cd5adba             call dword ptr [0xbaadd50c]
baaa13d5 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa13da 50                       push eax
baaa13db ff1500d5adba             call dword ptr [0xbaadd500]
baaa13e1 53                       push ebx
baaa13e2 56                       push esi
baaa13e3 68ac90adba               push 0xbaad90ac
baaa13e8 68a090adba               push 0xbaad90a0
baaa13ed e80a710200               call 0xbaac84fc
baaa13f2 85c0                     test eax, eax
baaa13f4 7518                     jne 0xbaaa140e
baaa13f6 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa13fb 50                       push eax
baaa13fc ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa1402 33c0                     xor eax, eax
baaa1404 5d                       pop ebp
baaa1405 5f                       pop edi
baaa1406 5e                       pop esi
baaa1407 5b                       pop ebx
baaa1408 83c408                   add esp, 8
baaa140b c20c00                   ret 0xc
baaa140e 53                       push ebx
baaa140f 56                       push esi
baaa1410 68ac90adba               push 0xbaad90ac
baaa1415 68a090adba               push 0xbaad90a0
baaa141a e8f9750200               call 0xbaac8a18
baaa141f 85c0                     test eax, eax
baaa1421 7518                     jne 0xbaaa143b
baaa1423 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa1428 50                       push eax
baaa1429 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa142f 33c0                     xor eax, eax
baaa1431 5d                       pop ebp
baaa1432 5f                       pop edi
baaa1433 5e                       pop esi
baaa1434 5b                       pop ebx
baaa1435 83c408                   add esp, 8
baaa1438 c20c00                   ret 0xc
baaa143b 85ed                     test ebp, ebp
baaa143d 745f                     je 0xbaaa149e
baaa143f a168abadba               mov eax, dword ptr [0xbaadab68]
baaa1444 50                       push eax
baaa1445 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa144b e8306d0200               call 0xbaac8180
baaa1450 85c0                     test eax, eax
baaa1452 750c                     jne 0xbaaa1460
baaa1454 33c0                     xor eax, eax
baaa1456 5d                       pop ebp
baaa1457 5f                       pop edi
baaa1458 5e                       pop esi
baaa1459 5b                       pop ebx
baaa145a 83c408                   add esp, 8
baaa145d c20c00                   ret 0xc
baaa1460 6a00                     push 0
baaa1462 6a00                     push 0
baaa1464 68ac90adba               push 0xbaad90ac
baaa1469 e8526d0200               call 0xbaac81c0
baaa146e 83c40c                   add esp, 0xc
baaa1471 e82a350000               call 0xbaaa49a0
baaa1476 85c0                     test eax, eax
baaa1478 740d                     je 0xbaaa1487
baaa147a 68001daaba               push 0xbaaa1d00
baaa147f e84c700200               call 0xbaac84d0
baaa1484 83c404                   add esp, 4
baaa1487 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa148c 50                       push eax
baaa148d ff1500d5adba             call dword ptr [0xbaadd500]
baaa1493 85ff                     test edi, edi
baaa1495 7407                     je 0xbaaa149e
baaa1497 57                       push edi
baaa1498 ff15fcd4adba             call dword ptr [0xbaadd4fc]
baaa149e 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baaa14a2 68206facba               push 0xbaac6f20
baaa14a7 51                       push ecx
baaa14a8 e8c36d0200               call 0xbaac8270
baaa14ad 83c408                   add esp, 8
baaa14b0 a11490adba               mov eax, dword ptr [0xbaad9014]
baaa14b5 85c0                     test eax, eax
baaa14b7 7521                     jne 0xbaaa14da
baaa14b9 e802770200               call 0xbaac8bc0
baaa14be 85c0                     test eax, eax
baaa14c0 7518                     jne 0xbaaa14da
baaa14c2 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa14c7 50                       push eax
baaa14c8 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa14ce 33c0                     xor eax, eax
baaa14d0 5d                       pop ebp
baaa14d1 5f                       pop edi
baaa14d2 5e                       pop esi
baaa14d3 5b                       pop ebx
baaa14d4 83c408                   add esp, 8
baaa14d7 c20c00                   ret 0xc
baaa14da a11490adba               mov eax, dword ptr [0xbaad9014]
baaa14df 6a08                     push 8
baaa14e1 40                       inc eax
baaa14e2 a31490adba               mov dword ptr [0xbaad9014], eax
baaa14e7 e874760200               call 0xbaac8b60
baaa14ec 83c404                   add esp, 4
baaa14ef 85c0                     test eax, eax
baaa14f1 7414                     je 0xbaaa1507
baaa14f3 8b0d3890adba             mov ecx, dword ptr [0xbaad9038]
baaa14f9 8b542410                 mov edx, dword ptr [esp + 0x10]
baaa14fd 8908                     mov dword ptr [eax], ecx
baaa14ff 895004                   mov dword ptr [eax + 4], edx
baaa1502 a33890adba               mov dword ptr [0xbaad9038], eax
baaa1507 e8d4ac0100               call 0xbaabc1e0
baaa150c a168abadba               mov eax, dword ptr [0xbaadab68]
baaa1511 50                       push eax
baaa1512 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa1518 b801000000               mov eax, 1
baaa151d 5d                       pop ebp
baaa151e 5f                       pop edi
baaa151f 5e                       pop esi
baaa1520 5b                       pop ebx
baaa1521 83c408                   add esp, 8
baaa1524 c20c00                   ret 0xc

; FUNCTION baaa625b
baaa625b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa625e a168abadba               mov eax, dword ptr [0xbaadab68]
baaa6263 50                       push eax
baaa6264 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa626a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa6271 b857000780               mov eax, 0x80070057
baaa6276 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa6279 5f                       pop edi
baaa627a 64890d00000000           mov dword ptr fs:[0], ecx
baaa6281 5e                       pop esi
baaa6282 5b                       pop ebx
baaa6283 8be5                     mov esp, ebp
baaa6285 5d                       pop ebp
baaa6286 c20800                   ret 8

; FUNCTION baaa6361
baaa6361 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa6364 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa6369 50                       push eax
baaa636a ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa6370 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa6377 b857000780               mov eax, 0x80070057
baaa637c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa637f 5f                       pop edi
baaa6380 64890d00000000           mov dword ptr fs:[0], ecx
baaa6387 5e                       pop esi
baaa6388 5b                       pop ebx
baaa6389 8be5                     mov esp, ebp
baaa638b 5d                       pop ebp
baaa638c c20800                   ret 8

; FUNCTION baaa65dd
baaa65dd 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa65e0 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa65e5 50                       push eax
baaa65e6 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa65ec c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa65f3 b857000780               mov eax, 0x80070057
baaa65f8 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa65fb 5f                       pop edi
baaa65fc 64890d00000000           mov dword ptr fs:[0], ecx
baaa6603 5e                       pop esi
baaa6604 5b                       pop ebx
baaa6605 8be5                     mov esp, ebp
baaa6607 5d                       pop ebp
baaa6608 c20c00                   ret 0xc

; FUNCTION baaa67d0
baaa67d0 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa67d3 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa67d8 50                       push eax
baaa67d9 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa67df c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa67e6 b857000780               mov eax, 0x80070057
baaa67eb 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa67ee 5f                       pop edi
baaa67ef 64890d00000000           mov dword ptr fs:[0], ecx
baaa67f6 5e                       pop esi
baaa67f7 5b                       pop ebx
baaa67f8 8be5                     mov esp, ebp
baaa67fa 5d                       pop ebp
baaa67fb c20c00                   ret 0xc

; FUNCTION baaa6928
baaa6928 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa692b a168abadba               mov eax, dword ptr [0xbaadab68]
baaa6930 50                       push eax
baaa6931 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa6937 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa693e b857000780               mov eax, 0x80070057
baaa6943 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa6946 5f                       pop edi
baaa6947 64890d00000000           mov dword ptr fs:[0], ecx
baaa694e 5e                       pop esi
baaa694f 5b                       pop ebx
baaa6950 8be5                     mov esp, ebp
baaa6952 5d                       pop ebp
baaa6953 c20800                   ret 8

; FUNCTION baaa6fbf
baaa6fbf 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa6fc2 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa6fc7 50                       push eax
baaa6fc8 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa6fce c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa6fd5 b857000780               mov eax, 0x80070057
baaa6fda 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa6fdd 5f                       pop edi
baaa6fde 64890d00000000           mov dword ptr fs:[0], ecx
baaa6fe5 5e                       pop esi
baaa6fe6 5b                       pop ebx
baaa6fe7 8be5                     mov esp, ebp
baaa6fe9 5d                       pop ebp
baaa6fea c20c00                   ret 0xc

; FUNCTION baaa7142
baaa7142 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa7145 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa714a 50                       push eax
baaa714b ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa7151 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa7158 b857000780               mov eax, 0x80070057
baaa715d 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa7160 5f                       pop edi
baaa7161 64890d00000000           mov dword ptr fs:[0], ecx
baaa7168 5e                       pop esi
baaa7169 5b                       pop ebx
baaa716a 8be5                     mov esp, ebp
baaa716c 5d                       pop ebp
baaa716d c20c00                   ret 0xc

; FUNCTION baaa724c
baaa724c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa724f a168abadba               mov eax, dword ptr [0xbaadab68]
baaa7254 50                       push eax
baaa7255 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa725b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa7262 b857000780               mov eax, 0x80070057
baaa7267 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa726a 5f                       pop edi
baaa726b 64890d00000000           mov dword ptr fs:[0], ecx
baaa7272 5e                       pop esi
baaa7273 5b                       pop ebx
baaa7274 8be5                     mov esp, ebp
baaa7276 5d                       pop ebp
baaa7277 c20800                   ret 8

; FUNCTION baaa745c
baaa745c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa745f a168abadba               mov eax, dword ptr [0xbaadab68]
baaa7464 50                       push eax
baaa7465 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa746b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa7472 b857000780               mov eax, 0x80070057
baaa7477 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa747a 5f                       pop edi
baaa747b 64890d00000000           mov dword ptr fs:[0], ecx
baaa7482 5e                       pop esi
baaa7483 5b                       pop ebx
baaa7484 8be5                     mov esp, ebp
baaa7486 5d                       pop ebp
baaa7487 c20400                   ret 4

; FUNCTION baaa753b
baaa753b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa753e a168abadba               mov eax, dword ptr [0xbaadab68]
baaa7543 50                       push eax
baaa7544 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa754a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa7551 b857000780               mov eax, 0x80070057
baaa7556 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa7559 5f                       pop edi
baaa755a 64890d00000000           mov dword ptr fs:[0], ecx
baaa7561 5e                       pop esi
baaa7562 5b                       pop ebx
baaa7563 8be5                     mov esp, ebp
baaa7565 5d                       pop ebp
baaa7566 c20c00                   ret 0xc

; FUNCTION baaa75f1
baaa75f1 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa75f4 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa75f9 50                       push eax
baaa75fa ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa7600 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa7607 b857000780               mov eax, 0x80070057
baaa760c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa760f 5f                       pop edi
baaa7610 64890d00000000           mov dword ptr fs:[0], ecx
baaa7617 5e                       pop esi
baaa7618 5b                       pop ebx
baaa7619 8be5                     mov esp, ebp
baaa761b 5d                       pop ebp
baaa761c c20400                   ret 4

; FUNCTION baaa782a
baaa782a 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa782d a168abadba               mov eax, dword ptr [0xbaadab68]
baaa7832 50                       push eax
baaa7833 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa7839 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa7840 b857000780               mov eax, 0x80070057
baaa7845 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa7848 5f                       pop edi
baaa7849 64890d00000000           mov dword ptr fs:[0], ecx
baaa7850 5e                       pop esi
baaa7851 5b                       pop ebx
baaa7852 8be5                     mov esp, ebp
baaa7854 5d                       pop ebp
baaa7855 c21000                   ret 0x10

; FUNCTION baaa7921
baaa7921 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa7924 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa7929 50                       push eax
baaa792a ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa7930 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa7937 b857000780               mov eax, 0x80070057
baaa793c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa793f 5f                       pop edi
baaa7940 64890d00000000           mov dword ptr fs:[0], ecx
baaa7947 5e                       pop esi
baaa7948 5b                       pop ebx
baaa7949 8be5                     mov esp, ebp
baaa794b 5d                       pop ebp
baaa794c c20800                   ret 8

; FUNCTION baaa7d2f
baaa7d2f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa7d32 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa7d37 50                       push eax
baaa7d38 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa7d3e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa7d45 b857000780               mov eax, 0x80070057
baaa7d4a 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa7d4d 5f                       pop edi
baaa7d4e 64890d00000000           mov dword ptr fs:[0], ecx
baaa7d55 5e                       pop esi
baaa7d56 5b                       pop ebx
baaa7d57 8be5                     mov esp, ebp
baaa7d59 5d                       pop ebp
baaa7d5a c20c00                   ret 0xc

; FUNCTION baaa7dd1
baaa7dd1 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa7dd4 a168abadba               mov eax, dword ptr [0xbaadab68]
baaa7dd9 50                       push eax
baaa7dda ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa7de0 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa7de7 33c0                     xor eax, eax
baaa7de9 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa7dec 5f                       pop edi
baaa7ded 64890d00000000           mov dword ptr fs:[0], ecx
baaa7df4 5e                       pop esi
baaa7df5 5b                       pop ebx
baaa7df6 8be5                     mov esp, ebp
baaa7df8 5d                       pop ebp
baaa7df9 c20400                   ret 4

; FUNCTION baaa826a
baaa826a 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaa826d a168abadba               mov eax, dword ptr [0xbaadab68]
baaa8272 50                       push eax
baaa8273 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaa8279 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaa8280 33c0                     xor eax, eax
baaa8282 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaa8285 5f                       pop edi
baaa8286 64890d00000000           mov dword ptr fs:[0], ecx
baaa828d 5e                       pop esi
baaa828e 5b                       pop ebx
baaa828f 8be5                     mov esp, ebp
baaa8291 5d                       pop ebp
baaa8292 c20400                   ret 4

; FUNCTION baaac750
baaac750 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaac753 837dc400                 cmp dword ptr [ebp - 0x3c], 0
baaac757 7417                     je 0xbaaac770
baaac759 6a00                     push 0
baaac75b 6a00                     push 0
baaac75d 8b45d8                   mov eax, dword ptr [ebp - 0x28]
baaac760 50                       push eax
baaac761 e8ca1f0100               call 0xbaabe730
baaac766 83c40c                   add esp, 0xc
baaac769 c745c400000000           mov dword ptr [ebp - 0x3c], 0
baaac770 837dc000                 cmp dword ptr [ebp - 0x40], 0
baaac774 741d                     je 0xbaaac793
baaac776 837de000                 cmp dword ptr [ebp - 0x20], 0
baaac77a 7417                     je 0xbaaac793
baaac77c 6a00                     push 0
baaac77e 6a00                     push 0
baaac780 8b45e0                   mov eax, dword ptr [ebp - 0x20]
baaac783 50                       push eax
baaac784 e8a71f0100               call 0xbaabe730
baaac789 83c40c                   add esp, 0xc
baaac78c c745c000000000           mov dword ptr [ebp - 0x40], 0
baaac793 8b45d8                   mov eax, dword ptr [ebp - 0x28]
baaac796 83782800                 cmp dword ptr [eax + 0x28], 0
baaac79a 7424                     je 0xbaaac7c0
baaac79c 8b45d0                   mov eax, dword ptr [ebp - 0x30]
baaac79f f6400420                 test byte ptr [eax + 4], 0x20
baaac7a3 741b                     je 0xbaaac7c0
baaac7a5 8b8860040000             mov ecx, dword ptr [eax + 0x460]
baaac7ab 85c9                     test ecx, ecx
baaac7ad 7411                     je 0xbaaac7c0
baaac7af 8b45a8                   mov eax, dword ptr [ebp - 0x58]
baaac7b2 8b00                     mov eax, dword ptr [eax]
baaac7b4 f6400101                 test byte ptr [eax + 1], 1
baaac7b8 7506                     jne 0xbaaac7c0
baaac7ba 51                       push ecx
baaac7bb e889bf0100               call 0xbaac8749
baaac7c0 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
baaac7c3 668120efff               and word ptr [eax], 0xffef
baaac7c8 83bd88fdffff00           cmp dword ptr [ebp - 0x278], 0
baaac7cf 747f                     je 0xbaaac850
baaac7d1 8b45cc                   mov eax, dword ptr [ebp - 0x34]
baaac7d4 8b4040                   mov eax, dword ptr [eax + 0x40]
baaac7d7 83b8a802000000           cmp dword ptr [eax + 0x2a8], 0
baaac7de 740c                     je 0xbaaac7ec
baaac7e0 837db800                 cmp dword ptr [ebp - 0x48], 0
baaac7e4 7506                     jne 0xbaaac7ec
baaac7e6 837dac00                 cmp dword ptr [ebp - 0x54], 0
baaac7ea 7464                     je 0xbaaac850
baaac7ec 8b45d4                   mov eax, dword ptr [ebp - 0x2c]
baaac7ef f6400506                 test byte ptr [eax + 5], 6
baaac7f3 742f                     je 0xbaaac824
baaac7f5 6a02                     push 2
baaac7f7 8b45d8                   mov eax, dword ptr [ebp - 0x28]
baaac7fa 50                       push eax
baaac7fb 8b45cc                   mov eax, dword ptr [ebp - 0x34]
baaac7fe 50                       push eax
baaac7ff e8bc7c0000               call 0xbaab44c0
baaac804 83c40c                   add esp, 0xc
baaac807 85c0                     test eax, eax
baaac809 75ea                     jne 0xbaaac7f5
baaac80b 8b45e0                   mov eax, dword ptr [ebp - 0x20]
baaac80e 8b4004                   mov eax, dword ptr [eax + 4]
baaac811 b9fff9ffff               mov ecx, 0xfffff9ff
baaac816 214804                   and dword ptr [eax + 4], ecx
baaac819 8b855cffffff             mov eax, dword ptr [ebp - 0xa4]
baaac81f 8b00                     mov eax, dword ptr [eax]
baaac821 214804                   and dword ptr [eax + 4], ecx
baaac824 837db800                 cmp dword ptr [ebp - 0x48], 0
baaac828 7410                     je 0xbaaac83a
baaac82a 8b45cc                   mov eax, dword ptr [ebp - 0x34]
baaac82d 50                       push eax
baaac82e 8b45d8                   mov eax, dword ptr [ebp - 0x28]
baaac831 50                       push eax
baaac832 e859a30000               call 0xbaab6b90
baaac837 83c408                   add esp, 8
baaac83a 837dac00                 cmp dword ptr [ebp - 0x54], 0
baaac83e 7410                     je 0xbaaac850
baaac840 8b45cc                   mov eax, dword ptr [ebp - 0x34]
baaac843 50                       push eax
baaac844 8b45e0                   mov eax, dword ptr [ebp - 0x20]
baaac847 50                       push eax
baaac848 e843a30000               call 0xbaab6b90
baaac84d 83c408                   add esp, 8
baaac850 a140abadba               mov eax, dword ptr [0xbaadab40]
baaac855 50                       push eax
baaac856 e89fc30100               call 0xbaac8bfa
baaac85b a168abadba               mov eax, dword ptr [0xbaadab68]
baaac860 50                       push eax
baaac861 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaac867 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaac86e b837007688               mov eax, 0x88760037
baaac873 e9ab000000               jmp 0xbaaac923

; FUNCTION baaac8e4
baaac8e4 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaac8e7 837de400                 cmp dword ptr [ebp - 0x1c], 0
baaac8eb 7413                     je 0xbaaac900
baaac8ed 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
baaac8f0 668120efff               and word ptr [eax], 0xffef
baaac8f5 eb09                     jmp 0xbaaac900

; FUNCTION baaac8fd
baaac8fd 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaac900 a140abadba               mov eax, dword ptr [0xbaadab40]
baaac905 50                       push eax
baaac906 e8efc20100               call 0xbaac8bfa
baaac90b a168abadba               mov eax, dword ptr [0xbaadab68]
baaac910 50                       push eax
baaac911 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaac917 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaac91e b857000780               mov eax, 0x80070057

; FUNCTION baaad700
baaad700 56                       push esi
baaad701 a1d094adba               mov eax, dword ptr [0xbaad94d0]
baaad706 85c0                     test eax, eax
baaad708 0f85b6000000             jne 0xbaaad7c4
baaad70e 8b0de494adba             mov ecx, dword ptr [0xbaad94e4]
baaad714 85c9                     test ecx, ecx
baaad716 7520                     jne 0xbaaad738
baaad718 66817c24082ae0           cmp word ptr [esp + 8], 0xe02a
baaad71f 0f85b6000000             jne 0xbaaad7db
baaad725 ff15dcd5adba             call dword ptr [0xbaadd5dc]
baaad72b 5e                       pop esi
baaad72c a3e894adba               mov dword ptr [0xbaad94e8], eax
baaad731 ff05e494adba             inc dword ptr [0xbaad94e4]
baaad737 c3                       ret 
baaad738 83f905                   cmp ecx, 5
baaad73b 7546                     jne 0xbaaad783
baaad73d c705e494adba00000000     mov dword ptr [0xbaad94e4], 0
baaad747 66817c240836e0           cmp word ptr [esp + 8], 0xe036
baaad74e 0f8587000000             jne 0xbaaad7db
baaad754 8b35dcd5adba             mov esi, dword ptr [0xbaadd5dc]
baaad75a ffd6                     call esi
baaad75c 2b05e894adba             sub eax, dword ptr [0xbaad94e8]
baaad762 3dc4090000               cmp eax, 0x9c4
baaad767 7372                     jae 0xbaaad7db
baaad769 6a01                     push 1
baaad76b 68d094adba               push 0xbaad94d0
baaad770 ff15e4d4adba             call dword ptr [0xbaadd4e4]
baaad776 85c0                     test eax, eax
baaad778 7561                     jne 0xbaaad7db
baaad77a ffd6                     call esi
baaad77c 5e                       pop esi
baaad77d a3e094adba               mov dword ptr [0xbaad94e0], eax
baaad782 c3                       ret 
baaad783 f6c101                   test cl, 1
baaad786 751e                     jne 0xbaaad7a6
baaad788 66817c24082ae0           cmp word ptr [esp + 8], 0xe02a
baaad78f 7509                     jne 0xbaaad79a
baaad791 41                       inc ecx
baaad792 5e                       pop esi
baaad793 890de494adba             mov dword ptr [0xbaad94e4], ecx
baaad799 c3                       ret 
baaad79a c705e494adba00000000     mov dword ptr [0xbaad94e4], 0
baaad7a4 5e                       pop esi
baaad7a5 c3                       ret 
baaad7a6 66817c240836e0           cmp word ptr [esp + 8], 0xe036
baaad7ad 7509                     jne 0xbaaad7b8
baaad7af 41                       inc ecx
baaad7b0 5e                       pop esi
baaad7b1 890de494adba             mov dword ptr [0xbaad94e4], ecx
baaad7b7 c3                       ret 
baaad7b8 c705e494adba00000000     mov dword ptr [0xbaad94e4], 0
baaad7c2 5e                       pop esi
baaad7c3 c3                       ret 
baaad7c4 a1d494adba               mov eax, dword ptr [0xbaad94d4]
baaad7c9 33c9                     xor ecx, ecx
baaad7cb 85c0                     test eax, eax
baaad7cd 750c                     jne 0xbaaad7db
baaad7cf 890dd094adba             mov dword ptr [0xbaad94d0], ecx
baaad7d5 890de094adba             mov dword ptr [0xbaad94e0], ecx
baaad7db 5e                       pop esi
baaad7dc c3                       ret 

; FUNCTION baab0794
baab0794 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab0797 a168abadba               mov eax, dword ptr [0xbaadab68]
baab079c 50                       push eax
baab079d ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab07a3 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab07aa b857000780               mov eax, 0x80070057
baab07af 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab07b2 5f                       pop edi
baab07b3 64890d00000000           mov dword ptr fs:[0], ecx
baab07ba 5e                       pop esi
baab07bb 5b                       pop ebx
baab07bc 8be5                     mov esp, ebp
baab07be 5d                       pop ebp
baab07bf c21000                   ret 0x10

; FUNCTION baab1138
baab1138 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab113b a168abadba               mov eax, dword ptr [0xbaadab68]
baab1140 50                       push eax
baab1141 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab1147 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab114e b857000780               mov eax, 0x80070057
baab1153 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab1156 5f                       pop edi
baab1157 64890d00000000           mov dword ptr fs:[0], ecx
baab115e 5e                       pop esi
baab115f 5b                       pop ebx
baab1160 8be5                     mov esp, ebp
baab1162 5d                       pop ebp
baab1163 c21400                   ret 0x14

; FUNCTION baab1664
baab1664 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab1667 a168abadba               mov eax, dword ptr [0xbaadab68]
baab166c 50                       push eax
baab166d ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab1673 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab167a b857000780               mov eax, 0x80070057
baab167f 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab1682 5f                       pop edi
baab1683 64890d00000000           mov dword ptr fs:[0], ecx
baab168a 5e                       pop esi
baab168b 5b                       pop ebx
baab168c 8be5                     mov esp, ebp
baab168e 5d                       pop ebp
baab168f c20800                   ret 8

; FUNCTION baab20d3
baab20d3 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab20d6 a168abadba               mov eax, dword ptr [0xbaadab68]
baab20db 50                       push eax
baab20dc ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab20e2 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab20e9 b857000780               mov eax, 0x80070057
baab20ee 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab20f1 5f                       pop edi
baab20f2 64890d00000000           mov dword ptr fs:[0], ecx
baab20f9 5e                       pop esi
baab20fa 5b                       pop ebx
baab20fb 8be5                     mov esp, ebp
baab20fd 5d                       pop ebp
baab20fe c21800                   ret 0x18

; FUNCTION baab248a
baab248a 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab248d a168abadba               mov eax, dword ptr [0xbaadab68]
baab2492 50                       push eax
baab2493 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab2499 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab24a0 b857000780               mov eax, 0x80070057
baab24a5 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab24a8 5f                       pop edi
baab24a9 64890d00000000           mov dword ptr fs:[0], ecx
baab24b0 5e                       pop esi
baab24b1 5b                       pop ebx
baab24b2 8be5                     mov esp, ebp
baab24b4 5d                       pop ebp
baab24b5 c20400                   ret 4

; FUNCTION baab27bf
baab27bf 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab27c2 a168abadba               mov eax, dword ptr [0xbaadab68]
baab27c7 50                       push eax
baab27c8 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab27ce c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab27d5 b857000780               mov eax, 0x80070057
baab27da 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab27dd 5f                       pop edi
baab27de 64890d00000000           mov dword ptr fs:[0], ecx
baab27e5 5e                       pop esi
baab27e6 5b                       pop ebx
baab27e7 8be5                     mov esp, ebp
baab27e9 5d                       pop ebp
baab27ea c21400                   ret 0x14

; FUNCTION baab28b7
baab28b7 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab28ba a168abadba               mov eax, dword ptr [0xbaadab68]
baab28bf 50                       push eax
baab28c0 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab28c6 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab28cd b857000780               mov eax, 0x80070057
baab28d2 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab28d5 5f                       pop edi
baab28d6 64890d00000000           mov dword ptr fs:[0], ecx
baab28dd 5e                       pop esi
baab28de 5b                       pop ebx
baab28df 8be5                     mov esp, ebp
baab28e1 5d                       pop ebp
baab28e2 c20c00                   ret 0xc

; FUNCTION baab2958
baab2958 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab295b a168abadba               mov eax, dword ptr [0xbaadab68]
baab2960 50                       push eax
baab2961 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab2967 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab296e 33c0                     xor eax, eax
baab2970 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab2973 5f                       pop edi
baab2974 64890d00000000           mov dword ptr fs:[0], ecx
baab297b 5e                       pop esi
baab297c 5b                       pop ebx
baab297d 8be5                     mov esp, ebp
baab297f 5d                       pop ebp
baab2980 c20400                   ret 4

; FUNCTION baab2c1d
baab2c1d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab2c20 a168abadba               mov eax, dword ptr [0xbaadab68]
baab2c25 50                       push eax
baab2c26 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab2c2c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab2c33 33c0                     xor eax, eax
baab2c35 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab2c38 5f                       pop edi
baab2c39 64890d00000000           mov dword ptr fs:[0], ecx
baab2c40 5e                       pop esi
baab2c41 5b                       pop ebx
baab2c42 8be5                     mov esp, ebp
baab2c44 5d                       pop ebp
baab2c45 c20400                   ret 4

; FUNCTION baab2d1c
baab2d1c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab2d1f a168abadba               mov eax, dword ptr [0xbaadab68]
baab2d24 50                       push eax
baab2d25 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab2d2b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab2d32 b857000780               mov eax, 0x80070057
baab2d37 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab2d3a 5f                       pop edi
baab2d3b 64890d00000000           mov dword ptr fs:[0], ecx
baab2d42 5e                       pop esi
baab2d43 5b                       pop ebx
baab2d44 8be5                     mov esp, ebp
baab2d46 5d                       pop ebp
baab2d47 c20800                   ret 8

; FUNCTION baab2fbc
baab2fbc 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab2fbf a140abadba               mov eax, dword ptr [0xbaadab40]
baab2fc4 50                       push eax
baab2fc5 e8305c0100               call 0xbaac8bfa
baab2fca a168abadba               mov eax, dword ptr [0xbaadab68]
baab2fcf 50                       push eax
baab2fd0 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab2fd6 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab2fdd b857000780               mov eax, 0x80070057
baab2fe2 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab2fe5 5f                       pop edi
baab2fe6 64890d00000000           mov dword ptr fs:[0], ecx
baab2fed 5e                       pop esi
baab2fee 5b                       pop ebx
baab2fef 8be5                     mov esp, ebp
baab2ff1 5d                       pop ebp
baab2ff2 c21400                   ret 0x14

; FUNCTION baab314b
baab314b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab314e a168abadba               mov eax, dword ptr [0xbaadab68]
baab3153 50                       push eax
baab3154 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab315a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab3161 b857000780               mov eax, 0x80070057
baab3166 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab3169 5f                       pop edi
baab316a 64890d00000000           mov dword ptr fs:[0], ecx
baab3171 5e                       pop esi
baab3172 5b                       pop ebx
baab3173 8be5                     mov esp, ebp
baab3175 5d                       pop ebp
baab3176 c21400                   ret 0x14

; FUNCTION baab3232
baab3232 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab3235 a168abadba               mov eax, dword ptr [0xbaadab68]
baab323a 50                       push eax
baab323b ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab3241 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab3248 b857000780               mov eax, 0x80070057
baab324d 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab3250 5f                       pop edi
baab3251 64890d00000000           mov dword ptr fs:[0], ecx
baab3258 5e                       pop esi
baab3259 5b                       pop ebx
baab325a 8be5                     mov esp, ebp
baab325c 5d                       pop ebp
baab325d c20800                   ret 8

; FUNCTION baab365f
baab365f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab3662 a140abadba               mov eax, dword ptr [0xbaadab40]
baab3667 50                       push eax
baab3668 e88d550100               call 0xbaac8bfa
baab366d a168abadba               mov eax, dword ptr [0xbaadab68]
baab3672 50                       push eax
baab3673 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab3679 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab3680 b857000780               mov eax, 0x80070057
baab3685 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab3688 5f                       pop edi
baab3689 64890d00000000           mov dword ptr fs:[0], ecx
baab3690 5e                       pop esi
baab3691 5b                       pop ebx
baab3692 8be5                     mov esp, ebp
baab3694 5d                       pop ebp
baab3695 c20800                   ret 8

; FUNCTION baab3b1b
baab3b1b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab3b1e a168abadba               mov eax, dword ptr [0xbaadab68]
baab3b23 50                       push eax
baab3b24 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab3b2a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab3b31 b857000780               mov eax, 0x80070057
baab3b36 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab3b39 5f                       pop edi
baab3b3a 64890d00000000           mov dword ptr fs:[0], ecx
baab3b41 5e                       pop esi
baab3b42 5b                       pop ebx
baab3b43 8be5                     mov esp, ebp
baab3b45 5d                       pop ebp
baab3b46 c21400                   ret 0x14

; FUNCTION baab4254
baab4254 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab4257 a168abadba               mov eax, dword ptr [0xbaadab68]
baab425c 50                       push eax
baab425d ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab4263 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab426a b857000780               mov eax, 0x80070057
baab426f 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab4272 5f                       pop edi
baab4273 64890d00000000           mov dword ptr fs:[0], ecx
baab427a 5e                       pop esi
baab427b 5b                       pop ebx
baab427c 8be5                     mov esp, ebp
baab427e 5d                       pop ebp
baab427f c20800                   ret 8

; FUNCTION baab4487
baab4487 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab448a a168abadba               mov eax, dword ptr [0xbaadab68]
baab448f 50                       push eax
baab4490 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab4496 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab449d b857000780               mov eax, 0x80070057
baab44a2 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab44a5 5f                       pop edi
baab44a6 64890d00000000           mov dword ptr fs:[0], ecx
baab44ad 5e                       pop esi
baab44ae 5b                       pop ebx
baab44af 8be5                     mov esp, ebp
baab44b1 5d                       pop ebp
baab44b2 c20800                   ret 8

; FUNCTION baab46d4
baab46d4 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab46d7 a168abadba               mov eax, dword ptr [0xbaadab68]
baab46dc 50                       push eax
baab46dd ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab46e3 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab46ea b857000780               mov eax, 0x80070057
baab46ef 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab46f2 5f                       pop edi
baab46f3 64890d00000000           mov dword ptr fs:[0], ecx
baab46fa 5e                       pop esi
baab46fb 5b                       pop ebx
baab46fc 8be5                     mov esp, ebp
baab46fe 5d                       pop ebp
baab46ff c20800                   ret 8

; FUNCTION baab5034
baab5034 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab5037 a140abadba               mov eax, dword ptr [0xbaadab40]
baab503c 50                       push eax
baab503d e8b83b0100               call 0xbaac8bfa
baab5042 a168abadba               mov eax, dword ptr [0xbaadab68]
baab5047 50                       push eax
baab5048 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab504e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab5055 b857000780               mov eax, 0x80070057
baab505a 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab505d 5f                       pop edi
baab505e 64890d00000000           mov dword ptr fs:[0], ecx
baab5065 5e                       pop esi
baab5066 5b                       pop ebx
baab5067 8be5                     mov esp, ebp
baab5069 5d                       pop ebp
baab506a c20c00                   ret 0xc

; FUNCTION baab565c
baab565c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab565f a168abadba               mov eax, dword ptr [0xbaadab68]
baab5664 50                       push eax
baab5665 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab566b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab5672 b857000780               mov eax, 0x80070057
baab5677 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab567a 5f                       pop edi
baab567b 64890d00000000           mov dword ptr fs:[0], ecx
baab5682 5e                       pop esi
baab5683 5b                       pop ebx
baab5684 8be5                     mov esp, ebp
baab5686 5d                       pop ebp
baab5687 c20800                   ret 8

; FUNCTION baab5718
baab5718 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab571b a168abadba               mov eax, dword ptr [0xbaadab68]
baab5720 50                       push eax
baab5721 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab5727 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab572e b857000780               mov eax, 0x80070057
baab5733 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab5736 5f                       pop edi
baab5737 64890d00000000           mov dword ptr fs:[0], ecx
baab573e 5e                       pop esi
baab573f 5b                       pop ebx
baab5740 8be5                     mov esp, ebp
baab5742 5d                       pop ebp
baab5743 c20800                   ret 8

; FUNCTION baab590e
baab590e 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab5911 a168abadba               mov eax, dword ptr [0xbaadab68]
baab5916 50                       push eax
baab5917 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab591d c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab5924 b857000780               mov eax, 0x80070057
baab5929 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab592c 5f                       pop edi
baab592d 64890d00000000           mov dword ptr fs:[0], ecx
baab5934 5e                       pop esi
baab5935 5b                       pop ebx
baab5936 8be5                     mov esp, ebp
baab5938 5d                       pop ebp
baab5939 c20800                   ret 8

; FUNCTION baab5c13
baab5c13 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab5c16 a168abadba               mov eax, dword ptr [0xbaadab68]
baab5c1b 50                       push eax
baab5c1c ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab5c22 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab5c29 b857000780               mov eax, 0x80070057
baab5c2e 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab5c31 5f                       pop edi
baab5c32 64890d00000000           mov dword ptr fs:[0], ecx
baab5c39 5e                       pop esi
baab5c3a 5b                       pop ebx
baab5c3b 8be5                     mov esp, ebp
baab5c3d 5d                       pop ebp
baab5c3e c20800                   ret 8

; FUNCTION baab5cf4
baab5cf4 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab5cf7 a168abadba               mov eax, dword ptr [0xbaadab68]
baab5cfc 50                       push eax
baab5cfd ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab5d03 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab5d0a b857000780               mov eax, 0x80070057
baab5d0f 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab5d12 5f                       pop edi
baab5d13 64890d00000000           mov dword ptr fs:[0], ecx
baab5d1a 5e                       pop esi
baab5d1b 5b                       pop ebx
baab5d1c 8be5                     mov esp, ebp
baab5d1e 5d                       pop ebp
baab5d1f c20400                   ret 4

; FUNCTION baab5f0d
baab5f0d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab5f10 a168abadba               mov eax, dword ptr [0xbaadab68]
baab5f15 50                       push eax
baab5f16 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab5f1c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab5f23 b857000780               mov eax, 0x80070057
baab5f28 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab5f2b 5f                       pop edi
baab5f2c 64890d00000000           mov dword ptr fs:[0], ecx
baab5f33 5e                       pop esi
baab5f34 5b                       pop ebx
baab5f35 8be5                     mov esp, ebp
baab5f37 5d                       pop ebp
baab5f38 c20400                   ret 4

; FUNCTION baab648d
baab648d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab6490 8b45ac                   mov eax, dword ptr [ebp - 0x54]
baab6493 8b4dcc                   mov ecx, dword ptr [ebp - 0x34]
baab6496 8901                     mov dword ptr [ecx], eax
baab6498 8b45b0                   mov eax, dword ptr [ebp - 0x50]
baab649b 8b4dc8                   mov ecx, dword ptr [ebp - 0x38]
baab649e 8901                     mov dword ptr [ecx], eax
baab64a0 8b45c4                   mov eax, dword ptr [ebp - 0x3c]
baab64a3 8b4ddc                   mov ecx, dword ptr [ebp - 0x24]
baab64a6 8901                     mov dword ptr [ecx], eax
baab64a8 8b45b4                   mov eax, dword ptr [ebp - 0x4c]
baab64ab 8b4dd0                   mov ecx, dword ptr [ebp - 0x30]
baab64ae 8901                     mov dword ptr [ecx], eax
baab64b0 8b45b8                   mov eax, dword ptr [ebp - 0x48]
baab64b3 8b4dd4                   mov ecx, dword ptr [ebp - 0x2c]
baab64b6 8901                     mov dword ptr [ecx], eax
baab64b8 8b45bc                   mov eax, dword ptr [ebp - 0x44]
baab64bb 8b4de0                   mov ecx, dword ptr [ebp - 0x20]
baab64be 8901                     mov dword ptr [ecx], eax
baab64c0 8b45c0                   mov eax, dword ptr [ebp - 0x40]
baab64c3 8b4dd8                   mov ecx, dword ptr [ebp - 0x28]
baab64c6 8901                     mov dword ptr [ecx], eax
baab64c8 837d0c00                 cmp dword ptr [ebp + 0xc], 0
baab64cc 7421                     je 0xbaab64ef
baab64ce 837d1000                 cmp dword ptr [ebp + 0x10], 0
baab64d2 6a00                     push 0
baab64d4 740b                     je 0xbaab64e1
baab64d6 8b4508                   mov eax, dword ptr [ebp + 8]
baab64d9 50                       push eax
baab64da e811880000               call 0xbaabecf0
baab64df eb0e                     jmp 0xbaab64ef
baab64e1 6a00                     push 0
baab64e3 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
baab64e6 50                       push eax
baab64e7 e844820000               call 0xbaabe730
baab64ec 83c40c                   add esp, 0xc
baab64ef c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab64f6 b837007688               mov eax, 0x88760037
baab64fb e921010000               jmp 0xbaab6621

; FUNCTION baab696e
baab696e 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab6971 a168abadba               mov eax, dword ptr [0xbaadab68]
baab6976 50                       push eax
baab6977 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab697d c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab6984 b857000780               mov eax, 0x80070057
baab6989 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab698c 5f                       pop edi
baab698d 64890d00000000           mov dword ptr fs:[0], ecx
baab6994 5e                       pop esi
baab6995 5b                       pop ebx
baab6996 8be5                     mov esp, ebp
baab6998 5d                       pop ebp
baab6999 c20800                   ret 8

; FUNCTION baab6a5e
baab6a5e 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab6a61 a168abadba               mov eax, dword ptr [0xbaadab68]
baab6a66 50                       push eax
baab6a67 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab6a6d c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab6a74 b857000780               mov eax, 0x80070057
baab6a79 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab6a7c 5f                       pop edi
baab6a7d 64890d00000000           mov dword ptr fs:[0], ecx
baab6a84 5e                       pop esi
baab6a85 5b                       pop ebx
baab6a86 8be5                     mov esp, ebp
baab6a88 5d                       pop ebp
baab6a89 c20800                   ret 8

; FUNCTION baab6ccc
baab6ccc 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab6ccf a168abadba               mov eax, dword ptr [0xbaadab68]
baab6cd4 50                       push eax
baab6cd5 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab6cdb c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab6ce2 b857000780               mov eax, 0x80070057
baab6ce7 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab6cea 5f                       pop edi
baab6ceb 64890d00000000           mov dword ptr fs:[0], ecx
baab6cf2 5e                       pop esi
baab6cf3 5b                       pop ebx
baab6cf4 8be5                     mov esp, ebp
baab6cf6 5d                       pop ebp
baab6cf7 c20800                   ret 8

; FUNCTION baab6e8b
baab6e8b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab6e8e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab6e95 a168abadba               mov eax, dword ptr [0xbaadab68]
baab6e9a 50                       push eax
baab6e9b ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab6ea1 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
baab6ea4 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab6ea7 5f                       pop edi
baab6ea8 64890d00000000           mov dword ptr fs:[0], ecx
baab6eaf 5e                       pop esi
baab6eb0 5b                       pop ebx
baab6eb1 8be5                     mov esp, ebp
baab6eb3 5d                       pop ebp
baab6eb4 c20c00                   ret 0xc

; FUNCTION baab7750
baab7750 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab7753 a168abadba               mov eax, dword ptr [0xbaadab68]
baab7758 50                       push eax
baab7759 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab775f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab7766 b857000780               mov eax, 0x80070057
baab776b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab776e 5f                       pop edi
baab776f 64890d00000000           mov dword ptr fs:[0], ecx
baab7776 5e                       pop esi
baab7777 5b                       pop ebx
baab7778 8be5                     mov esp, ebp
baab777a 5d                       pop ebp
baab777b c20c00                   ret 0xc

; FUNCTION baab8085
baab8085 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab8088 a168abadba               mov eax, dword ptr [0xbaadab68]
baab808d 50                       push eax
baab808e ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab8094 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab809b b857000780               mov eax, 0x80070057
baab80a0 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab80a3 5f                       pop edi
baab80a4 64890d00000000           mov dword ptr fs:[0], ecx
baab80ab 5e                       pop esi
baab80ac 5b                       pop ebx
baab80ad 8be5                     mov esp, ebp
baab80af 5d                       pop ebp
baab80b0 c20800                   ret 8

; FUNCTION baab853c
baab853c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab853f a168abadba               mov eax, dword ptr [0xbaadab68]
baab8544 50                       push eax
baab8545 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab854b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab8552 b857000780               mov eax, 0x80070057
baab8557 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab855a 5f                       pop edi
baab855b 64890d00000000           mov dword ptr fs:[0], ecx
baab8562 5e                       pop esi
baab8563 5b                       pop ebx
baab8564 8be5                     mov esp, ebp
baab8566 5d                       pop ebp
baab8567 c20c00                   ret 0xc

; FUNCTION baab86a9
baab86a9 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab86ac a168abadba               mov eax, dword ptr [0xbaadab68]
baab86b1 50                       push eax
baab86b2 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab86b8 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab86bf b857000780               mov eax, 0x80070057
baab86c4 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab86c7 5f                       pop edi
baab86c8 64890d00000000           mov dword ptr fs:[0], ecx
baab86cf 5e                       pop esi
baab86d0 5b                       pop ebx
baab86d1 8be5                     mov esp, ebp
baab86d3 5d                       pop ebp
baab86d4 c20c00                   ret 0xc

; FUNCTION baab87de
baab87de 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab87e1 a168abadba               mov eax, dword ptr [0xbaadab68]
baab87e6 50                       push eax
baab87e7 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab87ed c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab87f4 b857000780               mov eax, 0x80070057
baab87f9 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab87fc 5f                       pop edi
baab87fd 64890d00000000           mov dword ptr fs:[0], ecx
baab8804 5e                       pop esi
baab8805 5b                       pop ebx
baab8806 8be5                     mov esp, ebp
baab8808 5d                       pop ebp
baab8809 c20c00                   ret 0xc

; FUNCTION baab9351
baab9351 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab9354 a168abadba               mov eax, dword ptr [0xbaadab68]
baab9359 50                       push eax
baab935a ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab9360 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab9367 b857000780               mov eax, 0x80070057
baab936c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab936f 5f                       pop edi
baab9370 64890d00000000           mov dword ptr fs:[0], ecx
baab9377 5e                       pop esi
baab9378 5b                       pop ebx
baab9379 8be5                     mov esp, ebp
baab937b 5d                       pop ebp
baab937c c21800                   ret 0x18

; FUNCTION baab96af
baab96af 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab96b2 a168abadba               mov eax, dword ptr [0xbaadab68]
baab96b7 50                       push eax
baab96b8 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab96be c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab96c5 b857000780               mov eax, 0x80070057
baab96ca 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab96cd 5f                       pop edi
baab96ce 64890d00000000           mov dword ptr fs:[0], ecx
baab96d5 5e                       pop esi
baab96d6 5b                       pop ebx
baab96d7 8be5                     mov esp, ebp
baab96d9 5d                       pop ebp
baab96da c20c00                   ret 0xc

; FUNCTION baab9940
baab9940 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab9943 a168abadba               mov eax, dword ptr [0xbaadab68]
baab9948 50                       push eax
baab9949 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab994f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab9956 b857000780               mov eax, 0x80070057
baab995b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab995e 5f                       pop edi
baab995f 64890d00000000           mov dword ptr fs:[0], ecx
baab9966 5e                       pop esi
baab9967 5b                       pop ebx
baab9968 8be5                     mov esp, ebp
baab996a 5d                       pop ebp
baab996b c20c00                   ret 0xc

; FUNCTION baab9bec
baab9bec 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab9bef a168abadba               mov eax, dword ptr [0xbaadab68]
baab9bf4 50                       push eax
baab9bf5 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab9bfb c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab9c02 b857000780               mov eax, 0x80070057
baab9c07 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab9c0a 5f                       pop edi
baab9c0b 64890d00000000           mov dword ptr fs:[0], ecx
baab9c12 5e                       pop esi
baab9c13 5b                       pop ebx
baab9c14 8be5                     mov esp, ebp
baab9c16 5d                       pop ebp
baab9c17 c20c00                   ret 0xc

; FUNCTION baab9d70
baab9d70 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab9d73 a168abadba               mov eax, dword ptr [0xbaadab68]
baab9d78 50                       push eax
baab9d79 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab9d7f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab9d86 b857000780               mov eax, 0x80070057
baab9d8b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab9d8e 5f                       pop edi
baab9d8f 64890d00000000           mov dword ptr fs:[0], ecx
baab9d96 5e                       pop esi
baab9d97 5b                       pop ebx
baab9d98 8be5                     mov esp, ebp
baab9d9a 5d                       pop ebp
baab9d9b c21000                   ret 0x10

; FUNCTION baab9f3f
baab9f3f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baab9f42 a168abadba               mov eax, dword ptr [0xbaadab68]
baab9f47 50                       push eax
baab9f48 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baab9f4e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baab9f55 b857000780               mov eax, 0x80070057
baab9f5a 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baab9f5d 5f                       pop edi
baab9f5e 64890d00000000           mov dword ptr fs:[0], ecx
baab9f65 5e                       pop esi
baab9f66 5b                       pop ebx
baab9f67 8be5                     mov esp, ebp
baab9f69 5d                       pop ebp
baab9f6a c20800                   ret 8

; FUNCTION baaba186
baaba186 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaba189 a168abadba               mov eax, dword ptr [0xbaadab68]
baaba18e 50                       push eax
baaba18f ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaba195 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaba19c b857000780               mov eax, 0x80070057
baaba1a1 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaba1a4 5f                       pop edi
baaba1a5 64890d00000000           mov dword ptr fs:[0], ecx
baaba1ac 5e                       pop esi
baaba1ad 5b                       pop ebx
baaba1ae 8be5                     mov esp, ebp
baaba1b0 5d                       pop ebp
baaba1b1 c20800                   ret 8

; FUNCTION baaba941
baaba941 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baaba944 a168abadba               mov eax, dword ptr [0xbaadab68]
baaba949 50                       push eax
baaba94a ff15e8d4adba             call dword ptr [0xbaadd4e8]
baaba950 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baaba957 b857000780               mov eax, 0x80070057
baaba95c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baaba95f 5f                       pop edi
baaba960 64890d00000000           mov dword ptr fs:[0], ecx
baaba967 5e                       pop esi
baaba968 5b                       pop ebx
baaba969 8be5                     mov esp, ebp
baaba96b 5d                       pop ebp
baaba96c c20c00                   ret 0xc

; FUNCTION baabaee2
baabaee2 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabaee5 a168abadba               mov eax, dword ptr [0xbaadab68]
baabaeea 50                       push eax
baabaeeb ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabaef1 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabaef8 b857000780               mov eax, 0x80070057
baabaefd 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabaf00 5f                       pop edi
baabaf01 64890d00000000           mov dword ptr fs:[0], ecx
baabaf08 5e                       pop esi
baabaf09 5b                       pop ebx
baabaf0a 8be5                     mov esp, ebp
baabaf0c 5d                       pop ebp
baabaf0d c20c00                   ret 0xc

; FUNCTION baabb5d3
baabb5d3 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabb5d6 a168abadba               mov eax, dword ptr [0xbaadab68]
baabb5db 50                       push eax
baabb5dc ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabb5e2 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabb5e9 b857000780               mov eax, 0x80070057
baabb5ee 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabb5f1 5f                       pop edi
baabb5f2 64890d00000000           mov dword ptr fs:[0], ecx
baabb5f9 5e                       pop esi
baabb5fa 5b                       pop ebx
baabb5fb 8be5                     mov esp, ebp
baabb5fd 5d                       pop ebp
baabb5fe c20c00                   ret 0xc

; FUNCTION baabb755
baabb755 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabb758 a168abadba               mov eax, dword ptr [0xbaadab68]
baabb75d 50                       push eax
baabb75e ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabb764 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabb76b 33c0                     xor eax, eax
baabb76d 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabb770 5f                       pop edi
baabb771 64890d00000000           mov dword ptr fs:[0], ecx
baabb778 5e                       pop esi
baabb779 5b                       pop ebx
baabb77a 8be5                     mov esp, ebp
baabb77c 5d                       pop ebp
baabb77d c20400                   ret 4

; FUNCTION baabc0d1
baabc0d1 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabc0d4 a168abadba               mov eax, dword ptr [0xbaadab68]
baabc0d9 50                       push eax
baabc0da ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabc0e0 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabc0e7 33c0                     xor eax, eax
baabc0e9 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabc0ec 5f                       pop edi
baabc0ed 64890d00000000           mov dword ptr fs:[0], ecx
baabc0f4 5e                       pop esi
baabc0f5 5b                       pop ebx
baabc0f6 8be5                     mov esp, ebp
baabc0f8 5d                       pop ebp
baabc0f9 c20400                   ret 4

; FUNCTION baabc1e0
baabc1e0 53                       push ebx
baabc1e1 b9607daaba               mov ecx, 0xbaaa7d60
baabc1e6 56                       push esi
baabc1e7 ba007eaaba               mov edx, 0xbaaa7e00
baabc1ec 57                       push edi
baabc1ed 890d04a9adba             mov dword ptr [0xbaada904], ecx
baabc1f3 55                       push ebp
baabc1f4 891508a9adba             mov dword ptr [0xbaada908], edx
baabc1fa c70500a9adba407aaaba     mov dword ptr [0xbaada900], 0xbaaa7a40
baabc204 c7050ca9adba7075aaba     mov dword ptr [0xbaada90c], 0xbaaa7570
baabc20e c70510a9adba70daabba     mov dword ptr [0xbaada910], 0xbaabda70
baabc218 c70514a9adbae036abba     mov dword ptr [0xbaada914], 0xbaab36e0
baabc222 c70518a9adba8006abba     mov dword ptr [0xbaada918], 0xbaab0680
baabc22c c7051ca9adbaf06faaba     mov dword ptr [0xbaada91c], 0xbaaa6ff0
baabc236 c70520a9adbac024abba     mov dword ptr [0xbaada920], 0xbaab24c0
baabc240 c70524a9adbad009abba     mov dword ptr [0xbaada924], 0xbaab09d0
baabc24a c70528a9adbab073aaba     mov dword ptr [0xbaada928], 0xbaaa73b0
baabc254 c7052ca9adba9063aaba     mov dword ptr [0xbaada92c], 0xbaaa6390
baabc25e c70530a9adba9015abba     mov dword ptr [0xbaada930], 0xbaab1590
baabc268 c70534a9adba9074aaba     mov dword ptr [0xbaada934], 0xbaaa7490
baabc272 c70538a9adba7071aaba     mov dword ptr [0xbaada938], 0xbaaa7170
baabc27c c7053ca9adbaa068aaba     mov dword ptr [0xbaada93c], 0xbaaa68a0
baabc286 c70540a9adba9062aaba     mov dword ptr [0xbaada940], 0xbaaa6290
baabc290 c70544a9adba3061aaba     mov dword ptr [0xbaada944], 0xbaaa6130
baabc29a c70548a9adba6078aaba     mov dword ptr [0xbaada948], 0xbaaa7860
baabc2a4 c7054ca9adbaa023abba     mov dword ptr [0xbaada94c], 0xbaab23a0
baabc2ae bea0c1abba               mov esi, 0xbaabc1a0
baabc2b3 890de4aaadba             mov dword ptr [0xbaadaae4], ecx
baabc2b9 8935e0aaadba             mov dword ptr [0xbaadaae0], esi
baabc2bf 8915e8aaadba             mov dword ptr [0xbaadaae8], edx
baabc2c5 b880c1abba               mov eax, 0xbaabc180
baabc2ca bfb0c1abba               mov edi, 0xbaabc1b0
baabc2cf a3ecaaadba               mov dword ptr [0xbaadaaec], eax
baabc2d4 893df0aaadba             mov dword ptr [0xbaadaaf0], edi
baabc2da bdc0c1abba               mov ebp, 0xbaabc1c0
baabc2df 893df8aaadba             mov dword ptr [0xbaadaaf8], edi
baabc2e5 892df4aaadba             mov dword ptr [0xbaadaaf4], ebp
baabc2eb 8935fcaaadba             mov dword ptr [0xbaadaafc], esi
baabc2f1 892d00abadba             mov dword ptr [0xbaadab00], ebp
baabc2f7 892d04abadba             mov dword ptr [0xbaadab04], ebp
baabc2fd a308abadba               mov dword ptr [0xbaadab08], eax
baabc302 89350cabadba             mov dword ptr [0xbaadab0c], esi
baabc308 bb90c1abba               mov ebx, 0xbaabc190
baabc30d 893514abadba             mov dword ptr [0xbaadab14], esi
baabc313 891d10abadba             mov dword ptr [0xbaadab10], ebx
baabc319 891d18abadba             mov dword ptr [0xbaadab18], ebx
baabc31f 891d1cabadba             mov dword ptr [0xbaadab1c], ebx
baabc325 891d20abadba             mov dword ptr [0xbaadab20], ebx
baabc32b c70550a9adba306baaba     mov dword ptr [0xbaada950], 0xbaaa6b30
baabc335 891d24abadba             mov dword ptr [0xbaadab24], ebx
baabc33b a32cabadba               mov dword ptr [0xbaadab2c], eax
baabc340 893530abadba             mov dword ptr [0xbaadab30], esi
baabc346 893d34abadba             mov dword ptr [0xbaadab34], edi
baabc34c 893538abadba             mov dword ptr [0xbaadab38], esi
baabc352 893500aaadba             mov dword ptr [0xbaadaa00], esi
baabc358 890d04aaadba             mov dword ptr [0xbaadaa04], ecx
baabc35e 891508aaadba             mov dword ptr [0xbaadaa08], edx
baabc364 c70554a9adba001dabba     mov dword ptr [0xbaada954], 0xbaab1d00
baabc36e c70558a9adbaa066aaba     mov dword ptr [0xbaada958], 0xbaaa66a0
baabc378 c70528abadba6078aaba     mov dword ptr [0xbaadab28], 0xbaaa7860
baabc382 a30caaadba               mov dword ptr [0xbaadaa0c], eax
baabc387 893d10aaadba             mov dword ptr [0xbaadaa10], edi
baabc38d 892d14aaadba             mov dword ptr [0xbaadaa14], ebp
baabc393 893d18aaadba             mov dword ptr [0xbaadaa18], edi
baabc399 89351caaadba             mov dword ptr [0xbaadaa1c], esi
baabc39f 892d20aaadba             mov dword ptr [0xbaadaa20], ebp
baabc3a5 892d24aaadba             mov dword ptr [0xbaadaa24], ebp
baabc3ab a328aaadba               mov dword ptr [0xbaadaa28], eax
baabc3b0 89352caaadba             mov dword ptr [0xbaadaa2c], esi
baabc3b6 891d30aaadba             mov dword ptr [0xbaadaa30], ebx
baabc3bc 893534aaadba             mov dword ptr [0xbaadaa34], esi
baabc3c2 891d38aaadba             mov dword ptr [0xbaadaa38], ebx
baabc3c8 891d3caaadba             mov dword ptr [0xbaadaa3c], ebx
baabc3ce 891d40aaadba             mov dword ptr [0xbaadaa40], ebx
baabc3d4 891d44aaadba             mov dword ptr [0xbaadaa44], ebx
baabc3da a34caaadba               mov dword ptr [0xbaadaa4c], eax
baabc3df 893550aaadba             mov dword ptr [0xbaadaa50], esi
baabc3e5 893558aaadba             mov dword ptr [0xbaadaa58], esi
baabc3eb 890d04a8adba             mov dword ptr [0xbaada804], ecx
baabc3f1 c70548aaadba6078aaba     mov dword ptr [0xbaadaa48], 0xbaaa7860
baabc3fb c70554aaadbad0c1abba     mov dword ptr [0xbaadaa54], 0xbaabc1d0
baabc405 c70500a8adba407aaaba     mov dword ptr [0xbaada800], 0xbaaa7a40
baabc40f c7050ca8adba7075aaba     mov dword ptr [0xbaada80c], 0xbaaa7570
baabc419 c70510a8adba70daabba     mov dword ptr [0xbaada810], 0xbaabda70
baabc423 c70514a8adbae036abba     mov dword ptr [0xbaada814], 0xbaab36e0
baabc42d c70518a8adba8006abba     mov dword ptr [0xbaada818], 0xbaab0680
baabc437 c7051ca8adbaf06faaba     mov dword ptr [0xbaada81c], 0xbaaa6ff0
baabc441 c70520a8adbac024abba     mov dword ptr [0xbaada820], 0xbaab24c0
baabc44b c70524a8adbad009abba     mov dword ptr [0xbaada824], 0xbaab09d0
baabc455 c70528a8adbab073aaba     mov dword ptr [0xbaada828], 0xbaaa73b0
baabc45f c7055ca8adba2076aaba     mov dword ptr [0xbaada85c], 0xbaaa7620
baabc469 c7052ca8adba9063aaba     mov dword ptr [0xbaada82c], 0xbaaa6390
baabc473 c70530a8adba9015abba     mov dword ptr [0xbaada830], 0xbaab1590
baabc47d c70534a8adba9074aaba     mov dword ptr [0xbaada834], 0xbaaa7490
baabc487 c70538a8adba7071aaba     mov dword ptr [0xbaada838], 0xbaaa7170
baabc491 c7053ca8adbaa068aaba     mov dword ptr [0xbaada83c], 0xbaaa68a0
baabc49b c70540a8adba9062aaba     mov dword ptr [0xbaada840], 0xbaaa6290
baabc4a5 c70544a8adba3061aaba     mov dword ptr [0xbaada844], 0xbaaa6130
baabc4af c70548a8adba6078aaba     mov dword ptr [0xbaada848], 0xbaaa7860
baabc4b9 c7054ca8adbaa023abba     mov dword ptr [0xbaada84c], 0xbaab23a0
baabc4c3 b8d0b0abba               mov eax, 0xbaabb0d0
baabc4c8 891508a8adba             mov dword ptr [0xbaada808], edx
baabc4ce bdd0b6abba               mov ebp, 0xbaabb6d0
baabc4d3 a370a7adba               mov dword ptr [0xbaada770], eax
baabc4d8 c70550a8adba306baaba     mov dword ptr [0xbaada850], 0xbaaa6b30
baabc4e2 c70554a8adba201dabba     mov dword ptr [0xbaada854], 0xbaab1d20
baabc4ec c70558a8adbaa066aaba     mov dword ptr [0xbaada858], 0xbaaa66a0
baabc4f6 c70578a7adbae0bfabba     mov dword ptr [0xbaada778], 0xbaabbfe0
baabc500 c7057ca7adbab07aabba     mov dword ptr [0xbaada77c], 0xbaab7ab0
baabc50a c70580a7adbaa09dabba     mov dword ptr [0xbaada780], 0xbaab9da0
baabc514 c70584a7adbaa09caaba     mov dword ptr [0xbaada784], 0xbaaa9ca0
baabc51e c70588a7adba40c9aaba     mov dword ptr [0xbaada788], 0xbaaac940
baabc528 c7058ca7adba6086aaba     mov dword ptr [0xbaada78c], 0xbaaa8660
baabc532 c70590a7adbad083abba     mov dword ptr [0xbaada790], 0xbaab83d0
baabc53c c70594a7adbac085abba     mov dword ptr [0xbaada794], 0xbaab85c0
baabc546 c70598a7adba409cabba     mov dword ptr [0xbaada798], 0xbaab9c40
baabc550 c7059ca7adba1047abba     mov dword ptr [0xbaada79c], 0xbaab4710
baabc55a c705a0a7adbae086abba     mov dword ptr [0xbaada7a0], 0xbaab86e0
baabc564 c705a4a7adba6045abba     mov dword ptr [0xbaada7a4], 0xbaab4560
baabc56e c705a8a7adbaf041abba     mov dword ptr [0xbaada7a8], 0xbaab41f0
baabc578 892d74a7adba             mov dword ptr [0xbaada774], ebp
baabc57e c705aca7adba20d7abba     mov dword ptr [0xbaada7ac], 0xbaabd720
baabc588 c705b0a7adbaa0a6abba     mov dword ptr [0xbaada7b0], 0xbaaba6a0
baabc592 c705b4a7adba0058abba     mov dword ptr [0xbaada7b4], 0xbaab5800
baabc59c c705b8a7adba9042abba     mov dword ptr [0xbaada7b8], 0xbaab4290
baabc5a6 c705bca7adbab095abba     mov dword ptr [0xbaada7bc], 0xbaab95b0
baabc5b0 c705c0a7adba8031abba     mov dword ptr [0xbaada7c0], 0xbaab3180
baabc5ba c705c4a7adbaa055abba     mov dword ptr [0xbaada7c4], 0xbaab55a0
baabc5c4 c705c8a7adba9056abba     mov dword ptr [0xbaada7c8], 0xbaab5690
baabc5ce c705cca7adba305dabba     mov dword ptr [0xbaada7cc], 0xbaab5d30
baabc5d8 c705d0a7adba505cabba     mov dword ptr [0xbaada7d0], 0xbaab5c50
baabc5e2 c705d4a7adbaf0eaabba     mov dword ptr [0xbaada7d4], 0xbaabeaf0
baabc5ec c705d8a7adbac05aabba     mov dword ptr [0xbaada7d8], 0xbaab5ac0
baabc5f6 c705dca7adba405dabba     mov dword ptr [0xbaada7dc], 0xbaab5d40
baabc600 c705e0a7adbaf0d7abba     mov dword ptr [0xbaada7e0], 0xbaabd7f0
baabc60a c705e4a7adbab0a9abba     mov dword ptr [0xbaada7e4], 0xbaaba9b0
baabc614 c705e8a7adbae096abba     mov dword ptr [0xbaada7e8], 0xbaab96e0
baabc61e c705eca7adba6032abba     mov dword ptr [0xbaada7ec], 0xbaab3260
baabc628 c705f0a7adbaf0ecabba     mov dword ptr [0xbaada7f0], 0xbaabecf0
baabc632 a3a0a6adba               mov dword ptr [0xbaada6a0], eax
baabc637 892da4a6adba             mov dword ptr [0xbaada6a4], ebp
baabc63d c705f4a7adbae089abba     mov dword ptr [0xbaada7f4], 0xbaab89e0
baabc647 c705f8a7adba709fabba     mov dword ptr [0xbaada7f8], 0xbaab9f70
baabc651 c705fca7adba7099abba     mov dword ptr [0xbaada7fc], 0xbaab9970
baabc65b c705a8a6adbae0bfabba     mov dword ptr [0xbaada6a8], 0xbaabbfe0
baabc665 c705aca6adbab07aabba     mov dword ptr [0xbaada6ac], 0xbaab7ab0
baabc66f c705b0a6adbaa09dabba     mov dword ptr [0xbaada6b0], 0xbaab9da0
baabc679 c705b4a6adbaa09caaba     mov dword ptr [0xbaada6b4], 0xbaaa9ca0
baabc683 c705b8a6adba40c9aaba     mov dword ptr [0xbaada6b8], 0xbaaac940
baabc68d c705bca6adba6086aaba     mov dword ptr [0xbaada6bc], 0xbaaa8660
baabc697 c705c0a6adbad083abba     mov dword ptr [0xbaada6c0], 0xbaab83d0
baabc6a1 c705c4a6adbac085abba     mov dword ptr [0xbaada6c4], 0xbaab85c0
baabc6ab c705c8a6adba409cabba     mov dword ptr [0xbaada6c8], 0xbaab9c40
baabc6b5 c705cca6adba1047abba     mov dword ptr [0xbaada6cc], 0xbaab4710
baabc6bf c705d0a6adbae086abba     mov dword ptr [0xbaada6d0], 0xbaab86e0
baabc6c9 c705d4a6adba6045abba     mov dword ptr [0xbaada6d4], 0xbaab4560
baabc6d3 c705d8a6adbaf041abba     mov dword ptr [0xbaada6d8], 0xbaab41f0
baabc6dd c705dca6adba20d7abba     mov dword ptr [0xbaada6dc], 0xbaabd720
baabc6e7 c705e0a6adbaa0a6abba     mov dword ptr [0xbaada6e0], 0xbaaba6a0
baabc6f1 c705e4a6adba0058abba     mov dword ptr [0xbaada6e4], 0xbaab5800
baabc6fb c70530a7adba606cabba     mov dword ptr [0xbaada730], 0xbaab6c60
baabc705 c705e8a6adba9042abba     mov dword ptr [0xbaada6e8], 0xbaab4290
baabc70f c705eca6adbab095abba     mov dword ptr [0xbaada6ec], 0xbaab95b0
baabc719 c705f0a6adba8031abba     mov dword ptr [0xbaada6f0], 0xbaab3180
baabc723 c705f4a6adbaa055abba     mov dword ptr [0xbaada6f4], 0xbaab55a0
baabc72d c705f8a6adba9056abba     mov dword ptr [0xbaada6f8], 0xbaab5690
baabc737 c705fca6adba305dabba     mov dword ptr [0xbaada6fc], 0xbaab5d30
baabc741 c70500a7adba505cabba     mov dword ptr [0xbaada700], 0xbaab5c50
baabc74b c70504a7adbaf0eaabba     mov dword ptr [0xbaada704], 0xbaabeaf0
baabc755 c70508a7adbac05aabba     mov dword ptr [0xbaada708], 0xbaab5ac0
baabc75f c7050ca7adba405dabba     mov dword ptr [0xbaada70c], 0xbaab5d40
baabc769 c70510a7adbaf0d7abba     mov dword ptr [0xbaada710], 0xbaabd7f0
baabc773 c70514a7adbab0a9abba     mov dword ptr [0xbaada714], 0xbaaba9b0
baabc77d c70518a7adbae096abba     mov dword ptr [0xbaada718], 0xbaab96e0
baabc787 c7051ca7adba6032abba     mov dword ptr [0xbaada71c], 0xbaab3260
baabc791 c70520a7adbaf0ecabba     mov dword ptr [0xbaada720], 0xbaabecf0
baabc79b c70524a7adbae089abba     mov dword ptr [0xbaada724], 0xbaab89e0
baabc7a5 c70528a7adba709fabba     mov dword ptr [0xbaada728], 0xbaab9f70
baabc7af c7052ca7adba7099abba     mov dword ptr [0xbaada72c], 0xbaab9970
baabc7b9 c70534a7adbab068abba     mov dword ptr [0xbaada734], 0xbaab68b0
baabc7c3 c70538a7adbaa069abba     mov dword ptr [0xbaada738], 0xbaab69a0
baabc7cd a360a9adba               mov dword ptr [0xbaada960], eax
baabc7d2 892d64a9adba             mov dword ptr [0xbaada964], ebp
baabc7d8 c70568a9adbae0bfabba     mov dword ptr [0xbaada968], 0xbaabbfe0
baabc7e2 c7056ca9adbab07aabba     mov dword ptr [0xbaada96c], 0xbaab7ab0
baabc7ec c70570a9adbaa09dabba     mov dword ptr [0xbaada970], 0xbaab9da0
baabc7f6 c70574a9adbaa09caaba     mov dword ptr [0xbaada974], 0xbaaa9ca0
baabc800 c70578a9adba40c9aaba     mov dword ptr [0xbaada978], 0xbaaac940
baabc80a c7057ca9adba6086aaba     mov dword ptr [0xbaada97c], 0xbaaa8660
baabc814 c70580a9adbad083abba     mov dword ptr [0xbaada980], 0xbaab83d0
baabc81e c70584a9adbac085abba     mov dword ptr [0xbaada984], 0xbaab85c0
baabc828 c70588a9adba409cabba     mov dword ptr [0xbaada988], 0xbaab9c40
baabc832 c7058ca9adba1047abba     mov dword ptr [0xbaada98c], 0xbaab4710
baabc83c c70590a9adbae086abba     mov dword ptr [0xbaada990], 0xbaab86e0
baabc846 c70594a9adba6045abba     mov dword ptr [0xbaada994], 0xbaab4560
baabc850 c70598a9adbaf041abba     mov dword ptr [0xbaada998], 0xbaab41f0
baabc85a c7059ca9adba20d7abba     mov dword ptr [0xbaada99c], 0xbaabd720
baabc864 c705a0a9adbaa0a6abba     mov dword ptr [0xbaada9a0], 0xbaaba6a0
baabc86e c705a4a9adba0058abba     mov dword ptr [0xbaada9a4], 0xbaab5800
baabc878 c705f0a9adba606cabba     mov dword ptr [0xbaada9f0], 0xbaab6c60
baabc882 c705a8a9adba9042abba     mov dword ptr [0xbaada9a8], 0xbaab4290
baabc88c c705aca9adbab095abba     mov dword ptr [0xbaada9ac], 0xbaab95b0
baabc896 c705b0a9adba8031abba     mov dword ptr [0xbaada9b0], 0xbaab3180
baabc8a0 c705b4a9adbaa055abba     mov dword ptr [0xbaada9b4], 0xbaab55a0
baabc8aa c705b8a9adba9056abba     mov dword ptr [0xbaada9b8], 0xbaab5690
baabc8b4 c705bca9adba305dabba     mov dword ptr [0xbaada9bc], 0xbaab5d30
baabc8be c705c0a9adba505cabba     mov dword ptr [0xbaada9c0], 0xbaab5c50
baabc8c8 c705c4a9adbaf0eaabba     mov dword ptr [0xbaada9c4], 0xbaabeaf0
baabc8d2 c705c8a9adbac05aabba     mov dword ptr [0xbaada9c8], 0xbaab5ac0
baabc8dc c705cca9adba405dabba     mov dword ptr [0xbaada9cc], 0xbaab5d40
baabc8e6 c705d0a9adbaf0d7abba     mov dword ptr [0xbaada9d0], 0xbaabd7f0
baabc8f0 c705d4a9adbab0a9abba     mov dword ptr [0xbaada9d4], 0xbaaba9b0
baabc8fa c705d8a9adbae096abba     mov dword ptr [0xbaada9d8], 0xbaab96e0
baabc904 c705dca9adba6032abba     mov dword ptr [0xbaada9dc], 0xbaab3260
baabc90e c705e0a9adbaf0ecabba     mov dword ptr [0xbaada9e0], 0xbaabecf0
baabc918 c705e4a9adbae089abba     mov dword ptr [0xbaada9e4], 0xbaab89e0
baabc922 c705e8a9adba709fabba     mov dword ptr [0xbaada9e8], 0xbaab9f70
baabc92c c705eca9adba7099abba     mov dword ptr [0xbaada9ec], 0xbaab9970
baabc936 c705f4a9adbab068abba     mov dword ptr [0xbaada9f4], 0xbaab68b0
baabc940 c705f8a9adbaa069abba     mov dword ptr [0xbaada9f8], 0xbaab69a0
baabc94a c705fca9adbaa071abba     mov dword ptr [0xbaada9fc], 0xbaab71a0
baabc954 c705a0a8adbaf027abba     mov dword ptr [0xbaada8a0], 0xbaab27f0
baabc95e c705a4a8adbaf028abba     mov dword ptr [0xbaada8a4], 0xbaab28f0
baabc968 c705a8a8adba902babba     mov dword ptr [0xbaada8a8], 0xbaab2b90
baabc972 c705aca8adba502cabba     mov dword ptr [0xbaada8ac], 0xbaab2c50
baabc97c c705b0a8adba0030abba     mov dword ptr [0xbaada8b0], 0xbaab3000
baabc986 c705b4a8adba502dabba     mov dword ptr [0xbaada8b4], 0xbaab2d50
baabc990 c705b8a8adba602dabba     mov dword ptr [0xbaada8b8], 0xbaab2d60
baabc99a c70540a7adbab0cbabba     mov dword ptr [0xbaada740], 0xbaabcbb0
baabc9a4 c70544a7adbac0ccabba     mov dword ptr [0xbaada744], 0xbaabccc0
baabc9ae c70548a7adbab0ceabba     mov dword ptr [0xbaada748], 0xbaabceb0
baabc9b8 c7054ca7adbac0d3abba     mov dword ptr [0xbaada74c], 0xbaabd3c0
baabc9c2 c70550a7adba50d0abba     mov dword ptr [0xbaada750], 0xbaabd050
baabc9cc c70554a7adba70dbabba     mov dword ptr [0xbaada754], 0xbaabdb70
baabc9d6 c70558a7adba70d6abba     mov dword ptr [0xbaada758], 0xbaabd670
baabc9e0 c7055ca7adbaa0d4abba     mov dword ptr [0xbaada75c], 0xbaabd4a0
baabc9ea 893560aaadba             mov dword ptr [0xbaadaa60], esi
baabc9f0 893d6caaadba             mov dword ptr [0xbaadaa6c], edi
baabc9f6 c70560a7adba70cfabba     mov dword ptr [0xbaada760], 0xbaabcf70
baabca00 c70564aaadbac0ccabba     mov dword ptr [0xbaadaa64], 0xbaabccc0
baabca0a c70568aaadbab0ceabba     mov dword ptr [0xbaadaa68], 0xbaabceb0
baabca14 c70574aaadba70dbabba     mov dword ptr [0xbaadaa74], 0xbaabdb70
baabca1e 891d70aaadba             mov dword ptr [0xbaadaa70], ebx
baabca24 891d78aaadba             mov dword ptr [0xbaadaa78], ebx
baabca2a 89357caaadba             mov dword ptr [0xbaadaa7c], esi
baabca30 893580aaadba             mov dword ptr [0xbaadaa80], esi
baabca36 890dc4a8adba             mov dword ptr [0xbaada8c4], ecx
baabca3c 8915c8a8adba             mov dword ptr [0xbaada8c8], edx
baabca42 c705c0a8adba407aaaba     mov dword ptr [0xbaada8c0], 0xbaaa7a40
baabca4c c705cca8adba201dacba     mov dword ptr [0xbaada8cc], 0xbaac1d20
baabca56 c705d0a8adbad015acba     mov dword ptr [0xbaada8d0], 0xbaac15d0
baabca60 c705d4a8adba9018acba     mov dword ptr [0xbaada8d4], 0xbaac1890
baabca6a c705d8a8adba301bacba     mov dword ptr [0xbaada8d8], 0xbaac1b30
baabca74 c70590aaadba1025acba     mov dword ptr [0xbaadaa90], 0xbaac2510
baabca7e c70594aaadba6024acba     mov dword ptr [0xbaadaa94], 0xbaac2460
baabca88 c70598aaadba3026acba     mov dword ptr [0xbaadaa98], 0xbaac2630
baabca92 c705c0aaadba0028acba     mov dword ptr [0xbaadaac0], 0xbaac2800
baabca9c c7059caaadba002bacba     mov dword ptr [0xbaadaa9c], 0xbaac2b00
baabcaa6 c705a0aaadba702eacba     mov dword ptr [0xbaadaaa0], 0xbaac2e70
baabcab0 c705a4aaadba1052acba     mov dword ptr [0xbaadaaa4], 0xbaac5210
baabcaba c705a8aaadba2030acba     mov dword ptr [0xbaadaaa8], 0xbaac3020
baabcac4 c705acaaadbad032acba     mov dword ptr [0xbaadaaac], 0xbaac32d0
baabcace c705b0aaadbab035acba     mov dword ptr [0xbaadaab0], 0xbaac35b0
baabcad8 c705b4aaadba1037acba     mov dword ptr [0xbaadaab4], 0xbaac3710
baabcae2 c705b8aaadbab050acba     mov dword ptr [0xbaadaab8], 0xbaac50b0
baabcaec c705c4aaadba404cacba     mov dword ptr [0xbaadaac4], 0xbaac4c40
baabcaf6 c705c8aaadba704dacba     mov dword ptr [0xbaadaac8], 0xbaac4d70
baabcb00 a360a8adba               mov dword ptr [0xbaada860], eax
baabcb05 892d64a8adba             mov dword ptr [0xbaada864], ebp
baabcb0b c705ccaaadba204eacba     mov dword ptr [0xbaadaacc], 0xbaac4e20
baabcb15 c705d0aaadba504facba     mov dword ptr [0xbaadaad0], 0xbaac4f50
baabcb1f c705bcaaadba8053acba     mov dword ptr [0xbaadaabc], 0xbaac5380
baabcb29 c70568a8adbae0bfabba     mov dword ptr [0xbaada868], 0xbaabbfe0
baabcb33 890d84a8adba             mov dword ptr [0xbaada884], ecx
baabcb39 891588a8adba             mov dword ptr [0xbaada888], edx
baabcb3f c7056ca8adba8055acba     mov dword ptr [0xbaada86c], 0xbaac5580
baabcb49 c70570a8adbae056acba     mov dword ptr [0xbaada870], 0xbaac56e0
baabcb53 c70580a8adba407aaaba     mov dword ptr [0xbaada880], 0xbaaa7a40
baabcb5d a3e0a8adba               mov dword ptr [0xbaada8e0], eax
baabcb62 892de4a8adba             mov dword ptr [0xbaada8e4], ebp
baabcb68 c7058ca8adbad06aacba     mov dword ptr [0xbaada88c], 0xbaac6ad0
baabcb72 c70590a8adbad06bacba     mov dword ptr [0xbaada890], 0xbaac6bd0
baabcb7c c70594a8adba906cacba     mov dword ptr [0xbaada894], 0xbaac6c90
baabcb86 c705e8a8adbae0bfabba     mov dword ptr [0xbaada8e8], 0xbaabbfe0
baabcb90 c705eca8adba406dacba     mov dword ptr [0xbaada8ec], 0xbaac6d40
baabcb9a c705f0a8adba106eacba     mov dword ptr [0xbaada8f0], 0xbaac6e10
baabcba4 5d                       pop ebp
baabcba5 5f                       pop edi
baabcba6 5e                       pop esi
baabcba7 5b                       pop ebx
baabcba8 c3                       ret 

; FUNCTION baabcc83
baabcc83 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabcc86 a168abadba               mov eax, dword ptr [0xbaadab68]
baabcc8b 50                       push eax
baabcc8c ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabcc92 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabcc99 b857000780               mov eax, 0x80070057
baabcc9e 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabcca1 5f                       pop edi
baabcca2 64890d00000000           mov dword ptr fs:[0], ecx
baabcca9 5e                       pop esi
baabccaa 5b                       pop ebx
baabccab 8be5                     mov esp, ebp
baabccad 5d                       pop ebp
baabccae c20c00                   ret 0xc

; FUNCTION baabcd30
baabcd30 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabcd33 a168abadba               mov eax, dword ptr [0xbaadab68]
baabcd38 50                       push eax
baabcd39 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabcd3f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabcd46 33c0                     xor eax, eax
baabcd48 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabcd4b 5f                       pop edi
baabcd4c 64890d00000000           mov dword ptr fs:[0], ecx
baabcd53 5e                       pop esi
baabcd54 5b                       pop ebx
baabcd55 8be5                     mov esp, ebp
baabcd57 5d                       pop ebp
baabcd58 c20400                   ret 4

; FUNCTION baabcf45
baabcf45 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabcf48 a168abadba               mov eax, dword ptr [0xbaadab68]
baabcf4d 50                       push eax
baabcf4e ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabcf54 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabcf5b 33c0                     xor eax, eax
baabcf5d 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabcf60 5f                       pop edi
baabcf61 64890d00000000           mov dword ptr fs:[0], ecx
baabcf68 5e                       pop esi
baabcf69 5b                       pop ebx
baabcf6a 8be5                     mov esp, ebp
baabcf6c 5d                       pop ebp
baabcf6d c20400                   ret 4

; FUNCTION baabd01e
baabd01e 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabd021 a168abadba               mov eax, dword ptr [0xbaadab68]
baabd026 50                       push eax
baabd027 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabd02d c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabd034 b857000780               mov eax, 0x80070057
baabd039 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabd03c 5f                       pop edi
baabd03d 64890d00000000           mov dword ptr fs:[0], ecx
baabd044 5e                       pop esi
baabd045 5b                       pop ebx
baabd046 8be5                     mov esp, ebp
baabd048 5d                       pop ebp
baabd049 c20c00                   ret 0xc

; FUNCTION baabd0b7
baabd0b7 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabd0ba a168abadba               mov eax, dword ptr [0xbaadab68]
baabd0bf 50                       push eax
baabd0c0 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabd0c6 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabd0cd b857000780               mov eax, 0x80070057
baabd0d2 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabd0d5 5f                       pop edi
baabd0d6 64890d00000000           mov dword ptr fs:[0], ecx
baabd0dd 5e                       pop esi
baabd0de 5b                       pop ebx
baabd0df 8be5                     mov esp, ebp
baabd0e1 5d                       pop ebp
baabd0e2 c20800                   ret 8

; FUNCTION baabd46f
baabd46f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabd472 a168abadba               mov eax, dword ptr [0xbaadab68]
baabd477 50                       push eax
baabd478 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabd47e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabd485 b857000780               mov eax, 0x80070057
baabd48a 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabd48d 5f                       pop edi
baabd48e 64890d00000000           mov dword ptr fs:[0], ecx
baabd495 5e                       pop esi
baabd496 5b                       pop ebx
baabd497 8be5                     mov esp, ebp
baabd499 5d                       pop ebp
baabd49a c21000                   ret 0x10

; FUNCTION baabd633
baabd633 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabd636 a168abadba               mov eax, dword ptr [0xbaadab68]
baabd63b 50                       push eax
baabd63c ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabd642 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabd649 b857000780               mov eax, 0x80070057
baabd64e 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabd651 5f                       pop edi
baabd652 64890d00000000           mov dword ptr fs:[0], ecx
baabd659 5e                       pop esi
baabd65a 5b                       pop ebx
baabd65b 8be5                     mov esp, ebp
baabd65d 5d                       pop ebp
baabd65e c20c00                   ret 0xc

; FUNCTION baabd6e4
baabd6e4 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabd6e7 a168abadba               mov eax, dword ptr [0xbaadab68]
baabd6ec 50                       push eax
baabd6ed ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabd6f3 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabd6fa b857000780               mov eax, 0x80070057
baabd6ff 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabd702 5f                       pop edi
baabd703 64890d00000000           mov dword ptr fs:[0], ecx
baabd70a 5e                       pop esi
baabd70b 5b                       pop ebx
baabd70c 8be5                     mov esp, ebp
baabd70e 5d                       pop ebp
baabd70f c20800                   ret 8

; FUNCTION baabd7b9
baabd7b9 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabd7bc a168abadba               mov eax, dword ptr [0xbaadab68]
baabd7c1 50                       push eax
baabd7c2 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabd7c8 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabd7cf b857000780               mov eax, 0x80070057
baabd7d4 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabd7d7 5f                       pop edi
baabd7d8 64890d00000000           mov dword ptr fs:[0], ecx
baabd7df 5e                       pop esi
baabd7e0 5b                       pop ebx
baabd7e1 8be5                     mov esp, ebp
baabd7e3 5d                       pop ebp
baabd7e4 c20800                   ret 8

; FUNCTION baabd8ec
baabd8ec 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabd8ef a168abadba               mov eax, dword ptr [0xbaadab68]
baabd8f4 50                       push eax
baabd8f5 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabd8fb c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabd902 b857000780               mov eax, 0x80070057
baabd907 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabd90a 5f                       pop edi
baabd90b 64890d00000000           mov dword ptr fs:[0], ecx
baabd912 5e                       pop esi
baabd913 5b                       pop ebx
baabd914 8be5                     mov esp, ebp
baabd916 5d                       pop ebp
baabd917 c20800                   ret 8

; FUNCTION baabdaea
baabdaea 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabdaed a168abadba               mov eax, dword ptr [0xbaadab68]
baabdaf2 50                       push eax
baabdaf3 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabdaf9 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabdb00 b857000780               mov eax, 0x80070057
baabdb05 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabdb08 5f                       pop edi
baabdb09 64890d00000000           mov dword ptr fs:[0], ecx
baabdb10 5e                       pop esi
baabdb11 5b                       pop ebx
baabdb12 8be5                     mov esp, ebp
baabdb14 5d                       pop ebp
baabdb15 c21000                   ret 0x10

; FUNCTION baabdc6b
baabdc6b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabdc6e a168abadba               mov eax, dword ptr [0xbaadab68]
baabdc73 50                       push eax
baabdc74 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabdc7a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabdc81 b857000780               mov eax, 0x80070057
baabdc86 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabdc89 5f                       pop edi
baabdc8a 64890d00000000           mov dword ptr fs:[0], ecx
baabdc91 5e                       pop esi
baabdc92 5b                       pop ebx
baabdc93 8be5                     mov esp, ebp
baabdc95 5d                       pop ebp
baabdc96 c20c00                   ret 0xc

; FUNCTION baabecc0
baabecc0 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabecc3 a168abadba               mov eax, dword ptr [0xbaadab68]
baabecc8 50                       push eax
baabecc9 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabeccf c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabecd6 b857000780               mov eax, 0x80070057
baabecdb 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabecde 5f                       pop edi
baabecdf 64890d00000000           mov dword ptr fs:[0], ecx
baabece6 5e                       pop esi
baabece7 5b                       pop ebx
baabece8 8be5                     mov esp, ebp
baabecea 5d                       pop ebp
baabeceb c21400                   ret 0x14

; FUNCTION baabee28
baabee28 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabee2b a168abadba               mov eax, dword ptr [0xbaadab68]
baabee30 50                       push eax
baabee31 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabee37 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabee3e b857000780               mov eax, 0x80070057
baabee43 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabee46 5f                       pop edi
baabee47 64890d00000000           mov dword ptr fs:[0], ecx
baabee4e 5e                       pop esi
baabee4f 5b                       pop ebx
baabee50 8be5                     mov esp, ebp
baabee52 5d                       pop ebp
baabee53 c20800                   ret 8

; FUNCTION baabf5e3
baabf5e3 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabf5e6 a168abadba               mov eax, dword ptr [0xbaadab68]
baabf5eb 50                       push eax
baabf5ec ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabf5f2 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabf5f9 b857000780               mov eax, 0x80070057
baabf5fe 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabf601 5f                       pop edi
baabf602 64890d00000000           mov dword ptr fs:[0], ecx
baabf609 5e                       pop esi
baabf60a 5b                       pop ebx
baabf60b 8be5                     mov esp, ebp
baabf60d 5d                       pop ebp
baabf60e c20c00                   ret 0xc

; FUNCTION baabf6ac
baabf6ac 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabf6af a168abadba               mov eax, dword ptr [0xbaadab68]
baabf6b4 50                       push eax
baabf6b5 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabf6bb c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabf6c2 b857000780               mov eax, 0x80070057
baabf6c7 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabf6ca 5f                       pop edi
baabf6cb 64890d00000000           mov dword ptr fs:[0], ecx
baabf6d2 5e                       pop esi
baabf6d3 5b                       pop ebx
baabf6d4 8be5                     mov esp, ebp
baabf6d6 5d                       pop ebp
baabf6d7 c20400                   ret 4

; FUNCTION baabf787
baabf787 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabf78a a168abadba               mov eax, dword ptr [0xbaadab68]
baabf78f 50                       push eax
baabf790 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabf796 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabf79d b857000780               mov eax, 0x80070057
baabf7a2 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabf7a5 5f                       pop edi
baabf7a6 64890d00000000           mov dword ptr fs:[0], ecx
baabf7ad 5e                       pop esi
baabf7ae 5b                       pop ebx
baabf7af 8be5                     mov esp, ebp
baabf7b1 5d                       pop ebp
baabf7b2 c20400                   ret 4

; FUNCTION baabfa83
baabfa83 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabfa86 a168abadba               mov eax, dword ptr [0xbaadab68]
baabfa8b 50                       push eax
baabfa8c ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabfa92 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabfa99 b857000780               mov eax, 0x80070057
baabfa9e 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabfaa1 5f                       pop edi
baabfaa2 64890d00000000           mov dword ptr fs:[0], ecx
baabfaa9 5e                       pop esi
baabfaaa 5b                       pop ebx
baabfaab 8be5                     mov esp, ebp
baabfaad 5d                       pop ebp
baabfaae c20c00                   ret 0xc

; FUNCTION baabfb4c
baabfb4c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabfb4f a168abadba               mov eax, dword ptr [0xbaadab68]
baabfb54 50                       push eax
baabfb55 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabfb5b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabfb62 b857000780               mov eax, 0x80070057
baabfb67 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabfb6a 5f                       pop edi
baabfb6b 64890d00000000           mov dword ptr fs:[0], ecx
baabfb72 5e                       pop esi
baabfb73 5b                       pop ebx
baabfb74 8be5                     mov esp, ebp
baabfb76 5d                       pop ebp
baabfb77 c20400                   ret 4

; FUNCTION baabfc27
baabfc27 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baabfc2a a168abadba               mov eax, dword ptr [0xbaadab68]
baabfc2f 50                       push eax
baabfc30 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baabfc36 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baabfc3d b857000780               mov eax, 0x80070057
baabfc42 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baabfc45 5f                       pop edi
baabfc46 64890d00000000           mov dword ptr fs:[0], ecx
baabfc4d 5e                       pop esi
baabfc4e 5b                       pop ebx
baabfc4f 8be5                     mov esp, ebp
baabfc51 5d                       pop ebp
baabfc52 c20400                   ret 4

; FUNCTION baac185d
baac185d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac1860 a168abadba               mov eax, dword ptr [0xbaadab68]
baac1865 50                       push eax
baac1866 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac186c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac1873 b857000780               mov eax, 0x80070057
baac1878 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac187b 5f                       pop edi
baac187c 64890d00000000           mov dword ptr fs:[0], ecx
baac1883 5e                       pop esi
baac1884 5b                       pop ebx
baac1885 8be5                     mov esp, ebp
baac1887 5d                       pop ebp
baac1888 c21400                   ret 0x14

; FUNCTION baac1b00
baac1b00 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac1b03 a168abadba               mov eax, dword ptr [0xbaadab68]
baac1b08 50                       push eax
baac1b09 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac1b0f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac1b16 b837007688               mov eax, 0x88760037
baac1b1b 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac1b1e 5f                       pop edi
baac1b1f 64890d00000000           mov dword ptr fs:[0], ecx
baac1b26 5e                       pop esi
baac1b27 5b                       pop ebx
baac1b28 8be5                     mov esp, ebp
baac1b2a 5d                       pop ebp
baac1b2b c21000                   ret 0x10

; FUNCTION baac1bd8
baac1bd8 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac1bdb a168abadba               mov eax, dword ptr [0xbaadab68]
baac1be0 50                       push eax
baac1be1 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac1be7 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac1bee b837007688               mov eax, 0x88760037
baac1bf3 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac1bf6 5f                       pop edi
baac1bf7 64890d00000000           mov dword ptr fs:[0], ecx
baac1bfe 5e                       pop esi
baac1bff 5b                       pop ebx
baac1c00 8be5                     mov esp, ebp
baac1c02 5d                       pop ebp
baac1c03 c20c00                   ret 0xc

; FUNCTION baac2425
baac2425 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac2428 a168abadba               mov eax, dword ptr [0xbaadab68]
baac242d 50                       push eax
baac242e ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac2434 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac243b b837007688               mov eax, 0x88760037
baac2440 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac2443 5f                       pop edi
baac2444 64890d00000000           mov dword ptr fs:[0], ecx
baac244b 5e                       pop esi
baac244c 5b                       pop ebx
baac244d 8be5                     mov esp, ebp
baac244f 5d                       pop ebp
baac2450 c21400                   ret 0x14

; FUNCTION baac24e2
baac24e2 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac24e5 a168abadba               mov eax, dword ptr [0xbaadab68]
baac24ea 50                       push eax
baac24eb ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac24f1 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac24f8 33c0                     xor eax, eax
baac24fa 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac24fd 5f                       pop edi
baac24fe 64890d00000000           mov dword ptr fs:[0], ecx
baac2505 5e                       pop esi
baac2506 5b                       pop ebx
baac2507 8be5                     mov esp, ebp
baac2509 5d                       pop ebp
baac250a c20400                   ret 4

; FUNCTION baac25fb
baac25fb 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac25fe a168abadba               mov eax, dword ptr [0xbaadab68]
baac2603 50                       push eax
baac2604 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac260a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac2611 b857000780               mov eax, 0x80070057
baac2616 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac2619 5f                       pop edi
baac261a 64890d00000000           mov dword ptr fs:[0], ecx
baac2621 5e                       pop esi
baac2622 5b                       pop ebx
baac2623 8be5                     mov esp, ebp
baac2625 5d                       pop ebp
baac2626 c20c00                   ret 0xc

; FUNCTION baac27d2
baac27d2 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac27d5 a168abadba               mov eax, dword ptr [0xbaadab68]
baac27da 50                       push eax
baac27db ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac27e1 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac27e8 33c0                     xor eax, eax
baac27ea 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac27ed 5f                       pop edi
baac27ee 64890d00000000           mov dword ptr fs:[0], ecx
baac27f5 5e                       pop esi
baac27f6 5b                       pop ebx
baac27f7 8be5                     mov esp, ebp
baac27f9 5d                       pop ebp
baac27fa c20400                   ret 4

; FUNCTION baac2ace
baac2ace 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac2ad1 a168abadba               mov eax, dword ptr [0xbaadab68]
baac2ad6 50                       push eax
baac2ad7 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac2add c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac2ae4 b837007688               mov eax, 0x88760037
baac2ae9 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac2aec 5f                       pop edi
baac2aed 64890d00000000           mov dword ptr fs:[0], ecx
baac2af4 5e                       pop esi
baac2af5 5b                       pop ebx
baac2af6 8be5                     mov esp, ebp
baac2af8 5d                       pop ebp
baac2af9 c20c00                   ret 0xc

; FUNCTION baac2d6d
baac2d6d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac2d70 a168abadba               mov eax, dword ptr [0xbaadab68]
baac2d75 50                       push eax
baac2d76 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac2d7c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac2d83 b857000780               mov eax, 0x80070057
baac2d88 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac2d8b 5f                       pop edi
baac2d8c 64890d00000000           mov dword ptr fs:[0], ecx
baac2d93 5e                       pop esi
baac2d94 5b                       pop ebx
baac2d95 8be5                     mov esp, ebp
baac2d97 5d                       pop ebp
baac2d98 c20c00                   ret 0xc

; FUNCTION baac2fe9
baac2fe9 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac2fec a168abadba               mov eax, dword ptr [0xbaadab68]
baac2ff1 50                       push eax
baac2ff2 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac2ff8 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac2fff b837007688               mov eax, 0x88760037
baac3004 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac3007 5f                       pop edi
baac3008 64890d00000000           mov dword ptr fs:[0], ecx
baac300f 5e                       pop esi
baac3010 5b                       pop ebx
baac3011 8be5                     mov esp, ebp
baac3013 5d                       pop ebp
baac3014 c21800                   ret 0x18

; FUNCTION baac32a0
baac32a0 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac32a3 a168abadba               mov eax, dword ptr [0xbaadab68]
baac32a8 50                       push eax
baac32a9 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac32af c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac32b6 b837007688               mov eax, 0x88760037
baac32bb 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac32be 5f                       pop edi
baac32bf 64890d00000000           mov dword ptr fs:[0], ecx
baac32c6 5e                       pop esi
baac32c7 5b                       pop ebx
baac32c8 8be5                     mov esp, ebp
baac32ca 5d                       pop ebp
baac32cb c21000                   ret 0x10

; FUNCTION baac357d
baac357d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac3580 a168abadba               mov eax, dword ptr [0xbaadab68]
baac3585 50                       push eax
baac3586 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac358c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac3593 b837007688               mov eax, 0x88760037
baac3598 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac359b 5f                       pop edi
baac359c 64890d00000000           mov dword ptr fs:[0], ecx
baac35a3 5e                       pop esi
baac35a4 5b                       pop ebx
baac35a5 8be5                     mov esp, ebp
baac35a7 5d                       pop ebp
baac35a8 c21400                   ret 0x14

; FUNCTION baac36dd
baac36dd 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac36e0 a168abadba               mov eax, dword ptr [0xbaadab68]
baac36e5 50                       push eax
baac36e6 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac36ec c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac36f3 b837007688               mov eax, 0x88760037
baac36f8 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac36fb 5f                       pop edi
baac36fc 64890d00000000           mov dword ptr fs:[0], ecx
baac3703 5e                       pop esi
baac3704 5b                       pop ebx
baac3705 8be5                     mov esp, ebp
baac3707 5d                       pop ebp
baac3708 c20800                   ret 8

; FUNCTION baac383d
baac383d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac3840 a168abadba               mov eax, dword ptr [0xbaadab68]
baac3845 50                       push eax
baac3846 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac384c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac3853 b837007688               mov eax, 0x88760037
baac3858 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac385b 5f                       pop edi
baac385c 64890d00000000           mov dword ptr fs:[0], ecx
baac3863 5e                       pop esi
baac3864 5b                       pop ebx
baac3865 8be5                     mov esp, ebp
baac3867 5d                       pop ebp
baac3868 c20800                   ret 8

; FUNCTION baac4d36
baac4d36 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac4d39 a168abadba               mov eax, dword ptr [0xbaadab68]
baac4d3e 50                       push eax
baac4d3f ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac4d45 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac4d4c b837007688               mov eax, 0x88760037
baac4d51 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac4d54 5f                       pop edi
baac4d55 64890d00000000           mov dword ptr fs:[0], ecx
baac4d5c 5e                       pop esi
baac4d5d 5b                       pop ebx
baac4d5e 8be5                     mov esp, ebp
baac4d60 5d                       pop ebp
baac4d61 c20800                   ret 8

; FUNCTION baac4df1
baac4df1 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac4df4 a168abadba               mov eax, dword ptr [0xbaadab68]
baac4df9 50                       push eax
baac4dfa ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac4e00 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac4e07 b837007688               mov eax, 0x88760037
baac4e0c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac4e0f 5f                       pop edi
baac4e10 64890d00000000           mov dword ptr fs:[0], ecx
baac4e17 5e                       pop esi
baac4e18 5b                       pop ebx
baac4e19 8be5                     mov esp, ebp
baac4e1b 5d                       pop ebp
baac4e1c c20400                   ret 4

; FUNCTION baac4f16
baac4f16 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac4f19 a168abadba               mov eax, dword ptr [0xbaadab68]
baac4f1e 50                       push eax
baac4f1f ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac4f25 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac4f2c b837007688               mov eax, 0x88760037
baac4f31 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac4f34 5f                       pop edi
baac4f35 64890d00000000           mov dword ptr fs:[0], ecx
baac4f3c 5e                       pop esi
baac4f3d 5b                       pop ebx
baac4f3e 8be5                     mov esp, ebp
baac4f40 5d                       pop ebp
baac4f41 c20800                   ret 8

; FUNCTION baac507b
baac507b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac507e a168abadba               mov eax, dword ptr [0xbaadab68]
baac5083 50                       push eax
baac5084 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac508a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac5091 b837007688               mov eax, 0x88760037
baac5096 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac5099 5f                       pop edi
baac509a 64890d00000000           mov dword ptr fs:[0], ecx
baac50a1 5e                       pop esi
baac50a2 5b                       pop ebx
baac50a3 8be5                     mov esp, ebp
baac50a5 5d                       pop ebp
baac50a6 c21000                   ret 0x10

; FUNCTION baac51dd
baac51dd 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac51e0 a168abadba               mov eax, dword ptr [0xbaadab68]
baac51e5 50                       push eax
baac51e6 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac51ec c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac51f3 b837007688               mov eax, 0x88760037
baac51f8 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac51fb 5f                       pop edi
baac51fc 64890d00000000           mov dword ptr fs:[0], ecx
baac5203 5e                       pop esi
baac5204 5b                       pop ebx
baac5205 8be5                     mov esp, ebp
baac5207 5d                       pop ebp
baac5208 c20800                   ret 8

; FUNCTION baac5345
baac5345 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac5348 a168abadba               mov eax, dword ptr [0xbaadab68]
baac534d 50                       push eax
baac534e ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac5354 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac535b b837007688               mov eax, 0x88760037
baac5360 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac5363 5f                       pop edi
baac5364 64890d00000000           mov dword ptr fs:[0], ecx
baac536b 5e                       pop esi
baac536c 5b                       pop ebx
baac536d 8be5                     mov esp, ebp
baac536f 5d                       pop ebp
baac5370 c20800                   ret 8

; FUNCTION baac54b5
baac54b5 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac54b8 a168abadba               mov eax, dword ptr [0xbaadab68]
baac54bd 50                       push eax
baac54be ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac54c4 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac54cb b837007688               mov eax, 0x88760037
baac54d0 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac54d3 5f                       pop edi
baac54d4 64890d00000000           mov dword ptr fs:[0], ecx
baac54db 5e                       pop esi
baac54dc 5b                       pop ebx
baac54dd 8be5                     mov esp, ebp
baac54df 5d                       pop ebp
baac54e0 c20800                   ret 8

; FUNCTION baac56b1
baac56b1 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac56b4 a168abadba               mov eax, dword ptr [0xbaadab68]
baac56b9 50                       push eax
baac56ba ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac56c0 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac56c7 b837007688               mov eax, 0x88760037
baac56cc 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac56cf 5f                       pop edi
baac56d0 64890d00000000           mov dword ptr fs:[0], ecx
baac56d7 5e                       pop esi
baac56d8 5b                       pop ebx
baac56d9 8be5                     mov esp, ebp
baac56db 5d                       pop ebp
baac56dc c20800                   ret 8

; FUNCTION baac585e
baac585e 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac5861 a168abadba               mov eax, dword ptr [0xbaadab68]
baac5866 50                       push eax
baac5867 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac586d c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac5874 b837007688               mov eax, 0x88760037
baac5879 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac587c 5f                       pop edi
baac587d 64890d00000000           mov dword ptr fs:[0], ecx
baac5884 5e                       pop esi
baac5885 5b                       pop ebx
baac5886 8be5                     mov esp, ebp
baac5888 5d                       pop ebp
baac5889 c20800                   ret 8

; FUNCTION baac6b94
baac6b94 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac6b97 a168abadba               mov eax, dword ptr [0xbaadab68]
baac6b9c 50                       push eax
baac6b9d ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac6ba3 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac6baa b837007688               mov eax, 0x88760037
baac6baf 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac6bb2 5f                       pop edi
baac6bb3 64890d00000000           mov dword ptr fs:[0], ecx
baac6bba 5e                       pop esi
baac6bbb 5b                       pop ebx
baac6bbc 8be5                     mov esp, ebp
baac6bbe 5d                       pop ebp
baac6bbf c20800                   ret 8

; FUNCTION baac6c58
baac6c58 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac6c5b a168abadba               mov eax, dword ptr [0xbaadab68]
baac6c60 50                       push eax
baac6c61 ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac6c67 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac6c6e b837007688               mov eax, 0x88760037
baac6c73 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac6c76 5f                       pop edi
baac6c77 64890d00000000           mov dword ptr fs:[0], ecx
baac6c7e 5e                       pop esi
baac6c7f 5b                       pop ebx
baac6c80 8be5                     mov esp, ebp
baac6c82 5d                       pop ebp
baac6c83 c20800                   ret 8

; FUNCTION baac6d12
baac6d12 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac6d15 a168abadba               mov eax, dword ptr [0xbaadab68]
baac6d1a 50                       push eax
baac6d1b ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac6d21 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac6d28 b837007688               mov eax, 0x88760037
baac6d2d 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac6d30 5f                       pop edi
baac6d31 64890d00000000           mov dword ptr fs:[0], ecx
baac6d38 5e                       pop esi
baac6d39 5b                       pop ebx
baac6d3a 8be5                     mov esp, ebp
baac6d3c 5d                       pop ebp
baac6d3d c20400                   ret 4

; FUNCTION baac6dd6
baac6dd6 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac6dd9 a168abadba               mov eax, dword ptr [0xbaadab68]
baac6dde 50                       push eax
baac6ddf ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac6de5 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac6dec b837007688               mov eax, 0x88760037
baac6df1 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac6df4 5f                       pop edi
baac6df5 64890d00000000           mov dword ptr fs:[0], ecx
baac6dfc 5e                       pop esi
baac6dfd 5b                       pop ebx
baac6dfe 8be5                     mov esp, ebp
baac6e00 5d                       pop ebp
baac6e01 c20800                   ret 8

; FUNCTION baac6ec4
baac6ec4 8b65e8                   mov esp, dword ptr [ebp - 0x18]
baac6ec7 a168abadba               mov eax, dword ptr [0xbaadab68]
baac6ecc 50                       push eax
baac6ecd ff15e8d4adba             call dword ptr [0xbaadd4e8]
baac6ed3 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
baac6eda b837007688               mov eax, 0x88760037
baac6edf 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
baac6ee2 5f                       pop edi
baac6ee3 64890d00000000           mov dword ptr fs:[0], ecx
baac6eea 5e                       pop esi
baac6eeb 5b                       pop ebx
baac6eec 8be5                     mov esp, ebp
baac6eee 5d                       pop ebp
baac6eef c20400                   ret 4

; FUNCTION baac8bee
baac8bee ff2508d5adba             jmp dword ptr [0xbaadd508]

; FUNCTION baac8bf4
baac8bf4 ff25d0d4adba             jmp dword ptr [0xbaadd4d0]

; FUNCTION baac8bfa
baac8bfa ff25b0d4adba             jmp dword ptr [0xbaadd4b0]

; FUNCTION baac8c00
baac8c00 ff25a0d4adba             jmp dword ptr [0xbaadd4a0]

; FUNCTION baac8c06
baac8c06 ff25a8d4adba             jmp dword ptr [0xbaadd4a8]

; FUNCTION baac8c0c
baac8c0c ff256cd4adba             jmp dword ptr [0xbaadd46c]

; FUNCTION baac8c12
baac8c12 ff2568d4adba             jmp dword ptr [0xbaadd468]

; FUNCTION baac8c18
baac8c18 ff2514d4adba             jmp dword ptr [0xbaadd414]

; FUNCTION baac8c1e
baac8c1e ff2580d4adba             jmp dword ptr [0xbaadd480]

; FUNCTION baac8c24
baac8c24 ff2588d4adba             jmp dword ptr [0xbaadd488]

; FUNCTION baac8c2a
baac8c2a ff25dcd4adba             jmp dword ptr [0xbaadd4dc]

; FUNCTION baac8c30
baac8c30 ff25e0d4adba             jmp dword ptr [0xbaadd4e0]

; FUNCTION baac8c36
baac8c36 ff2528d4adba             jmp dword ptr [0xbaadd428]

; FUNCTION baac8c3c
baac8c3c ff252cd4adba             jmp dword ptr [0xbaadd42c]

; FUNCTION baac8c42
baac8c42 ff2530d4adba             jmp dword ptr [0xbaadd430]

; FUNCTION baac8c48
baac8c48 ff2534d4adba             jmp dword ptr [0xbaadd434]

; FUNCTION baac8c4e
baac8c4e ff2538d4adba             jmp dword ptr [0xbaadd438]

; FUNCTION baac8c54
baac8c54 ff253cd4adba             jmp dword ptr [0xbaadd43c]

; FUNCTION baac8c5a
baac8c5a ff2540d4adba             jmp dword ptr [0xbaadd440]

; FUNCTION baac8c60
baac8c60 ff2544d4adba             jmp dword ptr [0xbaadd444]

; FUNCTION baac8c66
baac8c66 ff2548d4adba             jmp dword ptr [0xbaadd448]

; FUNCTION baac8c6c
baac8c6c ff254cd4adba             jmp dword ptr [0xbaadd44c]

; FUNCTION baac8c72
baac8c72 ff2550d4adba             jmp dword ptr [0xbaadd450]

; FUNCTION baacc3c0
baacc3c0 83ec08                   sub esp, 8
baacc3c3 53                       push ebx
baacc3c4 56                       push esi
baacc3c5 57                       push edi
baacc3c6 6880020000               push 0x280
baacc3cb e890c7ffff               call 0xbaac8b60
baacc3d0 83c404                   add esp, 4
baacc3d3 8bf0                     mov esi, eax
baacc3d5 85f6                     test esi, esi
baacc3d7 750c                     jne 0xbaacc3e5
baacc3d9 b80e000780               mov eax, 0x8007000e
baacc3de 5f                       pop edi
baacc3df 5e                       pop esi
baacc3e0 5b                       pop ebx
baacc3e1 83c408                   add esp, 8
baacc3e4 c3                       ret 
baacc3e5 8bce                     mov ecx, esi
baacc3e7 b850000000               mov eax, 0x50
baacc3ec ba01400080               mov edx, 0x80004001
baacc3f1 8935249dadba             mov dword ptr [0xbaad9d24], esi
baacc3f7 c701b0c3acba             mov dword ptr [ecx], 0xbaacc3b0
baacc3fd 83c108                   add ecx, 8
baacc400 48                       dec eax
baacc401 90                       nop 
baacc402 8951fc                   mov dword ptr [ecx - 4], edx
baacc405 75f0                     jne 0xbaacc3f7
baacc407 8d44240c                 lea eax, [esp + 0xc]
baacc40b 8d4c2410                 lea ecx, [esp + 0x10]
baacc40f 50                       push eax
baacc410 51                       push ecx
baacc411 e81a410000               call 0xbaad0530
baacc416 83c408                   add esp, 8
baacc419 8bf8                     mov edi, eax
baacc41b 85ff                     test edi, edi
baacc41d 0f8c31020000             jl 0xbaacc654
baacc423 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc427 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc42b 50                       push eax
baacc42c 51                       push ecx
baacc42d 56                       push esi
baacc42e e83dffffff               call 0xbaacc370
baacc433 8b5c2424                 mov ebx, dword ptr [esp + 0x24]
baacc437 83c40c                   add esp, 0xc
baacc43a 85db                     test ebx, ebx
baacc43c 752f                     jne 0xbaacc46d
baacc43e 8d44240c                 lea eax, [esp + 0xc]
baacc442 8d4c2410                 lea ecx, [esp + 0x10]
baacc446 50                       push eax
baacc447 51                       push ecx
baacc448 e8a30b0000               call 0xbaaccff0
baacc44d 83c408                   add esp, 8
baacc450 8bf8                     mov edi, eax
baacc452 85ff                     test edi, edi
baacc454 0f8cfa010000             jl 0xbaacc654
baacc45a 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc45e 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc462 50                       push eax
baacc463 51                       push ecx
baacc464 56                       push esi
baacc465 e806ffffff               call 0xbaacc370
baacc46a 83c40c                   add esp, 0xc
baacc46d 81c680000000             add esi, 0x80
baacc473 8d44240c                 lea eax, [esp + 0xc]
baacc477 8d4c2410                 lea ecx, [esp + 0x10]
baacc47b 50                       push eax
baacc47c 51                       push ecx
baacc47d e89e2c0000               call 0xbaacf120
baacc482 83c408                   add esp, 8
baacc485 8bf8                     mov edi, eax
baacc487 85ff                     test edi, edi
baacc489 0f8cc5010000             jl 0xbaacc654
baacc48f 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc493 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc497 50                       push eax
baacc498 51                       push ecx
baacc499 56                       push esi
baacc49a e8d1feffff               call 0xbaacc370
baacc49f 83c40c                   add esp, 0xc
baacc4a2 85db                     test ebx, ebx
baacc4a4 752f                     jne 0xbaacc4d5
baacc4a6 8d44240c                 lea eax, [esp + 0xc]
baacc4aa 8d4c2410                 lea ecx, [esp + 0x10]
baacc4ae 50                       push eax
baacc4af 51                       push ecx
baacc4b0 e87b0b0000               call 0xbaacd030
baacc4b5 83c408                   add esp, 8
baacc4b8 8bf8                     mov edi, eax
baacc4ba 85ff                     test edi, edi
baacc4bc 0f8c92010000             jl 0xbaacc654
baacc4c2 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc4c6 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc4ca 50                       push eax
baacc4cb 51                       push ecx
baacc4cc 56                       push esi
baacc4cd e89efeffff               call 0xbaacc370
baacc4d2 83c40c                   add esp, 0xc
baacc4d5 8d44240c                 lea eax, [esp + 0xc]
baacc4d9 8d4c2410                 lea ecx, [esp + 0x10]
baacc4dd 50                       push eax
baacc4de 51                       push ecx
baacc4df e85c2c0000               call 0xbaacf140
baacc4e4 83c408                   add esp, 8
baacc4e7 8bf8                     mov edi, eax
baacc4e9 85ff                     test edi, edi
baacc4eb 0f8c63010000             jl 0xbaacc654
baacc4f1 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc4f5 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc4f9 50                       push eax
baacc4fa 51                       push ecx
baacc4fb 56                       push esi
baacc4fc e86ffeffff               call 0xbaacc370
baacc501 8d4c2418                 lea ecx, [esp + 0x18]
baacc505 8d44241c                 lea eax, [esp + 0x1c]
baacc509 83c40c                   add esp, 0xc
baacc50c 8935289dadba             mov dword ptr [0xbaad9d28], esi
baacc512 81c680000000             add esi, 0x80
baacc518 90                       nop 
baacc519 51                       push ecx
baacc51a 50                       push eax
baacc51b e8002c0000               call 0xbaacf120
baacc520 83c408                   add esp, 8
baacc523 8bf8                     mov edi, eax
baacc525 85ff                     test edi, edi
baacc527 0f8c27010000             jl 0xbaacc654
baacc52d 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc531 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc535 50                       push eax
baacc536 51                       push ecx
baacc537 56                       push esi
baacc538 e833feffff               call 0xbaacc370
baacc53d 83c40c                   add esp, 0xc
baacc540 85db                     test ebx, ebx
baacc542 752f                     jne 0xbaacc573
baacc544 8d44240c                 lea eax, [esp + 0xc]
baacc548 8d4c2410                 lea ecx, [esp + 0x10]
baacc54c 50                       push eax
baacc54d 51                       push ecx
baacc54e e8dd0a0000               call 0xbaacd030
baacc553 83c408                   add esp, 8
baacc556 8bf8                     mov edi, eax
baacc558 85ff                     test edi, edi
baacc55a 0f8cf4000000             jl 0xbaacc654
baacc560 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc564 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc568 50                       push eax
baacc569 51                       push ecx
baacc56a 56                       push esi
baacc56b e800feffff               call 0xbaacc370
baacc570 83c40c                   add esp, 0xc
baacc573 8d44240c                 lea eax, [esp + 0xc]
baacc577 8d4c2410                 lea ecx, [esp + 0x10]
baacc57b 50                       push eax
baacc57c 51                       push ecx
baacc57d e81e170000               call 0xbaacdca0
baacc582 83c408                   add esp, 8
baacc585 8bf8                     mov edi, eax
baacc587 85ff                     test edi, edi
baacc589 0f8cc5000000             jl 0xbaacc654
baacc58f 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc593 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc597 50                       push eax
baacc598 51                       push ecx
baacc599 56                       push esi
baacc59a e8d1fdffff               call 0xbaacc370
baacc59f 8d4c2418                 lea ecx, [esp + 0x18]
baacc5a3 8d44241c                 lea eax, [esp + 0x1c]
baacc5a7 83c40c                   add esp, 0xc
baacc5aa 89352c9dadba             mov dword ptr [0xbaad9d2c], esi
baacc5b0 81c680000000             add esi, 0x80
baacc5b6 90                       nop 
baacc5b7 51                       push ecx
baacc5b8 50                       push eax
baacc5b9 e8c2160000               call 0xbaacdc80
baacc5be 83c408                   add esp, 8
baacc5c1 8bf8                     mov edi, eax
baacc5c3 85ff                     test edi, edi
baacc5c5 0f8c89000000             jl 0xbaacc654
baacc5cb 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc5cf 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc5d3 50                       push eax
baacc5d4 51                       push ecx
baacc5d5 56                       push esi
baacc5d6 e895fdffff               call 0xbaacc370
baacc5db 8d4c2418                 lea ecx, [esp + 0x18]
baacc5df 8d44241c                 lea eax, [esp + 0x1c]
baacc5e3 83c40c                   add esp, 0xc
baacc5e6 8935309dadba             mov dword ptr [0xbaad9d30], esi
baacc5ec 81c680000000             add esi, 0x80
baacc5f2 90                       nop 
baacc5f3 51                       push ecx
baacc5f4 50                       push eax
baacc5f5 e866160000               call 0xbaacdc60
baacc5fa 83c408                   add esp, 8
baacc5fd 8bf8                     mov edi, eax
baacc5ff 85ff                     test edi, edi
baacc601 7c51                     jl 0xbaacc654
baacc603 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc607 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc60b 50                       push eax
baacc60c 51                       push ecx
baacc60d 56                       push esi
baacc60e e85dfdffff               call 0xbaacc370
baacc613 83c40c                   add esp, 0xc
baacc616 8935349dadba             mov dword ptr [0xbaad9d34], esi
baacc61c 85db                     test ebx, ebx
baacc61e 752b                     jne 0xbaacc64b
baacc620 8d44240c                 lea eax, [esp + 0xc]
baacc624 8d4c2410                 lea ecx, [esp + 0x10]
baacc628 50                       push eax
baacc629 51                       push ecx
baacc62a e8410a0000               call 0xbaacd070
baacc62f 83c408                   add esp, 8
baacc632 8bf8                     mov edi, eax
baacc634 85ff                     test edi, edi
baacc636 7c1c                     jl 0xbaacc654
baacc638 8b44240c                 mov eax, dword ptr [esp + 0xc]
baacc63c 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
baacc640 50                       push eax
baacc641 51                       push ecx
baacc642 56                       push esi
baacc643 e828fdffff               call 0xbaacc370
baacc648 83c40c                   add esp, 0xc
baacc64b 33c0                     xor eax, eax
baacc64d 5f                       pop edi
baacc64e 5e                       pop esi
baacc64f 5b                       pop ebx
baacc650 83c408                   add esp, 8
baacc653 c3                       ret 
baacc654 a1249dadba               mov eax, dword ptr [0xbaad9d24]
baacc659 50                       push eax
baacc65a e821c5ffff               call 0xbaac8b80
baacc65f 83c404                   add esp, 4
baacc662 33c0                     xor eax, eax
baacc664 a3249dadba               mov dword ptr [0xbaad9d24], eax
baacc669 a3289dadba               mov dword ptr [0xbaad9d28], eax
baacc66e a32c9dadba               mov dword ptr [0xbaad9d2c], eax
baacc673 a3309dadba               mov dword ptr [0xbaad9d30], eax
baacc678 a3349dadba               mov dword ptr [0xbaad9d34], eax
baacc67d 8bc7                     mov eax, edi
baacc67f 5f                       pop edi
baacc680 5e                       pop esi
baacc681 5b                       pop ebx
baacc682 83c408                   add esp, 8
baacc685 c3                       ret 

; FUNCTION baacc6c0
baacc6c0 a1249dadba               mov eax, dword ptr [0xbaad9d24]
baacc6c5 50                       push eax
baacc6c6 e8b5c4ffff               call 0xbaac8b80
baacc6cb 83c404                   add esp, 4
baacc6ce 33c0                     xor eax, eax
baacc6d0 a3249dadba               mov dword ptr [0xbaad9d24], eax
baacc6d5 a3289dadba               mov dword ptr [0xbaad9d28], eax
baacc6da a32c9dadba               mov dword ptr [0xbaad9d2c], eax
baacc6df a3309dadba               mov dword ptr [0xbaad9d30], eax
baacc6e4 a3349dadba               mov dword ptr [0xbaad9d34], eax
baacc6e9 c3                       ret 

; FUNCTION baaccf20
baaccf20 55                       push ebp
baaccf21 8bec                     mov ebp, esp
baaccf23 83ec04                   sub esp, 4
baaccf26 53                       push ebx
baaccf27 56                       push esi
baaccf28 57                       push edi
baaccf29 33c0                     xor eax, eax
baaccf2b 60                       pushal 
baaccf2c b801000000               mov eax, 1
baaccf31 0fa2                     cpuid 
baaccf33 f7c200008000             test edx, 0x800000
baaccf39 61                       popal 
baaccf3a 0f95c0                   setne al
baaccf3d 8945fc                   mov dword ptr [ebp - 4], eax
baaccf40 8b45fc                   mov eax, dword ptr [ebp - 4]
baaccf43 5f                       pop edi
baaccf44 5e                       pop esi
baaccf45 5b                       pop ebx
baaccf46 8be5                     mov esp, ebp
baaccf48 5d                       pop ebp
baaccf49 c3                       ret 

; FUNCTION baace7a0
baace7a0 83ec5c                   sub esp, 0x5c
baace7a3 33d2                     xor edx, edx
baace7a5 8b442460                 mov eax, dword ptr [esp + 0x60]
baace7a9 53                       push ebx
baace7aa 8954244c                 mov dword ptr [esp + 0x4c], edx
baace7ae 56                       push esi
baace7af 57                       push edi
baace7b0 8b4804                   mov ecx, dword ptr [eax + 4]
baace7b3 55                       push ebp
baace7b4 8bc1                     mov eax, ecx
baace7b6 d1e8                     shr eax, 1
baace7b8 89542454                 mov dword ptr [esp + 0x54], edx
baace7bc 89442428                 mov dword ptr [esp + 0x28], eax
baace7c0 8b442470                 mov eax, dword ptr [esp + 0x70]
baace7c4 8b6c2470                 mov ebp, dword ptr [esp + 0x70]
baace7c8 8b4020                   mov eax, dword ptr [eax + 0x20]
baace7cb 8bf0                     mov esi, eax
baace7cd 8b5d1c                   mov ebx, dword ptr [ebp + 0x1c]
baace7d0 c1e610                   shl esi, 0x10
baace7d3 25ffff0000               and eax, 0xffff
baace7d8 0bf0                     or esi, eax
baace7da 8b7d18                   mov edi, dword ptr [ebp + 0x18]
baace7dd 89742434                 mov dword ptr [esp + 0x34], esi
baace7e1 8b750c                   mov esi, dword ptr [ebp + 0xc]
baace7e4 8b6d08                   mov ebp, dword ptr [ebp + 8]
baace7e7 896c241c                 mov dword ptr [esp + 0x1c], ebp
baace7eb 3bfd                     cmp edi, ebp
baace7ed 770a                     ja 0xbaace7f9
baace7ef 89542448                 mov dword ptr [esp + 0x48], edx
baace7f3 897c244c                 mov dword ptr [esp + 0x4c], edi
baace7f7 eb33                     jmp 0xbaace82c
baace7f9 8bc7                     mov eax, edi
baace7fb 2bd2                     sub edx, edx
baace7fd f774241c                 div dword ptr [esp + 0x1c]
baace801 8be8                     mov ebp, eax
baace803 8b442470                 mov eax, dword ptr [esp + 0x70]
baace807 8b5010                   mov edx, dword ptr [eax + 0x10]
baace80a 8bc5                     mov eax, ebp
baace80c 0fafc2                   imul eax, edx
baace80f d1ed                     shr ebp, 1
baace811 89542440                 mov dword ptr [esp + 0x40], edx
baace815 2bd2                     sub edx, edx
baace817 89442448                 mov dword ptr [esp + 0x48], eax
baace81b 0faf6c2440               imul ebp, dword ptr [esp + 0x40]
baace820 8bc7                     mov eax, edi
baace822 03dd                     add ebx, ebp
baace824 f774241c                 div dword ptr [esp + 0x1c]
baace828 8954244c                 mov dword ptr [esp + 0x4c], edx
baace82c 8b442470                 mov eax, dword ptr [esp + 0x70]
baace830 8b6814                   mov ebp, dword ptr [eax + 0x14]
baace833 3be9                     cmp ebp, ecx
baace835 7719                     ja 0xbaace850
baace837 8bc1                     mov eax, ecx
baace839 2bd2                     sub edx, edx
baace83b f7f5                     div ebp
baace83d d1ed                     shr ebp, 1
baace83f 89442424                 mov dword ptr [esp + 0x24], eax
baace843 0fafc5                   imul eax, ebp
baace846 896c2430                 mov dword ptr [esp + 0x30], ebp
baace84a 8944243c                 mov dword ptr [esp + 0x3c], eax
baace84e eb2d                     jmp 0xbaace87d
baace850 8bc5                     mov eax, ebp
baace852 2bd2                     sub edx, edx
baace854 f7f1                     div ecx
baace856 8bf8                     mov edi, eax
baace858 2bd2                     sub edx, edx
baace85a 8bc5                     mov eax, ebp
baace85c 897c2440                 mov dword ptr [esp + 0x40], edi
baace860 f7f1                     div ecx
baace862 d1ea                     shr edx, 1
baace864 83e7fe                   and edi, 0xfffffffe
baace867 03df                     add ebx, edi
baace869 89542430                 mov dword ptr [esp + 0x30], edx
baace86d c744242400000000         mov dword ptr [esp + 0x24], 0
baace875 c744243c00000000         mov dword ptr [esp + 0x3c], 0
baace87d 8bc6                     mov eax, esi
baace87f 83e002                   and eax, 2
baace882 d1e8                     shr eax, 1
baace884 8944245c                 mov dword ptr [esp + 0x5c], eax
baace888 8bc1                     mov eax, ecx
baace88a 83e0fe                   and eax, 0xfffffffe
baace88d 03c6                     add eax, esi
baace88f 8b54245c                 mov edx, dword ptr [esp + 0x5c]
baace893 83e002                   and eax, 2
baace896 d1e8                     shr eax, 1
baace898 89442460                 mov dword ptr [esp + 0x60], eax
baace89c 8bc1                     mov eax, ecx
baace89e c1e802                   shr eax, 2
baace8a1 85d2                     test edx, edx
baace8a3 89442444                 mov dword ptr [esp + 0x44], eax
baace8a7 740c                     je 0xbaace8b5
baace8a9 8b442460                 mov eax, dword ptr [esp + 0x60]
baace8ad 85c0                     test eax, eax
baace8af 7404                     je 0xbaace8b5
baace8b1 ff4c2444                 dec dword ptr [esp + 0x44]
baace8b5 8b442448                 mov eax, dword ptr [esp + 0x48]
baace8b9 85c0                     test eax, eax
baace8bb 7406                     je 0xbaace8c3
baace8bd 8b44241c                 mov eax, dword ptr [esp + 0x1c]
baace8c1 eb04                     jmp 0xbaace8c7
baace8c3 8b44244c                 mov eax, dword ptr [esp + 0x4c]
baace8c7 d1e8                     shr eax, 1
baace8c9 89442438                 mov dword ptr [esp + 0x38], eax
baace8cd 8b442448                 mov eax, dword ptr [esp + 0x48]
baace8d1 85c0                     test eax, eax
baace8d3 7510                     jne 0xbaace8e5
baace8d5 81f900200000             cmp ecx, 0x2000
baace8db 7308                     jae 0xbaace8e5
baace8dd c744245401000000         mov dword ptr [esp + 0x54], 1
baace8e5 c744245000000000         mov dword ptr [esp + 0x50], 0
baace8ed 8b44241c                 mov eax, dword ptr [esp + 0x1c]
baace8f1 85c0                     test eax, eax
baace8f3 0f84a9040000             je 0xbaaceda2
baace8f9 8b442424                 mov eax, dword ptr [esp + 0x24]
baace8fd 895c2464                 mov dword ptr [esp + 0x64], ebx
baace901 89742468                 mov dword ptr [esp + 0x68], esi
baace905 85c0                     test eax, eax
baace907 754f                     jne 0xbaace958
baace909 8b442470                 mov eax, dword ptr [esp + 0x70]
baace90d 8b4c2428                 mov ecx, dword ptr [esp + 0x28]
baace911 8b5004                   mov edx, dword ptr [eax + 4]
baace914 c1ea02                   shr edx, 2
baace917 85c9                     test ecx, ecx
baace919 0f8440040000             je 0xbaaced5f
baace91f 668b7c2434               mov di, word ptr [esp + 0x34]
baace924 8b6c2440                 mov ebp, dword ptr [esp + 0x40]
baace928 03ed                     add ebp, ebp
baace92a 668b03                   mov ax, word ptr [ebx]
baace92d 663bc7                   cmp ax, di
baace930 7403                     je 0xbaace935
baace932 668906                   mov word ptr [esi], ax
baace935 03542430                 add edx, dword ptr [esp + 0x30]
baace939 8b442470                 mov eax, dword ptr [esp + 0x70]
baace93d 83c602                   add esi, 2
baace940 03dd                     add ebx, ebp
baace942 8b4004                   mov eax, dword ptr [eax + 4]
baace945 d1e8                     shr eax, 1
baace947 3bd0                     cmp edx, eax
baace949 7205                     jb 0xbaace950
baace94b 83c302                   add ebx, 2
baace94e 2bd0                     sub edx, eax
baace950 49                       dec ecx
baace951 75d7                     jne 0xbaace92a
baace953 e907040000               jmp 0xbaaced5f
baace958 8b442454                 mov eax, dword ptr [esp + 0x54]
baace95c 85c0                     test eax, eax
baace95e 0f85aa010000             jne 0xbaaceb0e
baace964 8b442428                 mov eax, dword ptr [esp + 0x28]
baace968 8b54243c                 mov edx, dword ptr [esp + 0x3c]
baace96c 3bd0                     cmp edx, eax
baace96e 8d0c46                   lea ecx, [esi + eax*2]
baace971 894c242c                 mov dword ptr [esp + 0x2c], ecx
baace975 0f84e6000000             je 0xbaacea61
baace97b 8b442430                 mov eax, dword ptr [esp + 0x30]
baace97f 48                       dec eax
baace980 d1e8                     shr eax, 1
baace982 3bce                     cmp ecx, esi
baace984 89442414                 mov dword ptr [esp + 0x14], eax
baace988 0f86d1030000             jbe 0xbaaced5f
baace98e 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
baace992 8b44243c                 mov eax, dword ptr [esp + 0x3c]
baace996 8b542414                 mov edx, dword ptr [esp + 0x14]
baace99a 8b6c2428                 mov ebp, dword ptr [esp + 0x28]
baace99e 03d0                     add edx, eax
baace9a0 894c2418                 mov dword ptr [esp + 0x18], ecx
baace9a4 89542414                 mov dword ptr [esp + 0x14], edx
baace9a8 3bd5                     cmp edx, ebp
baace9aa 730f                     jae 0xbaace9bb
baace9ac 41                       inc ecx
baace9ad 8b442430                 mov eax, dword ptr [esp + 0x30]
baace9b1 03d0                     add edx, eax
baace9b3 894c2418                 mov dword ptr [esp + 0x18], ecx
baace9b7 89542414                 mov dword ptr [esp + 0x14], edx
baace9bb 668b13                   mov dx, word ptr [ebx]
baace9be 8b442428                 mov eax, dword ptr [esp + 0x28]
baace9c2 6689542420               mov word ptr [esp + 0x20], dx
baace9c7 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
baace9cb 2bc8                     sub ecx, eax
baace9cd 663b542434               cmp dx, word ptr [esp + 0x34]
baace9d2 894c2414                 mov dword ptr [esp + 0x14], ecx
baace9d6 746e                     je 0xbaacea46
baace9d8 8b442418                 mov eax, dword ptr [esp + 0x18]
baace9dc 8974241c                 mov dword ptr [esp + 0x1c], esi
baace9e0 85c0                     test eax, eax
baace9e2 7462                     je 0xbaacea46
baace9e4 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
baace9e8 8b542418                 mov edx, dword ptr [esp + 0x18]
baace9ec 81e1ffff0000             and ecx, 0xffff
baace9f2 8bc1                     mov eax, ecx
baace9f4 c1e010                   shl eax, 0x10
baace9f7 0bc1                     or eax, ecx
baace9f9 f7c602000000             test esi, 2
baace9ff 7415                     je 0xbaacea16
baacea01 668b4c2420               mov cx, word ptr [esp + 0x20]
baacea06 8d7e02                   lea edi, [esi + 2]
baacea09 66890e                   mov word ptr [esi], cx
baacea0c 8bea                     mov ebp, edx
baacea0e 897c241c                 mov dword ptr [esp + 0x1c], edi
baacea12 90                       nop 
baacea13 8d55ff                   lea edx, [ebp - 1]
baacea16 83fa02                   cmp edx, 2
baacea19 721b                     jb 0xbaacea36
baacea1b 8bea                     mov ebp, edx
baacea1d 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
baacea21 d1ed                     shr ebp, 1
baacea23 8bcd                     mov ecx, ebp
baacea25 f3ab                     rep stosd dword ptr es:[edi], eax
baacea27 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
baacea2b 8d04af                   lea eax, [edi + ebp*4]
baacea2e 03ed                     add ebp, ebp
baacea30 2bd5                     sub edx, ebp
baacea32 8944241c                 mov dword ptr [esp + 0x1c], eax
baacea36 85d2                     test edx, edx
baacea38 740c                     je 0xbaacea46
baacea3a 668b4c2420               mov cx, word ptr [esp + 0x20]
baacea3f 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
baacea43 66890f                   mov word ptr [edi], cx
baacea46 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
baacea4a 83c302                   add ebx, 2
baacea4d 8b44242c                 mov eax, dword ptr [esp + 0x2c]
baacea51 8d344e                   lea esi, [esi + ecx*2]
baacea54 3bc6                     cmp eax, esi
baacea56 0f8732ffffff             ja 0xbaace98e
baacea5c e9fe020000               jmp 0xbaaced5f
baacea61 8b44242c                 mov eax, dword ptr [esp + 0x2c]
baacea65 3bc6                     cmp eax, esi
baacea67 0f86f2020000             jbe 0xbaaced5f
baacea6d 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
baacea71 03c9                     add ecx, ecx
baacea73 894c241c                 mov dword ptr [esp + 0x1c], ecx
baacea77 668b0b                   mov cx, word ptr [ebx]
baacea7a 66894c2414               mov word ptr [esp + 0x14], cx
baacea7f 66394c2434               cmp word ptr [esp + 0x34], cx
baacea84 746e                     je 0xbaaceaf4
baacea86 8b442424                 mov eax, dword ptr [esp + 0x24]
baacea8a 89742418                 mov dword ptr [esp + 0x18], esi
baacea8e 85c0                     test eax, eax
baacea90 7462                     je 0xbaaceaf4
baacea92 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
baacea96 8b542424                 mov edx, dword ptr [esp + 0x24]
baacea9a 81e1ffff0000             and ecx, 0xffff
baaceaa0 8bc1                     mov eax, ecx
baaceaa2 c1e010                   shl eax, 0x10
baaceaa5 0bc1                     or eax, ecx
baaceaa7 f7c602000000             test esi, 2
baaceaad 7415                     je 0xbaaceac4
baaceaaf 668b4c2414               mov cx, word ptr [esp + 0x14]
baaceab4 8d7e02                   lea edi, [esi + 2]
baaceab7 66890e                   mov word ptr [esi], cx
baaceaba 8bea                     mov ebp, edx
baaceabc 897c2418                 mov dword ptr [esp + 0x18], edi
baaceac0 90                       nop 
baaceac1 8d55ff                   lea edx, [ebp - 1]
baaceac4 83fa02                   cmp edx, 2
baaceac7 721b                     jb 0xbaaceae4
baaceac9 8bea                     mov ebp, edx
baaceacb 8b7c2418                 mov edi, dword ptr [esp + 0x18]
baaceacf d1ed                     shr ebp, 1
baacead1 8bcd                     mov ecx, ebp
baacead3 f3ab                     rep stosd dword ptr es:[edi], eax
baacead5 8b7c2418                 mov edi, dword ptr [esp + 0x18]
baacead9 8d04af                   lea eax, [edi + ebp*4]
baaceadc 03ed                     add ebp, ebp
baaceade 2bd5                     sub edx, ebp
baaceae0 89442418                 mov dword ptr [esp + 0x18], eax
baaceae4 85d2                     test edx, edx
baaceae6 740c                     je 0xbaaceaf4
baaceae8 668b4c2414               mov cx, word ptr [esp + 0x14]
baaceaed 8b7c2418                 mov edi, dword ptr [esp + 0x18]
baaceaf1 66890f                   mov word ptr [edi], cx
baaceaf4 8b44241c                 mov eax, dword ptr [esp + 0x1c]
baaceaf8 83c302                   add ebx, 2
baaceafb 03f0                     add esi, eax
baaceafd 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
baaceb01 3bce                     cmp ecx, esi
baaceb03 0f876effffff             ja 0xbaacea77
baaceb09 e951020000               jmp 0xbaaced5f
baaceb0e 8b442458                 mov eax, dword ptr [esp + 0x58]
baaceb12 3bc3                     cmp eax, ebx
baaceb14 0f84ca010000             je 0xbaacece4
baaceb1a ba70abadba               mov edx, 0xbaadab70
baaceb1f 8b442428                 mov eax, dword ptr [esp + 0x28]
baaceb23 8b6c243c                 mov ebp, dword ptr [esp + 0x3c]
baaceb27 895c2458                 mov dword ptr [esp + 0x58], ebx
baaceb2b 8d0c4570abadba           lea ecx, [eax*2 - 0x45525490]
baaceb32 3be8                     cmp ebp, eax
baaceb34 894c242c                 mov dword ptr [esp + 0x2c], ecx
baaceb38 0f84ee000000             je 0xbaacec2c
baaceb3e 8b442430                 mov eax, dword ptr [esp + 0x30]
baaceb42 48                       dec eax
baaceb43 d1e8                     shr eax, 1
baaceb45 3bca                     cmp ecx, edx
baaceb47 89442420                 mov dword ptr [esp + 0x20], eax
baaceb4b 0f8693010000             jbe 0xbaacece4
baaceb51 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
baaceb55 8b44243c                 mov eax, dword ptr [esp + 0x3c]
baaceb59 8b6c2420                 mov ebp, dword ptr [esp + 0x20]
baaceb5d 8b7c2428                 mov edi, dword ptr [esp + 0x28]
baaceb61 03e8                     add ebp, eax
baaceb63 894c2418                 mov dword ptr [esp + 0x18], ecx
baaceb67 896c2420                 mov dword ptr [esp + 0x20], ebp
baaceb6b 3bfd                     cmp edi, ebp
baaceb6d 7613                     jbe 0xbaaceb82
baaceb6f 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
baaceb73 8b442430                 mov eax, dword ptr [esp + 0x30]
baaceb77 41                       inc ecx
baaceb78 03e8                     add ebp, eax
baaceb7a 894c2418                 mov dword ptr [esp + 0x18], ecx
baaceb7e 896c2420                 mov dword ptr [esp + 0x20], ebp
baaceb82 668b2b                   mov bp, word ptr [ebx]
baaceb85 8b442428                 mov eax, dword ptr [esp + 0x28]
baaceb89 66896c2412               mov word ptr [esp + 0x12], bp
baaceb8e 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
baaceb92 2bc8                     sub ecx, eax
baaceb94 8b7c2418                 mov edi, dword ptr [esp + 0x18]
baaceb98 894c2420                 mov dword ptr [esp + 0x20], ecx
baaceb9c 8954241c                 mov dword ptr [esp + 0x1c], edx
baaceba0 85ff                     test edi, edi
baaceba2 746d                     je 0xbaacec11
baaceba4 8b4c2412                 mov ecx, dword ptr [esp + 0x12]
baaceba8 897c2414                 mov dword ptr [esp + 0x14], edi
baacebac 81e1ffff0000             and ecx, 0xffff
baacebb2 8bc1                     mov eax, ecx
baacebb4 c1e010                   shl eax, 0x10
baacebb7 0bc1                     or eax, ecx
baacebb9 f6c202                   test dl, 2
baacebbc 7413                     je 0xbaacebd1
baacebbe 66892a                   mov word ptr [edx], bp
baacebc1 8d7a02                   lea edi, [edx + 2]
baacebc4 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
baacebc8 897c241c                 mov dword ptr [esp + 0x1c], edi
baacebcc 49                       dec ecx
baacebcd 894c2414                 mov dword ptr [esp + 0x14], ecx
baacebd1 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
baacebd5 83f902                   cmp ecx, 2
baacebd8 7223                     jb 0xbaacebfd
baacebda 8be9                     mov ebp, ecx
baacebdc 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
baacebe0 d1ed                     shr ebp, 1
baacebe2 8bcd                     mov ecx, ebp
baacebe4 f3ab                     rep stosd dword ptr es:[edi], eax
baacebe6 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
baacebea 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
baacebee 8d04af                   lea eax, [edi + ebp*4]
baacebf1 03ed                     add ebp, ebp
baacebf3 2bcd                     sub ecx, ebp
baacebf5 8944241c                 mov dword ptr [esp + 0x1c], eax
baacebf9 894c2414                 mov dword ptr [esp + 0x14], ecx
baacebfd 8b442414                 mov eax, dword ptr [esp + 0x14]
baacec01 85c0                     test eax, eax
baacec03 740c                     je 0xbaacec11
baacec05 668b4c2412               mov cx, word ptr [esp + 0x12]
baacec0a 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
baacec0e 66890f                   mov word ptr [edi], cx
baacec11 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
baacec15 83c302                   add ebx, 2
baacec18 8b44242c                 mov eax, dword ptr [esp + 0x2c]
baacec1c 8d144a                   lea edx, [edx + ecx*2]
baacec1f 3bd0                     cmp edx, eax
baacec21 0f822affffff             jb 0xbaaceb51
baacec27 e9b8000000               jmp 0xbaacece4
baacec2c 8b44242c                 mov eax, dword ptr [esp + 0x2c]
baacec30 3d70abadba               cmp eax, 0xbaadab70
baacec35 0f86a9000000             jbe 0xbaacece4
baacec3b 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
baacec3f 03c9                     add ecx, ecx
baacec41 894c241c                 mov dword ptr [esp + 0x1c], ecx
baacec45 668b0b                   mov cx, word ptr [ebx]
baacec48 8b442424                 mov eax, dword ptr [esp + 0x24]
baacec4c 66894c2420               mov word ptr [esp + 0x20], cx
baacec51 89542418                 mov dword ptr [esp + 0x18], edx
baacec55 85c0                     test eax, eax
baacec57 7476                     je 0xbaaceccf
baacec59 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
baacec5d 81e1ffff0000             and ecx, 0xffff
baacec63 8bc1                     mov eax, ecx
baacec65 c1e010                   shl eax, 0x10
baacec68 0bc1                     or eax, ecx
baacec6a 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
baacec6e f6c202                   test dl, 2
baacec71 894c2414                 mov dword ptr [esp + 0x14], ecx
baacec75 7418                     je 0xbaacec8f
baacec77 668b4c2420               mov cx, word ptr [esp + 0x20]
baacec7c 8d7a02                   lea edi, [edx + 2]
baacec7f 66890a                   mov word ptr [edx], cx
baacec82 897c2418                 mov dword ptr [esp + 0x18], edi
baacec86 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
baacec8a 49                       dec ecx
baacec8b 894c2414                 mov dword ptr [esp + 0x14], ecx
baacec8f 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
baacec93 83f902                   cmp ecx, 2
baacec96 7223                     jb 0xbaacecbb
baacec98 8be9                     mov ebp, ecx
baacec9a 8b7c2418                 mov edi, dword ptr [esp + 0x18]
baacec9e d1ed                     shr ebp, 1
baaceca0 8bcd                     mov ecx, ebp
baaceca2 f3ab                     rep stosd dword ptr es:[edi], eax
baaceca4 8b7c2418                 mov edi, dword ptr [esp + 0x18]
baaceca8 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
baacecac 8d04af                   lea eax, [edi + ebp*4]
baacecaf 03ed                     add ebp, ebp
baacecb1 2bcd                     sub ecx, ebp
baacecb3 89442418                 mov dword ptr [esp + 0x18], eax
baacecb7 894c2414                 mov dword ptr [esp + 0x14], ecx
baacecbb 8b442414                 mov eax, dword ptr [esp + 0x14]
baacecbf 85c0                     test eax, eax
baacecc1 740c                     je 0xbaaceccf
baacecc3 668b4c2420               mov cx, word ptr [esp + 0x20]
baacecc8 8b7c2418                 mov edi, dword ptr [esp + 0x18]
baaceccc 66890f                   mov word ptr [edi], cx
baaceccf 8b44241c                 mov eax, dword ptr [esp + 0x1c]
baacecd3 83c302                   add ebx, 2
baacecd6 03d0                     add edx, eax
baacecd8 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
baacecdc 3bd1                     cmp edx, ecx
baacecde 0f8261ffffff             jb 0xbaacec45
baacece4 ba70abadba               mov edx, 0xbaadab70
baacece9 8b44245c                 mov eax, dword ptr [esp + 0x5c]
baaceced 85c0                     test eax, eax
baacecef 741f                     je 0xbaaced10
baacecf1 668b442434               mov ax, word ptr [esp + 0x34]
baacecf6 66390570abadba           cmp word ptr [0xbaadab70], ax
baacecfd 7409                     je 0xbaaced08
baacecff 66a170abadba             mov ax, word ptr [0xbaadab70]
baaced05 668906                   mov word ptr [esi], ax
baaced08 83c602                   add esi, 2
baaced0b ba72abadba               mov edx, 0xbaadab72
baaced10 8b442444                 mov eax, dword ptr [esp + 0x44]
baaced14 85c0                     test eax, eax
baaced16 7432                     je 0xbaaced4a
baaced18 8b3a                     mov edi, dword ptr [edx]
baaced1a 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
baaced1e 3bf9                     cmp edi, ecx
baaced20 741f                     je 0xbaaced41
baaced22 663bf9                   cmp di, cx
baaced25 7509                     jne 0xbaaced30
baaced27 c1ef10                   shr edi, 0x10
baaced2a 66897e02                 mov word ptr [esi + 2], di
baaced2e eb11                     jmp 0xbaaced41
baaced30 8bdf                     mov ebx, edi
baaced32 c1eb10                   shr ebx, 0x10
baaced35 663bd9                   cmp bx, cx
baaced38 7505                     jne 0xbaaced3f
baaced3a 66893e                   mov word ptr [esi], di
baaced3d eb02                     jmp 0xbaaced41
baaced3f 893e                     mov dword ptr [esi], edi
baaced41 83c604                   add esi, 4
baaced44 83c204                   add edx, 4
baaced47 48                       dec eax
baaced48 75ce                     jne 0xbaaced18
baaced4a 8b442460                 mov eax, dword ptr [esp + 0x60]
baaced4e 85c0                     test eax, eax
baaced50 740d                     je 0xbaaced5f
baaced52 668b02                   mov ax, word ptr [edx]
baaced55 6639442434               cmp word ptr [esp + 0x34], ax
baaced5a 7403                     je 0xbaaced5f
baaced5c 668906                   mov word ptr [esi], ax
baaced5f 8b5c2464                 mov ebx, dword ptr [esp + 0x64]
baaced63 8b542470                 mov edx, dword ptr [esp + 0x70]
baaced67 035c2448                 add ebx, dword ptr [esp + 0x48]
baaced6b 8b4c244c                 mov ecx, dword ptr [esp + 0x4c]
baaced6f 8b32                     mov esi, dword ptr [edx]
baaced71 8b6c2438                 mov ebp, dword ptr [esp + 0x38]
baaced75 03742468                 add esi, dword ptr [esp + 0x68]
baaced79 03e9                     add ebp, ecx
baaced7b 8b4a08                   mov ecx, dword ptr [edx + 8]
baaced7e 896c2438                 mov dword ptr [esp + 0x38], ebp
baaced82 3be9                     cmp ebp, ecx
baaced84 720b                     jb 0xbaaced91
baaced86 8b5210                   mov edx, dword ptr [edx + 0x10]
baaced89 2be9                     sub ebp, ecx
baaced8b 03da                     add ebx, edx
baaced8d 896c2438                 mov dword ptr [esp + 0x38], ebp
baaced91 8b442450                 mov eax, dword ptr [esp + 0x50]
baaced95 40                       inc eax
baaced96 89442450                 mov dword ptr [esp + 0x50], eax
baaced9a 3bc1                     cmp eax, ecx
baaced9c 0f8257fbffff             jb 0xbaace8f9
baaceda2 33c0                     xor eax, eax
baaceda4 5d                       pop ebp
baaceda5 5f                       pop edi
baaceda6 5e                       pop esi
baaceda7 5b                       pop ebx
baaceda8 83c45c                   add esp, 0x5c
baacedab c3                       ret 

; FUNCTION baad0550
baad0550 55                       push ebp
baad0551 8bec                     mov ebp, esp
baad0553 83c4e8                   add esp, -0x18
baad0556 50                       push eax
baad0557 53                       push ebx
baad0558 51                       push ecx
baad0559 52                       push edx
baad055a 56                       push esi
baad055b 57                       push edi
baad055c 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad055f 2b4510                   sub eax, dword ptr [ebp + 0x10]
baad0562 8945fc                   mov dword ptr [ebp - 4], eax
baad0565 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad0568 33c9                     xor ecx, ecx
baad056a 33db                     xor ebx, ebx
baad056c 83e007                   and eax, 7
baad056f 2bd8                     sub ebx, eax
baad0571 13c9                     adc ecx, ecx
baad0573 d1e1                     shl ecx, 1
baad0575 894dec                   mov dword ptr [ebp - 0x14], ecx
baad0578 8b4518                   mov eax, dword ptr [ebp + 0x18]
baad057b 0f6ec0                   movd mm0, eax
baad057e 837d1c20                 cmp dword ptr [ebp + 0x1c], 0x20
baad0582 740c                     je 0xbaad0590
baad0584 837d1c10                 cmp dword ptr [ebp + 0x1c], 0x10
baad0588 7403                     je 0xbaad058d
baad058a 0f60c0                   punpcklbw mm0, mm0
baad058d 0f61c0                   punpcklwd mm0, mm0
baad0590 0f62c0                   punpckldq mm0, mm0
baad0593 8b7514                   mov esi, dword ptr [ebp + 0x14]
baad0596 8b7d08                   mov edi, dword ptr [ebp + 8]
baad0599 8d4f07                   lea ecx, [edi + 7]
baad059c 83e1f8                   and ecx, 0xfffffff8
baad059f 2bcf                     sub ecx, edi
baad05a1 3b4d10                   cmp ecx, dword ptr [ebp + 0x10]
baad05a4 7e03                     jle 0xbaad05a9
baad05a6 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
baad05a9 8b5d10                   mov ebx, dword ptr [ebp + 0x10]
baad05ac 2bd9                     sub ebx, ecx
baad05ae 8bd3                     mov edx, ebx
baad05b0 c1eb03                   shr ebx, 3
baad05b3 8d04dd00000000           lea eax, [ebx*8]
baad05ba 2bd0                     sub edx, eax
baad05bc 56                       push esi
baad05bd 33f6                     xor esi, esi
baad05bf 8b45ec                   mov eax, dword ptr [ebp - 0x14]
baad05c2 3bf1                     cmp esi, ecx
baad05c4 83d000                   adc eax, 0
baad05c7 d1e0                     shl eax, 1
baad05c9 3bf3                     cmp esi, ebx
baad05cb 83d000                   adc eax, 0
baad05ce d1e0                     shl eax, 1
baad05d0 3bf2                     cmp esi, edx
baad05d2 83d000                   adc eax, 0
baad05d5 5e                       pop esi
baad05d6 8d04850f09adba           lea eax, [eax*4 - 0x4552f6f1]
baad05dd 8b00                     mov eax, dword ptr [eax]
baad05df 8945e8                   mov dword ptr [ebp - 0x18], eax
baad05e2 0f7ec0                   movd eax, mm0
baad05e5 ff65e8                   jmp dword ptr [ebp - 0x18]
baad05f0 8b14956f09adba           mov edx, dword ptr [edx*4 - 0x4552f691]
baad05f7 8955f0                   mov dword ptr [ebp - 0x10], edx
baad05fa ffe2                     jmp edx
baad0600 8b14956f09adba           mov edx, dword ptr [edx*4 - 0x4552f691]
baad0607 8955f4                   mov dword ptr [ebp - 0xc], edx
baad060a c745f0f007adba           mov dword ptr [ebp - 0x10], 0xbaad07f0
baad0611 e9da010000               jmp 0xbaad07f0
baad0620 c745f80008adba           mov dword ptr [ebp - 8], 0xbaad0800
baad0627 8b0c8d4f09adba           mov ecx, dword ptr [ecx*4 - 0x4552f6b1]
baad062e 894df0                   mov dword ptr [ebp - 0x10], ecx
baad0631 ffe1                     jmp ecx
baad0640 8b14956f09adba           mov edx, dword ptr [edx*4 - 0x4552f691]
baad0647 8955f8                   mov dword ptr [ebp - 8], edx
baad064a 8b0c8d4f09adba           mov ecx, dword ptr [ecx*4 - 0x4552f6b1]
baad0651 894df0                   mov dword ptr [ebp - 0x10], ecx
baad0654 ffe1                     jmp ecx
baad0660 c745f8f007adba           mov dword ptr [ebp - 8], 0xbaad07f0
baad0667 c745f40008adba           mov dword ptr [ebp - 0xc], 0xbaad0800
baad066e 8b0c8d4f09adba           mov ecx, dword ptr [ecx*4 - 0x4552f6b1]
baad0675 894df0                   mov dword ptr [ebp - 0x10], ecx
baad0678 ffe1                     jmp ecx
baad0680 c745f8f007adba           mov dword ptr [ebp - 8], 0xbaad07f0
baad0687 8b14956f09adba           mov edx, dword ptr [edx*4 - 0x4552f691]
baad068e 8955f4                   mov dword ptr [ebp - 0xc], edx
baad0691 8b0c8d4f09adba           mov ecx, dword ptr [ecx*4 - 0x4552f6b1]
baad0698 894df0                   mov dword ptr [ebp - 0x10], ecx
baad069b ffe1                     jmp ecx
baad06a0 8b14956f09adba           mov edx, dword ptr [edx*4 - 0x4552f691]
baad06a7 c745f09905adba           mov dword ptr [ebp - 0x10], 0xbaad0599
baad06ae ffe2                     jmp edx
baad06b0 c745f40008adba           mov dword ptr [ebp - 0xc], 0xbaad0800
baad06b7 c745f09905adba           mov dword ptr [ebp - 0x10], 0xbaad0599
baad06be e92d010000               jmp 0xbaad07f0
baad06d0 8b14956f09adba           mov edx, dword ptr [edx*4 - 0x4552f691]
baad06d7 8955f4                   mov dword ptr [ebp - 0xc], edx
baad06da c745f09905adba           mov dword ptr [ebp - 0x10], 0xbaad0599
baad06e1 e90a010000               jmp 0xbaad07f0
baad06f0 c745f80008adba           mov dword ptr [ebp - 8], 0xbaad0800
baad06f7 c745f09905adba           mov dword ptr [ebp - 0x10], 0xbaad0599
baad06fe 8b0c8d4f09adba           mov ecx, dword ptr [ecx*4 - 0x4552f6b1]
baad0705 ffe1                     jmp ecx
baad0710 8b14956f09adba           mov edx, dword ptr [edx*4 - 0x4552f691]
baad0717 8955f8                   mov dword ptr [ebp - 8], edx
baad071a c745f09905adba           mov dword ptr [ebp - 0x10], 0xbaad0599
baad0721 8b0c8d4f09adba           mov ecx, dword ptr [ecx*4 - 0x4552f6b1]
baad0728 ffe1                     jmp ecx
baad0730 c745f8f007adba           mov dword ptr [ebp - 8], 0xbaad07f0
baad0737 c745f40008adba           mov dword ptr [ebp - 0xc], 0xbaad0800
baad073e 8b0c8d4f09adba           mov ecx, dword ptr [ecx*4 - 0x4552f6b1]
baad0745 c745f09905adba           mov dword ptr [ebp - 0x10], 0xbaad0599
baad074c ffe1                     jmp ecx
baad0750 c745f8f007adba           mov dword ptr [ebp - 8], 0xbaad07f0
baad0757 8b14956f09adba           mov edx, dword ptr [edx*4 - 0x4552f691]
baad075e 8955f4                   mov dword ptr [ebp - 0xc], edx
baad0761 8b0c8d4f09adba           mov ecx, dword ptr [ecx*4 - 0x4552f6b1]
baad0768 c745f09905adba           mov dword ptr [ebp - 0x10], 0xbaad0599
baad076f ffe1                     jmp ecx
baad0780 8807                     mov byte ptr [edi], al
baad0782 83c701                   add edi, 1
baad0785 ff65f8                   jmp dword ptr [ebp - 8]
baad0790 668907                   mov word ptr [edi], ax
baad0793 83c702                   add edi, 2
baad0796 ff65f8                   jmp dword ptr [ebp - 8]
baad07a0 8807                     mov byte ptr [edi], al
baad07a2 66894701                 mov word ptr [edi + 1], ax
baad07a6 83c703                   add edi, 3
baad07a9 ff65f8                   jmp dword ptr [ebp - 8]
baad07b0 8907                     mov dword ptr [edi], eax
baad07b2 83c704                   add edi, 4
baad07b5 ff65f8                   jmp dword ptr [ebp - 8]
baad07c0 8807                     mov byte ptr [edi], al
baad07c2 894701                   mov dword ptr [edi + 1], eax
baad07c5 83c705                   add edi, 5
baad07c8 ff65f8                   jmp dword ptr [ebp - 8]
baad07d0 668907                   mov word ptr [edi], ax
baad07d3 894702                   mov dword ptr [edi + 2], eax
baad07d6 83c706                   add edi, 6
baad07d9 ff65f8                   jmp dword ptr [ebp - 8]
baad07e0 8807                     mov byte ptr [edi], al
baad07e2 66894701                 mov word ptr [edi + 1], ax
baad07e6 894703                   mov dword ptr [edi + 3], eax
baad07e9 83c707                   add edi, 7
baad07ec ff65f8                   jmp dword ptr [ebp - 8]
baad07f0 8bcb                     mov ecx, ebx
baad07f2 0f7f07                   movq qword ptr [edi], mm0
baad07f5 83c708                   add edi, 8
baad07f8 49                       dec ecx
baad07f9 75f7                     jne 0xbaad07f2
baad07fb ff65f4                   jmp dword ptr [ebp - 0xc]
baad0800 4e                       dec esi
baad0801 0f84fc000000             je 0xbaad0903
baad0807 037dfc                   add edi, dword ptr [ebp - 4]
baad080a ff65f0                   jmp dword ptr [ebp - 0x10]
baad0810 8807                     mov byte ptr [edi], al
baad0812 83c701                   add edi, 1
baad0815 4e                       dec esi
baad0816 0f84e7000000             je 0xbaad0903
baad081c 037dfc                   add edi, dword ptr [ebp - 4]
baad081f ff65f0                   jmp dword ptr [ebp - 0x10]
baad0830 668907                   mov word ptr [edi], ax
baad0833 83c702                   add edi, 2
baad0836 4e                       dec esi
baad0837 0f84c6000000             je 0xbaad0903
baad083d 037dfc                   add edi, dword ptr [ebp - 4]
baad0840 ff65f0                   jmp dword ptr [ebp - 0x10]
baad0850 668907                   mov word ptr [edi], ax
baad0853 884702                   mov byte ptr [edi + 2], al
baad0856 83c703                   add edi, 3
baad0859 4e                       dec esi
baad085a 0f84a3000000             je 0xbaad0903
baad0860 037dfc                   add edi, dword ptr [ebp - 4]
baad0863 ff65f0                   jmp dword ptr [ebp - 0x10]
baad0870 8907                     mov dword ptr [edi], eax
baad0872 83c704                   add edi, 4
baad0875 4e                       dec esi
baad0876 0f8487000000             je 0xbaad0903
baad087c 037dfc                   add edi, dword ptr [ebp - 4]
baad087f ff65f0                   jmp dword ptr [ebp - 0x10]
baad0890 8907                     mov dword ptr [edi], eax
baad0892 884704                   mov byte ptr [edi + 4], al
baad0895 83c705                   add edi, 5
baad0898 4e                       dec esi
baad0899 7468                     je 0xbaad0903
baad089b 037dfc                   add edi, dword ptr [ebp - 4]
baad089e ff65f0                   jmp dword ptr [ebp - 0x10]
baad08b0 8907                     mov dword ptr [edi], eax
baad08b2 66894704                 mov word ptr [edi + 4], ax
baad08b6 83c706                   add edi, 6
baad08b9 4e                       dec esi
baad08ba 7447                     je 0xbaad0903
baad08bc 037dfc                   add edi, dword ptr [ebp - 4]
baad08bf ff65f0                   jmp dword ptr [ebp - 0x10]
baad08d0 8907                     mov dword ptr [edi], eax
baad08d2 66894704                 mov word ptr [edi + 4], ax
baad08d6 884706                   mov byte ptr [edi + 6], al
baad08d9 83c707                   add edi, 7
baad08dc 4e                       dec esi
baad08dd 7424                     je 0xbaad0903
baad08df 037dfc                   add edi, dword ptr [ebp - 4]
baad08e2 ff65f0                   jmp dword ptr [ebp - 0x10]
baad08f0 8bcb                     mov ecx, ebx
baad08f2 0f7f07                   movq qword ptr [edi], mm0
baad08f5 83c708                   add edi, 8
baad08f8 49                       dec ecx
baad08f9 75f7                     jne 0xbaad08f2
baad08fb 4e                       dec esi
baad08fc 7405                     je 0xbaad0903
baad08fe 037dfc                   add edi, dword ptr [ebp - 4]
baad0901 ebed                     jmp 0xbaad08f0
baad0903 0f77                     emms 
baad0905 33c0                     xor eax, eax
baad0907 5f                       pop edi
baad0908 5e                       pop esi
baad0909 5a                       pop edx
baad090a 59                       pop ecx
baad090b 5b                       pop ebx
baad090c 58                       pop eax
baad090d c9                       leave 
baad090e c3                       ret 

; FUNCTION baad0990
baad0990 55                       push ebp
baad0991 8bec                     mov ebp, esp
baad0993 83c4e4                   add esp, -0x1c
baad0996 50                       push eax
baad0997 53                       push ebx
baad0998 51                       push ecx
baad0999 52                       push edx
baad099a 56                       push esi
baad099b 57                       push edi
baad099c 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad099f 2b4518                   sub eax, dword ptr [ebp + 0x18]
baad09a2 8945fc                   mov dword ptr [ebp - 4], eax
baad09a5 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad09a8 2b4518                   sub eax, dword ptr [ebp + 0x18]
baad09ab 8945f8                   mov dword ptr [ebp - 8], eax
baad09ae 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad09b1 33c9                     xor ecx, ecx
baad09b3 33db                     xor ebx, ebx
baad09b5 83e007                   and eax, 7
baad09b8 2bd8                     sub ebx, eax
baad09ba 13c9                     adc ecx, ecx
baad09bc d1e1                     shl ecx, 1
baad09be 894de8                   mov dword ptr [ebp - 0x18], ecx
baad09c1 8b451c                   mov eax, dword ptr [ebp + 0x1c]
baad09c4 8b7d08                   mov edi, dword ptr [ebp + 8]
baad09c7 50                       push eax
baad09c8 8d4f07                   lea ecx, [edi + 7]
baad09cb 83e1f8                   and ecx, 0xfffffff8
baad09ce 2bcf                     sub ecx, edi
baad09d0 3b4d18                   cmp ecx, dword ptr [ebp + 0x18]
baad09d3 7e03                     jle 0xbaad09d8
baad09d5 8b4d18                   mov ecx, dword ptr [ebp + 0x18]
baad09d8 8b5d18                   mov ebx, dword ptr [ebp + 0x18]
baad09db 2bd9                     sub ebx, ecx
baad09dd 8bd3                     mov edx, ebx
baad09df c1eb03                   shr ebx, 3
baad09e2 8d04dd00000000           lea eax, [ebx*8]
baad09e9 2bd0                     sub edx, eax
baad09eb 56                       push esi
baad09ec 33f6                     xor esi, esi
baad09ee 8b45e8                   mov eax, dword ptr [ebp - 0x18]
baad09f1 3bf1                     cmp esi, ecx
baad09f3 83d000                   adc eax, 0
baad09f6 d1e0                     shl eax, 1
baad09f8 3bf3                     cmp esi, ebx
baad09fa 83d000                   adc eax, 0
baad09fd d1e0                     shl eax, 1
baad09ff 3bf2                     cmp esi, edx
baad0a01 83d000                   adc eax, 0
baad0a04 5e                       pop esi
baad0a05 8d0485280dadba           lea eax, [eax*4 - 0x4552f2d8]
baad0a0c 8b00                     mov eax, dword ptr [eax]
baad0a0e 8945e4                   mov dword ptr [ebp - 0x1c], eax
baad0a11 58                       pop eax
baad0a12 8b7510                   mov esi, dword ptr [ebp + 0x10]
baad0a15 ff65e4                   jmp dword ptr [ebp - 0x1c]
baad0a18 2e8bc0                   mov eax, eax
baad0a1b 2e8bc0                   mov eax, eax
baad0a1e 8bc0                     mov eax, eax
baad0a20 8b1495880dadba           mov edx, dword ptr [edx*4 - 0x4552f278]
baad0a27 8955ec                   mov dword ptr [ebp - 0x14], edx
baad0a2a ffe2                     jmp edx
baad0a2c 2e8bc0                   mov eax, eax
baad0a2f 90                       nop 
baad0a30 8b1495880dadba           mov edx, dword ptr [edx*4 - 0x4552f278]
baad0a37 8955f0                   mov dword ptr [ebp - 0x10], edx
baad0a3a c745ec200cadba           mov dword ptr [ebp - 0x14], 0xbaad0c20
baad0a41 e9da010000               jmp 0xbaad0c20
baad0a46 2e8bc0                   mov eax, eax
baad0a49 2e8bc0                   mov eax, eax
baad0a4c 2e8bc0                   mov eax, eax
baad0a4f 90                       nop 
baad0a50 c745f4400cadba           mov dword ptr [ebp - 0xc], 0xbaad0c40
baad0a57 8b0c8d680dadba           mov ecx, dword ptr [ecx*4 - 0x4552f298]
baad0a5e 894dec                   mov dword ptr [ebp - 0x14], ecx
baad0a61 ffe1                     jmp ecx
baad0a63 2e8bc0                   mov eax, eax
baad0a66 2e8bc0                   mov eax, eax
baad0a69 2e8bc0                   mov eax, eax
baad0a6c 2e8bc0                   mov eax, eax
baad0a6f 90                       nop 
baad0a70 8b1495880dadba           mov edx, dword ptr [edx*4 - 0x4552f278]
baad0a77 8955f4                   mov dword ptr [ebp - 0xc], edx
baad0a7a 8b0c8d680dadba           mov ecx, dword ptr [ecx*4 - 0x4552f298]
baad0a81 894dec                   mov dword ptr [ebp - 0x14], ecx
baad0a84 ffe1                     jmp ecx
baad0a86 2e8bc0                   mov eax, eax
baad0a89 2e8bc0                   mov eax, eax
baad0a8c 2e8bc0                   mov eax, eax
baad0a8f 90                       nop 
baad0a90 c745f4200cadba           mov dword ptr [ebp - 0xc], 0xbaad0c20
baad0a97 c745f0400cadba           mov dword ptr [ebp - 0x10], 0xbaad0c40
baad0a9e 8b0c8d680dadba           mov ecx, dword ptr [ecx*4 - 0x4552f298]
baad0aa5 894dec                   mov dword ptr [ebp - 0x14], ecx
baad0aa8 ffe1                     jmp ecx
baad0aaa 2e8bc0                   mov eax, eax
baad0aad 2e8bc0                   mov eax, eax
baad0ab0 c745f4200cadba           mov dword ptr [ebp - 0xc], 0xbaad0c20
baad0ab7 8b1495880dadba           mov edx, dword ptr [edx*4 - 0x4552f278]
baad0abe 8955f0                   mov dword ptr [ebp - 0x10], edx
baad0ac1 8b0c8d680dadba           mov ecx, dword ptr [ecx*4 - 0x4552f298]
baad0ac8 894dec                   mov dword ptr [ebp - 0x14], ecx
baad0acb ffe1                     jmp ecx
baad0acd 2e8bc0                   mov eax, eax
baad0ad0 8b1495880dadba           mov edx, dword ptr [edx*4 - 0x4552f278]
baad0ad7 c745ecc709adba           mov dword ptr [ebp - 0x14], 0xbaad09c7
baad0ade ffe2                     jmp edx
baad0ae0 c745f0400cadba           mov dword ptr [ebp - 0x10], 0xbaad0c40
baad0ae7 c745ecc709adba           mov dword ptr [ebp - 0x14], 0xbaad09c7
baad0aee e92d010000               jmp 0xbaad0c20
baad0af3 2e8bc0                   mov eax, eax
baad0af6 2e8bc0                   mov eax, eax
baad0af9 2e8bc0                   mov eax, eax
baad0afc 2e8bc0                   mov eax, eax
baad0aff 90                       nop 
baad0b00 8b1495880dadba           mov edx, dword ptr [edx*4 - 0x4552f278]
baad0b07 8955f0                   mov dword ptr [ebp - 0x10], edx
baad0b0a c745ecc709adba           mov dword ptr [ebp - 0x14], 0xbaad09c7
baad0b11 e90a010000               jmp 0xbaad0c20
baad0b16 2e8bc0                   mov eax, eax
baad0b19 2e8bc0                   mov eax, eax
baad0b1c 2e8bc0                   mov eax, eax
baad0b1f 90                       nop 
baad0b20 c745f4400cadba           mov dword ptr [ebp - 0xc], 0xbaad0c40
baad0b27 c745ecc709adba           mov dword ptr [ebp - 0x14], 0xbaad09c7
baad0b2e 8b0c8d680dadba           mov ecx, dword ptr [ecx*4 - 0x4552f298]
baad0b35 ffe1                     jmp ecx
baad0b37 2e8bc0                   mov eax, eax
baad0b3a 2e8bc0                   mov eax, eax
baad0b3d 2e8bc0                   mov eax, eax
baad0b40 8b1495880dadba           mov edx, dword ptr [edx*4 - 0x4552f278]
baad0b47 8955f4                   mov dword ptr [ebp - 0xc], edx
baad0b4a c745ecc709adba           mov dword ptr [ebp - 0x14], 0xbaad09c7
baad0b51 8b0c8d680dadba           mov ecx, dword ptr [ecx*4 - 0x4552f298]
baad0b58 ffe1                     jmp ecx
baad0b5a 2e8bc0                   mov eax, eax
baad0b5d 2e8bc0                   mov eax, eax
baad0b60 c745f4200cadba           mov dword ptr [ebp - 0xc], 0xbaad0c20
baad0b67 c745f0400cadba           mov dword ptr [ebp - 0x10], 0xbaad0c40
baad0b6e 8b0c8d680dadba           mov ecx, dword ptr [ecx*4 - 0x4552f298]
baad0b75 c745ecc709adba           mov dword ptr [ebp - 0x14], 0xbaad09c7
baad0b7c ffe1                     jmp ecx
baad0b7e 8bc0                     mov eax, eax
baad0b80 c745f4200cadba           mov dword ptr [ebp - 0xc], 0xbaad0c20
baad0b87 8b1495880dadba           mov edx, dword ptr [edx*4 - 0x4552f278]
baad0b8e 8955f0                   mov dword ptr [ebp - 0x10], edx
baad0b91 8b0c8d680dadba           mov ecx, dword ptr [ecx*4 - 0x4552f298]
baad0b98 c745ecc709adba           mov dword ptr [ebp - 0x14], 0xbaad09c7
baad0b9f ffe1                     jmp ecx
baad0ba1 2e8bc0                   mov eax, eax
baad0ba4 2e8bc0                   mov eax, eax
baad0ba7 2e8bc0                   mov eax, eax
baad0baa 2e8bc0                   mov eax, eax
baad0bad 2e8bc0                   mov eax, eax
baad0bb0 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad0bb1 ff65f4                   jmp dword ptr [ebp - 0xc]
baad0bb4 2e8bc0                   mov eax, eax
baad0bb7 2e8bc0                   mov eax, eax
baad0bba 2e8bc0                   mov eax, eax
baad0bbd 2e8bc0                   mov eax, eax
baad0bc0 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad0bc2 ff65f4                   jmp dword ptr [ebp - 0xc]
baad0bc5 2e8bc0                   mov eax, eax
baad0bc8 2e8bc0                   mov eax, eax
baad0bcb 2e8bc0                   mov eax, eax
baad0bce 8bc0                     mov eax, eax
baad0bd0 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad0bd1 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad0bd3 ff65f4                   jmp dword ptr [ebp - 0xc]
baad0bd6 2e8bc0                   mov eax, eax
baad0bd9 2e8bc0                   mov eax, eax
baad0bdc 2e8bc0                   mov eax, eax
baad0bdf 90                       nop 
baad0be0 a5                       movsd dword ptr es:[edi], dword ptr [esi]
baad0be1 ff65f4                   jmp dword ptr [ebp - 0xc]
baad0be4 2e8bc0                   mov eax, eax
baad0be7 2e8bc0                   mov eax, eax
baad0bea 2e8bc0                   mov eax, eax
baad0bed 2e8bc0                   mov eax, eax
baad0bf0 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad0bf1 a5                       movsd dword ptr es:[edi], dword ptr [esi]
baad0bf2 ff65f4                   jmp dword ptr [ebp - 0xc]
baad0bf5 2e8bc0                   mov eax, eax
baad0bf8 2e8bc0                   mov eax, eax
baad0bfb 2e8bc0                   mov eax, eax
baad0bfe 8bc0                     mov eax, eax
baad0c00 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad0c02 a5                       movsd dword ptr es:[edi], dword ptr [esi]
baad0c03 ff65f4                   jmp dword ptr [ebp - 0xc]
baad0c06 2e8bc0                   mov eax, eax
baad0c09 2e8bc0                   mov eax, eax
baad0c0c 2e8bc0                   mov eax, eax
baad0c0f 90                       nop 
baad0c10 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad0c11 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad0c13 a5                       movsd dword ptr es:[edi], dword ptr [esi]
baad0c14 ff65f4                   jmp dword ptr [ebp - 0xc]
baad0c17 2e8bc0                   mov eax, eax
baad0c1a 2e8bc0                   mov eax, eax
baad0c1d 2e8bc0                   mov eax, eax
baad0c20 8bcb                     mov ecx, ebx
baad0c22 0f6f06                   movq mm0, qword ptr [esi]
baad0c25 0f7f07                   movq qword ptr [edi], mm0
baad0c28 83c708                   add edi, 8
baad0c2b 83c608                   add esi, 8
baad0c2e 49                       dec ecx
baad0c2f 75f1                     jne 0xbaad0c22
baad0c31 ff65f0                   jmp dword ptr [ebp - 0x10]
baad0c34 2e8bc0                   mov eax, eax
baad0c37 2e8bc0                   mov eax, eax
baad0c3a 2e8bc0                   mov eax, eax
baad0c3d 2e8bc0                   mov eax, eax
baad0c40 48                       dec eax
baad0c41 0f84d5000000             je 0xbaad0d1c
baad0c47 0375fc                   add esi, dword ptr [ebp - 4]
baad0c4a 037df8                   add edi, dword ptr [ebp - 8]
baad0c4d ff65ec                   jmp dword ptr [ebp - 0x14]
baad0c50 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad0c51 48                       dec eax
baad0c52 0f84c4000000             je 0xbaad0d1c
baad0c58 0375fc                   add esi, dword ptr [ebp - 4]
baad0c5b 037df8                   add edi, dword ptr [ebp - 8]
baad0c5e ff65ec                   jmp dword ptr [ebp - 0x14]
baad0c61 2e8bc0                   mov eax, eax
baad0c64 2e8bc0                   mov eax, eax
baad0c67 2e8bc0                   mov eax, eax
baad0c6a 2e8bc0                   mov eax, eax
baad0c6d 2e8bc0                   mov eax, eax
baad0c70 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad0c72 48                       dec eax
baad0c73 0f84a3000000             je 0xbaad0d1c
baad0c79 0375fc                   add esi, dword ptr [ebp - 4]
baad0c7c 037df8                   add edi, dword ptr [ebp - 8]
baad0c7f ff65ec                   jmp dword ptr [ebp - 0x14]
baad0c82 2e8bc0                   mov eax, eax
baad0c85 2e8bc0                   mov eax, eax
baad0c88 2e8bc0                   mov eax, eax
baad0c8b 2e8bc0                   mov eax, eax
baad0c8e 8bc0                     mov eax, eax
baad0c90 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad0c92 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad0c93 48                       dec eax
baad0c94 0f8482000000             je 0xbaad0d1c
baad0c9a 0375fc                   add esi, dword ptr [ebp - 4]
baad0c9d 037df8                   add edi, dword ptr [ebp - 8]
baad0ca0 ff65ec                   jmp dword ptr [ebp - 0x14]
baad0ca3 2e8bc0                   mov eax, eax
baad0ca6 2e8bc0                   mov eax, eax
baad0ca9 2e8bc0                   mov eax, eax
baad0cac 2e8bc0                   mov eax, eax
baad0caf 90                       nop 
baad0cb0 a5                       movsd dword ptr es:[edi], dword ptr [esi]
baad0cb1 48                       dec eax
baad0cb2 0f8464000000             je 0xbaad0d1c
baad0cb8 0375fc                   add esi, dword ptr [ebp - 4]
baad0cbb 037df8                   add edi, dword ptr [ebp - 8]
baad0cbe ff65ec                   jmp dword ptr [ebp - 0x14]
baad0cc1 2e8bc0                   mov eax, eax
baad0cc4 2e8bc0                   mov eax, eax
baad0cc7 2e8bc0                   mov eax, eax
baad0cca 2e8bc0                   mov eax, eax
baad0ccd 2e8bc0                   mov eax, eax
baad0cd0 a5                       movsd dword ptr es:[edi], dword ptr [esi]
baad0cd1 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad0cd2 48                       dec eax
baad0cd3 7447                     je 0xbaad0d1c
baad0cd5 0375fc                   add esi, dword ptr [ebp - 4]
baad0cd8 037df8                   add edi, dword ptr [ebp - 8]
baad0cdb ff65ec                   jmp dword ptr [ebp - 0x14]
baad0cde 8bc0                     mov eax, eax
baad0ce0 a5                       movsd dword ptr es:[edi], dword ptr [esi]
baad0ce1 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad0ce3 48                       dec eax
baad0ce4 7436                     je 0xbaad0d1c
baad0ce6 0375fc                   add esi, dword ptr [ebp - 4]
baad0ce9 037df8                   add edi, dword ptr [ebp - 8]
baad0cec ff65ec                   jmp dword ptr [ebp - 0x14]
baad0cf0 a5                       movsd dword ptr es:[edi], dword ptr [esi]
baad0cf1 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad0cf3 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad0cf4 48                       dec eax
baad0cf5 7425                     je 0xbaad0d1c
baad0cf7 0375fc                   add esi, dword ptr [ebp - 4]
baad0cfa 037df8                   add edi, dword ptr [ebp - 8]
baad0cfd ff65ec                   jmp dword ptr [ebp - 0x14]
baad0d00 8bcb                     mov ecx, ebx
baad0d02 0f6f06                   movq mm0, qword ptr [esi]
baad0d05 0f7f07                   movq qword ptr [edi], mm0
baad0d08 83c608                   add esi, 8
baad0d0b 83c708                   add edi, 8
baad0d0e 49                       dec ecx
baad0d0f 75f1                     jne 0xbaad0d02
baad0d11 48                       dec eax
baad0d12 7408                     je 0xbaad0d1c
baad0d14 0375fc                   add esi, dword ptr [ebp - 4]
baad0d17 037df8                   add edi, dword ptr [ebp - 8]
baad0d1a ebe4                     jmp 0xbaad0d00
baad0d1c 0f77                     emms 
baad0d1e 33c0                     xor eax, eax
baad0d20 5f                       pop edi
baad0d21 5e                       pop esi
baad0d22 5a                       pop edx
baad0d23 59                       pop ecx
baad0d24 5b                       pop ebx
baad0d25 58                       pop eax
baad0d26 c9                       leave 
baad0d27 c3                       ret 

; FUNCTION baad1070
baad1070 55                       push ebp
baad1071 8bec                     mov ebp, esp
baad1073 83c4c4                   add esp, -0x3c
baad1076 50                       push eax
baad1077 53                       push ebx
baad1078 51                       push ecx
baad1079 52                       push edx
baad107a 56                       push esi
baad107b 57                       push edi
baad107c 33c0                     xor eax, eax
baad107e 8b5d1c                   mov ebx, dword ptr [ebp + 0x1c]
baad1081 895de8                   mov dword ptr [ebp - 0x18], ebx
baad1084 8945cc                   mov dword ptr [ebp - 0x34], eax
baad1087 8b7510                   mov esi, dword ptr [ebp + 0x10]
baad108a 8975fc                   mov dword ptr [ebp - 4], esi
baad108d 8b7d08                   mov edi, dword ptr [ebp + 8]
baad1090 897df8                   mov dword ptr [ebp - 8], edi
baad1093 8b4520                   mov eax, dword ptr [ebp + 0x20]
baad1096 d1e0                     shl eax, 1
baad1098 8945d0                   mov dword ptr [ebp - 0x30], eax
baad109b 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad109e 33c9                     xor ecx, ecx
baad10a0 33db                     xor ebx, ebx
baad10a2 83e007                   and eax, 7
baad10a5 2bd8                     sub ebx, eax
baad10a7 13c9                     adc ecx, ecx
baad10a9 d1e1                     shl ecx, 1
baad10ab 894dd4                   mov dword ptr [ebp - 0x2c], ecx
baad10ae 8b4d1c                   mov ecx, dword ptr [ebp + 0x1c]
baad10b1 394d18                   cmp dword ptr [ebp + 0x18], ecx
baad10b4 7714                     ja 0xbaad10ca
baad10b6 c745ec00000000           mov dword ptr [ebp - 0x14], 0
baad10bd 8b4518                   mov eax, dword ptr [ebp + 0x18]
baad10c0 8945f0                   mov dword ptr [ebp - 0x10], eax
baad10c3 d1e8                     shr eax, 1
baad10c5 8945f4                   mov dword ptr [ebp - 0xc], eax
baad10c8 eb19                     jmp 0xbaad10e3
baad10ca 8b4518                   mov eax, dword ptr [ebp + 0x18]
baad10cd 2bd2                     sub edx, edx
baad10cf f7751c                   div dword ptr [ebp + 0x1c]
baad10d2 8955f0                   mov dword ptr [ebp - 0x10], edx
baad10d5 0faf4514                 imul eax, dword ptr [ebp + 0x14]
baad10d9 8945ec                   mov dword ptr [ebp - 0x14], eax
baad10dc 8bd9                     mov ebx, ecx
baad10de d1eb                     shr ebx, 1
baad10e0 895df4                   mov dword ptr [ebp - 0xc], ebx
baad10e3 f7c701000000             test edi, 1
baad10e9 7407                     je 0xbaad10f2
baad10eb c745cc01000000           mov dword ptr [ebp - 0x34], 1
baad10f2 8d4f07                   lea ecx, [edi + 7]
baad10f5 83e1f8                   and ecx, 0xfffffff8
baad10f8 2bcf                     sub ecx, edi
baad10fa 3b4d20                   cmp ecx, dword ptr [ebp + 0x20]
baad10fd 7e03                     jle 0xbaad1102
baad10ff 8b4d20                   mov ecx, dword ptr [ebp + 0x20]
baad1102 8b5dd0                   mov ebx, dword ptr [ebp - 0x30]
baad1105 2bd9                     sub ebx, ecx
baad1107 8bd3                     mov edx, ebx
baad1109 c1eb05                   shr ebx, 5
baad110c 8bc3                     mov eax, ebx
baad110e c1e005                   shl eax, 5
baad1111 2bd0                     sub edx, eax
baad1113 33f6                     xor esi, esi
baad1115 8b45d4                   mov eax, dword ptr [ebp - 0x2c]
baad1118 3bf1                     cmp esi, ecx
baad111a 83d000                   adc eax, 0
baad111d d1e0                     shl eax, 1
baad111f 3bf3                     cmp esi, ebx
baad1121 83d000                   adc eax, 0
baad1124 d1e0                     shl eax, 1
baad1126 3bf2                     cmp esi, edx
baad1128 83d000                   adc eax, 0
baad112b 8d0485a615adba           lea eax, [eax*4 - 0x4552ea5a]
baad1132 8b00                     mov eax, dword ptr [eax]
baad1134 8945d8                   mov dword ptr [ebp - 0x28], eax
baad1137 8b75fc                   mov esi, dword ptr [ebp - 4]
baad113a 894dc4                   mov dword ptr [ebp - 0x3c], ecx
baad113d 8955c8                   mov dword ptr [ebp - 0x38], edx
baad1140 ff65d8                   jmp dword ptr [ebp - 0x28]
baad1150 c745dc5014adba           mov dword ptr [ebp - 0x24], 0xbaad1450
baad1157 e9f4020000               jmp 0xbaad1450
baad1160 c745e05014adba           mov dword ptr [ebp - 0x20], 0xbaad1450
baad1167 c745dc6013adba           mov dword ptr [ebp - 0x24], 0xbaad1360
baad116e e9ed010000               jmp 0xbaad1360
baad1180 c745e41014adba           mov dword ptr [ebp - 0x1c], 0xbaad1410
baad1187 c745dcb012adba           mov dword ptr [ebp - 0x24], 0xbaad12b0
baad118e e91d010000               jmp 0xbaad12b0
baad11a0 c745e45014adba           mov dword ptr [ebp - 0x1c], 0xbaad1450
baad11a7 c745dcb012adba           mov dword ptr [ebp - 0x24], 0xbaad12b0
baad11ae e9fd000000               jmp 0xbaad12b0
baad11c0 c745e46013adba           mov dword ptr [ebp - 0x1c], 0xbaad1360
baad11c7 c745e01014adba           mov dword ptr [ebp - 0x20], 0xbaad1410
baad11ce c745dcb012adba           mov dword ptr [ebp - 0x24], 0xbaad12b0
baad11d5 e9d6000000               jmp 0xbaad12b0
baad11e0 c745e46013adba           mov dword ptr [ebp - 0x1c], 0xbaad1360
baad11e7 c745e05014adba           mov dword ptr [ebp - 0x20], 0xbaad1450
baad11ee c745dcb012adba           mov dword ptr [ebp - 0x24], 0xbaad12b0
baad11f5 e9b6000000               jmp 0xbaad12b0
baad1200 c745dcf210adba           mov dword ptr [ebp - 0x24], 0xbaad10f2
baad1207 e944020000               jmp 0xbaad1450
baad1210 c745e01014adba           mov dword ptr [ebp - 0x20], 0xbaad1410
baad1217 c745dcf210adba           mov dword ptr [ebp - 0x24], 0xbaad10f2
baad121e e93d010000               jmp 0xbaad1360
baad1230 c745e05014adba           mov dword ptr [ebp - 0x20], 0xbaad1450
baad1237 c745dcf210adba           mov dword ptr [ebp - 0x24], 0xbaad10f2
baad123e e91d010000               jmp 0xbaad1360
baad1250 c745e41014adba           mov dword ptr [ebp - 0x1c], 0xbaad1410
baad1257 c745dcf210adba           mov dword ptr [ebp - 0x24], 0xbaad10f2
baad125e eb50                     jmp 0xbaad12b0
baad1260 c745e45014adba           mov dword ptr [ebp - 0x1c], 0xbaad1450
baad1267 c745dcf210adba           mov dword ptr [ebp - 0x24], 0xbaad10f2
baad126e eb40                     jmp 0xbaad12b0
baad1270 c745e46013adba           mov dword ptr [ebp - 0x1c], 0xbaad1360
baad1277 c745e01014adba           mov dword ptr [ebp - 0x20], 0xbaad1410
baad127e c745dcf210adba           mov dword ptr [ebp - 0x24], 0xbaad10f2
baad1285 eb29                     jmp 0xbaad12b0
baad1290 c745e46013adba           mov dword ptr [ebp - 0x1c], 0xbaad1360
baad1297 c745e05014adba           mov dword ptr [ebp - 0x20], 0xbaad1450
baad129e c745dcf210adba           mov dword ptr [ebp - 0x24], 0xbaad10f2
baad12a5 eb09                     jmp 0xbaad12b0
baad12b0 8b4dc4                   mov ecx, dword ptr [ebp - 0x3c]
baad12b3 f7c701000000             test edi, 1
baad12b9 753b                     jne 0xbaad12f6
baad12bb f7c102000000             test ecx, 2
baad12c1 7414                     je 0xbaad12d7
baad12c3 33c0                     xor eax, eax
baad12c5 8a06                     mov al, byte ptr [esi]
baad12c7 0f6ec0                   movd mm0, eax
baad12ca 0f60c0                   punpcklbw mm0, mm0
baad12cd 0f7ec0                   movd eax, mm0
baad12d0 668907                   mov word ptr [edi], ax
baad12d3 46                       inc esi
baad12d4 83c702                   add edi, 2
baad12d7 f7c104000000             test ecx, 4
baad12dd 7414                     je 0xbaad12f3
baad12df 33c0                     xor eax, eax
baad12e1 668b06                   mov ax, word ptr [esi]
baad12e4 0f6ec0                   movd mm0, eax
baad12e7 0f60c0                   punpcklbw mm0, mm0
baad12ea 0f7e07                   movd dword ptr [edi], mm0
baad12ed 83c602                   add esi, 2
baad12f0 83c704                   add edi, 4
baad12f3 ff65e4                   jmp dword ptr [ebp - 0x1c]
baad12f6 33c0                     xor eax, eax
baad12f8 8a06                     mov al, byte ptr [esi]
baad12fa 8807                     mov byte ptr [edi], al
baad12fc 0f6ef8                   movd mm7, eax
baad12ff 46                       inc esi
baad1300 47                       inc edi
baad1301 f7c102000000             test ecx, 2
baad1307 7422                     je 0xbaad132b
baad1309 33c0                     xor eax, eax
baad130b 8a06                     mov al, byte ptr [esi]
baad130d 0f6ec0                   movd mm0, eax
baad1310 0f60c0                   punpcklbw mm0, mm0
baad1313 0f73f008                 psllq mm0, 8
baad1317 0febc7                   por mm0, mm7
baad131a 0f7ec0                   movd eax, mm0
baad131d 668907                   mov word ptr [edi], ax
baad1320 0f73d010                 psrlq mm0, 0x10
baad1324 0f6ff8                   movq mm7, mm0
baad1327 46                       inc esi
baad1328 83c702                   add edi, 2
baad132b f7c104000000             test ecx, 4
baad1331 7422                     je 0xbaad1355
baad1333 33c0                     xor eax, eax
baad1335 668b06                   mov ax, word ptr [esi]
baad1338 0f6ec0                   movd mm0, eax
baad133b 0f60c0                   punpcklbw mm0, mm0
baad133e 0f73f008                 psllq mm0, 8
baad1342 0febc7                   por mm0, mm7
baad1345 0f7e07                   movd dword ptr [edi], mm0
baad1348 0f73d020                 psrlq mm0, 0x20
baad134c 0f6ff8                   movq mm7, mm0
baad134f 83c602                   add esi, 2
baad1352 83c704                   add edi, 4
baad1355 ff65e4                   jmp dword ptr [ebp - 0x1c]
baad1360 8bcb                     mov ecx, ebx
baad1362 f745cc01000000           test dword ptr [ebp - 0x34], 1
baad1369 7534                     jne 0xbaad139f
baad136b 0f6f06                   movq mm0, qword ptr [esi]
baad136e 0f6f5608                 movq mm2, qword ptr [esi + 8]
baad1372 0f6fc8                   movq mm1, mm0
baad1375 0f60c0                   punpcklbw mm0, mm0
baad1378 0f6fda                   movq mm3, mm2
baad137b 0f68c9                   punpckhbw mm1, mm1
baad137e 0f7f07                   movq qword ptr [edi], mm0
baad1381 0f60d2                   punpcklbw mm2, mm2
baad1384 0f7f4f08                 movq qword ptr [edi + 8], mm1
baad1388 0f68db                   punpckhbw mm3, mm3
baad138b 0f7f5710                 movq qword ptr [edi + 0x10], mm2
baad138f 0f7f5f18                 movq qword ptr [edi + 0x18], mm3
baad1393 83c610                   add esi, 0x10
baad1396 83c720                   add edi, 0x20
baad1399 49                       dec ecx
baad139a 75cf                     jne 0xbaad136b
baad139c ff65e0                   jmp dword ptr [ebp - 0x20]
baad139f 0f6f06                   movq mm0, qword ptr [esi]
baad13a2 0f6f5608                 movq mm2, qword ptr [esi + 8]
baad13a6 0f6fc8                   movq mm1, mm0
baad13a9 0f60c0                   punpcklbw mm0, mm0
baad13ac 0f6fda                   movq mm3, mm2
baad13af 0f68c9                   punpckhbw mm1, mm1
baad13b2 0f60d2                   punpcklbw mm2, mm2
baad13b5 0f68db                   punpckhbw mm3, mm3
baad13b8 0f6fe0                   movq mm4, mm0
baad13bb 0f73f008                 psllq mm0, 8
baad13bf 0febc7                   por mm0, mm7
baad13c2 0f7f07                   movq qword ptr [edi], mm0
baad13c5 0f73d438                 psrlq mm4, 0x38
baad13c9 0f6ff9                   movq mm7, mm1
baad13cc 0f73f108                 psllq mm1, 8
baad13d0 0febcc                   por mm1, mm4
baad13d3 0f7f4f08                 movq qword ptr [edi + 8], mm1
baad13d7 0f73d738                 psrlq mm7, 0x38
baad13db 0f6fe2                   movq mm4, mm2
baad13de 0f73f208                 psllq mm2, 8
baad13e2 0febd7                   por mm2, mm7
baad13e5 0f7f5710                 movq qword ptr [edi + 0x10], mm2
baad13e9 0f73d438                 psrlq mm4, 0x38
baad13ed 0f6ffb                   movq mm7, mm3
baad13f0 0f73f308                 psllq mm3, 8
baad13f4 0febdc                   por mm3, mm4
baad13f7 0f7f5f18                 movq qword ptr [edi + 0x18], mm3
baad13fb 0f73d738                 psrlq mm7, 0x38
baad13ff 83c610                   add esi, 0x10
baad1402 83c720                   add edi, 0x20
baad1405 49                       dec ecx
baad1406 7597                     jne 0xbaad139f
baad1408 ff65e0                   jmp dword ptr [ebp - 0x20]
baad1410 8b45ec                   mov eax, dword ptr [ebp - 0x14]
baad1413 0145fc                   add dword ptr [ebp - 4], eax
baad1416 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad1419 0145f8                   add dword ptr [ebp - 8], eax
baad141c 8b45f0                   mov eax, dword ptr [ebp - 0x10]
baad141f 0145f4                   add dword ptr [ebp - 0xc], eax
baad1422 8b45f4                   mov eax, dword ptr [ebp - 0xc]
baad1425 39451c                   cmp dword ptr [ebp + 0x1c], eax
baad1428 7710                     ja 0xbaad143a
baad142a 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad142d 0145fc                   add dword ptr [ebp - 4], eax
baad1430 33c0                     xor eax, eax
baad1432 2b451c                   sub eax, dword ptr [ebp + 0x1c]
baad1435 f7d8                     neg eax
baad1437 2945f4                   sub dword ptr [ebp - 0xc], eax
baad143a 8b75fc                   mov esi, dword ptr [ebp - 4]
baad143d 8b7df8                   mov edi, dword ptr [ebp - 8]
baad1440 ff4de8                   dec dword ptr [ebp - 0x18]
baad1443 0f8451010000             je 0xbaad159a
baad1449 ff65dc                   jmp dword ptr [ebp - 0x24]
baad1450 8b55c8                   mov edx, dword ptr [ebp - 0x38]
baad1453 8bca                     mov ecx, edx
baad1455 f745cc01000000           test dword ptr [ebp - 0x34], 1
baad145c 7550                     jne 0xbaad14ae
baad145e c1e903                   shr ecx, 3
baad1461 7412                     je 0xbaad1475
baad1463 0f6e06                   movd mm0, dword ptr [esi]
baad1466 0f60c0                   punpcklbw mm0, mm0
baad1469 0f7f07                   movq qword ptr [edi], mm0
baad146c 83c604                   add esi, 4
baad146f 83c708                   add edi, 8
baad1472 49                       dec ecx
baad1473 75ee                     jne 0xbaad1463
baad1475 f7c204000000             test edx, 4
baad147b 7414                     je 0xbaad1491
baad147d 33c0                     xor eax, eax
baad147f 668b06                   mov ax, word ptr [esi]
baad1482 0f6ec0                   movd mm0, eax
baad1485 0f60c0                   punpcklbw mm0, mm0
baad1488 0f7e07                   movd dword ptr [edi], mm0
baad148b 83c602                   add esi, 2
baad148e 83c704                   add edi, 4
baad1491 f7c202000000             test edx, 2
baad1497 7410                     je 0xbaad14a9
baad1499 33c0                     xor eax, eax
baad149b 8a06                     mov al, byte ptr [esi]
baad149d 0f6ec0                   movd mm0, eax
baad14a0 0f60c0                   punpcklbw mm0, mm0
baad14a3 0f7ec0                   movd eax, mm0
baad14a6 668907                   mov word ptr [edi], ax
baad14a9 e962ffffff               jmp 0xbaad1410
baad14ae c1e903                   shr ecx, 3
baad14b1 7423                     je 0xbaad14d6
baad14b3 0f6e06                   movd mm0, dword ptr [esi]
baad14b6 0f60c0                   punpcklbw mm0, mm0
baad14b9 0f6fe0                   movq mm4, mm0
baad14bc 0f73f008                 psllq mm0, 8
baad14c0 0febc7                   por mm0, mm7
baad14c3 0f7f07                   movq qword ptr [edi], mm0
baad14c6 0f73d438                 psrlq mm4, 0x38
baad14ca 0f6ffc                   movq mm7, mm4
baad14cd 83c604                   add esi, 4
baad14d0 83c708                   add edi, 8
baad14d3 49                       dec ecx
baad14d4 75dd                     jne 0xbaad14b3
baad14d6 f7c204000000             test edx, 4
baad14dc 7425                     je 0xbaad1503
baad14de 33c0                     xor eax, eax
baad14e0 668b06                   mov ax, word ptr [esi]
baad14e3 0f6ec0                   movd mm0, eax
baad14e6 0f60c0                   punpcklbw mm0, mm0
baad14e9 0f6fe0                   movq mm4, mm0
baad14ec 0f73f008                 psllq mm0, 8
baad14f0 0febc7                   por mm0, mm7
baad14f3 0f7e07                   movd dword ptr [edi], mm0
baad14f6 0f73d418                 psrlq mm4, 0x18
baad14fa 0f6ffc                   movq mm7, mm4
baad14fd 83c602                   add esi, 2
baad1500 83c704                   add edi, 4
baad1503 f7c202000000             test edx, 2
baad1509 7416                     je 0xbaad1521
baad150b 33c0                     xor eax, eax
baad150d 0f7ef9                   movd ecx, mm7
baad1510 8a06                     mov al, byte ptr [esi]
baad1512 0f6ef8                   movd mm7, eax
baad1515 c1e008                   shl eax, 8
baad1518 0bc1                     or eax, ecx
baad151a 668907                   mov word ptr [edi], ax
baad151d 46                       inc esi
baad151e 83c702                   add edi, 2
baad1521 0f7ef8                   movd eax, mm7
baad1524 8807                     mov byte ptr [edi], al
baad1526 e9e5feffff               jmp 0xbaad1410
baad1530 8bcb                     mov ecx, ebx
baad1532 0f6f06                   movq mm0, qword ptr [esi]
baad1535 0f6f5608                 movq mm2, qword ptr [esi + 8]
baad1539 0f6fc8                   movq mm1, mm0
baad153c 0f60c0                   punpcklbw mm0, mm0
baad153f 0f6fda                   movq mm3, mm2
baad1542 0f68c9                   punpckhbw mm1, mm1
baad1545 0f7f07                   movq qword ptr [edi], mm0
baad1548 0f60d2                   punpcklbw mm2, mm2
baad154b 0f7f4f08                 movq qword ptr [edi + 8], mm1
baad154f 0f68db                   punpckhbw mm3, mm3
baad1552 0f7f5710                 movq qword ptr [edi + 0x10], mm2
baad1556 0f7f5f18                 movq qword ptr [edi + 0x18], mm3
baad155a 83c610                   add esi, 0x10
baad155d 83c720                   add edi, 0x20
baad1560 49                       dec ecx
baad1561 75cf                     jne 0xbaad1532
baad1563 8b45ec                   mov eax, dword ptr [ebp - 0x14]
baad1566 0145fc                   add dword ptr [ebp - 4], eax
baad1569 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad156c 0145f8                   add dword ptr [ebp - 8], eax
baad156f 8b45f0                   mov eax, dword ptr [ebp - 0x10]
baad1572 0145f4                   add dword ptr [ebp - 0xc], eax
baad1575 8b45f4                   mov eax, dword ptr [ebp - 0xc]
baad1578 39451c                   cmp dword ptr [ebp + 0x1c], eax
baad157b 7710                     ja 0xbaad158d
baad157d 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad1580 0145fc                   add dword ptr [ebp - 4], eax
baad1583 33c0                     xor eax, eax
baad1585 2b451c                   sub eax, dword ptr [ebp + 0x1c]
baad1588 f7d8                     neg eax
baad158a 2945f4                   sub dword ptr [ebp - 0xc], eax
baad158d 8b75fc                   mov esi, dword ptr [ebp - 4]
baad1590 8b7df8                   mov edi, dword ptr [ebp - 8]
baad1593 ff4de8                   dec dword ptr [ebp - 0x18]
baad1596 7402                     je 0xbaad159a
baad1598 eb96                     jmp 0xbaad1530
baad159a 0f77                     emms 
baad159c 33c0                     xor eax, eax
baad159e 5f                       pop edi
baad159f 5e                       pop esi
baad15a0 5a                       pop edx
baad15a1 59                       pop ecx
baad15a2 5b                       pop ebx
baad15a3 58                       pop eax
baad15a4 c9                       leave 
baad15a5 c3                       ret 

; FUNCTION baad15f0
baad15f0 55                       push ebp
baad15f1 8bec                     mov ebp, esp
baad15f3 83c4c4                   add esp, -0x3c
baad15f6 50                       push eax
baad15f7 53                       push ebx
baad15f8 51                       push ecx
baad15f9 52                       push edx
baad15fa 56                       push esi
baad15fb 57                       push edi
baad15fc 33c0                     xor eax, eax
baad15fe 8b5d1c                   mov ebx, dword ptr [ebp + 0x1c]
baad1601 895de8                   mov dword ptr [ebp - 0x18], ebx
baad1604 8945cc                   mov dword ptr [ebp - 0x34], eax
baad1607 8b7510                   mov esi, dword ptr [ebp + 0x10]
baad160a 8975fc                   mov dword ptr [ebp - 4], esi
baad160d 8b7d08                   mov edi, dword ptr [ebp + 8]
baad1610 897df8                   mov dword ptr [ebp - 8], edi
baad1613 8b4520                   mov eax, dword ptr [ebp + 0x20]
baad1616 d1e0                     shl eax, 1
baad1618 894520                   mov dword ptr [ebp + 0x20], eax
baad161b d1e0                     shl eax, 1
baad161d 8945d0                   mov dword ptr [ebp - 0x30], eax
baad1620 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad1623 33c9                     xor ecx, ecx
baad1625 33db                     xor ebx, ebx
baad1627 83e007                   and eax, 7
baad162a 2bd8                     sub ebx, eax
baad162c 13c9                     adc ecx, ecx
baad162e d1e1                     shl ecx, 1
baad1630 894dd4                   mov dword ptr [ebp - 0x2c], ecx
baad1633 8b4d1c                   mov ecx, dword ptr [ebp + 0x1c]
baad1636 394d18                   cmp dword ptr [ebp + 0x18], ecx
baad1639 7714                     ja 0xbaad164f
baad163b c745ec00000000           mov dword ptr [ebp - 0x14], 0
baad1642 8b4518                   mov eax, dword ptr [ebp + 0x18]
baad1645 8945f0                   mov dword ptr [ebp - 0x10], eax
baad1648 d1e8                     shr eax, 1
baad164a 8945f4                   mov dword ptr [ebp - 0xc], eax
baad164d eb19                     jmp 0xbaad1668
baad164f 8b4518                   mov eax, dword ptr [ebp + 0x18]
baad1652 2bd2                     sub edx, edx
baad1654 f7751c                   div dword ptr [ebp + 0x1c]
baad1657 8955f0                   mov dword ptr [ebp - 0x10], edx
baad165a 0faf4514                 imul eax, dword ptr [ebp + 0x14]
baad165e 8945ec                   mov dword ptr [ebp - 0x14], eax
baad1661 8bd9                     mov ebx, ecx
baad1663 d1eb                     shr ebx, 1
baad1665 895df4                   mov dword ptr [ebp - 0xc], ebx
baad1668 8d4f07                   lea ecx, [edi + 7]
baad166b 83e1f8                   and ecx, 0xfffffff8
baad166e 2bcf                     sub ecx, edi
baad1670 3b4d20                   cmp ecx, dword ptr [ebp + 0x20]
baad1673 7e03                     jle 0xbaad1678
baad1675 8b4d20                   mov ecx, dword ptr [ebp + 0x20]
baad1678 8b5dd0                   mov ebx, dword ptr [ebp - 0x30]
baad167b 2bd9                     sub ebx, ecx
baad167d 8bd3                     mov edx, ebx
baad167f c1eb05                   shr ebx, 5
baad1682 8bc3                     mov eax, ebx
baad1684 c1e005                   shl eax, 5
baad1687 2bd0                     sub edx, eax
baad1689 f7c102000000             test ecx, 2
baad168f 7407                     je 0xbaad1698
baad1691 c745cc01000000           mov dword ptr [ebp - 0x34], 1
baad1698 33f6                     xor esi, esi
baad169a 8b45d4                   mov eax, dword ptr [ebp - 0x2c]
baad169d 3bf1                     cmp esi, ecx
baad169f 83d000                   adc eax, 0
baad16a2 d1e0                     shl eax, 1
baad16a4 3bf3                     cmp esi, ebx
baad16a6 83d000                   adc eax, 0
baad16a9 d1e0                     shl eax, 1
baad16ab 3bf2                     cmp esi, edx
baad16ad 83d000                   adc eax, 0
baad16b0 8d0485a61aadba           lea eax, [eax*4 - 0x4552e55a]
baad16b7 8b00                     mov eax, dword ptr [eax]
baad16b9 8945d8                   mov dword ptr [ebp - 0x28], eax
baad16bc 8b75fc                   mov esi, dword ptr [ebp - 4]
baad16bf 894dc4                   mov dword ptr [ebp - 0x3c], ecx
baad16c2 8955c8                   mov dword ptr [ebp - 0x38], edx
baad16c5 ff65d8                   jmp dword ptr [ebp - 0x28]
baad16d0 c745dc5019adba           mov dword ptr [ebp - 0x24], 0xbaad1950
baad16d7 e974020000               jmp 0xbaad1950
baad16e0 c745e05019adba           mov dword ptr [ebp - 0x20], 0xbaad1950
baad16e7 c745dca018adba           mov dword ptr [ebp - 0x24], 0xbaad18a0
baad16ee e9ad010000               jmp 0xbaad18a0
baad1700 c745e4f019adba           mov dword ptr [ebp - 0x1c], 0xbaad19f0
baad1707 c745dc3018adba           mov dword ptr [ebp - 0x24], 0xbaad1830
baad170e e91d010000               jmp 0xbaad1830
baad1720 c745e45019adba           mov dword ptr [ebp - 0x1c], 0xbaad1950
baad1727 c745dc3018adba           mov dword ptr [ebp - 0x24], 0xbaad1830
baad172e e9fd000000               jmp 0xbaad1830
baad1740 c745e4a018adba           mov dword ptr [ebp - 0x1c], 0xbaad18a0
baad1747 c745e0f019adba           mov dword ptr [ebp - 0x20], 0xbaad19f0
baad174e c745dc3018adba           mov dword ptr [ebp - 0x24], 0xbaad1830
baad1755 e9d6000000               jmp 0xbaad1830
baad1760 c745e4a018adba           mov dword ptr [ebp - 0x1c], 0xbaad18a0
baad1767 c745e05019adba           mov dword ptr [ebp - 0x20], 0xbaad1950
baad176e c745dc3018adba           mov dword ptr [ebp - 0x24], 0xbaad1830
baad1775 e9b6000000               jmp 0xbaad1830
baad1780 c745dc6816adba           mov dword ptr [ebp - 0x24], 0xbaad1668
baad1787 e9c4010000               jmp 0xbaad1950
baad1790 c745e0f019adba           mov dword ptr [ebp - 0x20], 0xbaad19f0
baad1797 c745dc6816adba           mov dword ptr [ebp - 0x24], 0xbaad1668
baad179e e9fd000000               jmp 0xbaad18a0
baad17b0 c745e05019adba           mov dword ptr [ebp - 0x20], 0xbaad1950
baad17b7 c745dc6816adba           mov dword ptr [ebp - 0x24], 0xbaad1668
baad17be e9dd000000               jmp 0xbaad18a0
baad17d0 c745e4f019adba           mov dword ptr [ebp - 0x1c], 0xbaad19f0
baad17d7 c745dc6816adba           mov dword ptr [ebp - 0x24], 0xbaad1668
baad17de eb50                     jmp 0xbaad1830
baad17e0 c745e45019adba           mov dword ptr [ebp - 0x1c], 0xbaad1950
baad17e7 c745dc6816adba           mov dword ptr [ebp - 0x24], 0xbaad1668
baad17ee eb40                     jmp 0xbaad1830
baad17f0 c745e4a018adba           mov dword ptr [ebp - 0x1c], 0xbaad18a0
baad17f7 c745e0f019adba           mov dword ptr [ebp - 0x20], 0xbaad19f0
baad17fe c745dc6816adba           mov dword ptr [ebp - 0x24], 0xbaad1668
baad1805 eb29                     jmp 0xbaad1830
baad1810 c745e4a018adba           mov dword ptr [ebp - 0x1c], 0xbaad18a0
baad1817 c745e05019adba           mov dword ptr [ebp - 0x20], 0xbaad1950
baad181e c745dc6816adba           mov dword ptr [ebp - 0x24], 0xbaad1668
baad1825 eb09                     jmp 0xbaad1830
baad1830 8b4dc4                   mov ecx, dword ptr [ebp - 0x3c]
baad1833 837dcc01                 cmp dword ptr [ebp - 0x34], 1
baad1837 7417                     je 0xbaad1850
baad1839 33c0                     xor eax, eax
baad183b 668b06                   mov ax, word ptr [esi]
baad183e 0f6ec0                   movd mm0, eax
baad1841 0f61c0                   punpcklwd mm0, mm0
baad1844 0f7e07                   movd dword ptr [edi], mm0
baad1847 83c602                   add esi, 2
baad184a 83c704                   add edi, 4
baad184d ff65e4                   jmp dword ptr [ebp - 0x1c]
baad1850 f7c102000000             test ecx, 2
baad1856 7411                     je 0xbaad1869
baad1858 33c0                     xor eax, eax
baad185a 668b06                   mov ax, word ptr [esi]
baad185d 668907                   mov word ptr [edi], ax
baad1860 0f6ef8                   movd mm7, eax
baad1863 83c602                   add esi, 2
baad1866 83c702                   add edi, 2
baad1869 f7c104000000             test ecx, 4
baad186f 7422                     je 0xbaad1893
baad1871 33c0                     xor eax, eax
baad1873 668b06                   mov ax, word ptr [esi]
baad1876 0f6ec0                   movd mm0, eax
baad1879 0f61c0                   punpcklwd mm0, mm0
baad187c 0f73f010                 psllq mm0, 0x10
baad1880 0febc7                   por mm0, mm7
baad1883 0f7e07                   movd dword ptr [edi], mm0
baad1886 0f73d020                 psrlq mm0, 0x20
baad188a 0f6ff8                   movq mm7, mm0
baad188d 83c602                   add esi, 2
baad1890 83c704                   add edi, 4
baad1893 ff65e4                   jmp dword ptr [ebp - 0x1c]
baad18a0 8bcb                     mov ecx, ebx
baad18a2 837dcc01                 cmp dword ptr [ebp - 0x34], 1
baad18a6 7434                     je 0xbaad18dc
baad18a8 0f6f06                   movq mm0, qword ptr [esi]
baad18ab 0f6f5608                 movq mm2, qword ptr [esi + 8]
baad18af 0f6fc8                   movq mm1, mm0
baad18b2 0f61c0                   punpcklwd mm0, mm0
baad18b5 0f6fda                   movq mm3, mm2
baad18b8 0f69c9                   punpckhwd mm1, mm1
baad18bb 0f7f07                   movq qword ptr [edi], mm0
baad18be 0f61d2                   punpcklwd mm2, mm2
baad18c1 0f7f4f08                 movq qword ptr [edi + 8], mm1
baad18c5 0f69db                   punpckhwd mm3, mm3
baad18c8 0f7f5710                 movq qword ptr [edi + 0x10], mm2
baad18cc 0f7f5f18                 movq qword ptr [edi + 0x18], mm3
baad18d0 83c610                   add esi, 0x10
baad18d3 83c720                   add edi, 0x20
baad18d6 49                       dec ecx
baad18d7 75cf                     jne 0xbaad18a8
baad18d9 ff65e0                   jmp dword ptr [ebp - 0x20]
baad18dc 0f6f06                   movq mm0, qword ptr [esi]
baad18df 0f6f5608                 movq mm2, qword ptr [esi + 8]
baad18e3 0f6fc8                   movq mm1, mm0
baad18e6 0f61c0                   punpcklwd mm0, mm0
baad18e9 0f6fda                   movq mm3, mm2
baad18ec 0f69c9                   punpckhwd mm1, mm1
baad18ef 0f61d2                   punpcklwd mm2, mm2
baad18f2 0f69db                   punpckhwd mm3, mm3
baad18f5 0f6fe0                   movq mm4, mm0
baad18f8 0f73f010                 psllq mm0, 0x10
baad18fc 0febc7                   por mm0, mm7
baad18ff 0f7f07                   movq qword ptr [edi], mm0
baad1902 0f73d430                 psrlq mm4, 0x30
baad1906 0f6ff9                   movq mm7, mm1
baad1909 0f73f110                 psllq mm1, 0x10
baad190d 0febcc                   por mm1, mm4
baad1910 0f7f4f08                 movq qword ptr [edi + 8], mm1
baad1914 0f73d730                 psrlq mm7, 0x30
baad1918 0f6fe2                   movq mm4, mm2
baad191b 0f73f210                 psllq mm2, 0x10
baad191f 0febd7                   por mm2, mm7
baad1922 0f7f5710                 movq qword ptr [edi + 0x10], mm2
baad1926 0f73d430                 psrlq mm4, 0x30
baad192a 0f6ffb                   movq mm7, mm3
baad192d 0f73f310                 psllq mm3, 0x10
baad1931 0febdc                   por mm3, mm4
baad1934 0f7f5f18                 movq qword ptr [edi + 0x18], mm3
baad1938 0f73d730                 psrlq mm7, 0x30
baad193c 83c610                   add esi, 0x10
baad193f 83c720                   add edi, 0x20
baad1942 49                       dec ecx
baad1943 7597                     jne 0xbaad18dc
baad1945 ff65e0                   jmp dword ptr [ebp - 0x20]
baad1950 8b55c8                   mov edx, dword ptr [ebp - 0x38]
baad1953 8bca                     mov ecx, edx
baad1955 837dcc01                 cmp dword ptr [ebp - 0x34], 1
baad1959 742f                     je 0xbaad198a
baad195b c1e903                   shr ecx, 3
baad195e 7412                     je 0xbaad1972
baad1960 0f6e06                   movd mm0, dword ptr [esi]
baad1963 0f61c0                   punpcklwd mm0, mm0
baad1966 0f7f07                   movq qword ptr [edi], mm0
baad1969 83c604                   add esi, 4
baad196c 83c708                   add edi, 8
baad196f 49                       dec ecx
baad1970 75ee                     jne 0xbaad1960
baad1972 f7c204000000             test edx, 4
baad1978 740e                     je 0xbaad1988
baad197a 33c0                     xor eax, eax
baad197c 668b06                   mov ax, word ptr [esi]
baad197f 0f6ec0                   movd mm0, eax
baad1982 0f61c0                   punpcklwd mm0, mm0
baad1985 0f7e07                   movd dword ptr [edi], mm0
baad1988 eb66                     jmp 0xbaad19f0
baad198a c1e903                   shr ecx, 3
baad198d 7423                     je 0xbaad19b2
baad198f 0f6e06                   movd mm0, dword ptr [esi]
baad1992 0f61c0                   punpcklwd mm0, mm0
baad1995 0f6fe0                   movq mm4, mm0
baad1998 0f73f010                 psllq mm0, 0x10
baad199c 0febc7                   por mm0, mm7
baad199f 0f7f07                   movq qword ptr [edi], mm0
baad19a2 0f73d430                 psrlq mm4, 0x30
baad19a6 0f6ffc                   movq mm7, mm4
baad19a9 83c604                   add esi, 4
baad19ac 83c708                   add edi, 8
baad19af 49                       dec ecx
baad19b0 75dd                     jne 0xbaad198f
baad19b2 f7c204000000             test edx, 4
baad19b8 7422                     je 0xbaad19dc
baad19ba 33c0                     xor eax, eax
baad19bc 668b06                   mov ax, word ptr [esi]
baad19bf 0f6ec0                   movd mm0, eax
baad19c2 0f61c0                   punpcklwd mm0, mm0
baad19c5 0f6fe0                   movq mm4, mm0
baad19c8 0f73f010                 psllq mm0, 0x10
baad19cc 0febc7                   por mm0, mm7
baad19cf 0f7e07                   movd dword ptr [edi], mm0
baad19d2 0f73d410                 psrlq mm4, 0x10
baad19d6 0f6ffc                   movq mm7, mm4
baad19d9 83c704                   add edi, 4
baad19dc 0f7ef8                   movd eax, mm7
baad19df 668907                   mov word ptr [edi], ax
baad19e2 eb0c                     jmp 0xbaad19f0
baad19f0 8b45ec                   mov eax, dword ptr [ebp - 0x14]
baad19f3 0145fc                   add dword ptr [ebp - 4], eax
baad19f6 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad19f9 0145f8                   add dword ptr [ebp - 8], eax
baad19fc 8b45f0                   mov eax, dword ptr [ebp - 0x10]
baad19ff 0145f4                   add dword ptr [ebp - 0xc], eax
baad1a02 8b45f4                   mov eax, dword ptr [ebp - 0xc]
baad1a05 39451c                   cmp dword ptr [ebp + 0x1c], eax
baad1a08 7710                     ja 0xbaad1a1a
baad1a0a 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad1a0d 0145fc                   add dword ptr [ebp - 4], eax
baad1a10 33c0                     xor eax, eax
baad1a12 2b451c                   sub eax, dword ptr [ebp + 0x1c]
baad1a15 f7d8                     neg eax
baad1a17 2945f4                   sub dword ptr [ebp - 0xc], eax
baad1a1a 8b75fc                   mov esi, dword ptr [ebp - 4]
baad1a1d 8b7df8                   mov edi, dword ptr [ebp - 8]
baad1a20 ff4de8                   dec dword ptr [ebp - 0x18]
baad1a23 7475                     je 0xbaad1a9a
baad1a25 ff65dc                   jmp dword ptr [ebp - 0x24]
baad1a30 8bcb                     mov ecx, ebx
baad1a32 0f6f06                   movq mm0, qword ptr [esi]
baad1a35 0f6f5608                 movq mm2, qword ptr [esi + 8]
baad1a39 0f6fc8                   movq mm1, mm0
baad1a3c 0f61c0                   punpcklwd mm0, mm0
baad1a3f 0f6fda                   movq mm3, mm2
baad1a42 0f69c9                   punpckhwd mm1, mm1
baad1a45 0f7f07                   movq qword ptr [edi], mm0
baad1a48 0f61d2                   punpcklwd mm2, mm2
baad1a4b 0f7f4f08                 movq qword ptr [edi + 8], mm1
baad1a4f 0f69db                   punpckhwd mm3, mm3
baad1a52 0f7f5710                 movq qword ptr [edi + 0x10], mm2
baad1a56 0f7f5f18                 movq qword ptr [edi + 0x18], mm3
baad1a5a 83c610                   add esi, 0x10
baad1a5d 83c720                   add edi, 0x20
baad1a60 49                       dec ecx
baad1a61 75cf                     jne 0xbaad1a32
baad1a63 8b45ec                   mov eax, dword ptr [ebp - 0x14]
baad1a66 0145fc                   add dword ptr [ebp - 4], eax
baad1a69 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad1a6c 0145f8                   add dword ptr [ebp - 8], eax
baad1a6f 8b45f0                   mov eax, dword ptr [ebp - 0x10]
baad1a72 0145f4                   add dword ptr [ebp - 0xc], eax
baad1a75 8b45f4                   mov eax, dword ptr [ebp - 0xc]
baad1a78 39451c                   cmp dword ptr [ebp + 0x1c], eax
baad1a7b 7710                     ja 0xbaad1a8d
baad1a7d 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad1a80 0145fc                   add dword ptr [ebp - 4], eax
baad1a83 33c0                     xor eax, eax
baad1a85 2b451c                   sub eax, dword ptr [ebp + 0x1c]
baad1a88 f7d8                     neg eax
baad1a8a 2945f4                   sub dword ptr [ebp - 0xc], eax
baad1a8d 8b75fc                   mov esi, dword ptr [ebp - 4]
baad1a90 8b7df8                   mov edi, dword ptr [ebp - 8]
baad1a93 ff4de8                   dec dword ptr [ebp - 0x18]
baad1a96 7402                     je 0xbaad1a9a
baad1a98 eb96                     jmp 0xbaad1a30
baad1a9a 0f77                     emms 
baad1a9c 33c0                     xor eax, eax
baad1a9e 5f                       pop edi
baad1a9f 5e                       pop esi
baad1aa0 5a                       pop edx
baad1aa1 59                       pop ecx
baad1aa2 5b                       pop ebx
baad1aa3 58                       pop eax
baad1aa4 c9                       leave 
baad1aa5 c3                       ret 

; FUNCTION baad1af0
baad1af0 55                       push ebp
baad1af1 8bec                     mov ebp, esp
baad1af3 83c4c4                   add esp, -0x3c
baad1af6 50                       push eax
baad1af7 53                       push ebx
baad1af8 51                       push ecx
baad1af9 52                       push edx
baad1afa 56                       push esi
baad1afb 57                       push edi
baad1afc 33c0                     xor eax, eax
baad1afe 8b5d1c                   mov ebx, dword ptr [ebp + 0x1c]
baad1b01 895de8                   mov dword ptr [ebp - 0x18], ebx
baad1b04 8945cc                   mov dword ptr [ebp - 0x34], eax
baad1b07 8b7510                   mov esi, dword ptr [ebp + 0x10]
baad1b0a 8975fc                   mov dword ptr [ebp - 4], esi
baad1b0d 8b7d08                   mov edi, dword ptr [ebp + 8]
baad1b10 897df8                   mov dword ptr [ebp - 8], edi
baad1b13 8b4520                   mov eax, dword ptr [ebp + 0x20]
baad1b16 c1e002                   shl eax, 2
baad1b19 894520                   mov dword ptr [ebp + 0x20], eax
baad1b1c d1e0                     shl eax, 1
baad1b1e 8945d0                   mov dword ptr [ebp - 0x30], eax
baad1b21 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad1b24 33c9                     xor ecx, ecx
baad1b26 33db                     xor ebx, ebx
baad1b28 83e007                   and eax, 7
baad1b2b 2bd8                     sub ebx, eax
baad1b2d 13c9                     adc ecx, ecx
baad1b2f d1e1                     shl ecx, 1
baad1b31 894dd4                   mov dword ptr [ebp - 0x2c], ecx
baad1b34 8b4d1c                   mov ecx, dword ptr [ebp + 0x1c]
baad1b37 394d18                   cmp dword ptr [ebp + 0x18], ecx
baad1b3a 7714                     ja 0xbaad1b50
baad1b3c c745ec00000000           mov dword ptr [ebp - 0x14], 0
baad1b43 8b4518                   mov eax, dword ptr [ebp + 0x18]
baad1b46 8945f0                   mov dword ptr [ebp - 0x10], eax
baad1b49 d1e8                     shr eax, 1
baad1b4b 8945f4                   mov dword ptr [ebp - 0xc], eax
baad1b4e eb19                     jmp 0xbaad1b69
baad1b50 8b4518                   mov eax, dword ptr [ebp + 0x18]
baad1b53 2bd2                     sub edx, edx
baad1b55 f7751c                   div dword ptr [ebp + 0x1c]
baad1b58 8955f0                   mov dword ptr [ebp - 0x10], edx
baad1b5b 0faf4514                 imul eax, dword ptr [ebp + 0x14]
baad1b5f 8945ec                   mov dword ptr [ebp - 0x14], eax
baad1b62 8bd9                     mov ebx, ecx
baad1b64 d1eb                     shr ebx, 1
baad1b66 895df4                   mov dword ptr [ebp - 0xc], ebx
baad1b69 8d4f07                   lea ecx, [edi + 7]
baad1b6c 83e1f8                   and ecx, 0xfffffff8
baad1b6f 2bcf                     sub ecx, edi
baad1b71 3b4d20                   cmp ecx, dword ptr [ebp + 0x20]
baad1b74 7e03                     jle 0xbaad1b79
baad1b76 8b4d20                   mov ecx, dword ptr [ebp + 0x20]
baad1b79 8b5dd0                   mov ebx, dword ptr [ebp - 0x30]
baad1b7c 2bd9                     sub ebx, ecx
baad1b7e 8bd3                     mov edx, ebx
baad1b80 c1eb05                   shr ebx, 5
baad1b83 8bc3                     mov eax, ebx
baad1b85 c1e005                   shl eax, 5
baad1b88 2bd0                     sub edx, eax
baad1b8a 83f904                   cmp ecx, 4
baad1b8d 7507                     jne 0xbaad1b96
baad1b8f c745cc01000000           mov dword ptr [ebp - 0x34], 1
baad1b96 33f6                     xor esi, esi
baad1b98 8b45d4                   mov eax, dword ptr [ebp - 0x2c]
baad1b9b 3bf1                     cmp esi, ecx
baad1b9d 83d000                   adc eax, 0
baad1ba0 d1e0                     shl eax, 1
baad1ba2 3bf3                     cmp esi, ebx
baad1ba4 83d000                   adc eax, 0
baad1ba7 d1e0                     shl eax, 1
baad1ba9 3bf2                     cmp esi, edx
baad1bab 83d000                   adc eax, 0
baad1bae 8d0485061fadba           lea eax, [eax*4 - 0x4552e0fa]
baad1bb5 8b00                     mov eax, dword ptr [eax]
baad1bb7 8945d8                   mov dword ptr [ebp - 0x28], eax
baad1bba 8b75fc                   mov esi, dword ptr [ebp - 4]
baad1bbd 8955c8                   mov dword ptr [ebp - 0x38], edx
baad1bc0 894dc4                   mov dword ptr [ebp - 0x3c], ecx
baad1bc3 ff65d8                   jmp dword ptr [ebp - 0x28]
baad1bc6 2e8bc0                   mov eax, eax
baad1bc9 2e8bc0                   mov eax, eax
baad1bcc 2e8bc0                   mov eax, eax
baad1bcf 90                       nop 
baad1bd0 c745dcf01dadba           mov dword ptr [ebp - 0x24], 0xbaad1df0
baad1bd7 e914020000               jmp 0xbaad1df0
baad1bdc 2e8bc0                   mov eax, eax
baad1bdf 90                       nop 
baad1be0 c745e0f01dadba           mov dword ptr [ebp - 0x20], 0xbaad1df0
baad1be7 c745dc401dadba           mov dword ptr [ebp - 0x24], 0xbaad1d40
baad1bee e94d010000               jmp 0xbaad1d40
baad1bf3 2e8bc0                   mov eax, eax
baad1bf6 2e8bc0                   mov eax, eax
baad1bf9 2e8bc0                   mov eax, eax
baad1bfc 2e8bc0                   mov eax, eax
baad1bff 90                       nop 
baad1c00 c745e4501eadba           mov dword ptr [ebp - 0x1c], 0xbaad1e50
baad1c07 c745dc301dadba           mov dword ptr [ebp - 0x24], 0xbaad1d30
baad1c0e e91d010000               jmp 0xbaad1d30
baad1c13 2e8bc0                   mov eax, eax
baad1c16 2e8bc0                   mov eax, eax
baad1c19 2e8bc0                   mov eax, eax
baad1c1c 2e8bc0                   mov eax, eax
baad1c1f 90                       nop 
baad1c20 c745e4f01dadba           mov dword ptr [ebp - 0x1c], 0xbaad1df0
baad1c27 c745dc301dadba           mov dword ptr [ebp - 0x24], 0xbaad1d30
baad1c2e e9fd000000               jmp 0xbaad1d30
baad1c33 2e8bc0                   mov eax, eax
baad1c36 2e8bc0                   mov eax, eax
baad1c39 2e8bc0                   mov eax, eax
baad1c3c 2e8bc0                   mov eax, eax
baad1c3f 90                       nop 
baad1c40 c745e4401dadba           mov dword ptr [ebp - 0x1c], 0xbaad1d40
baad1c47 c745e0501eadba           mov dword ptr [ebp - 0x20], 0xbaad1e50
baad1c4e c745dc301dadba           mov dword ptr [ebp - 0x24], 0xbaad1d30
baad1c55 e9d6000000               jmp 0xbaad1d30
baad1c5a 2e8bc0                   mov eax, eax
baad1c5d 2e8bc0                   mov eax, eax
baad1c60 c745e4401dadba           mov dword ptr [ebp - 0x1c], 0xbaad1d40
baad1c67 c745e0f01dadba           mov dword ptr [ebp - 0x20], 0xbaad1df0
baad1c6e c745dc301dadba           mov dword ptr [ebp - 0x24], 0xbaad1d30
baad1c75 e9b6000000               jmp 0xbaad1d30
baad1c7a 2e8bc0                   mov eax, eax
baad1c7d 2e8bc0                   mov eax, eax
baad1c80 c745dc691badba           mov dword ptr [ebp - 0x24], 0xbaad1b69
baad1c87 e964010000               jmp 0xbaad1df0
baad1c8c 2e8bc0                   mov eax, eax
baad1c8f 90                       nop 
baad1c90 c745e0501eadba           mov dword ptr [ebp - 0x20], 0xbaad1e50
baad1c97 c745dc691badba           mov dword ptr [ebp - 0x24], 0xbaad1b69
baad1c9e e99d000000               jmp 0xbaad1d40
baad1ca3 2e8bc0                   mov eax, eax
baad1ca6 2e8bc0                   mov eax, eax
baad1ca9 2e8bc0                   mov eax, eax
baad1cac 2e8bc0                   mov eax, eax
baad1caf 90                       nop 
baad1cb0 c745e0f01dadba           mov dword ptr [ebp - 0x20], 0xbaad1df0
baad1cb7 c745dc691badba           mov dword ptr [ebp - 0x24], 0xbaad1b69
baad1cbe e97d000000               jmp 0xbaad1d40
baad1cc3 2e8bc0                   mov eax, eax
baad1cc6 2e8bc0                   mov eax, eax
baad1cc9 2e8bc0                   mov eax, eax
baad1ccc 2e8bc0                   mov eax, eax
baad1ccf 90                       nop 
baad1cd0 c745e4501eadba           mov dword ptr [ebp - 0x1c], 0xbaad1e50
baad1cd7 c745dc691badba           mov dword ptr [ebp - 0x24], 0xbaad1b69
baad1cde eb50                     jmp 0xbaad1d30
baad1ce0 c745e4f01dadba           mov dword ptr [ebp - 0x1c], 0xbaad1df0
baad1ce7 c745dc691badba           mov dword ptr [ebp - 0x24], 0xbaad1b69
baad1cee eb40                     jmp 0xbaad1d30
baad1cf0 c745e4401dadba           mov dword ptr [ebp - 0x1c], 0xbaad1d40
baad1cf7 c745e0501eadba           mov dword ptr [ebp - 0x20], 0xbaad1e50
baad1cfe c745dc691badba           mov dword ptr [ebp - 0x24], 0xbaad1b69
baad1d05 eb29                     jmp 0xbaad1d30
baad1d07 2e8bc0                   mov eax, eax
baad1d0a 2e8bc0                   mov eax, eax
baad1d0d 2e8bc0                   mov eax, eax
baad1d10 c745e4401dadba           mov dword ptr [ebp - 0x1c], 0xbaad1d40
baad1d17 c745e0f01dadba           mov dword ptr [ebp - 0x20], 0xbaad1df0
baad1d1e c745dc691badba           mov dword ptr [ebp - 0x24], 0xbaad1b69
baad1d25 eb09                     jmp 0xbaad1d30
baad1d27 2e8bc0                   mov eax, eax
baad1d2a 2e8bc0                   mov eax, eax
baad1d2d 2e8bc0                   mov eax, eax
baad1d30 8b06                     mov eax, dword ptr [esi]
baad1d32 8907                     mov dword ptr [edi], eax
baad1d34 0f6ef8                   movd mm7, eax
baad1d37 83c604                   add esi, 4
baad1d3a 83c704                   add edi, 4
baad1d3d ff65e4                   jmp dword ptr [ebp - 0x1c]
baad1d40 8bcb                     mov ecx, ebx
baad1d42 837dcc01                 cmp dword ptr [ebp - 0x34], 1
baad1d46 7434                     je 0xbaad1d7c
baad1d48 0f6f06                   movq mm0, qword ptr [esi]
baad1d4b 0f6f5608                 movq mm2, qword ptr [esi + 8]
baad1d4f 0f6fc8                   movq mm1, mm0
baad1d52 0f62c0                   punpckldq mm0, mm0
baad1d55 0f6fda                   movq mm3, mm2
baad1d58 0f6ac9                   punpckhdq mm1, mm1
baad1d5b 0f7f07                   movq qword ptr [edi], mm0
baad1d5e 0f62d2                   punpckldq mm2, mm2
baad1d61 0f7f4f08                 movq qword ptr [edi + 8], mm1
baad1d65 0f6adb                   punpckhdq mm3, mm3
baad1d68 0f7f5710                 movq qword ptr [edi + 0x10], mm2
baad1d6c 0f7f5f18                 movq qword ptr [edi + 0x18], mm3
baad1d70 83c610                   add esi, 0x10
baad1d73 83c720                   add edi, 0x20
baad1d76 49                       dec ecx
baad1d77 75cf                     jne 0xbaad1d48
baad1d79 ff65e0                   jmp dword ptr [ebp - 0x20]
baad1d7c 0f6f06                   movq mm0, qword ptr [esi]
baad1d7f 0f6f5608                 movq mm2, qword ptr [esi + 8]
baad1d83 0f6fc8                   movq mm1, mm0
baad1d86 0f62c0                   punpckldq mm0, mm0
baad1d89 0f6fda                   movq mm3, mm2
baad1d8c 0f6ac9                   punpckhdq mm1, mm1
baad1d8f 0f62d2                   punpckldq mm2, mm2
baad1d92 0f6adb                   punpckhdq mm3, mm3
baad1d95 0f6fe0                   movq mm4, mm0
baad1d98 0f73f020                 psllq mm0, 0x20
baad1d9c 0febc7                   por mm0, mm7
baad1d9f 0f7f07                   movq qword ptr [edi], mm0
baad1da2 0f73d420                 psrlq mm4, 0x20
baad1da6 0f6ff9                   movq mm7, mm1
baad1da9 0f73f120                 psllq mm1, 0x20
baad1dad 0febcc                   por mm1, mm4
baad1db0 0f7f4f08                 movq qword ptr [edi + 8], mm1
baad1db4 0f73d720                 psrlq mm7, 0x20
baad1db8 0f6fe2                   movq mm4, mm2
baad1dbb 0f73f220                 psllq mm2, 0x20
baad1dbf 0febd7                   por mm2, mm7
baad1dc2 0f7f5710                 movq qword ptr [edi + 0x10], mm2
baad1dc6 0f73d420                 psrlq mm4, 0x20
baad1dca 0f6ffb                   movq mm7, mm3
baad1dcd 0f73f320                 psllq mm3, 0x20
baad1dd1 0febdc                   por mm3, mm4
baad1dd4 0f7f5f18                 movq qword ptr [edi + 0x18], mm3
baad1dd8 0f73d720                 psrlq mm7, 0x20
baad1ddc 83c610                   add esi, 0x10
baad1ddf 83c720                   add edi, 0x20
baad1de2 49                       dec ecx
baad1de3 7597                     jne 0xbaad1d7c
baad1de5 ff65e0                   jmp dword ptr [ebp - 0x20]
baad1de8 2e8bc0                   mov eax, eax
baad1deb 2e8bc0                   mov eax, eax
baad1dee 8bc0                     mov eax, eax
baad1df0 8b55c8                   mov edx, dword ptr [ebp - 0x38]
baad1df3 8bca                     mov ecx, edx
baad1df5 837dcc01                 cmp dword ptr [ebp - 0x34], 1
baad1df9 7419                     je 0xbaad1e14
baad1dfb c1e903                   shr ecx, 3
baad1dfe 7412                     je 0xbaad1e12
baad1e00 0f6e06                   movd mm0, dword ptr [esi]
baad1e03 0f62c0                   punpckldq mm0, mm0
baad1e06 0f7f07                   movq qword ptr [edi], mm0
baad1e09 83c604                   add esi, 4
baad1e0c 83c708                   add edi, 8
baad1e0f 49                       dec ecx
baad1e10 75ee                     jne 0xbaad1e00
baad1e12 eb3c                     jmp 0xbaad1e50
baad1e14 c1e903                   shr ecx, 3
baad1e17 7423                     je 0xbaad1e3c
baad1e19 0f6e06                   movd mm0, dword ptr [esi]
baad1e1c 0f62c0                   punpckldq mm0, mm0
baad1e1f 0f6fe0                   movq mm4, mm0
baad1e22 0f73f020                 psllq mm0, 0x20
baad1e26 0febc7                   por mm0, mm7
baad1e29 0f7f07                   movq qword ptr [edi], mm0
baad1e2c 0f73d420                 psrlq mm4, 0x20
baad1e30 0f6ffc                   movq mm7, mm4
baad1e33 83c604                   add esi, 4
baad1e36 83c708                   add edi, 8
baad1e39 49                       dec ecx
baad1e3a 75dd                     jne 0xbaad1e19
baad1e3c 0f7e3f                   movd dword ptr [edi], mm7
baad1e3f eb0f                     jmp 0xbaad1e50
baad1e41 2e8bc0                   mov eax, eax
baad1e44 2e8bc0                   mov eax, eax
baad1e47 2e8bc0                   mov eax, eax
baad1e4a 2e8bc0                   mov eax, eax
baad1e4d 2e8bc0                   mov eax, eax
baad1e50 8b45ec                   mov eax, dword ptr [ebp - 0x14]
baad1e53 0145fc                   add dword ptr [ebp - 4], eax
baad1e56 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad1e59 0145f8                   add dword ptr [ebp - 8], eax
baad1e5c 8b45f0                   mov eax, dword ptr [ebp - 0x10]
baad1e5f 0145f4                   add dword ptr [ebp - 0xc], eax
baad1e62 8b45f4                   mov eax, dword ptr [ebp - 0xc]
baad1e65 39451c                   cmp dword ptr [ebp + 0x1c], eax
baad1e68 7710                     ja 0xbaad1e7a
baad1e6a 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad1e6d 0145fc                   add dword ptr [ebp - 4], eax
baad1e70 33c0                     xor eax, eax
baad1e72 2b451c                   sub eax, dword ptr [ebp + 0x1c]
baad1e75 f7d8                     neg eax
baad1e77 2945f4                   sub dword ptr [ebp - 0xc], eax
baad1e7a 8b75fc                   mov esi, dword ptr [ebp - 4]
baad1e7d 8b7df8                   mov edi, dword ptr [ebp - 8]
baad1e80 ff4de8                   dec dword ptr [ebp - 0x18]
baad1e83 7475                     je 0xbaad1efa
baad1e85 ff65dc                   jmp dword ptr [ebp - 0x24]
baad1e88 2e8bc0                   mov eax, eax
baad1e8b 2e8bc0                   mov eax, eax
baad1e8e 8bc0                     mov eax, eax
baad1e90 8bcb                     mov ecx, ebx
baad1e92 0f6f06                   movq mm0, qword ptr [esi]
baad1e95 0f6f5608                 movq mm2, qword ptr [esi + 8]
baad1e99 0f6fc8                   movq mm1, mm0
baad1e9c 0f62c0                   punpckldq mm0, mm0
baad1e9f 0f6fda                   movq mm3, mm2
baad1ea2 0f6ac9                   punpckhdq mm1, mm1
baad1ea5 0f7f07                   movq qword ptr [edi], mm0
baad1ea8 0f62d2                   punpckldq mm2, mm2
baad1eab 0f7f4f08                 movq qword ptr [edi + 8], mm1
baad1eaf 0f6adb                   punpckhdq mm3, mm3
baad1eb2 0f7f5710                 movq qword ptr [edi + 0x10], mm2
baad1eb6 0f7f5f18                 movq qword ptr [edi + 0x18], mm3
baad1eba 83c610                   add esi, 0x10
baad1ebd 83c720                   add edi, 0x20
baad1ec0 49                       dec ecx
baad1ec1 75cf                     jne 0xbaad1e92
baad1ec3 8b45ec                   mov eax, dword ptr [ebp - 0x14]
baad1ec6 0145fc                   add dword ptr [ebp - 4], eax
baad1ec9 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad1ecc 0145f8                   add dword ptr [ebp - 8], eax
baad1ecf 8b45f0                   mov eax, dword ptr [ebp - 0x10]
baad1ed2 0145f4                   add dword ptr [ebp - 0xc], eax
baad1ed5 8b45f4                   mov eax, dword ptr [ebp - 0xc]
baad1ed8 39451c                   cmp dword ptr [ebp + 0x1c], eax
baad1edb 7710                     ja 0xbaad1eed
baad1edd 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad1ee0 0145fc                   add dword ptr [ebp - 4], eax
baad1ee3 33c0                     xor eax, eax
baad1ee5 2b451c                   sub eax, dword ptr [ebp + 0x1c]
baad1ee8 f7d8                     neg eax
baad1eea 2945f4                   sub dword ptr [ebp - 0xc], eax
baad1eed 8b75fc                   mov esi, dword ptr [ebp - 4]
baad1ef0 8b7df8                   mov edi, dword ptr [ebp - 8]
baad1ef3 ff4de8                   dec dword ptr [ebp - 0x18]
baad1ef6 7402                     je 0xbaad1efa
baad1ef8 eb96                     jmp 0xbaad1e90
baad1efa 0f77                     emms 
baad1efc 33c0                     xor eax, eax
baad1efe 5f                       pop edi
baad1eff 5e                       pop esi
baad1f00 5a                       pop edx
baad1f01 59                       pop ecx
baad1f02 5b                       pop ebx
baad1f03 58                       pop eax
baad1f04 c9                       leave 
baad1f05 c3                       ret 

; FUNCTION baad2000
baad2000 55                       push ebp
baad2001 8bec                     mov ebp, esp
baad2003 83c4e8                   add esp, -0x18
baad2006 50                       push eax
baad2007 53                       push ebx
baad2008 51                       push ecx
baad2009 52                       push edx
baad200a 56                       push esi
baad200b 57                       push edi
baad200c 8b4514                   mov eax, dword ptr [ebp + 0x14]
baad200f 2b4518                   sub eax, dword ptr [ebp + 0x18]
baad2012 8945fc                   mov dword ptr [ebp - 4], eax
baad2015 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad2018 2b4518                   sub eax, dword ptr [ebp + 0x18]
baad201b 8945f8                   mov dword ptr [ebp - 8], eax
baad201e 8b7d08                   mov edi, dword ptr [ebp + 8]
baad2021 50                       push eax
baad2022 8d4f03                   lea ecx, [edi + 3]
baad2025 83e1fc                   and ecx, 0xfffffffc
baad2028 2bcf                     sub ecx, edi
baad202a 3b4d18                   cmp ecx, dword ptr [ebp + 0x18]
baad202d 7e03                     jle 0xbaad2032
baad202f 8b4d18                   mov ecx, dword ptr [ebp + 0x18]
baad2032 8b5d18                   mov ebx, dword ptr [ebp + 0x18]
baad2035 2bd9                     sub ebx, ecx
baad2037 8bd3                     mov edx, ebx
baad2039 c1eb02                   shr ebx, 2
baad203c 8d049d00000000           lea eax, [ebx*4]
baad2043 2bd0                     sub edx, eax
baad2045 56                       push esi
baad2046 33f6                     xor esi, esi
baad2048 33c0                     xor eax, eax
baad204a 3bf1                     cmp esi, ecx
baad204c 83d000                   adc eax, 0
baad204f d1e0                     shl eax, 1
baad2051 3bf3                     cmp esi, ebx
baad2053 83d000                   adc eax, 0
baad2056 d1e0                     shl eax, 1
baad2058 3bf2                     cmp esi, edx
baad205a 83d000                   adc eax, 0
baad205d 5e                       pop esi
baad205e 8d0485e921adba           lea eax, [eax*4 - 0x4552de17]
baad2065 8b00                     mov eax, dword ptr [eax]
baad2067 8945e8                   mov dword ptr [ebp - 0x18], eax
baad206a 8b451c                   mov eax, dword ptr [ebp + 0x1c]
baad206d 8b7510                   mov esi, dword ptr [ebp + 0x10]
baad2070 ff65e8                   jmp dword ptr [ebp - 0x18]
baad2073 2e8bc0                   mov eax, eax
baad2076 2e8bc0                   mov eax, eax
baad2079 2e8bc0                   mov eax, eax
baad207c 2e8bc0                   mov eax, eax
baad207f 90                       nop 
baad2080 8b14951922adba           mov edx, dword ptr [edx*4 - 0x4552dde7]
baad2087 8955ec                   mov dword ptr [ebp - 0x14], edx
baad208a ffe2                     jmp edx
baad208c 2e8bc0                   mov eax, eax
baad208f 90                       nop 
baad2090 8b14951922adba           mov edx, dword ptr [edx*4 - 0x4552dde7]
baad2097 8955f0                   mov dword ptr [ebp - 0x10], edx
baad209a c745ec7021adba           mov dword ptr [ebp - 0x14], 0xbaad2170
baad20a1 e9ca000000               jmp 0xbaad2170
baad20a6 2e8bc0                   mov eax, eax
baad20a9 2e8bc0                   mov eax, eax
baad20ac 2e8bc0                   mov eax, eax
baad20af 90                       nop 
baad20b0 c745f48021adba           mov dword ptr [ebp - 0xc], 0xbaad2180
baad20b7 8b0c8d0922adba           mov ecx, dword ptr [ecx*4 - 0x4552ddf7]
baad20be 894dec                   mov dword ptr [ebp - 0x14], ecx
baad20c1 ffe1                     jmp ecx
baad20c3 2e8bc0                   mov eax, eax
baad20c6 2e8bc0                   mov eax, eax
baad20c9 2e8bc0                   mov eax, eax
baad20cc 2e8bc0                   mov eax, eax
baad20cf 90                       nop 
baad20d0 8b14951922adba           mov edx, dword ptr [edx*4 - 0x4552dde7]
baad20d7 8955f4                   mov dword ptr [ebp - 0xc], edx
baad20da 8b0c8d0922adba           mov ecx, dword ptr [ecx*4 - 0x4552ddf7]
baad20e1 894dec                   mov dword ptr [ebp - 0x14], ecx
baad20e4 ffe1                     jmp ecx
baad20e6 2e8bc0                   mov eax, eax
baad20e9 2e8bc0                   mov eax, eax
baad20ec 2e8bc0                   mov eax, eax
baad20ef 90                       nop 
baad20f0 c745f47021adba           mov dword ptr [ebp - 0xc], 0xbaad2170
baad20f7 c745f08021adba           mov dword ptr [ebp - 0x10], 0xbaad2180
baad20fe 8b0c8d0922adba           mov ecx, dword ptr [ecx*4 - 0x4552ddf7]
baad2105 894dec                   mov dword ptr [ebp - 0x14], ecx
baad2108 ffe1                     jmp ecx
baad210a 2e8bc0                   mov eax, eax
baad210d 2e8bc0                   mov eax, eax
baad2110 c745f47021adba           mov dword ptr [ebp - 0xc], 0xbaad2170
baad2117 8b14951922adba           mov edx, dword ptr [edx*4 - 0x4552dde7]
baad211e 8955f0                   mov dword ptr [ebp - 0x10], edx
baad2121 8b0c8d0922adba           mov ecx, dword ptr [ecx*4 - 0x4552ddf7]
baad2128 894dec                   mov dword ptr [ebp - 0x14], ecx
baad212b ffe1                     jmp ecx
baad212d 2e8bc0                   mov eax, eax
baad2130 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad2131 ff65f4                   jmp dword ptr [ebp - 0xc]
baad2134 2e8bc0                   mov eax, eax
baad2137 2e8bc0                   mov eax, eax
baad213a 2e8bc0                   mov eax, eax
baad213d 2e8bc0                   mov eax, eax
baad2140 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad2142 ff65f4                   jmp dword ptr [ebp - 0xc]
baad2145 2e8bc0                   mov eax, eax
baad2148 2e8bc0                   mov eax, eax
baad214b 2e8bc0                   mov eax, eax
baad214e 8bc0                     mov eax, eax
baad2150 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad2151 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad2153 ff65f4                   jmp dword ptr [ebp - 0xc]
baad2164 2e8bc0                   mov eax, eax
baad2167 2e8bc0                   mov eax, eax
baad216a 2e8bc0                   mov eax, eax
baad216d 2e8bc0                   mov eax, eax
baad2170 8bcb                     mov ecx, ebx
baad2172 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
baad2174 ff65f0                   jmp dword ptr [ebp - 0x10]
baad2177 2e8bc0                   mov eax, eax
baad217a 2e8bc0                   mov eax, eax
baad217d 2e8bc0                   mov eax, eax
baad2180 48                       dec eax
baad2181 0f8458000000             je 0xbaad21df
baad2187 0375fc                   add esi, dword ptr [ebp - 4]
baad218a 037df8                   add edi, dword ptr [ebp - 8]
baad218d ff65ec                   jmp dword ptr [ebp - 0x14]
baad2190 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad2191 48                       dec eax
baad2192 744b                     je 0xbaad21df
baad2194 0375fc                   add esi, dword ptr [ebp - 4]
baad2197 037df8                   add edi, dword ptr [ebp - 8]
baad219a ff65ec                   jmp dword ptr [ebp - 0x14]
baad219d 2e8bc0                   mov eax, eax
baad21a0 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad21a2 48                       dec eax
baad21a3 743a                     je 0xbaad21df
baad21a5 0375fc                   add esi, dword ptr [ebp - 4]
baad21a8 037df8                   add edi, dword ptr [ebp - 8]
baad21ab ff65ec                   jmp dword ptr [ebp - 0x14]
baad21ae 8bc0                     mov eax, eax
baad21b0 66a5                     movsw word ptr es:[edi], word ptr [esi]
baad21b2 a4                       movsb byte ptr es:[edi], byte ptr [esi]
baad21b3 48                       dec eax
baad21b4 7429                     je 0xbaad21df
baad21b6 0375fc                   add esi, dword ptr [ebp - 4]
baad21b9 037df8                   add edi, dword ptr [ebp - 8]
baad21bc ff65ec                   jmp dword ptr [ebp - 0x14]
baad21cd 2e8bc0                   mov eax, eax
baad21d0 8bcb                     mov ecx, ebx
baad21d2 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
baad21d4 48                       dec eax
baad21d5 7408                     je 0xbaad21df
baad21d7 0375fc                   add esi, dword ptr [ebp - 4]
baad21da 037df8                   add edi, dword ptr [ebp - 8]
baad21dd ebf1                     jmp 0xbaad21d0
baad21df 33c0                     xor eax, eax
baad21e1 5f                       pop edi
baad21e2 5e                       pop esi
baad21e3 5a                       pop edx
baad21e4 59                       pop ecx
baad21e5 5b                       pop ebx
baad21e6 58                       pop eax
baad21e7 c9                       leave 
baad21e8 c3                       ret 

; FUNCTION baad2156
baad2156 2e8bc0                   mov eax, eax
baad2159 2e8bc0                   mov eax, eax
baad215c 2e8bc0                   mov eax, eax
baad215f 90                       nop 
baad2160 a5                       movsd dword ptr es:[edi], dword ptr [esi]
baad2161 ff65f4                   jmp dword ptr [ebp - 0xc]

; FUNCTION baad21bf
baad21bf 90                       nop 
baad21c0 a5                       movsd dword ptr es:[edi], dword ptr [esi]
baad21c1 48                       dec eax
baad21c2 741b                     je 0xbaad21df
baad21c4 0375fc                   add esi, dword ptr [ebp - 4]
baad21c7 037df8                   add edi, dword ptr [ebp - 8]
baad21ca ff65ec                   jmp dword ptr [ebp - 0x14]

; FUNCTION baad2230
baad2230 55                       push ebp
baad2231 8bec                     mov ebp, esp
baad2233 83c4ec                   add esp, -0x14
baad2236 50                       push eax
baad2237 53                       push ebx
baad2238 51                       push ecx
baad2239 52                       push edx
baad223a 56                       push esi
baad223b 57                       push edi
baad223c 8b450c                   mov eax, dword ptr [ebp + 0xc]
baad223f 2b4510                   sub eax, dword ptr [ebp + 0x10]
baad2242 8945fc                   mov dword ptr [ebp - 4], eax
baad2245 8b7d08                   mov edi, dword ptr [ebp + 8]
baad2248 8d4f03                   lea ecx, [edi + 3]
baad224b 83e1fc                   and ecx, 0xfffffffc
baad224e 2bcf                     sub ecx, edi
baad2250 3b4d10                   cmp ecx, dword ptr [ebp + 0x10]
baad2253 7e03                     jle 0xbaad2258
baad2255 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
baad2258 8b5d10                   mov ebx, dword ptr [ebp + 0x10]
baad225b 2bd9                     sub ebx, ecx
baad225d 8bd3                     mov edx, ebx
baad225f c1eb02                   shr ebx, 2
baad2262 8d049d00000000           lea eax, [ebx*4]
baad2269 2bd0                     sub edx, eax
baad226b 33f6                     xor esi, esi
baad226d 33c0                     xor eax, eax
baad226f 3bf1                     cmp esi, ecx
baad2271 83d000                   adc eax, 0
baad2274 d1e0                     shl eax, 1
baad2276 3bf3                     cmp esi, ebx
baad2278 83d000                   adc eax, 0
baad227b d1e0                     shl eax, 1
baad227d 3bf2                     cmp esi, edx
baad227f 83d000                   adc eax, 0
baad2282 8b7514                   mov esi, dword ptr [ebp + 0x14]
baad2285 8d0485e623adba           lea eax, [eax*4 - 0x4552dc1a]
baad228c 8b00                     mov eax, dword ptr [eax]
baad228e 8945ec                   mov dword ptr [ebp - 0x14], eax
baad2291 8b4518                   mov eax, dword ptr [ebp + 0x18]
baad2294 ff65ec                   jmp dword ptr [ebp - 0x14]
baad22a0 8b14951624adba           mov edx, dword ptr [edx*4 - 0x4552dbea]
baad22a7 8955f0                   mov dword ptr [ebp - 0x10], edx
baad22aa ffe2                     jmp edx
baad22b0 8b14951624adba           mov edx, dword ptr [edx*4 - 0x4552dbea]
baad22b7 8955f4                   mov dword ptr [ebp - 0xc], edx
baad22ba c745f08023adba           mov dword ptr [ebp - 0x10], 0xbaad2380
baad22c1 e9ba000000               jmp 0xbaad2380
baad22d0 c745f89023adba           mov dword ptr [ebp - 8], 0xbaad2390
baad22d7 8b0c8d0624adba           mov ecx, dword ptr [ecx*4 - 0x4552dbfa]
baad22de 894df0                   mov dword ptr [ebp - 0x10], ecx
baad22e1 ffe1                     jmp ecx
baad22f0 8b14951624adba           mov edx, dword ptr [edx*4 - 0x4552dbea]
baad22f7 8955f8                   mov dword ptr [ebp - 8], edx
baad22fa 8b0c8d0624adba           mov ecx, dword ptr [ecx*4 - 0x4552dbfa]
baad2301 894df0                   mov dword ptr [ebp - 0x10], ecx
baad2304 ffe1                     jmp ecx
baad2310 c745f88023adba           mov dword ptr [ebp - 8], 0xbaad2380
baad2317 c745f49023adba           mov dword ptr [ebp - 0xc], 0xbaad2390
baad231e 8b0c8d0624adba           mov ecx, dword ptr [ecx*4 - 0x4552dbfa]
baad2325 894df0                   mov dword ptr [ebp - 0x10], ecx
baad2328 ffe1                     jmp ecx
baad2330 c745f88023adba           mov dword ptr [ebp - 8], 0xbaad2380
baad2337 8b14951624adba           mov edx, dword ptr [edx*4 - 0x4552dbea]
baad233e 8955f4                   mov dword ptr [ebp - 0xc], edx
baad2341 8b0c8d0624adba           mov ecx, dword ptr [ecx*4 - 0x4552dbfa]
baad2348 894df0                   mov dword ptr [ebp - 0x10], ecx
baad234b ffe1                     jmp ecx
baad2350 aa                       stosb byte ptr es:[edi], al
baad2351 ff65f8                   jmp dword ptr [ebp - 8]
baad2360 66ab                     stosw word ptr es:[edi], ax
baad2362 ff65f8                   jmp dword ptr [ebp - 8]
baad2370 aa                       stosb byte ptr es:[edi], al
baad2371 66ab                     stosw word ptr es:[edi], ax
baad2373 ff65f8                   jmp dword ptr [ebp - 8]
baad2380 8bcb                     mov ecx, ebx
baad2382 f3ab                     rep stosd dword ptr es:[edi], eax
baad2384 ff65f4                   jmp dword ptr [ebp - 0xc]
baad2390 4e                       dec esi
baad2391 7449                     je 0xbaad23dc
baad2393 037dfc                   add edi, dword ptr [ebp - 4]
baad2396 ff65f0                   jmp dword ptr [ebp - 0x10]
baad23a0 aa                       stosb byte ptr es:[edi], al
baad23a1 4e                       dec esi
baad23a2 7438                     je 0xbaad23dc
baad23a4 037dfc                   add edi, dword ptr [ebp - 4]
baad23a7 ff65f0                   jmp dword ptr [ebp - 0x10]
baad23b0 66ab                     stosw word ptr es:[edi], ax
baad23b2 4e                       dec esi
baad23b3 7427                     je 0xbaad23dc
baad23b5 037dfc                   add edi, dword ptr [ebp - 4]
baad23b8 ff65f0                   jmp dword ptr [ebp - 0x10]
baad23c0 66ab                     stosw word ptr es:[edi], ax
baad23c2 aa                       stosb byte ptr es:[edi], al
baad23c3 4e                       dec esi
baad23c4 7416                     je 0xbaad23dc
baad23c6 037dfc                   add edi, dword ptr [ebp - 4]
baad23c9 ff65f0                   jmp dword ptr [ebp - 0x10]
baad23d0 8bcb                     mov ecx, ebx
baad23d2 f3ab                     rep stosd dword ptr es:[edi], eax
baad23d4 4e                       dec esi
baad23d5 7405                     je 0xbaad23dc
baad23d7 037dfc                   add edi, dword ptr [ebp - 4]
baad23da ebf4                     jmp 0xbaad23d0
baad23dc 33c0                     xor eax, eax
baad23de 5f                       pop edi
baad23df 5e                       pop esi
baad23e0 5a                       pop edx
baad23e1 59                       pop ecx
baad23e2 5b                       pop ebx
baad23e3 58                       pop eax
baad23e4 c9                       leave 
baad23e5 c3                       ret 

; FUNCTION baad3810
baad3810 83ec18                   sub esp, 0x18
baad3813 c744240000000000         mov dword ptr [esp], 0
baad381b 8b44243c                 mov eax, dword ptr [esp + 0x3c]
baad381f 53                       push ebx
baad3820 56                       push esi
baad3821 3d2000cc00               cmp eax, 0xcc0020
baad3826 57                       push edi
baad3827 be01000000               mov esi, 1
baad382c 89742420                 mov dword ptr [esp + 0x20], esi
baad3830 55                       push ebp
baad3831 740d                     je 0xbaad3840
baad3833 b857000780               mov eax, 0x80070057
baad3838 5d                       pop ebp
baad3839 5f                       pop edi
baad383a 5e                       pop esi
baad383b 5b                       pop ebx
baad383c 83c418                   add esp, 0x18
baad383f c3                       ret 
baad3840 8b442440                 mov eax, dword ptr [esp + 0x40]
baad3844 8b4808                   mov ecx, dword ptr [eax + 8]
baad3847 8b10                     mov edx, dword ptr [eax]
baad3849 2bca                     sub ecx, edx
baad384b 894c241c                 mov dword ptr [esp + 0x1c], ecx
baad384f 7924                     jns 0xbaad3875
baad3851 8bc1                     mov eax, ecx
baad3853 8b4c2440                 mov ecx, dword ptr [esp + 0x40]
baad3857 f7d8                     neg eax
baad3859 8944241c                 mov dword ptr [esp + 0x1c], eax
baad385d 51                       push ecx
baad385e e8cdebffff               call 0xbaad2430
baad3863 8b7c2438                 mov edi, dword ptr [esp + 0x38]
baad3867 83c404                   add esp, 4
baad386a 57                       push edi
baad386b e8c0ebffff               call 0xbaad2430
baad3870 83c404                   add esp, 4
baad3873 eb04                     jmp 0xbaad3879
baad3875 8b7c2434                 mov edi, dword ptr [esp + 0x34]
baad3879 8b442440                 mov eax, dword ptr [esp + 0x40]
baad387d 8b480c                   mov ecx, dword ptr [eax + 0xc]
baad3880 8b5004                   mov edx, dword ptr [eax + 4]
baad3883 2bca                     sub ecx, edx
baad3885 894c2418                 mov dword ptr [esp + 0x18], ecx
baad3889 791e                     jns 0xbaad38a9
baad388b 8bc1                     mov eax, ecx
baad388d 8b4c2440                 mov ecx, dword ptr [esp + 0x40]
baad3891 f7d8                     neg eax
baad3893 89442418                 mov dword ptr [esp + 0x18], eax
baad3897 51                       push ecx
baad3898 e8a3ebffff               call 0xbaad2440
baad389d 83c404                   add esp, 4
baad38a0 57                       push edi
baad38a1 e89aebffff               call 0xbaad2440
baad38a6 83c404                   add esp, 4
baad38a9 8b4f08                   mov ecx, dword ptr [edi + 8]
baad38ac 8b07                     mov eax, dword ptr [edi]
baad38ae 8be9                     mov ebp, ecx
baad38b0 2be8                     sub ebp, eax
baad38b2 7911                     jns 0xbaad38c5
baad38b4 48                       dec eax
baad38b5 49                       dec ecx
baad38b6 8907                     mov dword ptr [edi], eax
baad38b8 894f08                   mov dword ptr [edi + 8], ecx
baad38bb f7dd                     neg ebp
baad38bd c7442424ffffffff         mov dword ptr [esp + 0x24], 0xffffffff
baad38c5 8b4f0c                   mov ecx, dword ptr [edi + 0xc]
baad38c8 8b4704                   mov eax, dword ptr [edi + 4]
baad38cb 8bd9                     mov ebx, ecx
baad38cd 2bd8                     sub ebx, eax
baad38cf 790f                     jns 0xbaad38e0
baad38d1 48                       dec eax
baad38d2 49                       dec ecx
baad38d3 beffffffff               mov esi, 0xffffffff
baad38d8 894704                   mov dword ptr [edi + 4], eax
baad38db f7db                     neg ebx
baad38dd 894f0c                   mov dword ptr [edi + 0xc], ecx
baad38e0 8b442440                 mov eax, dword ptr [esp + 0x40]
baad38e4 8b4c243c                 mov ecx, dword ptr [esp + 0x3c]
baad38e8 8b542430                 mov edx, dword ptr [esp + 0x30]
baad38ec 50                       push eax
baad38ed 51                       push ecx
baad38ee 57                       push edi
baad38ef 52                       push edx
baad38f0 e8bb170000               call 0xbaad50b0
baad38f5 83c410                   add esp, 0x10
baad38f8 85c0                     test eax, eax
baad38fa 0f84bf010000             je 0xbaad3abf
baad3900 8b44242c                 mov eax, dword ptr [esp + 0x2c]
baad3904 8b4814                   mov ecx, dword ptr [eax + 0x14]
baad3907 85c9                     test ecx, ecx
baad3909 7517                     jne 0xbaad3922
baad390b 33c9                     xor ecx, ecx
baad390d 668b480e                 mov cx, word ptr [eax + 0xe]
baad3911 0faf4804                 imul ecx, dword ptr [eax + 4]
baad3915 83c11f                   add ecx, 0x1f
baad3918 83e1e7                   and ecx, 0xffffffe7
baad391b c1e903                   shr ecx, 3
baad391e 0faf4808                 imul ecx, dword ptr [eax + 8]
baad3922 51                       push ecx
baad3923 e83852ffff               call 0xbaac8b60
baad3928 89442414                 mov dword ptr [esp + 0x14], eax
baad392c 83c404                   add esp, 4
baad392f 85c0                     test eax, eax
baad3931 750d                     jne 0xbaad3940
baad3933 b80e000780               mov eax, 0x8007000e
baad3938 5d                       pop ebp
baad3939 5f                       pop edi
baad393a 5e                       pop esi
baad393b 5b                       pop ebx
baad393c 83c418                   add esp, 0x18
baad393f c3                       ret 
baad3940 33d2                     xor edx, edx
baad3942 8b442438                 mov eax, dword ptr [esp + 0x38]
baad3946 668b500e                 mov dx, word ptr [eax + 0xe]
baad394a 0faf5004                 imul edx, dword ptr [eax + 4]
baad394e 83c21f                   add edx, 0x1f
baad3951 8b442440                 mov eax, dword ptr [esp + 0x40]
baad3955 c1ea05                   shr edx, 5
baad3958 8b4804                   mov ecx, dword ptr [eax + 4]
baad395b 0fafca                   imul ecx, edx
baad395e 0308                     add ecx, dword ptr [eax]
baad3960 8b44243c                 mov eax, dword ptr [esp + 0x3c]
baad3964 8d0c88                   lea ecx, [eax + ecx*4]
baad3967 8b44242c                 mov eax, dword ptr [esp + 0x2c]
baad396b 894c2420                 mov dword ptr [esp + 0x20], ecx
baad396f 33c9                     xor ecx, ecx
baad3971 668b480e                 mov cx, word ptr [eax + 0xe]
baad3975 0faf4804                 imul ecx, dword ptr [eax + 4]
baad3979 83c11f                   add ecx, 0x1f
baad397c 8b07                     mov eax, dword ptr [edi]
baad397e c1e905                   shr ecx, 5
baad3981 894c2414                 mov dword ptr [esp + 0x14], ecx
baad3985 8b4f04                   mov ecx, dword ptr [edi + 4]
baad3988 0faf4c2414               imul ecx, dword ptr [esp + 0x14]
baad398d 03c8                     add ecx, eax
baad398f 8b442410                 mov eax, dword ptr [esp + 0x10]
baad3993 8d0c88                   lea ecx, [eax + ecx*4]
baad3996 8b44241c                 mov eax, dword ptr [esp + 0x1c]
baad399a 3be8                     cmp ebp, eax
baad399c 754c                     jne 0xbaad39ea
baad399e 8b442424                 mov eax, dword ptr [esp + 0x24]
baad39a2 83f801                   cmp eax, 1
baad39a5 7543                     jne 0xbaad39ea
baad39a7 8b442418                 mov eax, dword ptr [esp + 0x18]
baad39ab 3bd8                     cmp ebx, eax
baad39ad 751d                     jne 0xbaad39cc
baad39af 83fe01                   cmp esi, 1
baad39b2 7518                     jne 0xbaad39cc
baad39b4 8b442414                 mov eax, dword ptr [esp + 0x14]
baad39b8 53                       push ebx
baad39b9 55                       push ebp
baad39ba 50                       push eax
baad39bb 51                       push ecx
baad39bc 52                       push edx
baad39bd 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
baad39c1 51                       push ecx
baad39c2 e8492d0000               call 0xbaad6710
baad39c7 83c418                   add esp, 0x18
baad39ca eb44                     jmp 0xbaad3a10
baad39cc 8b442418                 mov eax, dword ptr [esp + 0x18]
baad39d0 53                       push ebx
baad39d1 0faf742418               imul esi, dword ptr [esp + 0x18]
baad39d6 55                       push ebp
baad39d7 56                       push esi
baad39d8 51                       push ecx
baad39d9 50                       push eax
baad39da 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
baad39de 52                       push edx
baad39df 51                       push ecx
baad39e0 e88b2d0000               call 0xbaad6770
baad39e5 83c41c                   add esp, 0x1c
baad39e8 eb26                     jmp 0xbaad3a10
baad39ea 0faf742414               imul esi, dword ptr [esp + 0x14]
baad39ef 8b442424                 mov eax, dword ptr [esp + 0x24]
baad39f3 50                       push eax
baad39f4 53                       push ebx
baad39f5 8b442420                 mov eax, dword ptr [esp + 0x20]
baad39f9 55                       push ebp
baad39fa 56                       push esi
baad39fb 51                       push ecx
baad39fc 8b4c2430                 mov ecx, dword ptr [esp + 0x30]
baad3a00 50                       push eax
baad3a01 51                       push ecx
baad3a02 52                       push edx
baad3a03 8b542440                 mov edx, dword ptr [esp + 0x40]
baad3a07 52                       push edx
baad3a08 e8132e0000               call 0xbaad6820
baad3a0d 83c424                   add esp, 0x24
baad3a10 8b4708                   mov eax, dword ptr [edi + 8]
baad3a13 8b0f                     mov ecx, dword ptr [edi]
baad3a15 8bd0                     mov edx, eax
baad3a17 2bd1                     sub edx, ecx
baad3a19 7910                     jns 0xbaad3a2b
baad3a1b 41                       inc ecx
baad3a1c 40                       inc eax
baad3a1d 57                       push edi
baad3a1e 890f                     mov dword ptr [edi], ecx
baad3a20 894708                   mov dword ptr [edi + 8], eax
baad3a23 e808eaffff               call 0xbaad2430
baad3a28 83c404                   add esp, 4
baad3a2b 8b4f0c                   mov ecx, dword ptr [edi + 0xc]
baad3a2e 8b4704                   mov eax, dword ptr [edi + 4]
baad3a31 8bd1                     mov edx, ecx
baad3a33 2bd0                     sub edx, eax
baad3a35 7911                     jns 0xbaad3a48
baad3a37 40                       inc eax
baad3a38 41                       inc ecx
baad3a39 57                       push edi
baad3a3a 894704                   mov dword ptr [edi + 4], eax
baad3a3d 894f0c                   mov dword ptr [edi + 0xc], ecx
baad3a40 e8fbe9ffff               call 0xbaad2440
baad3a45 83c404                   add esp, 4
baad3a48 33c9                     xor ecx, ecx
baad3a4a 8b44242c                 mov eax, dword ptr [esp + 0x2c]
baad3a4e 668b480e                 mov cx, word ptr [eax + 0xe]
baad3a52 8b5704                   mov edx, dword ptr [edi + 4]
baad3a55 0faf4804                 imul ecx, dword ptr [eax + 4]
baad3a59 83c11f                   add ecx, 0x1f
baad3a5c 8b3f                     mov edi, dword ptr [edi]
baad3a5e c1e905                   shr ecx, 5
baad3a61 8b442410                 mov eax, dword ptr [esp + 0x10]
baad3a65 8bf1                     mov esi, ecx
baad3a67 0faff2                   imul esi, edx
baad3a6a 0fafd1                   imul edx, ecx
baad3a6d 03f7                     add esi, edi
baad3a6f 03d7                     add edx, edi
baad3a71 8d34b0                   lea esi, [eax + esi*4]
baad3a74 8b442430                 mov eax, dword ptr [esp + 0x30]
baad3a78 8d1490                   lea edx, [eax + edx*4]
baad3a7b 8b442444                 mov eax, dword ptr [esp + 0x44]
baad3a7f 83f8ff                   cmp eax, -1
baad3a82 7510                     jne 0xbaad3a94
baad3a84 53                       push ebx
baad3a85 55                       push ebp
baad3a86 51                       push ecx
baad3a87 52                       push edx
baad3a88 51                       push ecx
baad3a89 56                       push esi
baad3a8a e8812c0000               call 0xbaad6710
baad3a8f 83c418                   add esp, 0x18
baad3a92 eb10                     jmp 0xbaad3aa4
baad3a94 50                       push eax
baad3a95 53                       push ebx
baad3a96 55                       push ebp
baad3a97 51                       push ecx
baad3a98 52                       push edx
baad3a99 53                       push ebx
baad3a9a 51                       push ecx
baad3a9b 56                       push esi
baad3a9c e89f2e0000               call 0xbaad6940
baad3aa1 83c420                   add esp, 0x20
baad3aa4 8b442410                 mov eax, dword ptr [esp + 0x10]
baad3aa8 85c0                     test eax, eax
baad3aaa 7409                     je 0xbaad3ab5
baad3aac 50                       push eax
baad3aad e8ce50ffff               call 0xbaac8b80
baad3ab2 83c404                   add esp, 4
baad3ab5 33c0                     xor eax, eax
baad3ab7 5d                       pop ebp
baad3ab8 5f                       pop edi
baad3ab9 5e                       pop esi
baad3aba 5b                       pop ebx
baad3abb 83c418                   add esp, 0x18
baad3abe c3                       ret 
baad3abf 33c9                     xor ecx, ecx
baad3ac1 8b442438                 mov eax, dword ptr [esp + 0x38]
baad3ac5 668b480e                 mov cx, word ptr [eax + 0xe]
baad3ac9 0faf4804                 imul ecx, dword ptr [eax + 4]
baad3acd 83c11f                   add ecx, 0x1f
baad3ad0 8b442440                 mov eax, dword ptr [esp + 0x40]
baad3ad4 c1e905                   shr ecx, 5
baad3ad7 8b5004                   mov edx, dword ptr [eax + 4]
baad3ada 0fafd1                   imul edx, ecx
baad3add 0310                     add edx, dword ptr [eax]
baad3adf 8b44243c                 mov eax, dword ptr [esp + 0x3c]
baad3ae3 8d1490                   lea edx, [eax + edx*4]
baad3ae6 8b44242c                 mov eax, dword ptr [esp + 0x2c]
baad3aea 89542420                 mov dword ptr [esp + 0x20], edx
baad3aee 33d2                     xor edx, edx
baad3af0 668b500e                 mov dx, word ptr [eax + 0xe]
baad3af4 0faf5004                 imul edx, dword ptr [eax + 4]
baad3af8 83c21f                   add edx, 0x1f
baad3afb 8b07                     mov eax, dword ptr [edi]
baad3afd c1ea05                   shr edx, 5
baad3b00 89542414                 mov dword ptr [esp + 0x14], edx
baad3b04 8b5704                   mov edx, dword ptr [edi + 4]
baad3b07 0faf542414               imul edx, dword ptr [esp + 0x14]
baad3b0c 03d0                     add edx, eax
baad3b0e 8b7c2430                 mov edi, dword ptr [esp + 0x30]
baad3b12 8b442448                 mov eax, dword ptr [esp + 0x48]
baad3b16 83f8ff                   cmp eax, -1
baad3b19 8d1497                   lea edx, [edi + edx*4]
baad3b1c 0f8592010000             jne 0xbaad3cb4
baad3b22 8b442444                 mov eax, dword ptr [esp + 0x44]
baad3b26 83f8ff                   cmp eax, -1
baad3b29 0f85d8000000             jne 0xbaad3c07
baad3b2f 8b44241c                 mov eax, dword ptr [esp + 0x1c]
baad3b33 3be8                     cmp ebp, eax
baad3b35 757f                     jne 0xbaad3bb6
baad3b37 8b442424                 mov eax, dword ptr [esp + 0x24]
baad3b3b 83f801                   cmp eax, 1
baad3b3e 7576                     jne 0xbaad3bb6
baad3b40 8b44244c                 mov eax, dword ptr [esp + 0x4c]
baad3b44 3d2000cc00               cmp eax, 0xcc0020
baad3b49 7557                     jne 0xbaad3ba2
baad3b4b 8b442418                 mov eax, dword ptr [esp + 0x18]
baad3b4f 3bd8                     cmp ebx, eax
baad3b51 7527                     jne 0xbaad3b7a
baad3b53 83fe01                   cmp esi, 1
baad3b56 7522                     jne 0xbaad3b7a
baad3b58 8b442414                 mov eax, dword ptr [esp + 0x14]
baad3b5c 53                       push ebx
baad3b5d 55                       push ebp
baad3b5e 50                       push eax
baad3b5f 52                       push edx
baad3b60 51                       push ecx
baad3b61 8b4c2434                 mov ecx, dword ptr [esp + 0x34]
baad3b65 51                       push ecx
baad3b66 e8a52b0000               call 0xbaad6710
baad3b6b 8b442428                 mov eax, dword ptr [esp + 0x28]
baad3b6f 83c418                   add esp, 0x18
baad3b72 5d                       pop ebp
baad3b73 5f                       pop edi
baad3b74 5e                       pop esi
baad3b75 5b                       pop ebx
baad3b76 83c418                   add esp, 0x18
baad3b79 c3                       ret 
baad3b7a 8b442418                 mov eax, dword ptr [esp + 0x18]
baad3b7e 53                       push ebx
baad3b7f 0faf742418               imul esi, dword ptr [esp + 0x18]
baad3b84 55                       push ebp
baad3b85 56                       push esi
baad3b86 52                       push edx
baad3b87 50                       push eax
baad3b88 51                       push ecx
baad3b89 8b4c2438                 mov ecx, dword ptr [esp + 0x38]
baad3b8d 51                       push ecx
baad3b8e e8dd2b0000               call 0xbaad6770
baad3b93 8b44242c                 mov eax, dword ptr [esp + 0x2c]
baad3b97 83c41c                   add esp, 0x1c
baad3b9a 5d                       pop ebp
baad3b9b 5f                       pop edi
baad3b9c 5e                       pop esi
baad3b9d 5b                       pop ebx
baad3b9e 83c418                   add esp, 0x18
baad3ba1 c3                       ret 
baad3ba2 c7442410ffff0080         mov dword ptr [esp + 0x10], 0x8000ffff
baad3baa 8b442410                 mov eax, dword ptr [esp + 0x10]
baad3bae 5d                       pop ebp
baad3baf 5f                       pop edi
baad3bb0 5e                       pop esi
baad3bb1 5b                       pop ebx
baad3bb2 83c418                   add esp, 0x18
baad3bb5 c3                       ret 
baad3bb6 8b44244c                 mov eax, dword ptr [esp + 0x4c]
baad3bba 3d2000cc00               cmp eax, 0xcc0020
baad3bbf 7532                     jne 0xbaad3bf3
baad3bc1 0faf742414               imul esi, dword ptr [esp + 0x14]
baad3bc6 8b442424                 mov eax, dword ptr [esp + 0x24]
baad3bca 50                       push eax
baad3bcb 53                       push ebx
baad3bcc 8b442420                 mov eax, dword ptr [esp + 0x20]
baad3bd0 55                       push ebp
baad3bd1 56                       push esi
baad3bd2 52                       push edx
baad3bd3 8b542430                 mov edx, dword ptr [esp + 0x30]
baad3bd7 50                       push eax
baad3bd8 52                       push edx
baad3bd9 51                       push ecx
baad3bda 8b4c2440                 mov ecx, dword ptr [esp + 0x40]
baad3bde 51                       push ecx
baad3bdf e83c2c0000               call 0xbaad6820
baad3be4 8b442434                 mov eax, dword ptr [esp + 0x34]
baad3be8 83c424                   add esp, 0x24
baad3beb 5d                       pop ebp
baad3bec 5f                       pop edi
baad3bed 5e                       pop esi
baad3bee 5b                       pop ebx
baad3bef 83c418                   add esp, 0x18
baad3bf2 c3                       ret 
baad3bf3 c7442410ffff0080         mov dword ptr [esp + 0x10], 0x8000ffff
baad3bfb 8b442410                 mov eax, dword ptr [esp + 0x10]
baad3bff 5d                       pop ebp
baad3c00 5f                       pop edi
baad3c01 5e                       pop esi
baad3c02 5b                       pop ebx
baad3c03 83c418                   add esp, 0x18
baad3c06 c3                       ret 
baad3c07 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
baad3c0b 3bef                     cmp ebp, edi
baad3c0d 7552                     jne 0xbaad3c61
baad3c0f 8b7c2424                 mov edi, dword ptr [esp + 0x24]
baad3c13 83ff01                   cmp edi, 1
baad3c16 7549                     jne 0xbaad3c61
baad3c18 8b7c244c                 mov edi, dword ptr [esp + 0x4c]
baad3c1c 81ff2000cc00             cmp edi, 0xcc0020
baad3c22 7529                     jne 0xbaad3c4d
baad3c24 0faf742414               imul esi, dword ptr [esp + 0x14]
baad3c29 50                       push eax
baad3c2a 53                       push ebx
baad3c2b 8b442420                 mov eax, dword ptr [esp + 0x20]
baad3c2f 55                       push ebp
baad3c30 56                       push esi
baad3c31 52                       push edx
baad3c32 50                       push eax
baad3c33 51                       push ecx
baad3c34 8b4c243c                 mov ecx, dword ptr [esp + 0x3c]
baad3c38 51                       push ecx
baad3c39 e8022d0000               call 0xbaad6940
baad3c3e 8b442430                 mov eax, dword ptr [esp + 0x30]
baad3c42 83c420                   add esp, 0x20
baad3c45 5d                       pop ebp
baad3c46 5f                       pop edi
baad3c47 5e                       pop esi
baad3c48 5b                       pop ebx
baad3c49 83c418                   add esp, 0x18
baad3c4c c3                       ret 
baad3c4d c7442410ffff0080         mov dword ptr [esp + 0x10], 0x8000ffff
baad3c55 8b442410                 mov eax, dword ptr [esp + 0x10]
baad3c59 5d                       pop ebp
baad3c5a 5f                       pop edi
baad3c5b 5e                       pop esi
baad3c5c 5b                       pop ebx
baad3c5d 83c418                   add esp, 0x18
baad3c60 c3                       ret 
baad3c61 8b7c244c                 mov edi, dword ptr [esp + 0x4c]
baad3c65 81ff2000cc00             cmp edi, 0xcc0020
baad3c6b 7533                     jne 0xbaad3ca0
baad3c6d 0faf742414               imul esi, dword ptr [esp + 0x14]
baad3c72 50                       push eax
baad3c73 8b442428                 mov eax, dword ptr [esp + 0x28]
baad3c77 50                       push eax
baad3c78 53                       push ebx
baad3c79 8b442424                 mov eax, dword ptr [esp + 0x24]
baad3c7d 55                       push ebp
baad3c7e 56                       push esi
baad3c7f 52                       push edx
baad3c80 8b542434                 mov edx, dword ptr [esp + 0x34]
baad3c84 50                       push eax
baad3c85 52                       push edx
baad3c86 51                       push ecx
baad3c87 8b4c2444                 mov ecx, dword ptr [esp + 0x44]
baad3c8b 51                       push ecx
baad3c8c e86f2d0000               call 0xbaad6a00
baad3c91 8b442438                 mov eax, dword ptr [esp + 0x38]
baad3c95 83c428                   add esp, 0x28
baad3c98 5d                       pop ebp
baad3c99 5f                       pop edi
baad3c9a 5e                       pop esi
baad3c9b 5b                       pop ebx
baad3c9c 83c418                   add esp, 0x18
baad3c9f c3                       ret 
baad3ca0 c7442410ffff0080         mov dword ptr [esp + 0x10], 0x8000ffff
baad3ca8 8b442410                 mov eax, dword ptr [esp + 0x10]
baad3cac 5d                       pop ebp
baad3cad 5f                       pop edi
baad3cae 5e                       pop esi
baad3caf 5b                       pop ebx
baad3cb0 83c418                   add esp, 0x18
baad3cb3 c3                       ret 
baad3cb4 b8ffff0080               mov eax, 0x8000ffff
baad3cb9 5d                       pop ebp
baad3cba 5f                       pop edi
baad3cbb 5e                       pop esi
baad3cbc 5b                       pop ebx
baad3cbd 83c418                   add esp, 0x18
baad3cc0 c3                       ret 

; FUNCTION baad7134
baad7134 ff25f4d4adba             jmp dword ptr [0xbaadd4f4]

; FUNCTION baad713a
baad713a ff2568d3adba             jmp dword ptr [0xbaadd368]
