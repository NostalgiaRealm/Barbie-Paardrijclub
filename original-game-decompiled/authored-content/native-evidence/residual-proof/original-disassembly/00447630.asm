00447630 51                       push ecx
00447631 a1e8a28000               mov eax, dword ptr [0x80a2e8]
00447636 8b0d48a38000             mov ecx, dword ptr [0x80a348]
0044763c 53                       push ebx
0044763d 8b5c240c                 mov ebx, dword ptr [esp + 0xc]
00447641 56                       push esi
00447642 8b7004                   mov esi, dword ptr [eax + 4]
00447645 57                       push edi
00447646 3bf1                     cmp esi, ecx
00447648 8bf8                     mov edi, eax
0044764a 7428                     je 0x447674
0044764c 8b4610                   mov eax, dword ptr [esi + 0x10]
0044764f 53                       push ebx
00447650 50                       push eax
00447651 e8aa1e3a00               call 0x7e9500
00447656 83c408                   add esp, 8
00447659 85c0                     test eax, eax
0044765b 7c07                     jl 0x447664
0044765d 8bfe                     mov edi, esi
0044765f 8b7608                   mov esi, dword ptr [esi + 8]
00447662 eb03                     jmp 0x447667
00447664 8b760c                   mov esi, dword ptr [esi + 0xc]
00447667 3b3548a38000             cmp esi, dword ptr [0x80a348]
0044766d 75dd                     jne 0x44764c
0044766f a1e8a28000               mov eax, dword ptr [0x80a2e8]
00447674 3bf8                     cmp edi, eax
00447676 897c2414                 mov dword ptr [esp + 0x14], edi
0044767a 7421                     je 0x44769d
0044767c 8b4f10                   mov ecx, dword ptr [edi + 0x10]
0044767f 51                       push ecx
00447680 53                       push ebx
00447681 e87a1e3a00               call 0x7e9500
00447686 83c408                   add esp, 8
00447689 85c0                     test eax, eax
0044768b 7c0b                     jl 0x447698
0044768d a1e8a28000               mov eax, dword ptr [0x80a2e8]
00447692 8d4c2414                 lea ecx, [esp + 0x14]
00447696 eb0d                     jmp 0x4476a5
00447698 a1e8a28000               mov eax, dword ptr [0x80a2e8]
0044769d 8944240c                 mov dword ptr [esp + 0xc], eax
004476a1 8d4c240c                 lea ecx, [esp + 0xc]
004476a5 8b09                     mov ecx, dword ptr [ecx]
004476a7 3bc8                     cmp ecx, eax
004476a9 7504                     jne 0x4476af
004476ab 33c9                     xor ecx, ecx
004476ad eb03                     jmp 0x4476b2
004476af 8b4914                   mov ecx, dword ptr [ecx + 0x14]
004476b2 85c9                     test ecx, ecx
004476b4 7416                     je 0x4476cc
004476b6 8b54241c                 mov edx, dword ptr [esp + 0x1c]
004476ba 8b442418                 mov eax, dword ptr [esp + 0x18]
004476be 52                       push edx
004476bf 50                       push eax
004476c0 e83bf80000               call 0x456f00
004476c5 5f                       pop edi
004476c6 5e                       pop esi
004476c7 5b                       pop ebx
004476c8 59                       pop ecx
004476c9 c20c00                   ret 0xc
004476cc 5f                       pop edi
004476cd 5e                       pop esi
004476ce 33c0                     xor eax, eax
004476d0 5b                       pop ebx
004476d1 59                       pop ecx
004476d2 c20c00                   ret 0xc
