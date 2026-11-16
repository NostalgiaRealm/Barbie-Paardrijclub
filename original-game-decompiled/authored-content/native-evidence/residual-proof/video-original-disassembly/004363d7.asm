004363d7 83bfd403000005           cmp dword ptr [edi + 0x3d4], 5
004363de 0f85c8020000             jne 0x4366ac
004363e4 83f805                   cmp eax, 5
004363e7 0f85bf020000             jne 0x4366ac
004363ed 8b442410                 mov eax, dword ptr [esp + 0x10]
004363f1 3dc7010000               cmp eax, 0x1c7
004363f6 0f8eb0020000             jle 0x4366ac
004363fc 3dd1010000               cmp eax, 0x1d1
00436401 0f8da5020000             jge 0x4366ac
00436407 68f4568000               push 0x8056f4
0043640c 8bcd                     mov ecx, ebp
0043640e e8cd300000               call 0x4394e0
00436413 8b8614030000             mov eax, dword ptr [esi + 0x314]
00436419 68de010000               push 0x1de
0043641e 668998fe000000           mov word ptr [eax + 0xfe], bx
00436425 8b8ec8020000             mov ecx, dword ptr [esi + 0x2c8]
0043642b 83c114                   add ecx, 0x14
0043642e e8ed41feff               call 0x41a620
00436433 8b8ec8020000             mov ecx, dword ptr [esi + 0x2c8]
00436439 66c781fe0000000100       mov word ptr [ecx + 0xfe], 1
00436442 e965020000               jmp 0x4366ac
