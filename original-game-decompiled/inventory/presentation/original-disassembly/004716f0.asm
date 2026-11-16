; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 004716f0; retained body ranges 004716f0-00471742
; range 004716f0-00471742
004716f0 53                       push ebx
004716f1 8b5c2410                 mov ebx, dword ptr [esp + 0x10]
004716f5 55                       push ebp
004716f6 8b6c2410                 mov ebp, dword ptr [esp + 0x10]
004716fa 56                       push esi
004716fb 8bf1                     mov esi, ecx
004716fd 57                       push edi
004716fe 8b7c2420                 mov edi, dword ptr [esp + 0x20]
00471702 66837e4000               cmp word ptr [esi + 0x40], 0
00471707 740f                     je 0x471718
00471709 8b442414                 mov eax, dword ptr [esp + 0x14]
0047170d 6a00                     push 0
0047170f 57                       push edi
00471710 53                       push ebx
00471711 55                       push ebp
00471712 50                       push eax
00471713 e8b8270200               call 0x493ed0
00471718 668b4e26                 mov cx, word ptr [esi + 0x26]
0047171c 668b5624                 mov dx, word ptr [esi + 0x24]
00471720 8b4644                   mov eax, dword ptr [esi + 0x44]
00471723 51                       push ecx
00471724 8b4c2428                 mov ecx, dword ptr [esp + 0x28]
00471728 52                       push edx
00471729 8b54241c                 mov edx, dword ptr [esp + 0x1c]
0047172d 50                       push eax
0047172e 51                       push ecx
0047172f 57                       push edi
00471730 53                       push ebx
00471731 55                       push ebp
00471732 52                       push edx
00471733 56                       push esi
00471734 e8971b0000               call 0x4732d0
00471739 83c424                   add esp, 0x24
0047173c 5f                       pop edi
0047173d 5e                       pop esi
0047173e 5d                       pop ebp
0047173f 5b                       pop ebx
00471740 c21400                   ret 0x14
