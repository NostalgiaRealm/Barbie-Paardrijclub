; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00475620; retained body ranges 00475620-004757eb
; range 00475620-004757eb
00475620 83ec40                   sub esp, 0x40
00475623 53                       push ebx
00475624 55                       push ebp
00475625 56                       push esi
00475626 57                       push edi
00475627 8b7c2454                 mov edi, dword ptr [esp + 0x54]
0047562b 8bf1                     mov esi, ecx
0047562d 8bcf                     mov ecx, edi
0047562f 8b2f                     mov ebp, dword ptr [edi]
00475631 ff9594000000             call dword ptr [ebp + 0x94]
00475637 8bd8                     mov ebx, eax
00475639 8b442464                 mov eax, dword ptr [esp + 0x64]
0047563d 85db                     test ebx, ebx
0047563f 0f8475010000             je 0x4757ba
00475645 85c0                     test eax, eax
00475647 0f856d010000             jne 0x4757ba
0047564d 66394624                 cmp word ptr [esi + 0x24], ax
00475651 0f8563010000             jne 0x4757ba
00475657 8b542458                 mov edx, dword ptr [esp + 0x58]
0047565b 8b02                     mov eax, dword ptr [edx]
0047565d 89442420                 mov dword ptr [esp + 0x20], eax
00475661 8b4a04                   mov ecx, dword ptr [edx + 4]
00475664 894c2424                 mov dword ptr [esp + 0x24], ecx
00475668 8b4a08                   mov ecx, dword ptr [edx + 8]
0047566b 3bc1                     cmp eax, ecx
0047566d 894c2428                 mov dword ptr [esp + 0x28], ecx
00475671 8b520c                   mov edx, dword ptr [edx + 0xc]
00475674 8954242c                 mov dword ptr [esp + 0x2c], edx
00475678 0f8d64010000             jge 0x4757e2
0047567e 39542424                 cmp dword ptr [esp + 0x24], edx
00475682 0f8d5a010000             jge 0x4757e2
00475688 8bcf                     mov ecx, edi
0047568a ff552c                   call dword ptr [ebp + 0x2c]
0047568d 8bcf                     mov ecx, edi
0047568f 89442458                 mov dword ptr [esp + 0x58], eax
00475693 ff5528                   call dword ptr [ebp + 0x28]
00475696 8b542458                 mov edx, dword ptr [esp + 0x58]
0047569a 8b4f1c                   mov ecx, dword ptr [edi + 0x1c]
0047569d 89442448                 mov dword ptr [esp + 0x48], eax
004756a1 8b44245c                 mov eax, dword ptr [esp + 0x5c]
004756a5 8954244c                 mov dword ptr [esp + 0x4c], edx
004756a9 8b5720                   mov edx, dword ptr [edi + 0x20]
004756ac 2bc1                     sub eax, ecx
004756ae 8b4c2460                 mov ecx, dword ptr [esp + 0x60]
004756b2 2bca                     sub ecx, edx
004756b4 668b5658                 mov dx, word ptr [esi + 0x58]
004756b8 89442410                 mov dword ptr [esp + 0x10], eax
004756bc 668b4656                 mov ax, word ptr [esi + 0x56]
004756c0 894c2414                 mov dword ptr [esp + 0x14], ecx
004756c4 52                       push edx
004756c5 8d4c2444                 lea ecx, [esp + 0x44]
004756c9 50                       push eax
004756ca 8d542418                 lea edx, [esp + 0x18]
004756ce 51                       push ecx
004756cf 8d44242c                 lea eax, [esp + 0x2c]
004756d3 33ed                     xor ebp, ebp
004756d5 52                       push edx
004756d6 50                       push eax
004756d7 896c2454                 mov dword ptr [esp + 0x54], ebp
004756db 896c2458                 mov dword ptr [esp + 0x58], ebp
004756df e89c500200               call 0x49a780
004756e4 83c414                   add esp, 0x14
004756e7 6685c0                   test ax, ax
004756ea 0f84f2000000             je 0x4757e2
004756f0 8b442420                 mov eax, dword ptr [esp + 0x20]
004756f4 8b542418                 mov edx, dword ptr [esp + 0x18]
004756f8 8b4c2424                 mov ecx, dword ptr [esp + 0x24]
004756fc 8b7c2410                 mov edi, dword ptr [esp + 0x10]
00475700 89442430                 mov dword ptr [esp + 0x30], eax
00475704 03d0                     add edx, eax
00475706 8b44241c                 mov eax, dword ptr [esp + 0x1c]
0047570a 894c2434                 mov dword ptr [esp + 0x34], ecx
0047570e 03c1                     add eax, ecx
00475710 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
00475714 2bd7                     sub edx, edi
00475716 2bc1                     sub eax, ecx
00475718 8bce                     mov ecx, esi
0047571a 89542438                 mov dword ptr [esp + 0x38], edx
0047571e 8944243c                 mov dword ptr [esp + 0x3c], eax
00475722 e819fcffff               call 0x475340
00475727 8bcb                     mov ecx, ebx
00475729 e812fcffff               call 0x475340
0047572e 8b7e64                   mov edi, dword ptr [esi + 0x64]
00475731 33c9                     xor ecx, ecx
00475733 83ffff                   cmp edi, -1
00475736 8b433c                   mov eax, dword ptr [ebx + 0x3c]
00475739 0f95c1                   setne cl
0047573c 83c110                   add ecx, 0x10
0047573f 8b10                     mov edx, dword ptr [eax]
00475741 8bf9                     mov edi, ecx
00475743 8d4c2430                 lea ecx, [esp + 0x30]
00475747 57                       push edi
00475748 51                       push ecx
00475749 8b4e40                   mov ecx, dword ptr [esi + 0x40]
0047574c 51                       push ecx
0047574d 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
00475751 51                       push ecx
00475752 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
00475756 51                       push ecx
00475757 50                       push eax
00475758 ff521c                   call dword ptr [edx + 0x1c]
0047575b 3dc2017688               cmp eax, 0x887601c2
00475760 7539                     jne 0x47579b
00475762 8bce                     mov ecx, esi
00475764 e8170a0000               call 0x476180
00475769 6685c0                   test ax, ax
0047576c 7434                     je 0x4757a2
0047576e 8bcb                     mov ecx, ebx
00475770 e80b0a0000               call 0x476180
00475775 6685c0                   test ax, ax
00475778 7428                     je 0x4757a2
0047577a 8b433c                   mov eax, dword ptr [ebx + 0x3c]
0047577d 8d4c2430                 lea ecx, [esp + 0x30]
00475781 57                       push edi
00475782 51                       push ecx
00475783 8b4e40                   mov ecx, dword ptr [esi + 0x40]
00475786 8b10                     mov edx, dword ptr [eax]
00475788 51                       push ecx
00475789 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
0047578d 51                       push ecx
0047578e 8b4c2420                 mov ecx, dword ptr [esp + 0x20]
00475792 51                       push ecx
00475793 50                       push eax
00475794 ff521c                   call dword ptr [edx + 0x1c]
00475797 3bc5                     cmp eax, ebp
00475799 7507                     jne 0x4757a2
0047579b 8bcb                     mov ecx, ebx
0047579d e87e090000               call 0x476120
004757a2 8bce                     mov ecx, esi
004757a4 e8e7fbffff               call 0x475390
004757a9 8bcb                     mov ecx, ebx
004757ab e8e0fbffff               call 0x475390
004757b0 5f                       pop edi
004757b1 5e                       pop esi
004757b2 5d                       pop ebp
004757b3 5b                       pop ebx
004757b4 83c440                   add esp, 0x40
004757b7 c21400                   ret 0x14
004757ba 668b5626                 mov dx, word ptr [esi + 0x26]
004757be 668b4e24                 mov cx, word ptr [esi + 0x24]
004757c2 52                       push edx
004757c3 8b5664                   mov edx, dword ptr [esi + 0x64]
004757c6 51                       push ecx
004757c7 8b4c2464                 mov ecx, dword ptr [esp + 0x64]
004757cb 52                       push edx
004757cc 8b542464                 mov edx, dword ptr [esp + 0x64]
004757d0 50                       push eax
004757d1 8b442470                 mov eax, dword ptr [esp + 0x70]
004757d5 50                       push eax
004757d6 51                       push ecx
004757d7 52                       push edx
004757d8 57                       push edi
004757d9 56                       push esi
004757da e8f1daffff               call 0x4732d0
004757df 83c424                   add esp, 0x24
004757e2 5f                       pop edi
004757e3 5e                       pop esi
004757e4 5d                       pop ebp
004757e5 5b                       pop ebx
004757e6 83c440                   add esp, 0x40
004757e9 c21400                   ret 0x14
