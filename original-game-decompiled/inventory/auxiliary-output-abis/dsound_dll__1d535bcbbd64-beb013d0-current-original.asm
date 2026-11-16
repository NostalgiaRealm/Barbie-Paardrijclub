beb013d0 83ec10                   sub esp, 0x10
beb013d3 53                       push ebx
beb013d4 56                       push esi
beb013d5 8b742420                 mov esi, dword ptr [esp + 0x20]
beb013d9 57                       push edi
beb013da c744241000000000         mov dword ptr [esp + 0x10], 0
beb013e2 55                       push ebp
beb013e3 8b5e10                   mov ebx, dword ptr [esi + 0x10]
beb013e6 8b460c                   mov eax, dword ptr [esi + 0xc]
beb013e9 8d4c2410                 lea ecx, [esp + 0x10]
beb013ed 8d542414                 lea edx, [esp + 0x14]
beb013f1 51                       push ecx
beb013f2 8944241c                 mov dword ptr [esp + 0x1c], eax
beb013f6 52                       push edx
beb013f7 c744241800000000         mov dword ptr [esp + 0x18], 0
beb013ff c7464000000000           mov dword ptr [esi + 0x40], 0
beb01406 8d442420                 lea eax, [esp + 0x20]
beb0140a 8b6c242c                 mov ebp, dword ptr [esp + 0x2c]
beb0140e 50                       push eax
beb0140f 6a00                     push 0
beb01411 8b44243c                 mov eax, dword ptr [esp + 0x3c]
beb01415 8b4d4c                   mov ecx, dword ptr [ebp + 0x4c]
beb01418 25f1030000               and eax, 0x3f1
beb0141d 50                       push eax
beb0141e 53                       push ebx
beb0141f 51                       push ecx
beb01420 e84b480000               call 0xbeb05c70
beb01425 83c41c                   add esp, 0x1c
beb01428 8bf8                     mov edi, eax
beb0142a 85ff                     test edi, edi
beb0142c 740d                     je 0xbeb0143b
beb0142e c744241000000000         mov dword ptr [esp + 0x10], 0
beb01436 e984000000               jmp 0xbeb014bf
beb0143b 8b451c                   mov eax, dword ptr [ebp + 0x1c]
beb0143e a802                     test al, 2
beb01440 745f                     je 0xbeb014a1
beb01442 8b4d48                   mov ecx, dword ptr [ebp + 0x48]
beb01445 83c548                   add ebp, 0x48
beb01448 8d44241c                 lea eax, [esp + 0x1c]
beb0144c 50                       push eax
beb0144d 51                       push ecx
beb0144e ff15b0f3b0be             call dword ptr [0xbeb0f3b0]
beb01454 8b4d00                   mov ecx, dword ptr [ebp]
beb01457 51                       push ecx
beb01458 e8b33d0000               call 0xbeb05210
beb0145d 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
beb01461 83c404                   add esp, 4
beb01464 c7450000000000           mov dword ptr [ebp], 0
beb0146b 90                       nop 
beb0146c 53                       push ebx
beb0146d 51                       push ecx
beb0146e 55                       push ebp
beb0146f e82c3d0000               call 0xbeb051a0
beb01474 83c40c                   add esp, 0xc
beb01477 85c0                     test eax, eax
beb01479 7426                     je 0xbeb014a1
beb0147b c7450000000000           mov dword ptr [ebp], 0
beb01482 83f804                   cmp eax, 4
beb01485 7505                     jne 0xbeb0148c
beb01487 bf96007888               mov edi, 0x88780096
beb0148c 83f807                   cmp eax, 7
beb0148f 7505                     jne 0xbeb01496
beb01491 bf0e000780               mov edi, 0x8007000e
beb01496 85ff                     test edi, edi
beb01498 7533                     jne 0xbeb014cd
beb0149a bf05400080               mov edi, 0x80004005
beb0149f eb1e                     jmp 0xbeb014bf
beb014a1 8b442410                 mov eax, dword ptr [esp + 0x10]
beb014a5 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
beb014a9 8b542418                 mov edx, dword ptr [esp + 0x18]
beb014ad 8b5e20                   mov ebx, dword ptr [esi + 0x20]
beb014b0 83cb04                   or ebx, 4
beb014b3 89463c                   mov dword ptr [esi + 0x3c], eax
beb014b6 894e08                   mov dword ptr [esi + 8], ecx
beb014b9 89560c                   mov dword ptr [esi + 0xc], edx
beb014bc 895e20                   mov dword ptr [esi + 0x20], ebx
beb014bf 85ff                     test edi, edi
beb014c1 750a                     jne 0xbeb014cd
beb014c3 8bc7                     mov eax, edi
beb014c5 5d                       pop ebp
beb014c6 5f                       pop edi
beb014c7 5e                       pop esi
beb014c8 5b                       pop ebx
beb014c9 83c410                   add esp, 0x10
beb014cc c3                       ret 
beb014cd 8b442410                 mov eax, dword ptr [esp + 0x10]
beb014d1 85c0                     test eax, eax
beb014d3 7409                     je 0xbeb014de
beb014d5 50                       push eax
beb014d6 e835480000               call 0xbeb05d10
beb014db 83c404                   add esp, 4
beb014de 8bc7                     mov eax, edi
beb014e0 5d                       pop ebp
beb014e1 5f                       pop edi
beb014e2 5e                       pop esi
beb014e3 5b                       pop ebx
beb014e4 83c410                   add esp, 0x10
beb014e7 c3                       ret 
