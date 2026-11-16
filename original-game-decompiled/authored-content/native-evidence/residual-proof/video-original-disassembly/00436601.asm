00436601 83f804                   cmp eax, 4
00436604 0f85a2000000             jne 0x4366ac
0043660a 8b442410                 mov eax, dword ptr [esp + 0x10]
0043660e 3d10020000               cmp eax, 0x210
00436613 0f8e93000000             jle 0x4366ac
00436619 3d2e020000               cmp eax, 0x22e
0043661e 0f8d88000000             jge 0x4366ac
00436624 68c8568000               push 0x8056c8
00436629 8bcd                     mov ecx, ebp
0043662b e8b02e0000               call 0x4394e0
00436630 8b8614030000             mov eax, dword ptr [esi + 0x314]
00436636 6839020000               push 0x239
0043663b 668998fe000000           mov word ptr [eax + 0xfe], bx
00436642 8b8ec8020000             mov ecx, dword ptr [esi + 0x2c8]
00436648 83c114                   add ecx, 0x14
0043664b e8d03ffeff               call 0x41a620
00436650 8b8ec8020000             mov ecx, dword ptr [esi + 0x2c8]
00436656 66c781fe0000000100       mov word ptr [ecx + 0xfe], 1
0043665f eb4b                     jmp 0x4366ac
