60003150 55                   push ebp
60003151 8bec                 mov ebp, esp
60003153 83ec08               sub esp, 8
60003156 53                   push ebx
60003157 56                   push esi
60003158 57                   push edi
60003159 55                   push ebp
6000315a fc                   cld 
6000315b 8b5d0c               mov ebx, dword ptr [ebp + 0xc]
6000315e 8b4508               mov eax, dword ptr [ebp + 8]
60003161 f7400406000000       test dword ptr [eax + 4], 6
60003168 0f8582000000         jne 0x600031f0
6000316e 8945f8               mov dword ptr [ebp - 8], eax
60003171 8b4510               mov eax, dword ptr [ebp + 0x10]
60003174 8945fc               mov dword ptr [ebp - 4], eax
60003177 8d45f8               lea eax, [ebp - 8]
6000317a 8943fc               mov dword ptr [ebx - 4], eax
6000317d 8b730c               mov esi, dword ptr [ebx + 0xc]
60003180 8b7b08               mov edi, dword ptr [ebx + 8]
60003183 83feff               cmp esi, -1
60003186 7461                 je 0x600031e9
60003188 8d0c76               lea ecx, [esi + esi*2]
6000318b 837c8f0400           cmp dword ptr [edi + ecx*4 + 4], 0
60003190 7445                 je 0x600031d7
60003192 56                   push esi
60003193 55                   push ebp
60003194 8d6b10               lea ebp, [ebx + 0x10]
60003197 ff548f04             call dword ptr [edi + ecx*4 + 4]
6000319b 5d                   pop ebp
6000319c 5e                   pop esi
6000319d 8b5d0c               mov ebx, dword ptr [ebp + 0xc]
600031a0 0bc0                 or eax, eax
600031a2 7433                 je 0x600031d7
600031a4 783c                 js 0x600031e2
600031a6 8b7b08               mov edi, dword ptr [ebx + 8]
600031a9 53                   push ebx
600031aa e8a9feffff           call 0x60003058
600031af 83c404               add esp, 4
600031b2 8d6b10               lea ebp, [ebx + 0x10]
600031b5 56                   push esi
600031b6 53                   push ebx
600031b7 e8defeffff           call 0x6000309a
600031bc 83c408               add esp, 8
600031bf 8d0c76               lea ecx, [esi + esi*2]
600031c2 6a01                 push 1
600031c4 8b448f08             mov eax, dword ptr [edi + ecx*4 + 8]
600031c8 e861ffffff           call 0x6000312e
600031cd 8b048f               mov eax, dword ptr [edi + ecx*4]
600031d0 89430c               mov dword ptr [ebx + 0xc], eax
600031d3 ff548f08             call dword ptr [edi + ecx*4 + 8]
600031d7 8b7b08               mov edi, dword ptr [ebx + 8]
600031da 8d0c76               lea ecx, [esi + esi*2]
600031dd 8b348f               mov esi, dword ptr [edi + ecx*4]
600031e0 eba1                 jmp 0x60003183
600031e2 b800000000           mov eax, 0
600031e7 eb1c                 jmp 0x60003205
600031e9 b801000000           mov eax, 1
600031ee eb15                 jmp 0x60003205
600031f0 55                   push ebp
600031f1 8d6b10               lea ebp, [ebx + 0x10]
600031f4 6aff                 push -1
600031f6 53                   push ebx
600031f7 e89efeffff           call 0x6000309a
600031fc 83c408               add esp, 8
600031ff 5d                   pop ebp
60003200 b801000000           mov eax, 1
60003205 5d                   pop ebp
60003206 5f                   pop edi
60003207 5e                   pop esi
60003208 5b                   pop ebx
60003209 8be5                 mov esp, ebp
6000320b 5d                   pop ebp
6000320c c3                   ret 
