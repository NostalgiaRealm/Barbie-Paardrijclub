0044da00 51                       push ecx
0044da01 8b81d4000000             mov eax, dword ptr [ecx + 0xd4]
0044da07 53                       push ebx
0044da08 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
0044da0c 55                       push ebp
0044da0d 56                       push esi
0044da0e 8b30                     mov esi, dword ptr [eax]
0044da10 3bf0                     cmp esi, eax
0044da12 57                       push edi
0044da13 894c2410                 mov dword ptr [esp + 0x10], ecx
0044da17 7445                     je 0x44da5e
0044da19 8b6c241c                 mov ebp, dword ptr [esp + 0x1c]
0044da1d 8b4608                   mov eax, dword ptr [esi + 8]
0044da20 8b4c2418                 mov ecx, dword ptr [esp + 0x18]
0044da24 53                       push ebx
0044da25 55                       push ebp
0044da26 8b780c                   mov edi, dword ptr [eax + 0xc]
0044da29 51                       push ecx
0044da2a 8bcf                     mov ecx, edi
0044da2c e8cf620000               call 0x453d00
0044da31 6685c0                   test ax, ax
0044da34 751e                     jne 0x44da54
0044da36 8b542410                 mov edx, dword ptr [esp + 0x10]
0044da3a 8b36                     mov esi, dword ptr [esi]
0044da3c 3bb2d4000000             cmp esi, dword ptr [edx + 0xd4]
0044da42 75d9                     jne 0x44da1d
0044da44 c70300000000             mov dword ptr [ebx], 0
0044da4a 33c0                     xor eax, eax
0044da4c 5f                       pop edi
0044da4d 5e                       pop esi
0044da4e 5d                       pop ebp
0044da4f 5b                       pop ebx
0044da50 59                       pop ecx
0044da51 c20c00                   ret 0xc
0044da54 8bc7                     mov eax, edi
0044da56 5f                       pop edi
0044da57 5e                       pop esi
0044da58 5d                       pop ebp
0044da59 5b                       pop ebx
0044da5a 59                       pop ecx
0044da5b c20c00                   ret 0xc
0044da5e 5f                       pop edi
0044da5f 5e                       pop esi
0044da60 c70300000000             mov dword ptr [ebx], 0
0044da66 5d                       pop ebp
0044da67 33c0                     xor eax, eax
0044da69 5b                       pop ebx
0044da6a 59                       pop ecx
0044da6b c20c00                   ret 0xc
