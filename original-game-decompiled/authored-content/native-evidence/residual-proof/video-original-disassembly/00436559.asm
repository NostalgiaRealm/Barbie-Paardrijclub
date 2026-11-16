00436559 83f804                   cmp eax, 4
0043655c 0f854a010000             jne 0x4366ac
00436562 8b442410                 mov eax, dword ptr [esp + 0x10]
00436566 3d4a030000               cmp eax, 0x34a
0043656b 0f8e3b010000             jle 0x4366ac
00436571 3da0030000               cmp eax, 0x3a0
00436576 0f8d30010000             jge 0x4366ac
0043657c 68e0568000               push 0x8056e0
00436581 8bcd                     mov ecx, ebp
00436583 e8582f0000               call 0x4394e0
00436588 8b9614030000             mov edx, dword ptr [esi + 0x314]
0043658e 68a1030000               push 0x3a1
00436593 66899afe000000           mov word ptr [edx + 0xfe], bx
0043659a e9f0000000               jmp 0x43668f
