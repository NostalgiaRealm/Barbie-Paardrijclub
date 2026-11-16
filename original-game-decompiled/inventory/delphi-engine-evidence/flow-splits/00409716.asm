; Original bytes decoded from independently identified real instruction boundary00409716; lookahead is context, not a function extent.
00409716 e835cdffff           call 0x406450
0040971b c3                   ret 
0040971c 0a00                 or al, byte ptr [eax]
0040971e 0000                 add byte ptr [eax], al
00409720 640000               add byte ptr fs:[eax], al
00409723 00e8                 add al, ch
00409725 0300                 add eax, dword ptr [eax]
00409727 0010                 add byte ptr [eax], dl
00409729 27                   daa 
0040972a 0000                 add byte ptr [eax], al
0040972c 0000                 add byte ptr [eax], al
0040972e 40                   inc eax
0040972f 763a                 jbe 0x40976b
00409731 6b0bde               imul ecx, dword ptr [ebx], -0x22
