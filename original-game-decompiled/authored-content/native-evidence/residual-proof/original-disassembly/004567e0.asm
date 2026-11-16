004567e0 8b442404                 mov eax, dword ptr [esp + 4]
004567e4 56                       push esi
004567e5 57                       push edi
004567e6 8b504c                   mov edx, dword ptr [eax + 0x4c]
004567e9 8d700c                   lea esi, [eax + 0xc]
004567ec 83fa01                   cmp edx, 1
004567ef 7403                     je 0x4567f4
004567f1 8d702c                   lea esi, [eax + 0x2c]
004567f4 8b512c                   mov edx, dword ptr [ecx + 0x2c]
004567f7 85d2                     test edx, edx
004567f9 7505                     jne 0x456800
004567fb bad4988000               mov edx, 0x8098d4
00456800 8b4120                   mov eax, dword ptr [ecx + 0x20]
00456803 8b491c                   mov ecx, dword ptr [ecx + 0x1c]
00456806 51                       push ecx
00456807 56                       push esi
00456808 8b38                     mov edi, dword ptr [eax]
0045680a 52                       push edx
0045680b 8bc8                     mov ecx, eax
0045680d ff9798000000             call dword ptr [edi + 0x98]
00456813 5f                       pop edi
00456814 5e                       pop esi
00456815 c20400                   ret 4
