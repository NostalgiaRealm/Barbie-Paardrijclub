; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00474d70; retained body ranges 00474d70-00474e0a
; range 00474d70-00474e0a
00474d70 56                       push esi
00474d71 8bf1                     mov esi, ecx
00474d73 57                       push edi
00474d74 8b7e18                   mov edi, dword ptr [esi + 0x18]
00474d77 4f                       dec edi
00474d78 897e18                   mov dword ptr [esi + 0x18], edi
00474d7b 8b8684000000             mov eax, dword ptr [esi + 0x84]
00474d81 8b9680000000             mov edx, dword ptr [esi + 0x80]
00474d87 2bc2                     sub eax, edx
00474d89 8bca                     mov ecx, edx
00474d8b c1f802                   sar eax, 2
00474d8e 8d5481fc                 lea edx, [ecx + eax*4 - 4]
00474d92 8b8e84000000             mov ecx, dword ptr [esi + 0x84]
00474d98 8d4204                   lea eax, [edx + 4]
00474d9b 3bc1                     cmp eax, ecx
00474d9d 740e                     je 0x474dad
00474d9f 2bd0                     sub edx, eax
00474da1 8b38                     mov edi, dword ptr [eax]
00474da3 893c10                   mov dword ptr [eax + edx], edi
00474da6 83c004                   add eax, 4
00474da9 3bc1                     cmp eax, ecx
00474dab 75f4                     jne 0x474da1
00474dad 8b9684000000             mov edx, dword ptr [esi + 0x84]
00474db3 83c2fc                   add edx, -4
00474db6 899684000000             mov dword ptr [esi + 0x84], edx
00474dbc 8b8e80000000             mov ecx, dword ptr [esi + 0x80]
00474dc2 2bd1                     sub edx, ecx
00474dc4 f7c2fcffffff             test edx, 0xfffffffc
00474dca 7510                     jne 0x474ddc
00474dcc 8bce                     mov ecx, esi
00474dce e8bd030000               call 0x475190
00474dd3 66816638feff             and word ptr [esi + 0x38], 0xfffe
00474dd9 5f                       pop edi
00474dda 5e                       pop esi
00474ddb c3                       ret 
00474ddc 8b8684000000             mov eax, dword ptr [esi + 0x84]
00474de2 8b8e80000000             mov ecx, dword ptr [esi + 0x80]
00474de8 2bc1                     sub eax, ecx
00474dea c1f802                   sar eax, 2
00474ded 837c81fc02               cmp dword ptr [ecx + eax*4 - 4], 2
00474df2 7514                     jne 0x474e08
00474df4 8bce                     mov ecx, esi
00474df6 e895030000               call 0x475190
00474dfb 8bce                     mov ecx, esi
00474dfd e8be030000               call 0x4751c0
00474e02 66816638feff             and word ptr [esi + 0x38], 0xfffe
00474e08 5f                       pop edi
00474e09 5e                       pop esi
00474e0a c3                       ret 
