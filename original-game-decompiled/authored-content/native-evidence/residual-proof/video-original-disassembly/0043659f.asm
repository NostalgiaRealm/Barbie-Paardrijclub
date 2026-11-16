0043659f 3bc3                     cmp eax, ebx
004365a1 0f8505010000             jne 0x4366ac
004365a7 8b442410                 mov eax, dword ptr [esp + 0x10]
004365ab 3dee000000               cmp eax, 0xee
004365b0 0f8ef6000000             jle 0x4366ac
004365b6 3d04010000               cmp eax, 0x104
004365bb 0f8deb000000             jge 0x4366ac
004365c1 68d4568000               push 0x8056d4
004365c6 8bcd                     mov ecx, ebp
004365c8 e8132f0000               call 0x4394e0
004365cd 8b8e14030000             mov ecx, dword ptr [esi + 0x314]
004365d3 680f010000               push 0x10f
004365d8 668999fe000000           mov word ptr [ecx + 0xfe], bx
004365df 8b8ec8020000             mov ecx, dword ptr [esi + 0x2c8]
004365e5 83c114                   add ecx, 0x14
004365e8 e83340feff               call 0x41a620
004365ed 8b96c8020000             mov edx, dword ptr [esi + 0x2c8]
004365f3 66c782fe0000000100       mov word ptr [edx + 0xfe], 1
004365fc e9ab000000               jmp 0x4366ac
