; Original bytes decoded from independently identified real instruction boundary00432160; lookahead is context, not a function extent.
00432160 53                   push ebx
00432161 56                   push esi
00432162 57                   push edi
00432163 51                   push ecx
00432164 8bf1                 mov esi, ecx
00432166 891424               mov dword ptr [esp], edx
00432169 8bd8                 mov ebx, eax
0043216b 8b4304               mov eax, dword ptr [ebx + 4]
0043216e 8a400c               mov al, byte ptr [eax + 0xc]
00432171 3c19                 cmp al, 0x19
00432173 7524                 jne 0x432199
00432175 8b03                 mov eax, dword ptr [ebx]
00432177 8b38                 mov edi, dword ptr [eax]
00432179 85ff                 test edi, edi
0043217b 750e                 jne 0x43218b
0043217d 8bc6                 mov eax, esi
