00436447 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
0043644b 3bc3                     cmp eax, ebx
0043644d 753c                     jne 0x43648b
0043644f 81f993020000             cmp ecx, 0x293
00436455 7e34                     jle 0x43648b
00436457 81f9b3020000             cmp ecx, 0x2b3
0043645d 7d2c                     jge 0x43648b
0043645f 66399e1e070000           cmp word ptr [esi + 0x71e], bx
00436466 7523                     jne 0x43648b
00436468 68e8568000               push 0x8056e8
0043646d 8bcd                     mov ecx, ebp
0043646f e86c300000               call 0x4394e0
00436474 8b9614030000             mov edx, dword ptr [esi + 0x314]
0043647a 68be020000               push 0x2be
0043647f 66899afe000000           mov word ptr [edx + 0xfe], bx
00436486 e904020000               jmp 0x43668f
0043648b 83f804                   cmp eax, 4
0043648e 7559                     jne 0x4364e9
00436490 81f974020000             cmp ecx, 0x274
00436496 7e51                     jle 0x4364e9
00436498 81f992020000             cmp ecx, 0x292
0043649e 7d49                     jge 0x4364e9
004364a0 66399e1c070000           cmp word ptr [esi + 0x71c], bx
004364a7 7540                     jne 0x4364e9
004364a9 68e8568000               push 0x8056e8
004364ae 8bcd                     mov ecx, ebp
004364b0 e82b300000               call 0x4394e0
004364b5 8b8e14030000             mov ecx, dword ptr [esi + 0x314]
004364bb 689d020000               push 0x29d
004364c0 668999fe000000           mov word ptr [ecx + 0xfe], bx
004364c7 8b8ec8020000             mov ecx, dword ptr [esi + 0x2c8]
004364cd 83c114                   add ecx, 0x14
004364d0 e84b41feff               call 0x41a620
004364d5 8b96c8020000             mov edx, dword ptr [esi + 0x2c8]
004364db 66c782fe0000000100       mov word ptr [edx + 0xfe], 1
004364e4 e9c3010000               jmp 0x4366ac
004364e9 83f805                   cmp eax, 5
004364ec 0f85ba010000             jne 0x4366ac
004364f2 8b442410                 mov eax, dword ptr [esp + 0x10]
004364f6 3dcc010000               cmp eax, 0x1cc
004364fb 0f8eab010000             jle 0x4366ac
00436501 3de3010000               cmp eax, 0x1e3
00436506 0f8da0010000             jge 0x4366ac
0043650c 66399e20070000           cmp word ptr [esi + 0x720], bx
00436513 0f8593010000             jne 0x4366ac
00436519 68e8568000               push 0x8056e8
0043651e 8bcd                     mov ecx, ebp
00436520 e8bb2f0000               call 0x4394e0
00436525 8b8614030000             mov eax, dword ptr [esi + 0x314]
0043652b 68e4010000               push 0x1e4
00436530 668998fe000000           mov word ptr [eax + 0xfe], bx
00436537 8b8ec8020000             mov ecx, dword ptr [esi + 0x2c8]
0043653d 83c114                   add ecx, 0x14
00436540 e8db40feff               call 0x41a620
00436545 8b8ec8020000             mov ecx, dword ptr [esi + 0x2c8]
0043654b 66c781fe0000000100       mov word ptr [ecx + 0xfe], 1
00436554 e953010000               jmp 0x4366ac
