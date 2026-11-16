; FUNCTION 700010d0
700010d0 53                       push ebx
700010d1 68e8030000               push 0x3e8
700010d6 ff1528130170             call dword ptr [0x70011328]
700010dc 6a00                     push 0
700010de a148040170               mov eax, dword ptr [0x70010448]
700010e3 50                       push eax
700010e4 ff1520130170             call dword ptr [0x70011320]

; FUNCTION 70002bb0
70002bb0 e89be4ffff               call 0x70001050
70002bb5 a1f4030170               mov eax, dword ptr [0x700103f4]
70002bba 85c0                     test eax, eax
70002bbc 741b                     je 0x70002bd9
70002bbe 50                       push eax
70002bbf ff154c130170             call dword ptr [0x7001134c]
70002bc5 c705f403017000000000     mov dword ptr [0x700103f4], 0
70002bcf c705f003017000000000     mov dword ptr [0x700103f0], 0
70002bd9 e982e4ffff               jmp 0x70001060

; FUNCTION 70002d90
70002d90 53                       push ebx
70002d91 56                       push esi
70002d92 8b74240c                 mov esi, dword ptr [esp + 0xc]
70002d96 57                       push edi
70002d97 8b461c                   mov eax, dword ptr [esi + 0x1c]
70002d9a a804                     test al, 4
70002d9c 747b                     je 0x70002e19
70002d9e 56                       push esi
70002d9f e86cffffff               call 0x70002d10
70002da4 85c0                     test eax, eax
70002da6 7c64                     jl 0x70002e0c
70002da8 56                       push esi
70002da9 e832feffff               call 0x70002be0
70002dae 8bf8                     mov edi, eax
70002db0 85ff                     test edi, edi
70002db2 7c67                     jl 0x70002e1b
70002db4 e897e2ffff               call 0x70001050
70002db9 a1f4030170               mov eax, dword ptr [0x700103f4]
70002dbe 85c0                     test eax, eax
70002dc0 752b                     jne 0x70002ded
70002dc2 8b4618                   mov eax, dword ptr [esi + 0x18]
70002dc5 6a00                     push 0
70002dc7 50                       push eax
70002dc8 a3f0030170               mov dword ptr [0x700103f0], eax
70002dcd ff1554130170             call dword ptr [0x70011354]
70002dd3 50                       push eax
70002dd4 8b0d48040170             mov ecx, dword ptr [0x70010448]
70002dda 51                       push ecx
70002ddb 68502c0070               push 0x70002c50
70002de0 6a04                     push 4
70002de2 ff155c130170             call dword ptr [0x7001135c]
70002de8 a3f4030170               mov dword ptr [0x700103f4], eax
70002ded e86ee2ffff               call 0x70001060
70002df2 56                       push esi
70002df3 e818ffffff               call 0x70002d10
70002df8 8bf8                     mov edi, eax
70002dfa 85ff                     test edi, edi
70002dfc 7d1d                     jge 0x70002e1b
70002dfe 56                       push esi
70002dff e8dc010000               call 0x70002fe0
70002e04 8bc7                     mov eax, edi
70002e06 5f                       pop edi
70002e07 5e                       pop esi
70002e08 5b                       pop ebx
70002e09 c20400                   ret 4
70002e0c bf05000780               mov edi, 0x80070005
70002e11 8bc7                     mov eax, edi
70002e13 5f                       pop edi
70002e14 5e                       pop esi
70002e15 5b                       pop ebx
70002e16 c20400                   ret 4
70002e19 33ff                     xor edi, edi
70002e1b 8bc7                     mov eax, edi
70002e1d 5f                       pop edi
70002e1e 5e                       pop esi
70002e1f 5b                       pop ebx
70002e20 c20400                   ret 4

; FUNCTION 70009300
70009300 83ec0c                   sub esp, 0xc
70009303 8d442400                 lea eax, [esp]
70009307 53                       push ebx
70009308 6a00                     push 0
7000930a 50                       push eax
7000930b 6a00                     push 0
7000930d 6a03                     push 3
7000930f ff15ac130170             call dword ptr [0x700113ac]
70009315 85c0                     test eax, eax
70009317 7439                     je 0x70009352
70009319 8b44240c                 mov eax, dword ptr [esp + 0xc]
7000931d 85c0                     test eax, eax
7000931f 7431                     je 0x70009352
70009321 8b442404                 mov eax, dword ptr [esp + 4]
70009325 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
70009329 a390020170               mov dword ptr [0x70010290], eax
7000932e 83f902                   cmp ecx, 2
70009331 7c10                     jl 0x70009343
70009333 8b442408                 mov eax, dword ptr [esp + 8]
70009337 5b                       pop ebx
70009338 03c0                     add eax, eax
7000933a 83c40c                   add esp, 0xc
7000933d a394020170               mov dword ptr [0x70010294], eax
70009342 c3                       ret 
70009343 c70594020170ffffff7f     mov dword ptr [0x70010294], 0x7fffffff
7000934d 5b                       pop ebx
7000934e 83c40c                   add esp, 0xc
70009351 c3                       ret 
70009352 c70590020170ffffff7f     mov dword ptr [0x70010290], 0x7fffffff
7000935c 5b                       pop ebx
7000935d 83c40c                   add esp, 0xc
70009360 c3                       ret 

; FUNCTION 700095a0
700095a0 53                       push ebx
700095a1 a198020170               mov eax, dword ptr [0x70010298]
700095a6 8b4c2408                 mov ecx, dword ptr [esp + 8]
700095aa 55                       push ebp
700095ab 8b11                     mov edx, dword ptr [ecx]
700095ad 8b5904                   mov ebx, dword ptr [ecx + 4]
700095b0 03d0                     add edx, eax
700095b2 8b6908                   mov ebp, dword ptr [ecx + 8]
700095b5 8911                     mov dword ptr [ecx], edx
700095b7 031d9c020170             add ebx, dword ptr [0x7001029c]
700095bd 8b442410                 mov eax, dword ptr [esp + 0x10]
700095c1 50                       push eax
700095c2 895904                   mov dword ptr [ecx + 4], ebx
700095c5 8b15a0020170             mov edx, dword ptr [0x700102a0]
700095cb 51                       push ecx
700095cc 03ea                     add ebp, edx
700095ce 6830020170               push 0x70010230
700095d3 896908                   mov dword ptr [ecx + 8], ebp
700095d6 e8b5f8ffff               call 0x70008e90
700095db 5d                       pop ebp
700095dc 5b                       pop ebx
700095dd c20800                   ret 8

; FUNCTION 70009860
70009860 a13c020170               mov eax, dword ptr [0x7001023c]
70009865 85c0                     test eax, eax
70009867 7d0d                     jge 0x70009876
70009869 8b442404                 mov eax, dword ptr [esp + 4]
7000986d 8b4804                   mov ecx, dword ptr [eax + 4]
70009870 890da4020170             mov dword ptr [0x700102a4], ecx
70009876 33c0                     xor eax, eax
70009878 c20400                   ret 4

; FUNCTION 7000eaf6
7000eaf6 ff2560120170             jmp dword ptr [0x70011260]

; FUNCTION 7000eafc
7000eafc ff2550120170             jmp dword ptr [0x70011250]
