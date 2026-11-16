; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 004716a0; retained body ranges 004716a0-004716e8
; range 004716a0-004716e8
004716a0 53                       push ebx
004716a1 8b5c240c                 mov ebx, dword ptr [esp + 0xc]
004716a5 55                       push ebp
004716a6 8b6c240c                 mov ebp, dword ptr [esp + 0xc]
004716aa 56                       push esi
004716ab 8bf1                     mov esi, ecx
004716ad 57                       push edi
004716ae 8b7c241c                 mov edi, dword ptr [esp + 0x1c]
004716b2 66837e4000               cmp word ptr [esi + 0x40], 0
004716b7 740a                     je 0x4716c3
004716b9 6a00                     push 0
004716bb 57                       push edi
004716bc 53                       push ebx
004716bd 55                       push ebp
004716be e8cd240200               call 0x493b90
004716c3 668b4626                 mov ax, word ptr [esi + 0x26]
004716c7 668b4e24                 mov cx, word ptr [esi + 0x24]
004716cb 8b5644                   mov edx, dword ptr [esi + 0x44]
004716ce 50                       push eax
004716cf 8b442424                 mov eax, dword ptr [esp + 0x24]
004716d3 51                       push ecx
004716d4 52                       push edx
004716d5 50                       push eax
004716d6 57                       push edi
004716d7 53                       push ebx
004716d8 55                       push ebp
004716d9 56                       push esi
004716da e851090000               call 0x472030
004716df 83c420                   add esp, 0x20
004716e2 5f                       pop edi
004716e3 5e                       pop esi
004716e4 5d                       pop ebp
004716e5 5b                       pop ebx
004716e6 c21000                   ret 0x10
