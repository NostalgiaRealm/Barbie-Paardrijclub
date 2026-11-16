0045eac0 6683790800               cmp word ptr [ecx + 8], 0
0045eac5 8b4110                   mov eax, dword ptr [ecx + 0x10]
0045eac8 751c                     jne 0x45eae6
0045eaca 8b4008                   mov eax, dword ptr [eax + 8]
0045eacd 85c0                     test eax, eax
0045eacf 7505                     jne 0x45ead6
0045ead1 b8d4988000               mov eax, 0x8098d4
0045ead6 50                       push eax
0045ead7 ff1520017f00             call dword ptr [0x7f0120]
0045eadd 83f8ff                   cmp eax, -1
0045eae0 7504                     jne 0x45eae6
0045eae2 6633c0                   xor ax, ax
0045eae5 c3                       ret 
0045eae6 66b80100                 mov ax, 1
0045eaea c3                       ret 
