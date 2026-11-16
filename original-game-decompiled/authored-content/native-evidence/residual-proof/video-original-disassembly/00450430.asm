00450430 6aff                     push -1
00450432 68cfbd7e00               push 0x7ebdcf
00450437 64a100000000             mov eax, dword ptr fs:[0]
0045043d 50                       push eax
0045043e 64892500000000           mov dword ptr fs:[0], esp
00450445 83ec08                   sub esp, 8
00450448 53                       push ebx
00450449 56                       push esi
0045044a 8bf1                     mov esi, ecx
0045044c 57                       push edi
0045044d 89742410                 mov dword ptr [esp + 0x10], esi
00450451 8d9ed0000000             lea ebx, [esi + 0xd0]
00450457 c706f0457f00             mov dword ptr [esi], 0x7f45f0
0045045d c74610e8457f00           mov dword ptr [esi + 0x10], 0x7f45e8
00450464 c7461cd8457f00           mov dword ptr [esi + 0x1c], 0x7f45d8
0045046b c7466cd0457f00           mov dword ptr [esi + 0x6c], 0x7f45d0
00450472 c703c8457f00             mov dword ptr [ebx], 0x7f45c8
00450478 8b861c010000             mov eax, dword ptr [esi + 0x11c]
0045047e c744241c02000000         mov dword ptr [esp + 0x1c], 2
00450486 85c0                     test eax, eax
00450488 7407                     je 0x450491
0045048a 50                       push eax
0045048b ff15e0037f00             call dword ptr [0x7f03e0]
00450491 8b86e0000000             mov eax, dword ptr [esi + 0xe0]
00450497 85c0                     test eax, eax
00450499 7423                     je 0x4504be
0045049b 6a4c                     push 0x4c
0045049d e849d53800               call 0x7dd9eb
004504a2 83c404                   add esp, 4
004504a5 8bf8                     mov edi, eax
004504a7 8b86e0000000             mov eax, dword ptr [esi + 0xe0]
004504ad 57                       push edi
004504ae 50                       push eax
004504af ff15c0037f00             call dword ptr [0x7f03c0]
004504b5 57                       push edi
004504b6 e825d53800               call 0x7dd9e0
004504bb 83c404                   add esp, 4
004504be 8b86e0000000             mov eax, dword ptr [esi + 0xe0]
004504c4 85c0                     test eax, eax
004504c6 7407                     je 0x4504cf
004504c8 50                       push eax
004504c9 ff15bc037f00             call dword ptr [0x7f03bc]
004504cf 8bce                     mov ecx, esi
004504d1 e8baf90100               call 0x46fe90
004504d6 6a00                     push 0
004504d8 8bce                     mov ecx, esi
004504da 8bf8                     mov edi, eax
004504dc e81ffa0100               call 0x46ff00
004504e1 85ff                     test edi, edi
004504e3 7412                     je 0x4504f7
004504e5 8b4f04                   mov ecx, dword ptr [edi + 4]
004504e8 6a01                     push 1
004504ea 8b5104                   mov edx, dword ptr [ecx + 4]
004504ed 8b443a04                 mov eax, dword ptr [edx + edi + 4]
004504f1 8d4c3a04                 lea ecx, [edx + edi + 4]
004504f5 ff10                     call dword ptr [eax]
004504f7 8b8e18010000             mov ecx, dword ptr [esi + 0x118]
004504fd 51                       push ecx
004504fe e8ddd43800               call 0x7dd9e0
00450503 8b96e4000000             mov edx, dword ptr [esi + 0xe4]
00450509 83c404                   add esp, 4
0045050c c644241c01               mov byte ptr [esp + 0x1c], 1
00450511 52                       push edx
00450512 e8c9d43800               call 0x7dd9e0
00450517 8bce                     mov ecx, esi
00450519 83c404                   add esp, 4
0045051c f7d9                     neg ecx
0045051e 1bc9                     sbb ecx, ecx
00450520 c644241c00               mov byte ptr [esp + 0x1c], 0
00450525 23cb                     and ecx, ebx
00450527 e864bd0000               call 0x45c290
0045052c 8bce                     mov ecx, esi
0045052e c744241cffffffff         mov dword ptr [esp + 0x1c], 0xffffffff
00450536 e895f80100               call 0x46fdd0
0045053b 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
0045053f 5f                       pop edi
00450540 5e                       pop esi
00450541 64890d00000000           mov dword ptr fs:[0], ecx
00450548 5b                       pop ebx
00450549 83c414                   add esp, 0x14
0045054c c3                       ret 
