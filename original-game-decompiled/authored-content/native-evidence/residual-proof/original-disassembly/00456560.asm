00456560 56                       push esi
00456561 57                       push edi
00456562 8b7c240c                 mov edi, dword ptr [esp + 0xc]
00456566 8bf1                     mov esi, ecx
00456568 8b474c                   mov eax, dword ptr [edi + 0x4c]
0045656b 83f801                   cmp eax, 1
0045656e 8d470c                   lea eax, [edi + 0xc]
00456571 7403                     je 0x456576
00456573 8d472c                   lea eax, [edi + 0x2c]
00456576 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0045657a 8b542420                 mov edx, dword ptr [esp + 0x20]
0045657e 6a00                     push 0
00456580 6a00                     push 0
00456582 6aff                     push -1
00456584 51                       push ecx
00456585 8b4c242c                 mov ecx, dword ptr [esp + 0x2c]
00456589 6a00                     push 0
0045658b 6a01                     push 1
0045658d 52                       push edx
0045658e 8b542430                 mov edx, dword ptr [esp + 0x30]
00456592 51                       push ecx
00456593 8b4e24                   mov ecx, dword ptr [esi + 0x24]
00456596 52                       push edx
00456597 50                       push eax
00456598 e8035dffff               call 0x44c2a0
0045659d 85c0                     test eax, eax
0045659f 7410                     je 0x4565b1
004565a1 8b442410                 mov eax, dword ptr [esp + 0x10]
004565a5 85c0                     test eax, eax
004565a7 7408                     je 0x4565b1
004565a9 57                       push edi
004565aa 8bce                     mov ecx, esi
004565ac e80f000000               call 0x4565c0
004565b1 5f                       pop edi
004565b2 5e                       pop esi
004565b3 c21800                   ret 0x18
