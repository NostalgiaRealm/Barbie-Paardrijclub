00409c74  837dd800             cmp dword ptr [ebp - 0x28], 0
00409c78  741b                 je 0x409c95
00409c7a  7c0c                 jl 0x409c88
00409c7c  e814000000           call 0x409c95
00409c81  ff4dd8               dec dword ptr [ebp - 0x28]
00409c84  75f6                 jne 0x409c7c
00409c86  eb0d                 jmp 0x409c95
00409c88  ff45d8               inc dword ptr [ebp - 0x28]
00409c8b  8b45dc               mov eax, dword ptr [ebp - 0x24]
00409c8e  3b45e4               cmp eax, dword ptr [ebp - 0x1c]
00409c91  7e12                 jle 0x409ca5
00409c93  eb41                 jmp 0x409cd6
00409c95  8a03                 mov al, byte ptr [ebx]
00409c97  43                   inc ebx
00409c98  0ac0                 or al, al
00409c9a  750b                 jne 0x409ca7
00409c9c  4b                   dec ebx
00409c9d  8b45dc               mov eax, dword ptr [ebp - 0x24]
00409ca0  3b45e0               cmp eax, dword ptr [ebp - 0x20]
00409ca3  7e31                 jle 0x409cd6
00409ca5  b030                 mov al, 0x30
00409ca7  837ddc00             cmp dword ptr [ebp - 0x24], 0
00409cab  750b                 jne 0x409cb8
00409cad  8ae0                 mov ah, al
00409caf  a09be44700           mov al, byte ptr [0x47e49b]
00409cb4  66ab                 stosw word ptr es:[edi], ax
00409cb6  eb1e                 jmp 0x409cd6
00409cb8  aa                   stosb byte ptr es:[edi], al
00409cb9  807df800             cmp byte ptr [ebp - 8], 0
00409cbd  7417                 je 0x409cd6
00409cbf  8b45dc               mov eax, dword ptr [ebp - 0x24]
00409cc2  83f801               cmp eax, 1
00409cc5  7e0f                 jle 0x409cd6
00409cc7  b203                 mov dl, 3
00409cc9  f6f2                 div dl
00409ccb  80fc01               cmp ah, 1
00409cce  7506                 jne 0x409cd6
00409cd0  a09ae44700           mov al, byte ptr [0x47e49a]
00409cd5  aa                   stosb byte ptr es:[edi], al
00409cd6  ff4ddc               dec dword ptr [ebp - 0x24]
00409cd9  c3                   ret 
