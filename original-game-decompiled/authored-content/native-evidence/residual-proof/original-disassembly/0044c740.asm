0044c740 53                       push ebx
0044c741 56                       push esi
0044c742 57                       push edi
0044c743 8bf9                     mov edi, ecx
0044c745 8b4748                   mov eax, dword ptr [edi + 0x48]
0044c748 8b30                     mov esi, dword ptr [eax]
0044c74a 3bf0                     cmp esi, eax
0044c74c 743d                     je 0x44c78b
0044c74e 8b5c2410                 mov ebx, dword ptr [esp + 0x10]
0044c752 8b4608                   mov eax, dword ptr [esi + 8]
0044c755 83c00c                   add eax, 0xc
0044c758 8b00                     mov eax, dword ptr [eax]
0044c75a 85c0                     test eax, eax
0044c75c 7505                     jne 0x44c763
0044c75e b8d4988000               mov eax, 0x8098d4
0044c763 50                       push eax
0044c764 53                       push ebx
0044c765 e896cd3900               call 0x7e9500
0044c76a 83c408                   add esp, 8
0044c76d 85c0                     test eax, eax
0044c76f 7411                     je 0x44c782
0044c771 8b36                     mov esi, dword ptr [esi]
0044c773 8b4748                   mov eax, dword ptr [edi + 0x48]
0044c776 3bf0                     cmp esi, eax
0044c778 75d8                     jne 0x44c752
0044c77a 33c0                     xor eax, eax
0044c77c 5f                       pop edi
0044c77d 5e                       pop esi
0044c77e 5b                       pop ebx
0044c77f c20400                   ret 4
0044c782 8b4608                   mov eax, dword ptr [esi + 8]
0044c785 5f                       pop edi
0044c786 5e                       pop esi
0044c787 5b                       pop ebx
0044c788 c20400                   ret 4
0044c78b 5f                       pop edi
0044c78c 5e                       pop esi
0044c78d 33c0                     xor eax, eax
0044c78f 5b                       pop ebx
0044c790 c20400                   ret 4
