0041adf0 8b442408                 mov eax, dword ptr [esp + 8]
0041adf4 56                       push esi
0041adf5 8bf1                     mov esi, ecx
0041adf7 57                       push edi
0041adf8 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
0041adfc 50                       push eax
0041adfd 51                       push ecx
0041adfe 8bce                     mov ecx, esi
0041ae00 e80bf9ffff               call 0x41a710
0041ae05 6683be1401000000         cmp word ptr [esi + 0x114], 0
0041ae0d 8bf8                     mov edi, eax
0041ae0f 743a                     je 0x41ae4b
0041ae11 8b46f0                   mov eax, dword ptr [esi - 0x10]
0041ae14 85c0                     test eax, eax
0041ae16 7533                     jne 0x41ae4b
0041ae18 8b86dc000000             mov eax, dword ptr [esi + 0xdc]
0041ae1e 8b5008                   mov edx, dword ptr [eax + 8]
0041ae21 0faf5004                 imul edx, dword ptr [eax + 4]
0041ae25 52                       push edx
0041ae26 ff15ec037f00             call dword ptr [0x7f03ec]
0041ae2c 8946f0                   mov dword ptr [esi - 0x10], eax
0041ae2f 8bb6dc000000             mov esi, dword ptr [esi + 0xdc]
0041ae35 6a00                     push 0
0041ae37 50                       push eax
0041ae38 8b4608                   mov eax, dword ptr [esi + 8]
0041ae3b 8b4e04                   mov ecx, dword ptr [esi + 4]
0041ae3e 50                       push eax
0041ae3f 51                       push ecx
0041ae40 6a00                     push 0
0041ae42 6a00                     push 0
0041ae44 56                       push esi
0041ae45 ff15cc037f00             call dword ptr [0x7f03cc]
0041ae4b 668bc7                   mov ax, di
0041ae4e 5f                       pop edi
0041ae4f 5e                       pop esi
0041ae50 c20800                   ret 8
