; FUNCTION 70031c20
70031c20 83ec1c                   sub esp, 0x1c
70031c23 8d442408                 lea eax, [esp + 8]
70031c27 53                       push ebx
70031c28 56                       push esi
70031c29 57                       push edi
70031c2a 55                       push ebp
70031c2b 6a14                     push 0x14
70031c2d 50                       push eax
70031c2e ff15c4710370             call dword ptr [0x700371c4]
70031c34 6a00                     push 0
70031c36 8b2ddc710370             mov ebp, dword ptr [0x700371dc]
70031c3c 6a00                     push 0
70031c3e 6a01                     push 1
70031c40 6a00                     push 0
70031c42 ffd5                     call ebp
70031c44 89442428                 mov dword ptr [esp + 0x28], eax
70031c48 85c0                     test eax, eax
70031c4a 0f8495000000             je 0x70031ce5
70031c50 8b7c2430                 mov edi, dword ptr [esp + 0x30]
70031c54 6a01                     push 1
70031c56 8b07                     mov eax, dword ptr [edi]
70031c58 50                       push eax
70031c59 ff15e8710370             call dword ptr [0x700371e8]
70031c5f 85c0                     test eax, eax
70031c61 7477                     je 0x70031cda
70031c63 8b470c                   mov eax, dword ptr [edi + 0xc]
70031c66 85c0                     test eax, eax
70031c68 7470                     je 0x70031cda
70031c6a 8b35f8710370             mov esi, dword ptr [0x700371f8]
70031c70 8b1d10720370             mov ebx, dword ptr [0x70037210]
70031c76 33ed                     xor ebp, ebp
70031c78 8d442418                 lea eax, [esp + 0x18]
70031c7c 8d4c2410                 lea ecx, [esp + 0x10]
70031c80 896c2410                 mov dword ptr [esp + 0x10], ebp
70031c84 50                       push eax
70031c85 51                       push ecx
70031c86 8b17                     mov edx, dword ptr [edi]
70031c88 52                       push edx
70031c89 ffd3                     call ebx
70031c8b 85c0                     test eax, eax
70031c8d 752c                     jne 0x70031cbb
70031c8f ff15c8710370             call dword ptr [0x700371c8]
70031c95 3de5030000               cmp eax, 0x3e5
70031c9a 751f                     jne 0x70031cbb
70031c9c 8d442414                 lea eax, [esp + 0x14]
70031ca0 6a01                     push 1
70031ca2 8d4c241c                 lea ecx, [esp + 0x1c]
70031ca6 50                       push eax
70031ca7 51                       push ecx
70031ca8 8b17                     mov edx, dword ptr [edi]
70031caa 52                       push edx
70031cab ffd6                     call esi
70031cad 8b4c2414                 mov ecx, dword ptr [esp + 0x14]
70031cb1 8b442420                 mov eax, dword ptr [esp + 0x20]
70031cb5 03c1                     add eax, ecx
70031cb7 89442420                 mov dword ptr [esp + 0x20], eax
70031cbb 8b442410                 mov eax, dword ptr [esp + 0x10]
70031cbf a801                     test al, 1
70031cc1 7410                     je 0x70031cd3
70031cc3 8b4738                   mov eax, dword ptr [edi + 0x38]
70031cc6 85c0                     test eax, eax
70031cc8 7409                     je 0x70031cd3
70031cca 8b4f3c                   mov ecx, dword ptr [edi + 0x3c]
70031ccd 51                       push ecx
70031cce ffd0                     call eax
70031cd0 83c404                   add esp, 4
70031cd3 8b470c                   mov eax, dword ptr [edi + 0xc]
70031cd6 85c0                     test eax, eax
70031cd8 759e                     jne 0x70031c78
70031cda 8b442428                 mov eax, dword ptr [esp + 0x28]
70031cde 50                       push eax
70031cdf ff15ec710370             call dword ptr [0x700371ec]
70031ce5 6a00                     push 0
70031ce7 ff150c720370             call dword ptr [0x7003720c]

; FUNCTION 7003410a
7003410a ff256c720370             jmp dword ptr [0x7003726c]

; FUNCTION 70034110
70034110 ff2568720370             jmp dword ptr [0x70037268]

; FUNCTION 70034116
70034116 ff2564720370             jmp dword ptr [0x70037264]

; FUNCTION 7003411c
7003411c ff2560720370             jmp dword ptr [0x70037260]

; FUNCTION 70034122
70034122 ff255c720370             jmp dword ptr [0x7003725c]

; FUNCTION 70034128
70034128 ff2558720370             jmp dword ptr [0x70037258]

; FUNCTION 7003412e
7003412e ff2554720370             jmp dword ptr [0x70037254]

; FUNCTION 70034134
70034134 ff2550720370             jmp dword ptr [0x70037250]

; FUNCTION 7003413a
7003413a ff254c720370             jmp dword ptr [0x7003724c]

; FUNCTION 70034140
70034140 ff2548720370             jmp dword ptr [0x70037248]

; FUNCTION 70034146
70034146 ff2544720370             jmp dword ptr [0x70037244]

; FUNCTION 7003414c
7003414c ff2540720370             jmp dword ptr [0x70037240]

; FUNCTION 70034152
70034152 ff253c720370             jmp dword ptr [0x7003723c]
