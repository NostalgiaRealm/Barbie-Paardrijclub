; Original brc.exe SHA-256 8ee045a381892bb0d9777b55aacd5e5894ef8110fad609204d6450d70e604782
; Function 0044a910; retained body ranges 0044a910-0044ae50
; range 0044a910-0044ae50
0044a910 55                       push ebp
0044a911 8bec                     mov ebp, esp
0044a913 6aff                     push -1
0044a915 6807bb7e00               push 0x7ebb07
0044a91a 64a100000000             mov eax, dword ptr fs:[0]
0044a920 50                       push eax
0044a921 64892500000000           mov dword ptr fs:[0], esp
0044a928 51                       push ecx
0044a929 81ec3c020000             sub esp, 0x23c
0044a92f 53                       push ebx
0044a930 56                       push esi
0044a931 57                       push edi
0044a932 33db                     xor ebx, ebx
0044a934 8965f0                   mov dword ptr [ebp - 0x10], esp
0044a937 8bf9                     mov edi, ecx
0044a939 53                       push ebx
0044a93a 897dd8                   mov dword ptr [ebp - 0x28], edi
0044a93d 895ddc                   mov dword ptr [ebp - 0x24], ebx
0044a940 895dfc                   mov dword ptr [ebp - 4], ebx
0044a943 e8313b3900               call 0x7de479
0044a948 83c404                   add esp, 4
0044a94b 50                       push eax
0044a94c e827353900               call 0x7dde78
0044a951 83c404                   add esp, 4
0044a954 53                       push ebx
0044a955 e81f3b3900               call 0x7de479
0044a95a 83c404                   add esp, 4
0044a95d 50                       push eax
0044a95e e83d350100               call 0x45dea0
0044a963 83c404                   add esp, 4
0044a966 8d45cc                   lea eax, [ebp - 0x34]
0044a969 8bcf                     mov ecx, edi
0044a96b 50                       push eax
0044a96c 6a01                     push 1
0044a96e 68946d8000               push 0x806d94
0044a973 e858210000               call 0x44cad0
0044a978 395dcc                   cmp dword ptr [ebp - 0x34], ebx
0044a97b 743c                     je 0x44a9b9
0044a97d 6884000000               push 0x84
0044a982 e864303900               call 0x7dd9eb
0044a987 8bc8                     mov ecx, eax
0044a989 83c404                   add esp, 4
0044a98c 894ddc                   mov dword ptr [ebp - 0x24], ecx
0044a98f 3bcb                     cmp ecx, ebx
0044a991 c645fc01                 mov byte ptr [ebp - 4], 1
0044a995 7407                     je 0x44a99e
0044a997 e894ca0000               call 0x457430
0044a99c 8bd8                     mov ebx, eax
0044a99e c645fc00                 mov byte ptr [ebp - 4], 0
0044a9a2 e8d91d0200               call 0x46c780
0044a9a7 8bf0                     mov esi, eax
0044a9a9 8b4e0c                   mov ecx, dword ptr [esi + 0xc]
0044a9ac 85c9                     test ecx, ecx
0044a9ae 7406                     je 0x44a9b6
0044a9b0 8b11                     mov edx, dword ptr [ecx]
0044a9b2 6a01                     push 1
0044a9b4 ff12                     call dword ptr [edx]
0044a9b6 895e0c                   mov dword ptr [esi + 0xc], ebx
0044a9b9 e892250300               call 0x47cf50
0044a9be 6a68                     push 0x68
0044a9c0 e826303900               call 0x7dd9eb
0044a9c5 8bd8                     mov ebx, eax
0044a9c7 83c404                   add esp, 4
0044a9ca 895dc8                   mov dword ptr [ebp - 0x38], ebx
0044a9cd 85db                     test ebx, ebx
0044a9cf c645fc02                 mov byte ptr [ebp - 4], 2
0044a9d3 7451                     je 0x44aa26
0044a9d5 6a44                     push 0x44
0044a9d7 e80f303900               call 0x7dd9eb
0044a9dc 8bc8                     mov ecx, eax
0044a9de 83c404                   add esp, 4
0044a9e1 894dec                   mov dword ptr [ebp - 0x14], ecx
0044a9e4 c745dc01000000           mov dword ptr [ebp - 0x24], 1
0044a9eb 85c9                     test ecx, ecx
0044a9ed c645fc03                 mov byte ptr [ebp - 4], 3
0044a9f1 740b                     je 0x44a9fe
0044a9f3 6a01                     push 1
0044a9f5 e8f61b0300               call 0x47c5f0
0044a9fa 8bf0                     mov esi, eax
0044a9fc eb02                     jmp 0x44aa00
0044a9fe 33f6                     xor esi, esi
0044aa00 6a01                     push 1
0044aa02 c745fc02000000           mov dword ptr [ebp - 4], 2
0044aa09 83ec08                   sub esp, 8
0044aa0c 8bcc                     mov ecx, esp
0044aa0e 8965ec                   mov dword ptr [ebp - 0x14], esp
0044aa11 68846d8000               push 0x806d84
0044aa16 e88588fcff               call 0x4132a0
0044aa1b 56                       push esi
0044aa1c 57                       push edi
0044aa1d 8bcb                     mov ecx, ebx
0044aa1f e82c160300               call 0x47c050
0044aa24 eb02                     jmp 0x44aa28
0044aa26 33c0                     xor eax, eax
0044aa28 89473c                   mov dword ptr [edi + 0x3c], eax
0044aa2b 8b4050                   mov eax, dword ptr [eax + 0x50]
0044aa2e 8bcf                     mov ecx, edi
0044aa30 c645fc00                 mov byte ptr [ebp - 4], 0
0044aa34 8b7010                   mov esi, dword ptr [eax + 0x10]
0044aa37 8b07                     mov eax, dword ptr [edi]
0044aa39 8945dc                   mov dword ptr [ebp - 0x24], eax
0044aa3c ff5034                   call dword ptr [eax + 0x34]
0044aa3f 50                       push eax
0044aa40 56                       push esi
0044aa41 ff15d0027f00             call dword ptr [0x7f02d0]
0044aa47 8b0d84538200             mov ecx, dword ptr [0x825384]
0044aa4d 6a65                     push 0x65
0044aa4f 51                       push ecx
0044aa50 ff15d4027f00             call dword ptr [0x7f02d4]
0044aa56 8b1d00037f00             mov ebx, dword ptr [0x7f0300]
0044aa5c 50                       push eax
0044aa5d 6af2                     push -0xe
0044aa5f 56                       push esi
0044aa60 ffd3                     call ebx
0044aa62 6a04                     push 4
0044aa64 ff15dc007f00             call dword ptr [0x7f00dc]
0044aa6a 50                       push eax
0044aa6b 6af6                     push -0xa
0044aa6d 56                       push esi
0044aa6e ffd3                     call ebx
0044aa70 6a01                     push 1
0044aa72 6a00                     push 0
0044aa74 56                       push esi
0044aa75 ff15d8027f00             call dword ptr [0x7f02d8]
0044aa7b 56                       push esi
0044aa7c ff15dc027f00             call dword ptr [0x7f02dc]
0044aa82 6a10                     push 0x10
0044aa84 e8622f3900               call 0x7dd9eb
0044aa89 8bc8                     mov ecx, eax
0044aa8b 83c404                   add esp, 4
0044aa8e 894dec                   mov dword ptr [ebp - 0x14], ecx
0044aa91 85c9                     test ecx, ecx
0044aa93 c645fc04                 mov byte ptr [ebp - 4], 4
0044aa97 740a                     je 0x44aaa3
0044aa99 56                       push esi
0044aa9a e8c1c50000               call 0x457060
0044aa9f 8bf0                     mov esi, eax
0044aaa1 eb02                     jmp 0x44aaa5
0044aaa3 33f6                     xor esi, esi
0044aaa5 8b0d8ca48000             mov ecx, dword ptr [0x80a48c]
0044aaab c645fc00                 mov byte ptr [ebp - 4], 0
0044aaaf 85c9                     test ecx, ecx
0044aab1 7406                     je 0x44aab9
0044aab3 8b11                     mov edx, dword ptr [ecx]
0044aab5 6a01                     push 1
0044aab7 ff12                     call dword ptr [edx]
0044aab9 8d45d0                   lea eax, [ebp - 0x30]
0044aabc 8bcf                     mov ecx, edi
0044aabe 50                       push eax
0044aabf 6a01                     push 1
0044aac1 68746d8000               push 0x806d74
0044aac6 89358ca48000             mov dword ptr [0x80a48c], esi
0044aacc e8ff1f0000               call 0x44cad0
0044aad1 8b45d0                   mov eax, dword ptr [ebp - 0x30]
0044aad4 85c0                     test eax, eax
0044aad6 740a                     je 0x44aae2
0044aad8 6a03                     push 3
0044aada e851100300               call 0x47bb30
0044aadf 83c404                   add esp, 4
0044aae2 8bcf                     mov ecx, edi
0044aae4 e8f70d0000               call 0x44b8e0
0044aae9 e8921c0200               call 0x46c780
0044aaee 8b10                     mov edx, dword ptr [eax]
0044aaf0 8bc8                     mov ecx, eax
0044aaf2 ff523c                   call dword ptr [edx + 0x3c]
0044aaf5 85c0                     test eax, eax
0044aaf7 7415                     je 0x44ab0e
0044aaf9 e8821c0200               call 0x46c780
0044aafe 8b4014                   mov eax, dword ptr [eax + 0x14]
0044ab01 8b480c                   mov ecx, dword ptr [eax + 0xc]
0044ab04 c7474001000000           mov dword ptr [edi + 0x40], 1
0044ab0b 894f44                   mov dword ptr [edi + 0x44], ecx
0044ab0e e86d1c0200               call 0x46c780
0044ab13 8b10                     mov edx, dword ptr [eax]
0044ab15 6a01                     push 1
0044ab17 8bc8                     mov ecx, eax
0044ab19 ff5214                   call dword ptr [edx + 0x14]
0044ab1c e87fb10000               call 0x455ca0
0044ab21 85ff                     test edi, edi
0044ab23 7405                     je 0x44ab2a
0044ab25 8d4720                   lea eax, [edi + 0x20]
0044ab28 eb02                     jmp 0x44ab2c
0044ab2a 33c0                     xor eax, eax
0044ab2c 50                       push eax
0044ab2d a1a8538200               mov eax, dword ptr [0x8253a8]
0044ab32 b9a8538200               mov ecx, 0x8253a8
0044ab37 ff5008                   call dword ptr [eax + 8]
0044ab3a 85ff                     test edi, edi
0044ab3c 7405                     je 0x44ab43
0044ab3e 8d4720                   lea eax, [edi + 0x20]
0044ab41 eb02                     jmp 0x44ab45
0044ab43 33c0                     xor eax, eax
0044ab45 8b0d00a58000             mov ecx, dword ptr [0x80a500]
0044ab4b 50                       push eax
0044ab4c 83c118                   add ecx, 0x18
0044ab4f 8b11                     mov edx, dword ptr [ecx]
0044ab51 ff5208                   call dword ptr [edx + 8]
0044ab54 85ff                     test edi, edi
0044ab56 7405                     je 0x44ab5d
0044ab58 8d4720                   lea eax, [edi + 0x20]
0044ab5b eb02                     jmp 0x44ab5f
0044ab5d 33c0                     xor eax, eax
0044ab5f 8b0d00a58000             mov ecx, dword ptr [0x80a500]
0044ab65 50                       push eax
0044ab66 83c10c                   add ecx, 0xc
0044ab69 8b11                     mov edx, dword ptr [ecx]
0044ab6b ff5208                   call dword ptr [edx + 8]
0044ab6e 6a0c                     push 0xc
0044ab70 e8762e3900               call 0x7dd9eb
0044ab75 8bc8                     mov ecx, eax
0044ab77 83c404                   add esp, 4
0044ab7a 894dec                   mov dword ptr [ebp - 0x14], ecx
0044ab7d 85c9                     test ecx, ecx
0044ab7f c645fc05                 mov byte ptr [ebp - 4], 5
0044ab83 7407                     je 0x44ab8c
0044ab85 e8a6190100               call 0x45c530
0044ab8a eb02                     jmp 0x44ab8e
0044ab8c 33c0                     xor eax, eax
0044ab8e a304a38000               mov dword ptr [0x80a304], eax
0044ab93 8d45e4                   lea eax, [ebp - 0x1c]
0044ab96 50                       push eax
0044ab97 6a01                     push 1
0044ab99 686c6d8000               push 0x806d6c
0044ab9e 8bcf                     mov ecx, edi
0044aba0 c645fc00                 mov byte ptr [ebp - 4], 0
0044aba4 e8271f0000               call 0x44cad0
0044aba9 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
0044abac 85c0                     test eax, eax
0044abae 746b                     je 0x44ac1b
0044abb0 6a10                     push 0x10
0044abb2 6a01                     push 1
0044abb4 ff158c037f00             call dword ptr [0x7f038c]
0044abba 6a02                     push 2
0044abbc 6a10                     push 0x10
0044abbe 6822560000               push 0x5622
0044abc3 6a00                     push 0
0044abc5 6a01                     push 1
0044abc7 ff1568037f00             call dword ptr [0x7f0368]
0044abcd 85c0                     test eax, eax
0044abcf 752c                     jne 0x44abfd
0044abd1 ff156c037f00             call dword ptr [0x7f036c]
0044abd7 50                       push eax
0044abd8 684c6d8000               push 0x806d4c
0044abdd 6800198000               push 0x801900
0044abe2 68d4988000               push 0x8098d4
0044abe7 68e7000000               push 0xe7
0044abec 681c6d8000               push 0x806d1c
0044abf1 6a04                     push 4
0044abf3 e838ebfcff               call 0x419730
0044abf8 83c41c                   add esp, 0x1c
0044abfb eb1e                     jmp 0x44ac1b
0044abfd 8d4dec                   lea ecx, [ebp - 0x14]
0044ac00 8d55c8                   lea edx, [ebp - 0x38]
0044ac03 8db7d0000000             lea esi, [edi + 0xd0]
0044ac09 51                       push ecx
0044ac0a 52                       push edx
0044ac0b 56                       push esi
0044ac0c ff1584037f00             call dword ptr [0x7f0384]
0044ac12 8b06                     mov eax, dword ptr [esi]
0044ac14 50                       push eax
0044ac15 ff15f8037f00             call dword ptr [0x7f03f8]
0044ac1b 8d4dd4                   lea ecx, [ebp - 0x2c]
0044ac1e 33f6                     xor esi, esi
0044ac20 51                       push ecx
0044ac21 56                       push esi
0044ac22 680c6d8000               push 0x806d0c
0044ac27 8bcf                     mov ecx, edi
0044ac29 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0044ac30 e89b1e0000               call 0x44cad0
0044ac35 8b45d4                   mov eax, dword ptr [ebp - 0x2c]
0044ac38 85c0                     test eax, eax
0044ac3a 742c                     je 0x44ac68
0044ac3c 8d55e0                   lea edx, [ebp - 0x20]
0044ac3f 8d85b4fdffff             lea eax, [ebp - 0x24c]
0044ac45 52                       push edx
0044ac46 50                       push eax
0044ac47 68046d8000               push 0x806d04
0044ac4c 68f46c8000               push 0x806cf4
0044ac51 8bcf                     mov ecx, edi
0044ac53 c745e000020000           mov dword ptr [ebp - 0x20], 0x200
0044ac5a e8911c0000               call 0x44c8f0
0044ac5f 85c0                     test eax, eax
0044ac61 7505                     jne 0x44ac68
0044ac63 be01000000               mov esi, 1
0044ac68 85f6                     test esi, esi
0044ac6a 754e                     jne 0x44acba
0044ac6c 8d4de0                   lea ecx, [ebp - 0x20]
0044ac6f 8d95b4fdffff             lea edx, [ebp - 0x24c]
0044ac75 51                       push ecx
0044ac76 52                       push edx
0044ac77 68046d8000               push 0x806d04
0044ac7c 68ec6c8000               push 0x806cec
0044ac81 8bcf                     mov ecx, edi
0044ac83 c745e000020000           mov dword ptr [ebp - 0x20], 0x200
0044ac8a e8611c0000               call 0x44c8f0
0044ac8f 85c0                     test eax, eax
0044ac91 7427                     je 0x44acba
0044ac93 6830200000               push 0x2030
0044ac98 6a03                     push 3
0044ac9a 8bcf                     mov ecx, edi
0044ac9c e85f050000               call 0x44b200
0044aca1 8b45dc                   mov eax, dword ptr [ebp - 0x24]
0044aca4 8bcf                     mov ecx, edi
0044aca6 ff503c                   call dword ptr [eax + 0x3c]
0044aca9 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
0044acac 64890d00000000           mov dword ptr fs:[0], ecx
0044acb3 5f                       pop edi
0044acb4 5e                       pop esi
0044acb5 5b                       pop ebx
0044acb6 8be5                     mov esp, ebp
0044acb8 5d                       pop ebp
0044acb9 c3                       ret 
0044acba 8dbdb4fdffff             lea edi, [ebp - 0x24c]
0044acc0 83c9ff                   or ecx, 0xffffffff
0044acc3 33c0                     xor eax, eax
0044acc5 f2ae                     repne scasb al, byte ptr es:[edi]
0044acc7 f7d1                     not ecx
0044acc9 83c1fe                   add ecx, -2
0044accc 80bc0db4fdffff5c         cmp byte ptr [ebp + ecx - 0x24c], 0x5c
0044acd4 7411                     je 0x44ace7
0044acd6 41                       inc ecx
0044acd7 c6840db4fdffff5c         mov byte ptr [ebp + ecx - 0x24c], 0x5c
0044acdf c6840db5fdffff00         mov byte ptr [ebp + ecx - 0x24b], 0
0044ace7 8b4dd8                   mov ecx, dword ptr [ebp - 0x28]
0044acea 8dbdb4fdffff             lea edi, [ebp - 0x24c]
0044acf0 33c0                     xor eax, eax
0044acf2 8d99dc000000             lea ebx, [ecx + 0xdc]
0044acf8 83c9ff                   or ecx, 0xffffffff
0044acfb f2ae                     repne scasb al, byte ptr es:[edi]
0044acfd f7d1                     not ecx
0044acff 49                       dec ecx
0044ad00 894de4                   mov dword ptr [ebp - 0x1c], ecx
0044ad03 41                       inc ecx
0044ad04 51                       push ecx
0044ad05 8bcb                     mov ecx, ebx
0044ad07 e814430100               call 0x45f020
0044ad0c 8dbdb4fdffff             lea edi, [ebp - 0x24c]
0044ad12 83c9ff                   or ecx, 0xffffffff
0044ad15 33c0                     xor eax, eax
0044ad17 f2ae                     repne scasb al, byte ptr es:[edi]
0044ad19 f7d1                     not ecx
0044ad1b 2bf9                     sub edi, ecx
0044ad1d 668b45e4                 mov ax, word ptr [ebp - 0x1c]
0044ad21 8bd1                     mov edx, ecx
0044ad23 8bf7                     mov esi, edi
0044ad25 8b3b                     mov edi, dword ptr [ebx]
0044ad27 c1e902                   shr ecx, 2
0044ad2a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044ad2c 8bca                     mov ecx, edx
0044ad2e 83e103                   and ecx, 3
0044ad31 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044ad33 66894304                 mov word ptr [ebx + 4], ax
0044ad37 8b45d4                   mov eax, dword ptr [ebp - 0x2c]
0044ad3a 33f6                     xor esi, esi
0044ad3c 85c0                     test eax, eax
0044ad3e 7431                     je 0x44ad71
0044ad40 8b5dd8                   mov ebx, dword ptr [ebp - 0x28]
0044ad43 8d4de0                   lea ecx, [ebp - 0x20]
0044ad46 8d95b4fdffff             lea edx, [ebp - 0x24c]
0044ad4c 51                       push ecx
0044ad4d 52                       push edx
0044ad4e 68046d8000               push 0x806d04
0044ad53 68dc6c8000               push 0x806cdc
0044ad58 8bcb                     mov ecx, ebx
0044ad5a c745e000020000           mov dword ptr [ebp - 0x20], 0x200
0044ad61 e88a1b0000               call 0x44c8f0
0044ad66 85c0                     test eax, eax
0044ad68 750a                     jne 0x44ad74
0044ad6a be01000000               mov esi, 1
0044ad6f eb03                     jmp 0x44ad74
0044ad71 8b5dd8                   mov ebx, dword ptr [ebp - 0x28]
0044ad74 85f6                     test esi, esi
0044ad76 754e                     jne 0x44adc6
0044ad78 8d45e0                   lea eax, [ebp - 0x20]
0044ad7b 8d8db4fdffff             lea ecx, [ebp - 0x24c]
0044ad81 50                       push eax
0044ad82 51                       push ecx
0044ad83 68046d8000               push 0x806d04
0044ad88 68d46c8000               push 0x806cd4
0044ad8d 8bcb                     mov ecx, ebx
0044ad8f c745e000020000           mov dword ptr [ebp - 0x20], 0x200
0044ad96 e8551b0000               call 0x44c8f0
0044ad9b 85c0                     test eax, eax
0044ad9d 7427                     je 0x44adc6
0044ad9f 6830200000               push 0x2030
0044ada4 6a03                     push 3
0044ada6 8bcb                     mov ecx, ebx
0044ada8 e853040000               call 0x44b200
0044adad 8b55dc                   mov edx, dword ptr [ebp - 0x24]
0044adb0 8bcb                     mov ecx, ebx
0044adb2 ff523c                   call dword ptr [edx + 0x3c]
0044adb5 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
0044adb8 64890d00000000           mov dword ptr fs:[0], ecx
0044adbf 5f                       pop edi
0044adc0 5e                       pop esi
0044adc1 5b                       pop ebx
0044adc2 8be5                     mov esp, ebp
0044adc4 5d                       pop ebp
0044adc5 c3                       ret 
0044adc6 8dbdb4fdffff             lea edi, [ebp - 0x24c]
0044adcc 83c9ff                   or ecx, 0xffffffff
0044adcf 33c0                     xor eax, eax
0044add1 f2ae                     repne scasb al, byte ptr es:[edi]
0044add3 f7d1                     not ecx
0044add5 83c1fe                   add ecx, -2
0044add8 80bc0db4fdffff5c         cmp byte ptr [ebp + ecx - 0x24c], 0x5c
0044ade0 7411                     je 0x44adf3
0044ade2 41                       inc ecx
0044ade3 c6840db4fdffff5c         mov byte ptr [ebp + ecx - 0x24c], 0x5c
0044adeb c6840db5fdffff00         mov byte ptr [ebp + ecx - 0x24b], 0
0044adf3 8dbdb4fdffff             lea edi, [ebp - 0x24c]
0044adf9 83c9ff                   or ecx, 0xffffffff
0044adfc 33c0                     xor eax, eax
0044adfe 81c3e4000000             add ebx, 0xe4
0044ae04 f2ae                     repne scasb al, byte ptr es:[edi]
0044ae06 f7d1                     not ecx
0044ae08 49                       dec ecx
0044ae09 894de4                   mov dword ptr [ebp - 0x1c], ecx
0044ae0c 41                       inc ecx
0044ae0d 51                       push ecx
0044ae0e 8bcb                     mov ecx, ebx
0044ae10 e80b420100               call 0x45f020
0044ae15 8dbdb4fdffff             lea edi, [ebp - 0x24c]
0044ae1b 83c9ff                   or ecx, 0xffffffff
0044ae1e 33c0                     xor eax, eax
0044ae20 f2ae                     repne scasb al, byte ptr es:[edi]
0044ae22 f7d1                     not ecx
0044ae24 2bf9                     sub edi, ecx
0044ae26 8bc1                     mov eax, ecx
0044ae28 8bf7                     mov esi, edi
0044ae2a 8b3b                     mov edi, dword ptr [ebx]
0044ae2c c1e902                   shr ecx, 2
0044ae2f f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0044ae31 8bc8                     mov ecx, eax
0044ae33 83e103                   and ecx, 3
0044ae36 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0044ae38 668b4de4                 mov cx, word ptr [ebp - 0x1c]
0044ae3c 66894b04                 mov word ptr [ebx + 4], cx
0044ae40 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
0044ae43 64890d00000000           mov dword ptr fs:[0], ecx
0044ae4a 5f                       pop edi
0044ae4b 5e                       pop esi
0044ae4c 5b                       pop ebx
0044ae4d 8be5                     mov esp, ebp
0044ae4f 5d                       pop ebp
0044ae50 c3                       ret 
