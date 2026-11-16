0041a510 6aff                     push -1
0041a512 68b1a77e00               push 0x7ea7b1
0041a517 64a100000000             mov eax, dword ptr fs:[0]
0041a51d 50                       push eax
0041a51e 64892500000000           mov dword ptr fs:[0], esp
0041a525 83ec08                   sub esp, 8
0041a528 55                       push ebp
0041a529 56                       push esi
0041a52a 8bf1                     mov esi, ecx
0041a52c 8974240c                 mov dword ptr [esp + 0xc], esi
0041a530 8daed0000000             lea ebp, [esi + 0xd0]
0041a536 c706541d7f00             mov dword ptr [esi], 0x7f1d54
0041a53c c746104c1d7f00           mov dword ptr [esi + 0x10], 0x7f1d4c
0041a543 c7461c3c1d7f00           mov dword ptr [esi + 0x1c], 0x7f1d3c
0041a54a c7466c341d7f00           mov dword ptr [esi + 0x6c], 0x7f1d34
0041a551 c745002c1d7f00           mov dword ptr [ebp], 0x7f1d2c
0041a558 8b86dc000000             mov eax, dword ptr [esi + 0xdc]
0041a55e c744241801000000         mov dword ptr [esp + 0x18], 1
0041a566 85c0                     test eax, eax
0041a568 7425                     je 0x41a58f
0041a56a 57                       push edi
0041a56b 6a4c                     push 0x4c
0041a56d e879343c00               call 0x7dd9eb
0041a572 83c404                   add esp, 4
0041a575 8bf8                     mov edi, eax
0041a577 8b86dc000000             mov eax, dword ptr [esi + 0xdc]
0041a57d 57                       push edi
0041a57e 50                       push eax
0041a57f ff15c0037f00             call dword ptr [0x7f03c0]
0041a585 57                       push edi
0041a586 e855343c00               call 0x7dd9e0
0041a58b 83c404                   add esp, 4
0041a58e 5f                       pop edi
0041a58f 8b86dc000000             mov eax, dword ptr [esi + 0xdc]
0041a595 85c0                     test eax, eax
0041a597 7407                     je 0x41a5a0
0041a599 50                       push eax
0041a59a ff15bc037f00             call dword ptr [0x7f03bc]
0041a5a0 a1ec9e8000               mov eax, dword ptr [0x809eec]
0041a5a5 48                       dec eax
0041a5a6 a3ec9e8000               mov dword ptr [0x809eec], eax
0041a5ab 7538                     jne 0x41a5e5
0041a5ad 6a00                     push 0
0041a5af 8bce                     mov ecx, esi
0041a5b1 e84a590500               call 0x46ff00
0041a5b6 a1e89e8000               mov eax, dword ptr [0x809ee8]
0041a5bb 85c0                     test eax, eax
0041a5bd 7412                     je 0x41a5d1
0041a5bf 8b4804                   mov ecx, dword ptr [eax + 4]
0041a5c2 6a01                     push 1
0041a5c4 8b5104                   mov edx, dword ptr [ecx + 4]
0041a5c7 8d4c0204                 lea ecx, [edx + eax + 4]
0041a5cb 8b440204                 mov eax, dword ptr [edx + eax + 4]
0041a5cf ff10                     call dword ptr [eax]
0041a5d1 c705e89e800000000000     mov dword ptr [0x809ee8], 0
0041a5db c705e49e800000000000     mov dword ptr [0x809ee4], 0
0041a5e5 8bce                     mov ecx, esi
0041a5e7 c644241800               mov byte ptr [esp + 0x18], 0
0041a5ec f7d9                     neg ecx
0041a5ee 1bc9                     sbb ecx, ecx
0041a5f0 23cd                     and ecx, ebp
0041a5f2 e8991c0400               call 0x45c290
0041a5f7 8bce                     mov ecx, esi
0041a5f9 c7442418ffffffff         mov dword ptr [esp + 0x18], 0xffffffff
0041a601 e8ca570500               call 0x46fdd0
0041a606 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0041a60a 5e                       pop esi
0041a60b 5d                       pop ebp
0041a60c 64890d00000000           mov dword ptr fs:[0], ecx
0041a613 83c414                   add esp, 0x14
0041a616 c3                       ret 
