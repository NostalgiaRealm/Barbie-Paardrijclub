; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 00475f10; retained body ranges 00475f10-004760a1
; range 00475f10-004760a1
00475f10 83ec24                   sub esp, 0x24
00475f13 53                       push ebx
00475f14 55                       push ebp
00475f15 56                       push esi
00475f16 57                       push edi
00475f17 8bf9                     mov edi, ecx
00475f19 8b07                     mov eax, dword ptr [edi]
00475f1b ff5078                   call dword ptr [eax + 0x78]
00475f1e 6685c0                   test ax, ax
00475f21 0f842b010000             je 0x476052
00475f27 33f6                     xor esi, esi
00475f29 6639775a                 cmp word ptr [edi + 0x5a], si
00475f2d 740d                     je 0x475f3c
00475f2f 663935b8538200           cmp word ptr [0x8253b8], si
00475f36 0f8516010000             jne 0x476052
00475f3c 668b4f56                 mov cx, word ptr [edi + 0x56]
00475f40 668b5758                 mov dx, word ptr [edi + 0x58]
00475f44 66894c2420               mov word ptr [esp + 0x20], cx
00475f49 8bcf                     mov ecx, edi
00475f4b 6689542422               mov word ptr [esp + 0x22], dx
00475f50 e8ebf3ffff               call 0x475340
00475f55 8b442438                 mov eax, dword ptr [esp + 0x38]
00475f59 3bc6                     cmp eax, esi
00475f5b 0f84fb000000             je 0x47605c
00475f61 8b4004                   mov eax, dword ptr [eax + 4]
00475f64 8b28                     mov ebp, dword ptr [eax]
00475f66 3be8                     cmp ebp, eax
00475f68 896c2410                 mov dword ptr [esp + 0x10], ebp
00475f6c 0f84d3000000             je 0x476045
00475f72 668b5c241a               mov bx, word ptr [esp + 0x1a]
00475f77 668b4d0a                 mov cx, word ptr [ebp + 0xa]
00475f7b 663b4c2422               cmp cx, word ptr [esp + 0x22]
00475f80 7d65                     jge 0x475fe7
00475f82 668b4508                 mov ax, word ptr [ebp + 8]
00475f86 663b442420               cmp ax, word ptr [esp + 0x20]
00475f8b 7d5a                     jge 0x475fe7
00475f8d 668b550e                 mov dx, word ptr [ebp + 0xe]
00475f91 6685d2                   test dx, dx
00475f94 7e51                     jle 0x475fe7
00475f96 668b750c                 mov si, word ptr [ebp + 0xc]
00475f9a 6685f6                   test si, si
00475f9d 7e48                     jle 0x475fe7
00475f9f 33db                     xor ebx, ebx
00475fa1 6689742418               mov word ptr [esp + 0x18], si
00475fa6 6685c0                   test ax, ax
00475fa9 0f9ec3                   setle bl
00475fac 4b                       dec ebx
00475fad 23d8                     and ebx, eax
00475faf 33c0                     xor eax, eax
00475fb1 6685c9                   test cx, cx
00475fb4 0f9ec0                   setle al
00475fb7 48                       dec eax
00475fb8 66895c2414               mov word ptr [esp + 0x14], bx
00475fbd 23c1                     and eax, ecx
00475fbf 6689442416               mov word ptr [esp + 0x16], ax
00475fc4 668b442420               mov ax, word ptr [esp + 0x20]
00475fc9 663bf0                   cmp si, ax
00475fcc 7e05                     jle 0x475fd3
00475fce 6689442418               mov word ptr [esp + 0x18], ax
00475fd3 668b5c2422               mov bx, word ptr [esp + 0x22]
00475fd8 663bd3                   cmp dx, bx
00475fdb 7f03                     jg 0x475fe0
00475fdd 668bda                   mov bx, dx
00475fe0 b801000000               mov eax, 1
00475fe5 eb02                     jmp 0x475fe9
00475fe7 33c0                     xor eax, eax
00475fe9 6685c0                   test ax, ax
00475fec 7443                     je 0x476031
00475fee 0fbf542418               movsx edx, word ptr [esp + 0x18]
00475ff3 0fbf4c2416               movsx ecx, word ptr [esp + 0x16]
00475ff8 0fbf442414               movsx eax, word ptr [esp + 0x14]
00475ffd 8954242c                 mov dword ptr [esp + 0x2c], edx
00476001 8d6c2424                 lea ebp, [esp + 0x24]
00476005 0fbfd3                   movsx edx, bx
00476008 6a10                     push 0x10
0047600a 55                       push ebp
0047600b 8b6f3c                   mov ebp, dword ptr [edi + 0x3c]
0047600e 89542438                 mov dword ptr [esp + 0x38], edx
00476012 8b5740                   mov edx, dword ptr [edi + 0x40]
00476015 55                       push ebp
00476016 51                       push ecx
00476017 50                       push eax
00476018 8b32                     mov esi, dword ptr [edx]
0047601a 52                       push edx
0047601b 8944243c                 mov dword ptr [esp + 0x3c], eax
0047601f 894c2440                 mov dword ptr [esp + 0x40], ecx
00476023 ff561c                   call dword ptr [esi + 0x1c]
00476026 3dc2017688               cmp eax, 0x887601c2
0047602b 7464                     je 0x476091
0047602d 8b6c2410                 mov ebp, dword ptr [esp + 0x10]
00476031 8b442438                 mov eax, dword ptr [esp + 0x38]
00476035 8b6d00                   mov ebp, dword ptr [ebp]
00476038 896c2410                 mov dword ptr [esp + 0x10], ebp
0047603c 3b6804                   cmp ebp, dword ptr [eax + 4]
0047603f 0f8532ffffff             jne 0x475f77
00476045 8bcf                     mov ecx, edi
00476047 e844f3ffff               call 0x475390
0047604c 66c7475e0000             mov word ptr [edi + 0x5e], 0
00476052 5f                       pop edi
00476053 5e                       pop esi
00476054 5d                       pop ebp
00476055 5b                       pop ebx
00476056 83c424                   add esp, 0x24
00476059 c20400                   ret 4
0047605c 0fbf5758                 movsx edx, word ptr [edi + 0x58]
00476060 0fbf4f56                 movsx ecx, word ptr [edi + 0x56]
00476064 8b4740                   mov eax, dword ptr [edi + 0x40]
00476067 89542430                 mov dword ptr [esp + 0x30], edx
0047606b 8d542424                 lea edx, [esp + 0x24]
0047606f 6a10                     push 0x10
00476071 52                       push edx
00476072 8b573c                   mov edx, dword ptr [edi + 0x3c]
00476075 52                       push edx
00476076 894c2438                 mov dword ptr [esp + 0x38], ecx
0047607a 8b08                     mov ecx, dword ptr [eax]
0047607c 56                       push esi
0047607d 56                       push esi
0047607e 50                       push eax
0047607f 8974243c                 mov dword ptr [esp + 0x3c], esi
00476083 89742440                 mov dword ptr [esp + 0x40], esi
00476087 ff511c                   call dword ptr [ecx + 0x1c]
0047608a 3dc2017688               cmp eax, 0x887601c2
0047608f 75b4                     jne 0x476045
00476091 8bcf                     mov ecx, edi
00476093 e8e8000000               call 0x476180
00476098 5f                       pop edi
00476099 5e                       pop esi
0047609a 5d                       pop ebp
0047609b 5b                       pop ebx
0047609c 83c424                   add esp, 0x24
0047609f c20400                   ret 4
