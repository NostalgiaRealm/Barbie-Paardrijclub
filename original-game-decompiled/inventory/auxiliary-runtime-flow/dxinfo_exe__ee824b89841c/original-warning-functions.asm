; FUNCTION 00405e8f
00405e8f b82f614000               mov eax, 0x40612f
00405e94 e823420000               call 0x40a0bc
00405e99 83ec04                   sub esp, 4
00405e9c 8b4508                   mov eax, dword ptr [ebp + 8]
00405e9f 83f80b                   cmp eax, 0xb
00405ea2 7730                     ja 0x405ed4
00405ea4 ff248541614000           jmp dword ptr [eax*4 + 0x406141]
00405eab 6878b64300               push 0x43b678
00405eb0 8d4df0                   lea ecx, [ebp - 0x10]
00405eb3 e8a1560100               call 0x41b559
00405eb8 50                       push eax
00405eb9 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00405ebc c745fc00000000           mov dword ptr [ebp - 4], 0
00405ec3 e81c570100               call 0x41b5e4
00405ec8 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00405ecf e80f000000               call 0x405ee3
00405ed4 8b45f4                   mov eax, dword ptr [ebp - 0xc]
00405ed7 8be5                     mov esp, ebp
00405ed9 64a300000000             mov dword ptr fs:[0], eax
00405edf 5d                       pop ebp
00405ee0 c20800                   ret 8
00405eeb 6870b64300               push 0x43b670
00405ef0 8d4df0                   lea ecx, [ebp - 0x10]
00405ef3 e861560100               call 0x41b559
00405ef8 50                       push eax
00405ef9 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00405efc c745fc01000000           mov dword ptr [ebp - 4], 1
00405f03 e8dc560100               call 0x41b5e4
00405f08 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00405f0f e802000000               call 0x405f16
00405f14 ebbe                     jmp 0x405ed4
00405f1e 6858b64300               push 0x43b658
00405f23 8d4df0                   lea ecx, [ebp - 0x10]
00405f26 e82e560100               call 0x41b559
00405f2b 50                       push eax
00405f2c 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00405f2f c745fc02000000           mov dword ptr [ebp - 4], 2
00405f36 e8a9560100               call 0x41b5e4
00405f3b c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00405f42 e802000000               call 0x405f49
00405f47 eb8b                     jmp 0x405ed4
00405f51 6840b64300               push 0x43b640
00405f56 8d4df0                   lea ecx, [ebp - 0x10]
00405f59 e8fb550100               call 0x41b559
00405f5e 50                       push eax
00405f5f 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00405f62 c745fc03000000           mov dword ptr [ebp - 4], 3
00405f69 e876560100               call 0x41b5e4
00405f6e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00405f75 e805000000               call 0x405f7f
00405f7a e955ffffff               jmp 0x405ed4
00405f87 682cb64300               push 0x43b62c
00405f8c 8d4df0                   lea ecx, [ebp - 0x10]
00405f8f e8c5550100               call 0x41b559
00405f94 50                       push eax
00405f95 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00405f98 c745fc04000000           mov dword ptr [ebp - 4], 4
00405f9f e840560100               call 0x41b5e4
00405fa4 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00405fab e805000000               call 0x405fb5
00405fb0 e91fffffff               jmp 0x405ed4
00405fbd 6814b64300               push 0x43b614
00405fc2 8d4df0                   lea ecx, [ebp - 0x10]
00405fc5 e88f550100               call 0x41b559
00405fca 50                       push eax
00405fcb 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00405fce c745fc05000000           mov dword ptr [ebp - 4], 5
00405fd5 e80a560100               call 0x41b5e4
00405fda c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00405fe1 e805000000               call 0x405feb
00405fe6 e9e9feffff               jmp 0x405ed4
00405ff3 68f0b54300               push 0x43b5f0
00405ff8 8d4df0                   lea ecx, [ebp - 0x10]
00405ffb e859550100               call 0x41b559
00406000 50                       push eax
00406001 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00406004 c745fc06000000           mov dword ptr [ebp - 4], 6
0040600b e8d4550100               call 0x41b5e4
00406010 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00406017 e805000000               call 0x406021
0040601c e9b3feffff               jmp 0x405ed4
00406029 68d8b54300               push 0x43b5d8
0040602e 8d4df0                   lea ecx, [ebp - 0x10]
00406031 e823550100               call 0x41b559
00406036 50                       push eax
00406037 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
0040603a c745fc07000000           mov dword ptr [ebp - 4], 7
00406041 e89e550100               call 0x41b5e4
00406046 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0040604d e805000000               call 0x406057
00406052 e97dfeffff               jmp 0x405ed4
0040605f 68c0b54300               push 0x43b5c0
00406064 8d4df0                   lea ecx, [ebp - 0x10]
00406067 e8ed540100               call 0x41b559
0040606c 50                       push eax
0040606d 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00406070 c745fc08000000           mov dword ptr [ebp - 4], 8
00406077 e868550100               call 0x41b5e4
0040607c c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00406083 e805000000               call 0x40608d
00406088 e947feffff               jmp 0x405ed4
00406095 68acb54300               push 0x43b5ac
0040609a 8d4df0                   lea ecx, [ebp - 0x10]
0040609d e8b7540100               call 0x41b559
004060a2 50                       push eax
004060a3 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
004060a6 c745fc09000000           mov dword ptr [ebp - 4], 9
004060ad e832550100               call 0x41b5e4
004060b2 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
004060b9 e805000000               call 0x4060c3
004060be e911feffff               jmp 0x405ed4
004060cb 6894b54300               push 0x43b594
004060d0 8d4df0                   lea ecx, [ebp - 0x10]
004060d3 e881540100               call 0x41b559
004060d8 50                       push eax
004060d9 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
004060dc c745fc0a000000           mov dword ptr [ebp - 4], 0xa
004060e3 e8fc540100               call 0x41b5e4
004060e8 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
004060ef e805000000               call 0x4060f9
004060f4 e9dbfdffff               jmp 0x405ed4
00406101 686cb54300               push 0x43b56c
00406106 8d4df0                   lea ecx, [ebp - 0x10]
00406109 e84b540100               call 0x41b559
0040610e 50                       push eax
0040610f 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00406112 c745fc0b000000           mov dword ptr [ebp - 4], 0xb
00406119 e8c6540100               call 0x41b5e4
0040611e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00406125 e80f000000               call 0x406139
0040612a e9a5fdffff               jmp 0x405ed4

; FUNCTION 0040697e
0040697e 55                       push ebp
0040697f 8bec                     mov ebp, esp
00406981 81ec4c010000             sub esp, 0x14c
00406987 53                       push ebx
00406988 56                       push esi
00406989 57                       push edi
0040698a 33f6                     xor esi, esi
0040698c 6878b74300               push 0x43b778
00406991 ff7508                   push dword ptr [ebp + 8]
00406994 e8574e0000               call 0x40b7f0
00406999 83c408                   add esp, 8
0040699c 8bf8                     mov edi, eax
0040699e 85ff                     test edi, edi
004069a0 7507                     jne 0x4069a9
004069a2 33c0                     xor eax, eax
004069a4 e9c0000000               jmp 0x406a69
004069a9 57                       push edi
004069aa bb20010000               mov ebx, 0x120
004069af 53                       push ebx
004069b0 8d85b4feffff             lea eax, [ebp - 0x14c]
004069b6 6a01                     push 1
004069b8 50                       push eax
004069b9 e8624c0000               call 0x40b620
004069be 83c410                   add esp, 0x10
004069c1 3bc3                     cmp eax, ebx
004069c3 0f8595000000             jne 0x406a5e
004069c9 668b85b6feffff           mov ax, word ptr [ebp - 0x14a]
004069d0 6a50                     push 0x50
004069d2 66a3b2a04300             mov word ptr [0x43a0b2], ax
004069d8 68b0a04300               push 0x43a0b0
004069dd 668b8db8feffff           mov cx, word ptr [ebp - 0x148]
004069e4 8d95b4feffff             lea edx, [ebp - 0x14c]
004069ea 66890db4a04300           mov word ptr [0x43a0b4], cx
004069f1 52                       push edx
004069f2 e8794b0000               call 0x40b570
004069f7 83c40c                   add esp, 0xc
004069fa 85c0                     test eax, eax
004069fc 7460                     je 0x406a5e
004069fe 6a2b                     push 0x2b
00406a00 8d8502ffffff             lea eax, [ebp - 0xfe]
00406a06 50                       push eax
00406a07 8d4dd4                   lea ecx, [ebp - 0x2c]
00406a0a 51                       push ecx
00406a0b e8a0390000               call 0x40a3b0
00406a10 83c40c                   add esp, 0xc
00406a13 807dd820                 cmp byte ptr [ebp - 0x28], 0x20
00406a17 7545                     jne 0x406a5e
00406a19 807ddc20                 cmp byte ptr [ebp - 0x24], 0x20
00406a1d 753f                     jne 0x406a5e
00406a1f 807dfd0a                 cmp byte ptr [ebp - 3], 0xa
00406a23 7539                     jne 0x406a5e
00406a25 807dfe24                 cmp byte ptr [ebp - 2], 0x24
00406a29 7533                     jne 0x406a5e
00406a2b 6870b74300               push 0x43b770
00406a30 8d45d4                   lea eax, [ebp - 0x2c]
00406a33 c645d800                 mov byte ptr [ebp - 0x28], 0
00406a37 c645dc00                 mov byte ptr [ebp - 0x24], 0
00406a3b 50                       push eax
00406a3c ff1518294400             call dword ptr [0x442918]
00406a42 85c0                     test eax, eax
00406a44 7518                     jne 0x406a5e
00406a46 686cb74300               push 0x43b76c
00406a4b 8d45d9                   lea eax, [ebp - 0x27]
00406a4e 50                       push eax
00406a4f ff1518294400             call dword ptr [0x442918]
00406a55 85c0                     test eax, eax
00406a57 7505                     jne 0x406a5e
00406a59 be01000000               mov esi, 1
00406a5e 57                       push edi
00406a5f e86c4a0000               call 0x40b4d0
00406a64 83c404                   add esp, 4
00406a67 8bc6                     mov eax, esi
00406a69 5f                       pop edi
00406a6a 5e                       pop esi
00406a6b 5b                       pop ebx
00406a6c 8be5                     mov esp, ebp
00406a6e 5d                       pop ebp
00406a6f c20400                   ret 4

; FUNCTION 004071a8
004071a8 33c0                     xor eax, eax
004071aa 60                       pushal 
004071ab b801000000               mov eax, 1
004071b0 0fa2                     cpuid 
004071b2 f7c200008000             test edx, 0x800000
004071b8 61                       popal 
004071b9 0f95c0                   setne al
004071bc c3                       ret 

; FUNCTION 004088f2
004088f2 ff2500274400             jmp dword ptr [0x442700]

; FUNCTION 004088f8
004088f8 ff2504274400             jmp dword ptr [0x442704]

; FUNCTION 004088fe
004088fe ff253c2c4400             jmp dword ptr [0x442c3c]

; FUNCTION 00408904
00408904 ff25402c4400             jmp dword ptr [0x442c40]

; FUNCTION 0040890a
0040890a ff25442c4400             jmp dword ptr [0x442c44]

; FUNCTION 00408910
00408910 8b01                     mov eax, dword ptr [ecx]
00408912 ffa0d0000000             jmp dword ptr [eax + 0xd0]

; FUNCTION 00408918
00408918 8b01                     mov eax, dword ptr [ecx]
0040891a ffa0cc000000             jmp dword ptr [eax + 0xcc]

; FUNCTION 00409112
00409112 8b01                     mov eax, dword ptr [ecx]
00409114 ffa0e8000000             jmp dword ptr [eax + 0xe8]

; FUNCTION 00409cd0
00409cd0 55                       push ebp
00409cd1 8b44240c                 mov eax, dword ptr [esp + 0xc]
00409cd5 8bec                     mov ebp, esp
00409cd7 83c00c                   add eax, 0xc
00409cda 83ec04                   sub esp, 4
00409cdd 8945fc                   mov dword ptr [ebp - 4], eax
00409ce0 53                       push ebx
00409ce1 648b1d00000000           mov ebx, dword ptr fs:[0]
00409ce8 8b03                     mov eax, dword ptr [ebx]
00409cea 64a300000000             mov dword ptr fs:[0], eax
00409cf0 8b4508                   mov eax, dword ptr [ebp + 8]
00409cf3 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
00409cf6 8b63fc                   mov esp, dword ptr [ebx - 4]
00409cf9 8b6dfc                   mov ebp, dword ptr [ebp - 4]
00409cfc ffe0                     jmp eax

; FUNCTION 00409d10
00409d10 58                       pop eax
00409d11 59                       pop ecx
00409d12 870424                   xchg dword ptr [esp], eax
00409d15 ffe0                     jmp eax

; FUNCTION 00409d20
00409d20 58                       pop eax
00409d21 59                       pop ecx
00409d22 870424                   xchg dword ptr [esp], eax
00409d25 ffe0                     jmp eax

; FUNCTION 00409d30
00409d30 58                       pop eax
00409d31 59                       pop ecx
00409d32 870424                   xchg dword ptr [esp], eax
00409d35 ffe0                     jmp eax

; FUNCTION 00409f60
00409f60 55                       push ebp
00409f61 8bec                     mov ebp, esp
00409f63 53                       push ebx
00409f64 56                       push esi
00409f65 fc                       cld 
00409f66 8b7508                   mov esi, dword ptr [ebp + 8]
00409f69 f6460466                 test byte ptr [esi + 4], 0x66
00409f6d 7413                     je 0x409f82
00409f6f 8b450c                   mov eax, dword ptr [ebp + 0xc]
00409f72 5e                       pop esi
00409f73 5b                       pop ebx
00409f74 5d                       pop ebp
00409f75 c7402401000000           mov dword ptr [eax + 0x24], 1
00409f7c b801000000               mov eax, 1
00409f81 c3                       ret 
00409f82 6a01                     push 1
00409f84 8b450c                   mov eax, dword ptr [ebp + 0xc]
00409f87 8b4814                   mov ecx, dword ptr [eax + 0x14]
00409f8a 8b5010                   mov edx, dword ptr [eax + 0x10]
00409f8d 51                       push ecx
00409f8e 52                       push edx
00409f8f 8b4808                   mov ecx, dword ptr [eax + 8]
00409f92 8b5510                   mov edx, dword ptr [ebp + 0x10]
00409f95 51                       push ecx
00409f96 6a00                     push 0
00409f98 52                       push edx
00409f99 8b480c                   mov ecx, dword ptr [eax + 0xc]
00409f9c 51                       push ecx
00409f9d 56                       push esi
00409f9e e81d310000               call 0x40d0c0
00409fa3 83c420                   add esp, 0x20
00409fa6 8b4d0c                   mov ecx, dword ptr [ebp + 0xc]
00409fa9 83792400                 cmp dword ptr [ecx + 0x24], 0
00409fad 7507                     jne 0x409fb6
00409faf 56                       push esi
00409fb0 51                       push ecx
00409fb1 e88afdffff               call 0x409d40
00409fb6 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
00409fb9 8b631c                   mov esp, dword ptr [ebx + 0x1c]
00409fbc 8b6b20                   mov ebp, dword ptr [ebx + 0x20]
00409fbf ff6318                   jmp dword ptr [ebx + 0x18]

; FUNCTION 0040a459
0040a459 2e8bc0                   mov eax, eax
0040a45c fd                       std 
0040a45d 03f1                     add esi, ecx
0040a45f 03f9                     add edi, ecx
0040a461 f7c703000000             test edi, 3
0040a467 755f                     jne 0x40a4c8
0040a469 8bd1                     mov edx, ecx
0040a46b 83e203                   and edx, 3
0040a46e 83ee04                   sub esi, 4
0040a471 83ef04                   sub edi, 4
0040a474 c1e902                   shr ecx, 2
0040a477 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0040a479 ff249580a44000           jmp dword ptr [edx*4 + 0x40a480]
0040a490 668b4602                 mov ax, word ptr [esi + 2]
0040a494 66894702                 mov word ptr [edi + 2], ax
0040a498 8a4601                   mov al, byte ptr [esi + 1]
0040a49b 884701                   mov byte ptr [edi + 1], al
0040a49e fc                       cld 
0040a49f 8b4508                   mov eax, dword ptr [ebp + 8]
0040a4a2 5e                       pop esi
0040a4a3 5f                       pop edi
0040a4a4 c9                       leave 
0040a4a5 c3                       ret 
0040a4b8 8a4603                   mov al, byte ptr [esi + 3]
0040a4bb 884703                   mov byte ptr [edi + 3], al
0040a4be fc                       cld 
0040a4bf 8b4508                   mov eax, dword ptr [ebp + 8]
0040a4c2 5e                       pop esi
0040a4c3 5f                       pop edi
0040a4c4 c9                       leave 
0040a4c5 c3                       ret 

; FUNCTION 0040a4c6
0040a4c6 8bc0                     mov eax, eax
0040a4c8 4e                       dec esi
0040a4c9 4f                       dec edi
0040a4ca 83f90c                   cmp ecx, 0xc
0040a4cd 7625                     jbe 0x40a4f4
0040a4cf f7da                     neg edx
0040a4d1 83e203                   and edx, 3
0040a4d4 2bca                     sub ecx, edx
0040a4d6 8bc1                     mov eax, ecx
0040a4d8 8bca                     mov ecx, edx
0040a4da f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0040a4dc 8bc8                     mov ecx, eax
0040a4de 83e003                   and eax, 3
0040a4e1 83ee03                   sub esi, 3
0040a4e4 83ef03                   sub edi, 3
0040a4e7 c1e902                   shr ecx, 2
0040a4ea f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0040a4ec ff248580a44000           jmp dword ptr [eax*4 + 0x40a480]
0040a4f4 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0040a4f6 fc                       cld 
0040a4f7 8b4508                   mov eax, dword ptr [ebp + 8]
0040a4fa 5e                       pop esi
0040a4fb 5f                       pop edi
0040a4fc c9                       leave 
0040a4fd c3                       ret 

; FUNCTION 0040a6c0
0040a6c0 83ec08                   sub esp, 8
0040a6c3 53                       push ebx
0040a6c4 56                       push esi
0040a6c5 57                       push edi
0040a6c6 55                       push ebp
0040a6c7 8b7c242c                 mov edi, dword ptr [esp + 0x2c]
0040a6cb 85ff                     test edi, edi
0040a6cd 7506                     jne 0x40a6d5
0040a6cf 8b3dfcc24300             mov edi, dword ptr [0x43c2fc]
0040a6d5 833dc416440000           cmp dword ptr [0x4416c4], 0
0040a6dc 8b442420                 mov eax, dword ptr [esp + 0x20]
0040a6e0 89442410                 mov dword ptr [esp + 0x10], eax
0040a6e4 7414                     je 0x40a6fa
0040a6e6 6a13                     push 0x13
0040a6e8 e8c3350000               call 0x40dcb0
0040a6ed c744241801000000         mov dword ptr [esp + 0x18], 1
0040a6f5 83c404                   add esp, 4
0040a6f8 eb0e                     jmp 0x40a708
0040a6fa c744241400000000         mov dword ptr [esp + 0x14], 0
0040a702 ff05c8164400             inc dword ptr [0x4416c8]
0040a708 837c241000               cmp dword ptr [esp + 0x10], 0
0040a70d 0f868a000000             jbe 0x40a79d
0040a713 8b742424                 mov esi, dword ptr [esp + 0x24]
0040a717 8b5c2428                 mov ebx, dword ptr [esp + 0x28]
0040a71b bd01000000               mov ebp, 1
0040a720 8a06                     mov al, byte ptr [esi]
0040a722 0fbec8                   movsx ecx, al
0040a725 85c9                     test ecx, ecx
0040a727 7474                     je 0x40a79d
0040a729 83f925                   cmp ecx, 0x25
0040a72c 7439                     je 0x40a767
0040a72e 33c9                     xor ecx, ecx
0040a730 8b1578c94300             mov edx, dword ptr [0x43c978]
0040a736 8ac8                     mov cl, al
0040a738 f6444a0180               test byte ptr [edx + ecx*2 + 1], 0x80
0040a73d 7415                     je 0x40a754
0040a73f 396c2410                 cmp dword ptr [esp + 0x10], ebp
0040a743 760f                     jbe 0x40a754
0040a745 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
0040a749 46                       inc esi
0040a74a 8801                     mov byte ptr [ecx], al
0040a74c ff44241c                 inc dword ptr [esp + 0x1c]
0040a750 ff4c2410                 dec dword ptr [esp + 0x10]
0040a754 8a06                     mov al, byte ptr [esi]
0040a756 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
0040a75a 46                       inc esi
0040a75b 8801                     mov byte ptr [ecx], al
0040a75d ff44241c                 inc dword ptr [esp + 0x1c]
0040a761 ff4c2410                 dec dword ptr [esp + 0x10]
0040a765 eb2f                     jmp 0x40a796
0040a767 46                       inc esi
0040a768 c70500c3430000000000     mov dword ptr [0x43c300], 0
0040a772 803e23                   cmp byte ptr [esi], 0x23
0040a775 7507                     jne 0x40a77e
0040a777 46                       inc esi
0040a778 892d00c34300             mov dword ptr [0x43c300], ebp
0040a77e 8a16                     mov dl, byte ptr [esi]
0040a780 57                       push edi
0040a781 8d442414                 lea eax, [esp + 0x14]
0040a785 8d4c2420                 lea ecx, [esp + 0x20]
0040a789 50                       push eax
0040a78a 46                       inc esi
0040a78b 51                       push ecx
0040a78c 53                       push ebx
0040a78d 52                       push edx
0040a78e e84d000000               call 0x40a7e0
0040a793 83c414                   add esp, 0x14
0040a796 837c241000               cmp dword ptr [esp + 0x10], 0
0040a79b 7783                     ja 0x40a720
0040a79d 837c241400               cmp dword ptr [esp + 0x14], 0
0040a7a2 740c                     je 0x40a7b0
0040a7a4 6a13                     push 0x13
0040a7a6 e875350000               call 0x40dd20
0040a7ab 83c404                   add esp, 4
0040a7ae eb06                     jmp 0x40a7b6
0040a7b0 ff0dc8164400             dec dword ptr [0x4416c8]
0040a7b6 837c241000               cmp dword ptr [esp + 0x10], 0
0040a7bb 7617                     jbe 0x40a7d4
0040a7bd 8b44241c                 mov eax, dword ptr [esp + 0x1c]
0040a7c1 c60000                   mov byte ptr [eax], 0
0040a7c4 8b442420                 mov eax, dword ptr [esp + 0x20]
0040a7c8 2b442410                 sub eax, dword ptr [esp + 0x10]
0040a7cc 5d                       pop ebp
0040a7cd 5f                       pop edi
0040a7ce 5e                       pop esi
0040a7cf 5b                       pop ebx
0040a7d0 83c408                   add esp, 8
0040a7d3 c3                       ret 
0040a7d4 33c0                     xor eax, eax
0040a7d6 5d                       pop ebp
0040a7d7 5f                       pop edi
0040a7d8 5e                       pop esi
0040a7d9 5b                       pop ebx
0040a7da 83c408                   add esp, 8
0040a7dd c3                       ret 

; FUNCTION 0040b4a0
0040b4a0 51                       push ecx
0040b4a1 3d00100000               cmp eax, 0x1000
0040b4a6 8d4c2408                 lea ecx, [esp + 8]
0040b4aa 7214                     jb 0x40b4c0
0040b4ac 81e900100000             sub ecx, 0x1000
0040b4b2 2d00100000               sub eax, 0x1000
0040b4b7 8501                     test dword ptr [ecx], eax
0040b4b9 3d00100000               cmp eax, 0x1000
0040b4be 73ec                     jae 0x40b4ac
0040b4c0 2bc8                     sub ecx, eax
0040b4c2 8bc4                     mov eax, esp
0040b4c4 8501                     test dword ptr [ecx], eax
0040b4c6 8be1                     mov esp, ecx
0040b4c8 8b08                     mov ecx, dword ptr [eax]
0040b4ca 8b4004                   mov eax, dword ptr [eax + 4]
0040b4cd 50                       push eax
0040b4ce c3                       ret 

; FUNCTION 0040ba10
0040ba10 64a100000000             mov eax, dword ptr fs:[0]
0040ba16 55                       push ebp
0040ba17 8bec                     mov ebp, esp
0040ba19 6aff                     push -1
0040ba1b 68e8424300               push 0x4342e8
0040ba20 6844fc4000               push 0x40fc44
0040ba25 50                       push eax
0040ba26 64892500000000           mov dword ptr fs:[0], esp
0040ba2d 83ec60                   sub esp, 0x60
0040ba30 53                       push ebx
0040ba31 56                       push esi
0040ba32 57                       push edi
0040ba33 8965e8                   mov dword ptr [ebp - 0x18], esp
0040ba36 ff15d0274400             call dword ptr [0x4427d0]
0040ba3c a384c54300               mov dword ptr [0x43c584], eax
0040ba41 33c0                     xor eax, eax
0040ba43 a085c54300               mov al, byte ptr [0x43c585]
0040ba48 a390c54300               mov dword ptr [0x43c590], eax
0040ba4d a184c54300               mov eax, dword ptr [0x43c584]
0040ba52 c12d84c5430010           shr dword ptr [0x43c584], 0x10
0040ba59 25ff000000               and eax, 0xff
0040ba5e a38cc54300               mov dword ptr [0x43c58c], eax
0040ba63 c1e008                   shl eax, 8
0040ba66 030590c54300             add eax, dword ptr [0x43c590]
0040ba6c a388c54300               mov dword ptr [0x43c588], eax
0040ba71 e88a410000               call 0x40fc00
0040ba76 85c0                     test eax, eax
0040ba78 750a                     jne 0x40ba84
0040ba7a 6a1c                     push 0x1c
0040ba7c e83f010000               call 0x40bbc0
0040ba81 83c404                   add esp, 4
0040ba84 e8f7200000               call 0x40db80
0040ba89 85c0                     test eax, eax
0040ba8b 750a                     jne 0x40ba97
0040ba8d 6a10                     push 0x10
0040ba8f e82c010000               call 0x40bbc0
0040ba94 83c404                   add esp, 4
0040ba97 c745fc00000000           mov dword ptr [ebp - 4], 0
0040ba9e e87d3f0000               call 0x40fa20
0040baa3 e8580c0000               call 0x40c700
0040baa8 ff15e0274400             call dword ptr [0x4427e0]
0040baae a3d8164400               mov dword ptr [0x4416d8], eax
0040bab3 e8d83d0000               call 0x40f890
0040bab8 a328c34300               mov dword ptr [0x43c328], eax
0040babd 85c0                     test eax, eax
0040babf 7409                     je 0x40baca
0040bac1 833dd816440000           cmp dword ptr [0x4416d8], 0
0040bac8 750a                     jne 0x40bad4
0040baca 6aff                     push -1
0040bacc e86f100000               call 0x40cb40
0040bad4 e8473b0000               call 0x40f620
0040bad9 e8523a0000               call 0x40f530
0040bade e82d100000               call 0x40cb10
0040bae3 8b35d8164400             mov esi, dword ptr [0x4416d8]
0040bae9 8a06                     mov al, byte ptr [esi]
0040baeb 3c22                     cmp al, 0x22
0040baed 740c                     je 0x40bafb
0040baef 3c20                     cmp al, 0x20
0040baf1 7635                     jbe 0x40bb28
0040baf3 46                       inc esi
0040baf4 803e20                   cmp byte ptr [esi], 0x20
0040baf7 77fa                     ja 0x40baf3
0040baf9 eb2d                     jmp 0x40bb28
0040bafb 46                       inc esi
0040bafc 803e22                   cmp byte ptr [esi], 0x22
0040baff 7426                     je 0x40bb27
0040bb01 8a5dd8                   mov bl, byte ptr [ebp - 0x28]
0040bb04 8a1e                     mov bl, byte ptr [esi]
0040bb06 84db                     test bl, bl
0040bb08 7418                     je 0x40bb22
0040bb0a 33c0                     xor eax, eax
0040bb0c 8ac3                     mov al, bl
0040bb0e 50                       push eax
0040bb0f e8bc390000               call 0x40f4d0
0040bb14 83c404                   add esp, 4
0040bb17 85c0                     test eax, eax
0040bb19 7401                     je 0x40bb1c
0040bb1b 46                       inc esi
0040bb1c 46                       inc esi
0040bb1d 803e22                   cmp byte ptr [esi], 0x22
0040bb20 75e2                     jne 0x40bb04
0040bb22 803e22                   cmp byte ptr [esi], 0x22
0040bb25 7501                     jne 0x40bb28
0040bb27 46                       inc esi
0040bb28 803e00                   cmp byte ptr [esi], 0
0040bb2b 740b                     je 0x40bb38
0040bb2d 803e20                   cmp byte ptr [esi], 0x20
0040bb30 7706                     ja 0x40bb38
0040bb32 46                       inc esi
0040bb33 803e00                   cmp byte ptr [esi], 0
0040bb36 75f5                     jne 0x40bb2d
0040bb38 c745bc00000000           mov dword ptr [ebp - 0x44], 0
0040bb3f 8d4590                   lea eax, [ebp - 0x70]
0040bb42 50                       push eax
0040bb43 ff15dc274400             call dword ptr [0x4427dc]
0040bb49 f645bc01                 test byte ptr [ebp - 0x44], 1
0040bb4d b80a000000               mov eax, 0xa
0040bb52 7408                     je 0x40bb5c
0040bb54 8b45c0                   mov eax, dword ptr [ebp - 0x40]
0040bb57 25ffff0000               and eax, 0xffff
0040bb5c 50                       push eax
0040bb5d 56                       push esi
0040bb5e 6a00                     push 0
0040bb60 6a00                     push 0
0040bb62 ff15d8274400             call dword ptr [0x4427d8]
0040bb68 50                       push eax
0040bb69 e8d2950000               call 0x415140
0040bb6e 50                       push eax
0040bb6f e8cc0f0000               call 0x40cb40

; FUNCTION 0040bb91
0040bb91 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040bb94 8b45e0                   mov eax, dword ptr [ebp - 0x20]
0040bb97 50                       push eax
0040bb98 e8c30f0000               call 0x40cb60

; FUNCTION 0040c620
0040c620 c70584c4430000000000     mov dword ptr [0x43c484], 0
0040c62a 8b442404                 mov eax, dword ptr [esp + 4]
0040c62e 83f8fe                   cmp eax, -2
0040c631 7510                     jne 0x40c643
0040c633 c70584c4430001000000     mov dword ptr [0x43c484], 1
0040c63d ff25f8274400             jmp dword ptr [0x4427f8]
0040c643 83f8fd                   cmp eax, -3
0040c646 7510                     jne 0x40c658
0040c648 c70584c4430001000000     mov dword ptr [0x43c484], 1
0040c652 ff25f4274400             jmp dword ptr [0x4427f4]
0040c658 83f8fc                   cmp eax, -4
0040c65b 750f                     jne 0x40c66c
0040c65d c70584c4430001000000     mov dword ptr [0x43c484], 1
0040c667 a160d64300               mov eax, dword ptr [0x43d660]
0040c66c c3                       ret 

; FUNCTION 0040ca39
0040ca39 2e8bc0                   mov eax, eax
0040ca3c fd                       std 
0040ca3d 03f1                     add esi, ecx
0040ca3f 03f9                     add edi, ecx
0040ca41 f7c703000000             test edi, 3
0040ca47 755f                     jne 0x40caa8
0040ca49 8bd1                     mov edx, ecx
0040ca4b 83e203                   and edx, 3
0040ca4e 83ee04                   sub esi, 4
0040ca51 83ef04                   sub edi, 4
0040ca54 c1e902                   shr ecx, 2
0040ca57 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0040ca59 ff249560ca4000           jmp dword ptr [edx*4 + 0x40ca60]
0040ca70 668b4602                 mov ax, word ptr [esi + 2]
0040ca74 66894702                 mov word ptr [edi + 2], ax
0040ca78 8a4601                   mov al, byte ptr [esi + 1]
0040ca7b 884701                   mov byte ptr [edi + 1], al
0040ca7e fc                       cld 
0040ca7f 8b4508                   mov eax, dword ptr [ebp + 8]
0040ca82 5e                       pop esi
0040ca83 5f                       pop edi
0040ca84 c9                       leave 
0040ca85 c3                       ret 
0040ca98 8a4603                   mov al, byte ptr [esi + 3]
0040ca9b 884703                   mov byte ptr [edi + 3], al
0040ca9e fc                       cld 
0040ca9f 8b4508                   mov eax, dword ptr [ebp + 8]
0040caa2 5e                       pop esi
0040caa3 5f                       pop edi
0040caa4 c9                       leave 
0040caa5 c3                       ret 

; FUNCTION 0040caa6
0040caa6 8bc0                     mov eax, eax
0040caa8 4e                       dec esi
0040caa9 4f                       dec edi
0040caaa 83f90c                   cmp ecx, 0xc
0040caad 7625                     jbe 0x40cad4
0040caaf f7da                     neg edx
0040cab1 83e203                   and edx, 3
0040cab4 2bca                     sub ecx, edx
0040cab6 8bc1                     mov eax, ecx
0040cab8 8bca                     mov ecx, edx
0040caba f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0040cabc 8bc8                     mov ecx, eax
0040cabe 83e003                   and eax, 3
0040cac1 83ee03                   sub esi, 3
0040cac4 83ef03                   sub edi, 3
0040cac7 c1e902                   shr ecx, 2
0040caca f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
0040cacc ff248560ca4000           jmp dword ptr [eax*4 + 0x40ca60]
0040cad4 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
0040cad6 fc                       cld 
0040cad7 8b4508                   mov eax, dword ptr [ebp + 8]
0040cada 5e                       pop esi
0040cadb 5f                       pop edi
0040cadc c9                       leave 
0040cadd c3                       ret 

; FUNCTION 0040cb80
0040cb80 53                       push ebx
0040cb81 56                       push esi
0040cb82 57                       push edi
0040cb83 e8b8000000               call 0x40cc40
0040cb88 833dc0c5430001           cmp dword ptr [0x43c5c0], 1
0040cb8f 8b742410                 mov esi, dword ptr [esp + 0x10]
0040cb93 750e                     jne 0x40cba3
0040cb95 56                       push esi
0040cb96 ff15e8284400             call dword ptr [0x4428e8]
0040cb9c 50                       push eax
0040cb9d ff1500284400             call dword ptr [0x442800]
0040cba3 c705bcc5430001000000     mov dword ptr [0x43c5bc], 1
0040cbad 837c241400               cmp dword ptr [esp + 0x14], 0
0040cbb2 8b5c2418                 mov ebx, dword ptr [esp + 0x18]
0040cbb6 881db8c54300             mov byte ptr [0x43c5b8], bl
0040cbbc 753f                     jne 0x40cbfd
0040cbbe 833dd016440000           cmp dword ptr [0x4416d0], 0
0040cbc5 7424                     je 0x40cbeb
0040cbc7 8b3dcc164400             mov edi, dword ptr [0x4416cc]
0040cbcd 83ef04                   sub edi, 4
0040cbd0 3b3dd0164400             cmp edi, dword ptr [0x4416d0]
0040cbd6 7213                     jb 0x40cbeb
0040cbd8 8b07                     mov eax, dword ptr [edi]
0040cbda 85c0                     test eax, eax
0040cbdc 7402                     je 0x40cbe0
0040cbde ffd0                     call eax
0040cbe0 83ef04                   sub edi, 4
0040cbe3 3b3dd0164400             cmp edi, dword ptr [0x4416d0]
0040cbe9 73ed                     jae 0x40cbd8
0040cbeb 688ca04300               push 0x43a08c
0040cbf0 6884a04300               push 0x43a084
0040cbf5 e866000000               call 0x40cc60
0040cbfa 83c408                   add esp, 8
0040cbfd 6894a04300               push 0x43a094
0040cc02 6890a04300               push 0x43a090
0040cc07 e854000000               call 0x40cc60
0040cc0c 83c408                   add esp, 8
0040cc0f 85db                     test ebx, ebx
0040cc11 7409                     je 0x40cc1c
0040cc13 e838000000               call 0x40cc50
0040cc18 5f                       pop edi
0040cc19 5e                       pop esi
0040cc1a 5b                       pop ebx
0040cc1b c3                       ret 
0040cc1c c705c0c5430001000000     mov dword ptr [0x43c5c0], 1
0040cc26 56                       push esi
0040cc27 ff15fc274400             call dword ptr [0x4427fc]

; FUNCTION 0040d62b
0040d62b 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040d62e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0040d635 8b4de4                   mov ecx, dword ptr [ebp - 0x1c]
0040d638 8b4510                   mov eax, dword ptr [ebp + 0x10]
0040d63b 8b5008                   mov edx, dword ptr [eax + 8]
0040d63e 8b0cca                   mov ecx, dword ptr [edx + ecx*8]
0040d641 894de4                   mov dword ptr [ebp - 0x1c], ecx
0040d644 3b4d14                   cmp ecx, dword ptr [ebp + 0x14]
0040d647 7590                     jne 0x40d5d9
0040d649 8b4514                   mov eax, dword ptr [ebp + 0x14]
0040d64c 3945e4                   cmp dword ptr [ebp - 0x1c], eax
0040d64f 7405                     je 0x40d656
0040d651 e83a430000               call 0x411990
0040d656 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
0040d659 8b4de0                   mov ecx, dword ptr [ebp - 0x20]
0040d65c 5f                       pop edi
0040d65d 5e                       pop esi
0040d65e 5b                       pop ebx
0040d65f 8901                     mov dword ptr [ecx], eax
0040d661 8b45f0                   mov eax, dword ptr [ebp - 0x10]
0040d664 8be5                     mov esp, ebp
0040d666 64a300000000             mov dword ptr fs:[0], eax
0040d66c 5d                       pop ebp
0040d66d c3                       ret 

; FUNCTION 0040d7e3
0040d7e3 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040d7e6 33f6                     xor esi, esi
0040d7e8 8975e4                   mov dword ptr [ebp - 0x1c], esi
0040d7eb 6aff                     push -1
0040d7ed 8d45f0                   lea eax, [ebp - 0x10]
0040d7f0 50                       push eax
0040d7f1 e818c8ffff               call 0x40a00e
0040d7f6 83c408                   add esp, 8
0040d7f9 8bc6                     mov eax, esi
0040d7fb ebc8                     jmp 0x40d7c5

; FUNCTION 0040da5f
0040da5f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040da62 e8a93e0000               call 0x411910
0040da67 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0040da6e 8b45f0                   mov eax, dword ptr [ebp - 0x10]
0040da71 5f                       pop edi
0040da72 64a300000000             mov dword ptr fs:[0], eax
0040da78 5e                       pop esi
0040da79 5b                       pop ebx
0040da7a 8be5                     mov esp, ebp
0040da7c 5d                       pop ebp
0040da7d c3                       ret 

; FUNCTION 0040dad2
0040dad2 8b65e8                   mov esp, dword ptr [ebp - 0x18]
0040dad5 e8363e0000               call 0x411910
0040dada c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0040dae1 8b45f0                   mov eax, dword ptr [ebp - 0x10]
0040dae4 5f                       pop edi
0040dae5 64a300000000             mov dword ptr fs:[0], eax
0040daeb 5e                       pop esi
0040daec 5b                       pop ebx
0040daed 8be5                     mov esp, ebp
0040daef 5d                       pop ebp
0040daf0 c3                       ret 

; FUNCTION 0040db30
0040db30 55                       push ebp
0040db31 8bec                     mov ebp, esp
0040db33 83ec04                   sub esp, 4
0040db36 53                       push ebx
0040db37 51                       push ecx
0040db38 8b450c                   mov eax, dword ptr [ebp + 0xc]
0040db3b 83c00c                   add eax, 0xc
0040db3e 8945fc                   mov dword ptr [ebp - 4], eax
0040db41 8b4508                   mov eax, dword ptr [ebp + 8]
0040db44 55                       push ebp
0040db45 ff7510                   push dword ptr [ebp + 0x10]
0040db48 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
0040db4b 8b6dfc                   mov ebp, dword ptr [ebp - 4]
0040db4e e846c5ffff               call 0x40a099
0040db53 ffd0                     call eax
0040db55 8bdd                     mov ebx, ebp
0040db57 5d                       pop ebp
0040db58 8b4d10                   mov ecx, dword ptr [ebp + 0x10]
0040db5b 55                       push ebp
0040db5c 8beb                     mov ebp, ebx
0040db5e 81f900010000             cmp ecx, 0x100
0040db64 7505                     jne 0x40db6b
0040db66 b902000000               mov ecx, 2
0040db6b 51                       push ecx
0040db6c e828c5ffff               call 0x40a099
0040db71 5d                       pop ebp
0040db72 59                       pop ecx
0040db73 5b                       pop ebx
0040db74 c9                       leave 
0040db75 c20c00                   ret 0xc

; FUNCTION 0040e560
0040e560 55                       push ebp
0040e561 8bec                     mov ebp, esp
0040e563 57                       push edi
0040e564 56                       push esi
0040e565 53                       push ebx
0040e566 8b750c                   mov esi, dword ptr [ebp + 0xc]
0040e569 8b7d08                   mov edi, dword ptr [ebp + 8]
0040e56c 8d0548d64300             lea eax, [0x43d648]
0040e572 83780800                 cmp dword ptr [eax + 8], 0
0040e576 753b                     jne 0x40e5b3
0040e578 b0ff                     mov al, 0xff
0040e57a 8bc0                     mov eax, eax
0040e57c 0ac0                     or al, al
0040e57e 742e                     je 0x40e5ae
0040e580 8a06                     mov al, byte ptr [esi]
0040e582 46                       inc esi
0040e583 8a27                     mov ah, byte ptr [edi]
0040e585 47                       inc edi
0040e586 38c4                     cmp ah, al
0040e588 74f2                     je 0x40e57c
0040e58a 2c41                     sub al, 0x41
0040e58c 3c1a                     cmp al, 0x1a
0040e58e 1ac9                     sbb cl, cl
0040e590 80e120                   and cl, 0x20
0040e593 02c1                     add al, cl
0040e595 0441                     add al, 0x41
0040e597 86e0                     xchg al, ah
0040e599 2c41                     sub al, 0x41
0040e59b 3c1a                     cmp al, 0x1a
0040e59d 1ac9                     sbb cl, cl
0040e59f 80e120                   and cl, 0x20
0040e5a2 02c1                     add al, cl
0040e5a4 0441                     add al, 0x41
0040e5a6 38e0                     cmp al, ah
0040e5a8 74d2                     je 0x40e57c
0040e5aa 1ac0                     sbb al, al
0040e5ac 1cff                     sbb al, 0xff
0040e5ae 0fbec0                   movsx eax, al
0040e5b1 eb6f                     jmp 0x40e622
0040e5b3 833dc416440000           cmp dword ptr [0x4416c4], 0
0040e5ba 7f0a                     jg 0x40e5c6
0040e5bc ff05c8164400             inc dword ptr [0x4416c8]
0040e5c2 6a00                     push 0
0040e5c4 eb0e                     jmp 0x40e5d4
0040e5c6 6a13                     push 0x13
0040e5c8 e8e3f6ffff               call 0x40dcb0
0040e5cd c7042401000000           mov dword ptr [esp], 1
0040e5d4 b8ff000000               mov eax, 0xff
0040e5d9 33db                     xor ebx, ebx
0040e5db 90                       nop 
0040e5dc 0ac0                     or al, al
0040e5de 7427                     je 0x40e607
0040e5e0 8a06                     mov al, byte ptr [esi]
0040e5e2 46                       inc esi
0040e5e3 8a1f                     mov bl, byte ptr [edi]
0040e5e5 47                       inc edi
0040e5e6 38d8                     cmp al, bl
0040e5e8 74f2                     je 0x40e5dc
0040e5ea 50                       push eax
0040e5eb 53                       push ebx
0040e5ec e8bf480000               call 0x412eb0
0040e5f1 8bd8                     mov ebx, eax
0040e5f3 83c404                   add esp, 4
0040e5f6 e8b5480000               call 0x412eb0
0040e5fb 83c404                   add esp, 4
0040e5fe 38c3                     cmp bl, al
0040e600 74da                     je 0x40e5dc
0040e602 1bc0                     sbb eax, eax
0040e604 83d8ff                   sbb eax, -1
0040e607 8bd8                     mov ebx, eax
0040e609 58                       pop eax
0040e60a 0bc0                     or eax, eax
0040e60c 7508                     jne 0x40e616
0040e60e ff0dc8164400             dec dword ptr [0x4416c8]
0040e614 eb0a                     jmp 0x40e620
0040e616 6a13                     push 0x13
0040e618 e803f7ffff               call 0x40dd20
0040e61d 83c404                   add esp, 4
0040e620 8bc3                     mov eax, ebx
0040e622 5b                       pop ebx
0040e623 5e                       pop esi
0040e624 5f                       pop edi
0040e625 c9                       leave 
0040e626 c3                       ret 

; FUNCTION 0040eda0
0040eda0 83ec04                   sub esp, 4
0040eda3 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
0040eda7 53                       push ebx
0040eda8 56                       push esi
0040eda9 33db                     xor ebx, ebx
0040edab 0fbe01                   movsx eax, byte ptr [ecx]
0040edae 57                       push edi
0040edaf 55                       push ebp
0040edb0 33ff                     xor edi, edi
0040edb2 83f861                   cmp eax, 0x61
0040edb5 7414                     je 0x40edcb
0040edb7 83f872                   cmp eax, 0x72
0040edba 7416                     je 0x40edd2
0040edbc 83f877                   cmp eax, 0x77
0040edbf 741e                     je 0x40eddf
0040edc1 33c0                     xor eax, eax
0040edc3 5d                       pop ebp
0040edc4 5f                       pop edi
0040edc5 5e                       pop esi
0040edc6 5b                       pop ebx
0040edc7 83c404                   add esp, 4
0040edca c3                       ret 
0040edcb ba09010000               mov edx, 0x109
0040edd0 eb12                     jmp 0x40ede4
0040edd2 33d2                     xor edx, edx
0040edd4 8b3544e14300             mov esi, dword ptr [0x43e144]
0040edda 83ce01                   or esi, 1
0040eddd eb0e                     jmp 0x40eded
0040eddf ba01030000               mov edx, 0x301
0040ede4 8b3544e14300             mov esi, dword ptr [0x43e144]
0040edea 83ce02                   or esi, 2
0040eded bd01000000               mov ebp, 1
0040edf2 03cd                     add ecx, ebp
0040edf4 803900                   cmp byte ptr [ecx], 0
0040edf7 0f84f1000000             je 0x40eeee
0040edfd 85ed                     test ebp, ebp
0040edff 0f84e9000000             je 0x40eeee
0040ee05 0fbe01                   movsx eax, byte ptr [ecx]
0040ee08 83e82b                   sub eax, 0x2b
0040ee0b 83f849                   cmp eax, 0x49
0040ee0e 771d                     ja 0x40ee2d
0040ee10 c744241000000000         mov dword ptr [esp + 0x10], 0
0040ee18 8a8064ef4000             mov al, byte ptr [eax + 0x40ef64]
0040ee1e 88442410                 mov byte ptr [esp + 0x10], al
0040ee22 8b442410                 mov eax, dword ptr [esp + 0x10]
0040ee26 ff24853cef4000           jmp dword ptr [eax*4 + 0x40ef3c]
0040ee2d 33ed                     xor ebp, ebp
0040ee2f e9b0000000               jmp 0x40eee4
0040ee34 f6c202                   test dl, 2
0040ee37 7407                     je 0x40ee40
0040ee39 33ed                     xor ebp, ebp
0040ee3b e9a4000000               jmp 0x40eee4
0040ee40 83ca02                   or edx, 2
0040ee43 81ce80000000             or esi, 0x80
0040ee49 83e2fe                   and edx, 0xfffffffe
0040ee4c 83e6fc                   and esi, 0xfffffffc
0040ee4f e990000000               jmp 0x40eee4
0040ee54 f6c240                   test dl, 0x40
0040ee57 7407                     je 0x40ee60
0040ee59 33ed                     xor ebp, ebp
0040ee5b e984000000               jmp 0x40eee4
0040ee60 83ca40                   or edx, 0x40
0040ee63 eb7f                     jmp 0x40eee4
0040ee65 85db                     test ebx, ebx
0040ee67 7404                     je 0x40ee6d
0040ee69 33ed                     xor ebp, ebp
0040ee6b eb77                     jmp 0x40eee4
0040ee6d bb01000000               mov ebx, 1
0040ee72 83ca10                   or edx, 0x10
0040ee75 eb6d                     jmp 0x40eee4
0040ee77 85db                     test ebx, ebx
0040ee79 7404                     je 0x40ee7f
0040ee7b 33ed                     xor ebp, ebp
0040ee7d eb65                     jmp 0x40eee4
0040ee7f bb01000000               mov ebx, 1
0040ee84 83ca20                   or edx, 0x20
0040ee87 eb5b                     jmp 0x40eee4
0040ee89 f6c610                   test dh, 0x10
0040ee8c 7404                     je 0x40ee92
0040ee8e 33ed                     xor ebp, ebp
0040ee90 eb52                     jmp 0x40eee4
0040ee92 81ca00100000             or edx, 0x1000
0040ee98 eb4a                     jmp 0x40eee4
0040ee9a f6c6c0                   test dh, 0xc0
0040ee9d 7404                     je 0x40eea3
0040ee9f 33ed                     xor ebp, ebp
0040eea1 eb41                     jmp 0x40eee4
0040eea3 81ca00800000             or edx, 0x8000
0040eea9 eb39                     jmp 0x40eee4
0040eeab 85ff                     test edi, edi
0040eead 7404                     je 0x40eeb3
0040eeaf 33ed                     xor ebp, ebp
0040eeb1 eb31                     jmp 0x40eee4
0040eeb3 bf01000000               mov edi, 1
0040eeb8 81ce00400000             or esi, 0x4000
0040eebe eb24                     jmp 0x40eee4
0040eec0 85ff                     test edi, edi
0040eec2 7404                     je 0x40eec8
0040eec4 33ed                     xor ebp, ebp
0040eec6 eb1c                     jmp 0x40eee4
0040eec8 bf01000000               mov edi, 1
0040eecd 81e6ffbfffff             and esi, 0xffffbfff
0040eed3 eb0f                     jmp 0x40eee4
0040eed5 f6c6c0                   test dh, 0xc0
0040eed8 7404                     je 0x40eede
0040eeda 33ed                     xor ebp, ebp
0040eedc eb06                     jmp 0x40eee4
0040eede 81ca00400000             or edx, 0x4000
0040eee4 41                       inc ecx
0040eee5 803900                   cmp byte ptr [ecx], 0
0040eee8 0f850fffffff             jne 0x40edfd
0040eeee 8b442420                 mov eax, dword ptr [esp + 0x20]
0040eef2 68a4010000               push 0x1a4
0040eef7 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
0040eefb 50                       push eax
0040eefc 52                       push edx
0040eefd 51                       push ecx
0040eefe e8ad480000               call 0x4137b0
0040ef03 83c410                   add esp, 0x10
0040ef06 8bd0                     mov edx, eax
0040ef08 85d2                     test edx, edx
0040ef0a 7d0a                     jge 0x40ef16
0040ef0c 33c0                     xor eax, eax
0040ef0e 5d                       pop ebp
0040ef0f 5f                       pop edi
0040ef10 5e                       pop esi
0040ef11 5b                       pop ebx
0040ef12 83c404                   add esp, 4
0040ef15 c3                       ret 
0040ef16 8b442424                 mov eax, dword ptr [esp + 0x24]
0040ef1a 33c9                     xor ecx, ecx
0040ef1c ff0540e14300             inc dword ptr [0x43e140]
0040ef22 5d                       pop ebp
0040ef23 5f                       pop edi
0040ef24 89700c                   mov dword ptr [eax + 0xc], esi
0040ef27 5e                       pop esi
0040ef28 894804                   mov dword ptr [eax + 4], ecx
0040ef2b 5b                       pop ebx
0040ef2c 8908                     mov dword ptr [eax], ecx
0040ef2e 894808                   mov dword ptr [eax + 8], ecx
0040ef31 89481c                   mov dword ptr [eax + 0x1c], ecx
0040ef34 895010                   mov dword ptr [eax + 0x10], edx
0040ef37 83c404                   add esp, 4
0040ef3a c3                       ret 

; FUNCTION 0040f620
0040f620 83ec08                   sub esp, 8
0040f623 56                       push esi
0040f624 57                       push edi
0040f625 6804010000               push 0x104
0040f62a be88044400               mov esi, 0x440488
0040f62f 56                       push esi
0040f630 6a00                     push 0
0040f632 ff1578294400             call dword ptr [0x442978]
0040f638 a1d8164400               mov eax, dword ptr [0x4416d8]
0040f63d 8935b0c54300             mov dword ptr [0x43c5b0], esi
0040f643 803800                   cmp byte ptr [eax], 0
0040f646 7406                     je 0x40f64e
0040f648 8b35d8164400             mov esi, dword ptr [0x4416d8]
0040f64e 8d44240c                 lea eax, [esp + 0xc]
0040f652 8d4c2408                 lea ecx, [esp + 8]
0040f656 50                       push eax
0040f657 51                       push ecx
0040f658 6a00                     push 0
0040f65a 6a00                     push 0
0040f65c 56                       push esi
0040f65d e85e000000               call 0x40f6c0
0040f662 8b44241c                 mov eax, dword ptr [esp + 0x1c]
0040f666 83c414                   add esp, 0x14
0040f669 c1e002                   shl eax, 2
0040f66c 0344240c                 add eax, dword ptr [esp + 0xc]
0040f670 50                       push eax
0040f671 e86ac8ffff               call 0x40bee0
0040f676 83c404                   add esp, 4
0040f679 8bf8                     mov edi, eax
0040f67b 85ff                     test edi, edi
0040f67d 750a                     jne 0x40f689
0040f67f 6a08                     push 8
0040f681 e83ac5ffff               call 0x40bbc0
0040f686 83c404                   add esp, 4
0040f689 8d44240c                 lea eax, [esp + 0xc]
0040f68d 8d4c2408                 lea ecx, [esp + 8]
0040f691 8b542408                 mov edx, dword ptr [esp + 8]
0040f695 50                       push eax
0040f696 51                       push ecx
0040f697 8d0497                   lea eax, [edi + edx*4]
0040f69a 50                       push eax
0040f69b 57                       push edi
0040f69c 56                       push esi
0040f69d e81e000000               call 0x40f6c0
0040f6a2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
0040f6a6 83c414                   add esp, 0x14
0040f6a9 48                       dec eax
0040f6aa 893d98c54300             mov dword ptr [0x43c598], edi
0040f6b0 5f                       pop edi
0040f6b1 a394c54300               mov dword ptr [0x43c594], eax
0040f6b6 5e                       pop esi
0040f6b7 83c408                   add esp, 8
0040f6ba c3                       ret 

; FUNCTION 00411910
00411910 64a100000000             mov eax, dword ptr fs:[0]
00411916 55                       push ebp
00411917 8bec                     mov ebp, esp
00411919 6aff                     push -1
0041191b 6880474300               push 0x434780
00411920 6844fc4000               push 0x40fc44
00411925 50                       push eax
00411926 64892500000000           mov dword ptr fs:[0], esp
0041192d 83ec08                   sub esp, 8
00411930 53                       push ebx
00411931 56                       push esi
00411932 57                       push edi
00411933 8965e8                   mov dword ptr [ebp - 0x18], esp
00411936 c745fc00000000           mov dword ptr [ebp - 4], 0
0041193d e8bec2ffff               call 0x40dc00
00411942 83786000                 cmp dword ptr [eax + 0x60], 0
00411946 7421                     je 0x411969
00411948 c745fc01000000           mov dword ptr [ebp - 4], 1
0041194f e8acc2ffff               call 0x40dc00
00411954 ff5060                   call dword ptr [eax + 0x60]
00411957 eb09                     jmp 0x411962

; FUNCTION 0041195f
0041195f 8b65e8                   mov esp, dword ptr [ebp - 0x18]
00411962 c745fc00000000           mov dword ptr [ebp - 4], 0
00411969 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00411970 e810000000               call 0x411985

; FUNCTION 004119d7
004119d7 8b65e8                   mov esp, dword ptr [ebp - 0x18]
004119da c745fc00000000           mov dword ptr [ebp - 4], 0
004119e1 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
004119e8 e810000000               call 0x4119fd
004119ed 8b45f0                   mov eax, dword ptr [ebp - 0x10]
004119f0 5f                       pop edi
004119f1 64a300000000             mov dword ptr fs:[0], eax
004119f7 5e                       pop esi
004119f8 5b                       pop ebx
004119f9 8be5                     mov esp, ebp
004119fb 5d                       pop ebp
004119fc c3                       ret 

; FUNCTION 004119fd
004119fd e90effffff               jmp 0x411910

; FUNCTION 004121e0
004121e0 53                       push ebx
004121e1 56                       push esi
004121e2 57                       push edi
004121e3 33f6                     xor esi, esi
004121e5 33ff                     xor edi, edi
004121e7 393558d64300             cmp dword ptr [0x43d658], esi
004121ed 668b3dbad64300           mov di, word ptr [0x43d6ba]
004121f4 0f8416010000             je 0x412310
004121fa 6888d64300               push 0x43d688
004121ff 6a0e                     push 0xe
00412201 57                       push edi
00412202 6a01                     push 1
00412204 e8471f0000               call 0x414150
00412209 83c410                   add esp, 0x10
0041220c 8bd8                     mov ebx, eax
0041220e 688cd64300               push 0x43d68c
00412213 6a0f                     push 0xf
00412215 57                       push edi
00412216 6a01                     push 1
00412218 e8331f0000               call 0x414150
0041221d 83c410                   add esp, 0x10
00412220 0bd8                     or ebx, eax
00412222 6890d64300               push 0x43d690
00412227 6a10                     push 0x10
00412229 57                       push edi
0041222a 6a01                     push 1
0041222c e81f1f0000               call 0x414150
00412231 83c410                   add esp, 0x10
00412234 0bd8                     or ebx, eax
00412236 a190d64300               mov eax, dword ptr [0x43d690]
0041223b 50                       push eax
0041223c e8bf010000               call 0x412400
00412241 83c404                   add esp, 4
00412244 85db                     test ebx, ebx
00412246 7445                     je 0x41228d
00412248 a188d64300               mov eax, dword ptr [0x43d688]
0041224d 50                       push eax
0041224e e85d9dffff               call 0x40bfb0
00412253 83c404                   add esp, 4
00412256 a18cd64300               mov eax, dword ptr [0x43d68c]
0041225b 50                       push eax
0041225c e84f9dffff               call 0x40bfb0
00412261 83c404                   add esp, 4
00412264 a190d64300               mov eax, dword ptr [0x43d690]
00412269 50                       push eax
0041226a e8419dffff               call 0x40bfb0
0041226f 83c404                   add esp, 4
00412272 b8ffffffff               mov eax, 0xffffffff
00412277 893588d64300             mov dword ptr [0x43d688], esi
0041227d 89358cd64300             mov dword ptr [0x43d68c], esi
00412283 5f                       pop edi
00412284 893590d64300             mov dword ptr [0x43d690], esi
0041228a 5e                       pop esi
0041228b 5b                       pop ebx
0041228c c3                       ret 
0041228d a1b0e14300               mov eax, dword ptr [0x43e1b0]
00412292 8b00                     mov eax, dword ptr [eax]
00412294 3d78e14300               cmp eax, 0x43e178
00412299 742c                     je 0x4122c7
0041229b 50                       push eax
0041229c e80f9dffff               call 0x40bfb0
004122a1 83c404                   add esp, 4
004122a4 a1b0e14300               mov eax, dword ptr [0x43e1b0]
004122a9 8b4804                   mov ecx, dword ptr [eax + 4]
004122ac 51                       push ecx
004122ad e8fe9cffff               call 0x40bfb0
004122b2 83c404                   add esp, 4
004122b5 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
004122bb 8b5108                   mov edx, dword ptr [ecx + 8]
004122be 52                       push edx
004122bf e8ec9cffff               call 0x40bfb0
004122c4 83c404                   add esp, 4
004122c7 a188d64300               mov eax, dword ptr [0x43d688]
004122cc 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
004122d2 8901                     mov dword ptr [ecx], eax
004122d4 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
004122da 8b158cd64300             mov edx, dword ptr [0x43d68c]
004122e0 895104                   mov dword ptr [ecx + 4], edx
004122e3 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
004122e9 a190d64300               mov eax, dword ptr [0x43d690]
004122ee 894108                   mov dword ptr [ecx + 8], eax
004122f1 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
004122f7 5f                       pop edi
004122f8 5e                       pop esi
004122f9 8b01                     mov eax, dword ptr [ecx]
004122fb 5b                       pop ebx
004122fc 8a00                     mov al, byte ptr [eax]
004122fe c70558cc430001000000     mov dword ptr [0x43cc58], 1
00412308 a254cc4300               mov byte ptr [0x43cc54], al
0041230d 33c0                     xor eax, eax
0041230f c3                       ret 
00412310 a188d64300               mov eax, dword ptr [0x43d688]
00412315 50                       push eax
00412316 e8959cffff               call 0x40bfb0
0041231b 83c404                   add esp, 4
0041231e a18cd64300               mov eax, dword ptr [0x43d68c]
00412323 50                       push eax
00412324 e8879cffff               call 0x40bfb0
00412329 83c404                   add esp, 4
0041232c a190d64300               mov eax, dword ptr [0x43d690]
00412331 33f6                     xor esi, esi
00412333 50                       push eax
00412334 e8779cffff               call 0x40bfb0
00412339 83c404                   add esp, 4
0041233c 893588d64300             mov dword ptr [0x43d688], esi
00412342 89358cd64300             mov dword ptr [0x43d68c], esi
00412348 893590d64300             mov dword ptr [0x43d690], esi
0041234e 6a02                     push 2
00412350 e88b9bffff               call 0x40bee0
00412355 83c404                   add esp, 4
00412358 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
0041235e 8901                     mov dword ptr [ecx], eax
00412360 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
00412366 8b01                     mov eax, dword ptr [ecx]
00412368 3bc6                     cmp eax, esi
0041236a 7509                     jne 0x412375
0041236c b8ffffffff               mov eax, 0xffffffff
00412371 5f                       pop edi
00412372 5e                       pop esi
00412373 5b                       pop ebx
00412374 c3                       ret 
00412375 668b0d0ca84300           mov cx, word ptr [0x43a80c]
0041237c 6a02                     push 2
0041237e 668908                   mov word ptr [eax], cx
00412381 e85a9bffff               call 0x40bee0
00412386 83c404                   add esp, 4
00412389 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
0041238f 894104                   mov dword ptr [ecx + 4], eax
00412392 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
00412398 8b4104                   mov eax, dword ptr [ecx + 4]
0041239b 85c0                     test eax, eax
0041239d 7509                     jne 0x4123a8
0041239f b8ffffffff               mov eax, 0xffffffff
004123a4 5f                       pop edi
004123a5 5e                       pop esi
004123a6 5b                       pop ebx
004123a7 c3                       ret 
004123a8 6a02                     push 2
004123aa c60000                   mov byte ptr [eax], 0
004123ad e82e9bffff               call 0x40bee0
004123b2 83c404                   add esp, 4
004123b5 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
004123bb 894108                   mov dword ptr [ecx + 8], eax
004123be 8b0db0e14300             mov ecx, dword ptr [0x43e1b0]
004123c4 8b4108                   mov eax, dword ptr [ecx + 8]
004123c7 85c0                     test eax, eax
004123c9 7509                     jne 0x4123d4
004123cb b8ffffffff               mov eax, 0xffffffff
004123d0 5f                       pop edi
004123d1 5e                       pop esi
004123d2 5b                       pop ebx
004123d3 c3                       ret 
004123d4 c60000                   mov byte ptr [eax], 0
004123d7 a1b0e14300               mov eax, dword ptr [0x43e1b0]
004123dc 5f                       pop edi
004123dd 5e                       pop esi
004123de 8b08                     mov ecx, dword ptr [eax]
004123e0 5b                       pop ebx
004123e1 33c0                     xor eax, eax
004123e3 8a11                     mov dl, byte ptr [ecx]
004123e5 c70558cc430001000000     mov dword ptr [0x43cc58], 1
004123ef 881554cc4300             mov byte ptr [0x43cc54], dl
004123f5 c3                       ret 

; FUNCTION 00412b00
00412b00 833dc416440000           cmp dword ptr [0x4416c4], 0
00412b07 56                       push esi
00412b08 57                       push edi
00412b09 7411                     je 0x412b1c
00412b0b 6a13                     push 0x13
00412b0d be01000000               mov esi, 1
00412b12 e899b1ffff               call 0x40dcb0
00412b17 83c404                   add esp, 4
00412b1a eb08                     jmp 0x412b24
00412b1c 33f6                     xor esi, esi
00412b1e ff05c8164400             inc dword ptr [0x4416c8]
00412b24 8b442414                 mov eax, dword ptr [esp + 0x14]
00412b28 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
00412b2c 8b54240c                 mov edx, dword ptr [esp + 0xc]
00412b30 50                       push eax
00412b31 51                       push ecx
00412b32 52                       push edx
00412b33 e828000000               call 0x412b60
00412b38 83c40c                   add esp, 0xc
00412b3b 8bf8                     mov edi, eax
00412b3d 85f6                     test esi, esi
00412b3f 740f                     je 0x412b50
00412b41 6a13                     push 0x13
00412b43 e8d8b1ffff               call 0x40dd20
00412b48 83c404                   add esp, 4
00412b4b 8bc7                     mov eax, edi
00412b4d 5f                       pop edi
00412b4e 5e                       pop esi
00412b4f c3                       ret 
00412b50 8bc7                     mov eax, edi
00412b52 ff0dc8164400             dec dword ptr [0x4416c8]
00412b58 5f                       pop edi
00412b59 5e                       pop esi
00412b5a c3                       ret 

; FUNCTION 00413650
00413650 56                       push esi
00413651 ff0540e14300             inc dword ptr [0x43e140]
00413657 8b742408                 mov esi, dword ptr [esp + 8]
0041365b 6800100000               push 0x1000
00413660 e87b88ffff               call 0x40bee0
00413665 83c404                   add esp, 4
00413668 894608                   mov dword ptr [esi + 8], eax
0041366b 85c0                     test eax, eax
0041366d 740d                     je 0x41367c
0041366f 834e0c08                 or dword ptr [esi + 0xc], 8
00413673 c7461800100000           mov dword ptr [esi + 0x18], 0x1000
0041367a eb11                     jmp 0x41368d
0041367c 834e0c04                 or dword ptr [esi + 0xc], 4
00413680 8d4614                   lea eax, [esi + 0x14]
00413683 894608                   mov dword ptr [esi + 8], eax
00413686 c7461802000000           mov dword ptr [esi + 0x18], 2
0041368d 8b4608                   mov eax, dword ptr [esi + 8]
00413690 8906                     mov dword ptr [esi], eax
00413692 c7460400000000           mov dword ptr [esi + 4], 0
00413699 5e                       pop esi
0041369a c3                       ret 

; FUNCTION 00413ce0
00413ce0 833dc416440000           cmp dword ptr [0x4416c4], 0
00413ce7 56                       push esi
00413ce8 57                       push edi
00413ce9 7411                     je 0x413cfc
00413ceb 6a13                     push 0x13
00413ced bf01000000               mov edi, 1
00413cf2 e8b99fffff               call 0x40dcb0
00413cf7 83c404                   add esp, 4
00413cfa eb08                     jmp 0x413d04
00413cfc 33ff                     xor edi, edi
00413cfe ff05c8164400             inc dword ptr [0x4416c8]
00413d04 8b442410                 mov eax, dword ptr [esp + 0x10]
00413d08 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
00413d0c 50                       push eax
00413d0d 51                       push ecx
00413d0e e82d000000               call 0x413d40
00413d13 83c408                   add esp, 8
00413d16 8bf0                     mov esi, eax
00413d18 85ff                     test edi, edi
00413d1a 740f                     je 0x413d2b
00413d1c 6a13                     push 0x13
00413d1e e8fd9fffff               call 0x40dd20
00413d23 83c404                   add esp, 4
00413d26 8bc6                     mov eax, esi
00413d28 5f                       pop edi
00413d29 5e                       pop esi
00413d2a c3                       ret 
00413d2b 8bc6                     mov eax, esi
00413d2d 5f                       pop edi
00413d2e 5e                       pop esi
00413d2f ff0dc8164400             dec dword ptr [0x4416c8]
00413d35 c3                       ret 

; FUNCTION 0041510a
0041510a ff25c4274400             jmp dword ptr [0x4427c4]

; FUNCTION 00415110
00415110 ff25582a4400             jmp dword ptr [0x442a58]

; FUNCTION 00415116
00415116 ff255c2a4400             jmp dword ptr [0x442a5c]

; FUNCTION 0041511c
0041511c ff25742c4400             jmp dword ptr [0x442c74]

; FUNCTION 00415122
00415122 ff25782c4400             jmp dword ptr [0x442c78]

; FUNCTION 00415128
00415128 ff25702c4400             jmp dword ptr [0x442c70]

; FUNCTION 0041512e
0041512e ff25682c4400             jmp dword ptr [0x442c68]

; FUNCTION 00415134
00415134 ff25602c4400             jmp dword ptr [0x442c60]

; FUNCTION 0041513a
0041513a ff25642c4400             jmp dword ptr [0x442c64]

; FUNCTION 00415d75
00415d75 e900000000               jmp 0x415d7a

; FUNCTION 00415d7a
00415d7a 68d03a4300               push 0x433ad0
00415d7f ff15842b4400             call dword ptr [0x442b84]
00415d85 a338034400               mov dword ptr [0x440338], eax
00415d8a c3                       ret 

; FUNCTION 004174f3
004174f3 e900000000               jmp 0x4174f8

; FUNCTION 004174f8
004174f8 68a80e4300               push 0x430ea8
004174fd ff15842b4400             call dword ptr [0x442b84]
00417503 a3dcfd4300               mov dword ptr [0x43fddc], eax
00417508 c3                       ret 

; FUNCTION 0041830b
0041830b 83791c00                 cmp dword ptr [ecx + 0x1c], 0
0041830f 8b01                     mov eax, dword ptr [ecx]
00418311 7405                     je 0x418318
00418313 ff5060                   call dword ptr [eax + 0x60]
00418316 eb06                     jmp 0x41831e
00418318 ffa0ac000000             jmp dword ptr [eax + 0xac]
0041831e c3                       ret 

; FUNCTION 004189e6
004189e6 b8c78c4100               mov eax, 0x418cc7
004189eb e8cc16ffff               call 0x40a0bc
004189f0 83ec54                   sub esp, 0x54
004189f3 c745ec00000000           mov dword ptr [ebp - 0x14], 0
004189fa 817d0811010000           cmp dword ptr [ebp + 8], 0x111
00418a01 53                       push ebx
00418a02 56                       push esi
00418a03 57                       push edi
00418a04 8bf1                     mov esi, ecx
00418a06 7522                     jne 0x418a2a
00418a08 ff7510                   push dword ptr [ebp + 0x10]
00418a0b 8b1e                     mov ebx, dword ptr [esi]
00418a0d ff750c                   push dword ptr [ebp + 0xc]
00418a10 ff9380000000             call dword ptr [ebx + 0x80]
00418a16 85c0                     test eax, eax
00418a18 0f848c010000             je 0x418baa
00418a1e c745ec01000000           mov dword ptr [ebp - 0x14], 1
00418a25 e9e1050000               jmp 0x41900b
00418a2a 837d084e                 cmp dword ptr [ebp + 8], 0x4e
00418a2e 752b                     jne 0x418a5b
00418a30 8b7d10                   mov edi, dword ptr [ebp + 0x10]
00418a33 833f00                   cmp dword ptr [edi], 0
00418a36 0f846e010000             je 0x418baa
00418a3c 8d45ec                   lea eax, [ebp - 0x14]
00418a3f 8bce                     mov ecx, esi
00418a41 50                       push eax
00418a42 57                       push edi
00418a43 8b06                     mov eax, dword ptr [esi]
00418a45 ff750c                   push dword ptr [ebp + 0xc]
00418a48 ff9084000000             call dword ptr [eax + 0x84]
00418a4e 85c0                     test eax, eax
00418a50 0f85b5050000             jne 0x41900b
00418a56 e94f010000               jmp 0x418baa
00418a5b 837d0806                 cmp dword ptr [ebp + 8], 6
00418a5f 8b7d10                   mov edi, dword ptr [ebp + 0x10]
00418a62 7510                     jne 0x418a74
00418a64 57                       push edi
00418a65 e8b2efffff               call 0x417a1c
00418a6a 50                       push eax
00418a6b ff750c                   push dword ptr [ebp + 0xc]
00418a6e 56                       push esi
00418a6f e814f2ffff               call 0x417c88
00418a74 837d0820                 cmp dword ptr [ebp + 8], 0x20
00418a78 7523                     jne 0x418a9d
00418a7a 8bc7                     mov eax, edi
00418a7c c1e810                   shr eax, 0x10
00418a7f 0fbfd7                   movsx edx, di
00418a82 0fb7c8                   movzx ecx, ax
00418a85 51                       push ecx
00418a86 52                       push edx
00418a87 56                       push esi
00418a88 e85cf2ffff               call 0x417ce9
00418a8d 85c0                     test eax, eax
00418a8f 740c                     je 0x418a9d
00418a91 c745ec01000000           mov dword ptr [ebp - 0x14], 1
00418a98 e96e050000               jmp 0x41900b
00418a9d 8b06                     mov eax, dword ptr [esi]
00418a9f 8bce                     mov ecx, esi
00418aa1 ff5030                   call dword ptr [eax + 0x30]
00418aa4 6a07                     push 7
00418aa6 8945f0                   mov dword ptr [ebp - 0x10], eax
00418aa9 e84b570100               call 0x42e1f9
00418aae 0fb745f0                 movzx eax, word ptr [ebp - 0x10]
00418ab2 334508                   xor eax, dword ptr [ebp + 8]
00418ab5 8b5508                   mov edx, dword ptr [ebp + 8]
00418ab8 25ff010000               and eax, 0x1ff
00418abd 6bc00c                   imul eax, eax, 0xc
00418ac0 05e0e44300               add eax, 0x43e4e0
00418ac5 8945e8                   mov dword ptr [ebp - 0x18], eax
00418ac8 3910                     cmp dword ptr [eax], edx
00418aca 752c                     jne 0x418af8
00418acc 8b45f0                   mov eax, dword ptr [ebp - 0x10]
00418acf 8b4de8                   mov ecx, dword ptr [ebp - 0x18]
00418ad2 394108                   cmp dword ptr [ecx + 8], eax
00418ad5 7521                     jne 0x418af8
00418ad7 8b5904                   mov ebx, dword ptr [ecx + 4]
00418ada 6a07                     push 7
00418adc e884570100               call 0x42e265
00418ae1 85db                     test ebx, ebx
00418ae3 0f84c1000000             je 0x418baa
00418ae9 817d0800c00000           cmp dword ptr [ebp + 8], 0xc000
00418af0 0f8304050000             jae 0x418ffa
00418af6 eb47                     jmp 0x418b3f
00418af8 8b5508                   mov edx, dword ptr [ebp + 8]
00418afb 8b4de8                   mov ecx, dword ptr [ebp - 0x18]
00418afe 8b45f0                   mov eax, dword ptr [ebp - 0x10]
00418b01 8911                     mov dword ptr [ecx], edx
00418b03 8b4de8                   mov ecx, dword ptr [ebp - 0x18]
00418b06 85c0                     test eax, eax
00418b08 894108                   mov dword ptr [ecx + 8], eax
00418b0b 0f8488000000             je 0x418b99
00418b11 817d0800c00000           cmp dword ptr [ebp + 8], 0xc000
00418b18 7341                     jae 0x418b5b
00418b1a 6a00                     push 0
00418b1c 8b4df0                   mov ecx, dword ptr [ebp - 0x10]
00418b1f 6a00                     push 0
00418b21 ff7508                   push dword ptr [ebp + 8]
00418b24 ff7104                   push dword ptr [ecx + 4]
00418b27 e831feffff               call 0x41895d
00418b2c 8bd8                     mov ebx, eax
00418b2e 85db                     test ebx, ebx
00418b30 7457                     je 0x418b89
00418b32 8b4de8                   mov ecx, dword ptr [ebp - 0x18]
00418b35 6a07                     push 7
00418b37 895904                   mov dword ptr [ecx + 4], ebx
00418b3a e826570100               call 0x42e265
00418b3f 8b4314                   mov eax, dword ptr [ebx + 0x14]
00418b42 8b4b10                   mov ecx, dword ptr [ebx + 0x10]
00418b45 8945f0                   mov dword ptr [ebp - 0x10], eax
00418b48 8d41ff                   lea eax, [ecx - 1]
00418b4b 83f830                   cmp eax, 0x30
00418b4e 0f87b7040000             ja 0x41900b
00418b54 ff248521904100           jmp dword ptr [eax*4 + 0x419021]
00418b5b 8b45f0                   mov eax, dword ptr [ebp - 0x10]
00418b5e 8b5804                   mov ebx, dword ptr [eax + 4]
00418b61 6a00                     push 0
00418b63 6a00                     push 0
00418b65 6800c00000               push 0xc000
00418b6a 53                       push ebx
00418b6b e8edfdffff               call 0x41895d
00418b70 8bd8                     mov ebx, eax
00418b72 85db                     test ebx, ebx
00418b74 7413                     je 0x418b89
00418b76 8b4310                   mov eax, dword ptr [ebx + 0x10]
00418b79 8b5508                   mov edx, dword ptr [ebp + 8]
00418b7c 3910                     cmp dword ptr [eax], edx
00418b7e 0f8469040000             je 0x418fed
00418b84 83c318                   add ebx, 0x18
00418b87 ebd8                     jmp 0x418b61
00418b89 8b45f0                   mov eax, dword ptr [ebp - 0x10]
00418b8c 8b08                     mov ecx, dword ptr [eax]
00418b8e 894df0                   mov dword ptr [ebp - 0x10], ecx
00418b91 85c9                     test ecx, ecx
00418b93 0f8578ffffff             jne 0x418b11
00418b99 8b4de8                   mov ecx, dword ptr [ebp - 0x18]
00418b9c 6a07                     push 7
00418b9e c7410400000000           mov dword ptr [ecx + 4], 0
00418ba5 e8bb560100               call 0x42e265
00418baa 33c0                     xor eax, eax
00418bac 8b4df4                   mov ecx, dword ptr [ebp - 0xc]
00418baf 5f                       pop edi
00418bb0 64890d00000000           mov dword ptr fs:[0], ecx
00418bb7 5e                       pop esi
00418bb8 5b                       pop ebx
00418bb9 8be5                     mov esp, ebp
00418bbb 5d                       pop ebp
00418bbc c21000                   ret 0x10
00418bbf ff750c                   push dword ptr [ebp + 0xc]
00418bc2 e8c5640000               call 0x41f08c
00418bc7 50                       push eax
00418bc8 8bce                     mov ecx, esi
00418bca ff55f0                   call dword ptr [ebp - 0x10]
00418bcd e936040000               jmp 0x419008
00418bd2 ff750c                   push dword ptr [ebp + 0xc]
00418bd5 8bce                     mov ecx, esi
00418bd7 ff55f0                   call dword ptr [ebp - 0x10]
00418bda e929040000               jmp 0x419008
00418bdf 8bc7                     mov eax, edi
00418be1 c1e810                   shr eax, 0x10
00418be4 0fbfd7                   movsx edx, di
00418be7 0fb7c8                   movzx ecx, ax
00418bea 51                       push ecx
00418beb 52                       push edx
00418bec ff750c                   push dword ptr [ebp + 0xc]
00418bef e828eeffff               call 0x417a1c
00418bf4 50                       push eax
00418bf5 8bce                     mov ecx, esi
00418bf7 ff55f0                   call dword ptr [ebp - 0x10]
00418bfa e909040000               jmp 0x419008
00418bff 8d4ddc                   lea ecx, [ebp - 0x24]
00418c02 33db                     xor ebx, ebx
00418c04 e867630000               call 0x41ef70
00418c09 8d4da0                   lea ecx, [ebp - 0x60]
00418c0c 895dfc                   mov dword ptr [ebp - 4], ebx
00418c0f 8b4704                   mov eax, dword ptr [edi + 4]
00418c12 8945e0                   mov dword ptr [ebp - 0x20], eax
00418c15 e8efe9ffff               call 0x417609
00418c1a c645fc01                 mov byte ptr [ebp - 4], 1
00418c1e 8b07                     mov eax, dword ptr [edi]
00418c20 50                       push eax
00418c21 8945bc                   mov dword ptr [ebp - 0x44], eax
00418c24 8b7f08                   mov edi, dword ptr [edi + 8]
00418c27 e81aeeffff               call 0x417a46
00418c2c 85c0                     test eax, eax
00418c2e 751c                     jne 0x418c4c
00418c30 8b4e34                   mov ecx, dword ptr [esi + 0x34]
00418c33 85c9                     test ecx, ecx
00418c35 7412                     je 0x418c49
00418c37 ff75bc                   push dword ptr [ebp - 0x44]
00418c3a 83c120                   add ecx, 0x20
00418c3d e8e1d9ffff               call 0x416623
00418c42 85c0                     test eax, eax
00418c44 7403                     je 0x418c49
00418c46 8945d8                   mov dword ptr [ebp - 0x28], eax
00418c49 8d45a0                   lea eax, [ebp - 0x60]
00418c4c 57                       push edi
00418c4d 8d4ddc                   lea ecx, [ebp - 0x24]
00418c50 50                       push eax
00418c51 51                       push ecx
00418c52 8bce                     mov ecx, esi
00418c54 ff55f0                   call dword ptr [ebp - 0x10]
00418c57 33c9                     xor ecx, ecx
00418c59 8945ec                   mov dword ptr [ebp - 0x14], eax
00418c5c 894de0                   mov dword ptr [ebp - 0x20], ecx
00418c5f 894dbc                   mov dword ptr [ebp - 0x44], ecx
00418c62 884dfc                   mov byte ptr [ebp - 4], cl
00418c65 e811000000               call 0x418c7b
00418c6a c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00418c71 e80d000000               call 0x418c83
00418c76 e990030000               jmp 0x41900b
00418c8b 8d4ddc                   lea ecx, [ebp - 0x24]
00418c8e e8dd620000               call 0x41ef70
00418c93 8d55dc                   lea edx, [ebp - 0x24]
00418c96 8bce                     mov ecx, esi
00418c98 c745fc02000000           mov dword ptr [ebp - 4], 2
00418c9f 8b4704                   mov eax, dword ptr [edi + 4]
00418ca2 8945e0                   mov dword ptr [ebp - 0x20], eax
00418ca5 ff7708                   push dword ptr [edi + 8]
00418ca8 52                       push edx
00418ca9 ff55f0                   call dword ptr [ebp - 0x10]
00418cac c745e000000000           mov dword ptr [ebp - 0x20], 0
00418cb3 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
00418cba 8945ec                   mov dword ptr [ebp - 0x14], eax
00418cbd e80f000000               call 0x418cd1
00418cc2 e944030000               jmp 0x41900b
00418cd9 8b450c                   mov eax, dword ptr [ebp + 0xc]
00418cdc c1e810                   shr eax, 0x10
00418cdf 0fb7c8                   movzx ecx, ax
00418ce2 51                       push ecx
00418ce3 57                       push edi
00418ce4 e833edffff               call 0x417a1c
00418ce9 0fb74d0c                 movzx ecx, word ptr [ebp + 0xc]
00418ced 50                       push eax
00418cee 51                       push ecx
00418cef 8bce                     mov ecx, esi
00418cf1 ff55f0                   call dword ptr [ebp - 0x10]
00418cf4 e90f030000               jmp 0x419008
00418cf9 8b450c                   mov eax, dword ptr [ebp + 0xc]
00418cfc c1e810                   shr eax, 0x10
00418cff 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
00418d03 0fb7c8                   movzx ecx, ax
00418d06 51                       push ecx
00418d07 52                       push edx
00418d08 8bce                     mov ecx, esi
00418d0a ff55f0                   call dword ptr [ebp - 0x10]
00418d0d e9f6020000               jmp 0x419008
00418d12 8bc7                     mov eax, edi
00418d14 c1e810                   shr eax, 0x10
00418d17 0fbfd7                   movsx edx, di
00418d1a 0fb7c8                   movzx ecx, ax
00418d1d 51                       push ecx
00418d1e 52                       push edx
00418d1f ff750c                   push dword ptr [ebp + 0xc]
00418d22 e8f5ecffff               call 0x417a1c
00418d27 50                       push eax
00418d28 8bce                     mov ecx, esi
00418d2a ff55f0                   call dword ptr [ebp - 0x10]
00418d2d e9d6020000               jmp 0x419008
00418d32 57                       push edi
00418d33 8bce                     mov ecx, esi
00418d35 ff55f0                   call dword ptr [ebp - 0x10]
00418d38 e9cb020000               jmp 0x419008
00418d3d 57                       push edi
00418d3e 8bce                     mov ecx, esi
00418d40 ff750c                   push dword ptr [ebp + 0xc]
00418d43 ff55f0                   call dword ptr [ebp - 0x10]
00418d46 e9bd020000               jmp 0x419008
00418d4b 57                       push edi
00418d4c e8222f0000               call 0x41bc73
00418d51 50                       push eax
00418d52 8b450c                   mov eax, dword ptr [ebp + 0xc]
00418d55 c1e810                   shr eax, 0x10
00418d58 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
00418d5c 0fb7c8                   movzx ecx, ax
00418d5f 51                       push ecx
00418d60 52                       push edx
00418d61 8bce                     mov ecx, esi
00418d63 ff55f0                   call dword ptr [ebp - 0x10]
00418d66 e99d020000               jmp 0x419008
00418d6b 8bce                     mov ecx, esi
00418d6d ff55f0                   call dword ptr [ebp - 0x10]
00418d70 e996020000               jmp 0x41900b
00418d75 ff750c                   push dword ptr [ebp + 0xc]
00418d78 8bce                     mov ecx, esi
00418d7a ff55f0                   call dword ptr [ebp - 0x10]
00418d7d e989020000               jmp 0x41900b
00418d82 57                       push edi
00418d83 8bce                     mov ecx, esi
00418d85 ff750c                   push dword ptr [ebp + 0xc]
00418d88 ff55f0                   call dword ptr [ebp - 0x10]
00418d8b e97b020000               jmp 0x41900b
00418d90 8bc7                     mov eax, edi
00418d92 c1e810                   shr eax, 0x10
00418d95 0fbfd7                   movsx edx, di
00418d98 0fbfc8                   movsx ecx, ax
00418d9b 51                       push ecx
00418d9c 52                       push edx
00418d9d 8bce                     mov ecx, esi
00418d9f ff55f0                   call dword ptr [ebp - 0x10]
00418da2 e964020000               jmp 0x41900b
00418da7 8bc7                     mov eax, edi
00418da9 c1e810                   shr eax, 0x10
00418dac 0fb7d7                   movzx edx, di
00418daf 0fb7c8                   movzx ecx, ax
00418db2 51                       push ecx
00418db3 52                       push edx
00418db4 ff750c                   push dword ptr [ebp + 0xc]
00418db7 8bce                     mov ecx, esi
00418db9 ff55f0                   call dword ptr [ebp - 0x10]
00418dbc e94a020000               jmp 0x41900b
00418dc1 8bc7                     mov eax, edi
00418dc3 c1e810                   shr eax, 0x10
00418dc6 0fb7d7                   movzx edx, di
00418dc9 0fb7c8                   movzx ecx, ax
00418dcc 51                       push ecx
00418dcd 52                       push edx
00418dce ff750c                   push dword ptr [ebp + 0xc]
00418dd1 8bce                     mov ecx, esi
00418dd3 ff55f0                   call dword ptr [ebp - 0x10]
00418dd6 e930020000               jmp 0x41900b
00418ddb 57                       push edi
00418ddc 8bce                     mov ecx, esi
00418dde ff750c                   push dword ptr [ebp + 0xc]
00418de1 ff55f0                   call dword ptr [ebp - 0x10]
00418de4 e922020000               jmp 0x41900b
00418de9 ff750c                   push dword ptr [ebp + 0xc]
00418dec e82becffff               call 0x417a1c
00418df1 50                       push eax
00418df2 57                       push edi
00418df3 e824ecffff               call 0x417a1c
00418df8 50                       push eax
00418df9 8b461c                   mov eax, dword ptr [esi + 0x1c]
00418dfc 2bc7                     sub eax, edi
00418dfe 8bce                     mov ecx, esi
00418e00 83f801                   cmp eax, 1
00418e03 1bc0                     sbb eax, eax
00418e05 f7d8                     neg eax
00418e07 50                       push eax
00418e08 ff55f0                   call dword ptr [ebp - 0x10]
00418e0b e9fb010000               jmp 0x41900b
00418e10 ff750c                   push dword ptr [ebp + 0xc]
00418e13 e874620000               call 0x41f08c
00418e18 50                       push eax
00418e19 8bce                     mov ecx, esi
00418e1b ff55f0                   call dword ptr [ebp - 0x10]
00418e1e e9e8010000               jmp 0x41900b
00418e23 ff750c                   push dword ptr [ebp + 0xc]
00418e26 e8482e0000               call 0x41bc73
00418e2b 50                       push eax
00418e2c 8bce                     mov ecx, esi
00418e2e ff55f0                   call dword ptr [ebp - 0x10]
00418e31 e9d5010000               jmp 0x41900b
00418e36 8bc7                     mov eax, edi
00418e38 c1e810                   shr eax, 0x10
00418e3b 0fb7d7                   movzx edx, di
00418e3e 0fb7c8                   movzx ecx, ax
00418e41 51                       push ecx
00418e42 52                       push edx
00418e43 ff750c                   push dword ptr [ebp + 0xc]
00418e46 e8282e0000               call 0x41bc73
00418e4b 50                       push eax
00418e4c 8bce                     mov ecx, esi
00418e4e ff55f0                   call dword ptr [ebp - 0x10]
00418e51 e9b5010000               jmp 0x41900b
00418e56 ff750c                   push dword ptr [ebp + 0xc]
00418e59 e8beebffff               call 0x417a1c
00418e5e 50                       push eax
00418e5f 8bce                     mov ecx, esi
00418e61 ff55f0                   call dword ptr [ebp - 0x10]
00418e64 e9a2010000               jmp 0x41900b
00418e69 8bc7                     mov eax, edi
00418e6b c1e810                   shr eax, 0x10
00418e6e 0fb7d7                   movzx edx, di
00418e71 0fb7c8                   movzx ecx, ax
00418e74 51                       push ecx
00418e75 52                       push edx
00418e76 ff750c                   push dword ptr [ebp + 0xc]
00418e79 e89eebffff               call 0x417a1c
00418e7e 50                       push eax
00418e7f 8bce                     mov ecx, esi
00418e81 ff55f0                   call dword ptr [ebp - 0x10]
00418e84 e982010000               jmp 0x41900b
00418e89 0fbfc7                   movsx eax, di
00418e8c c1ef10                   shr edi, 0x10
00418e8f 8945e4                   mov dword ptr [ebp - 0x1c], eax
00418e92 0fbfc7                   movsx eax, di
00418e95 50                       push eax
00418e96 ff75e4                   push dword ptr [ebp - 0x1c]
00418e99 ff750c                   push dword ptr [ebp + 0xc]
00418e9c e87bebffff               call 0x417a1c
00418ea1 50                       push eax
00418ea2 8bce                     mov ecx, esi
00418ea4 ff55f0                   call dword ptr [ebp - 0x10]
00418ea7 e95f010000               jmp 0x41900b
00418eac 57                       push edi
00418ead ff750c                   push dword ptr [ebp + 0xc]
00418eb0 e867ebffff               call 0x417a1c
00418eb5 50                       push eax
00418eb6 8bce                     mov ecx, esi
00418eb8 ff55f0                   call dword ptr [ebp - 0x10]
00418ebb e94b010000               jmp 0x41900b
00418ec0 57                       push edi
00418ec1 e856ebffff               call 0x417a1c
00418ec6 50                       push eax
00418ec7 8bce                     mov ecx, esi
00418ec9 ff750c                   push dword ptr [ebp + 0xc]
00418ecc ff55f0                   call dword ptr [ebp - 0x10]
00418ecf e937010000               jmp 0x41900b
00418ed4 8b450c                   mov eax, dword ptr [ebp + 0xc]
00418ed7 c1e810                   shr eax, 0x10
00418eda 0fb7c8                   movzx ecx, ax
00418edd 51                       push ecx
00418ede 57                       push edi
00418edf e838ebffff               call 0x417a1c
00418ee4 0fb74d0c                 movzx ecx, word ptr [ebp + 0xc]
00418ee8 50                       push eax
00418ee9 51                       push ecx
00418eea 8bce                     mov ecx, esi
00418eec ff55f0                   call dword ptr [ebp - 0x10]
00418eef e917010000               jmp 0x41900b
00418ef4 8b450c                   mov eax, dword ptr [ebp + 0xc]
00418ef7 c1e810                   shr eax, 0x10
00418efa 83f91d                   cmp ecx, 0x1d
00418efd 0fbf5d0c                 movsx ebx, word ptr [ebp + 0xc]
00418f01 0fbfd0                   movsx edx, ax
00418f04 8955e8                   mov dword ptr [ebp - 0x18], edx
00418f07 7515                     jne 0x418f1e
00418f09 57                       push edi
00418f0a e80debffff               call 0x417a1c
00418f0f 50                       push eax
00418f10 8bce                     mov ecx, esi
00418f12 ff75e8                   push dword ptr [ebp - 0x18]
00418f15 53                       push ebx
00418f16 ff55f0                   call dword ptr [ebp - 0x10]
00418f19 e9ed000000               jmp 0x41900b
00418f1e ff75e8                   push dword ptr [ebp - 0x18]
00418f21 53                       push ebx
00418f22 8bce                     mov ecx, esi
00418f24 ff55f0                   call dword ptr [ebp - 0x10]
00418f27 e9df000000               jmp 0x41900b
00418f2c 57                       push edi
00418f2d 8bce                     mov ecx, esi
00418f2f ff55f0                   call dword ptr [ebp - 0x10]
00418f32 e9d4000000               jmp 0x41900b
00418f37 57                       push edi
00418f38 8bce                     mov ecx, esi
00418f3a ff750c                   push dword ptr [ebp + 0xc]
00418f3d ff55f0                   call dword ptr [ebp - 0x10]
00418f40 c745ec01000000           mov dword ptr [ebp - 0x14], 1
00418f47 e9bf000000               jmp 0x41900b
00418f4c 57                       push edi
00418f4d 8bce                     mov ecx, esi
00418f4f ff750c                   push dword ptr [ebp + 0xc]
00418f52 ff55f0                   call dword ptr [ebp - 0x10]
00418f55 e9ae000000               jmp 0x419008
00418f5a 0fbfc7                   movsx eax, di
00418f5d c1ef10                   shr edi, 0x10
00418f60 8bce                     mov ecx, esi
00418f62 8945e4                   mov dword ptr [ebp - 0x1c], eax
00418f65 0fbfc7                   movsx eax, di
00418f68 50                       push eax
00418f69 ff75e4                   push dword ptr [ebp - 0x1c]
00418f6c ff55f0                   call dword ptr [ebp - 0x10]
00418f6f e994000000               jmp 0x419008
00418f74 8bce                     mov ecx, esi
00418f76 ff55f0                   call dword ptr [ebp - 0x10]
00418f79 e98a000000               jmp 0x419008
00418f7e 57                       push edi
00418f7f 8bce                     mov ecx, esi
00418f81 ff55f0                   call dword ptr [ebp - 0x10]
00418f84 e982000000               jmp 0x41900b
00418f89 57                       push edi
00418f8a 8bce                     mov ecx, esi
00418f8c ff750c                   push dword ptr [ebp + 0xc]
00418f8f ff55f0                   call dword ptr [ebp - 0x10]
00418f92 eb77                     jmp 0x41900b
00418f94 57                       push edi
00418f95 8bce                     mov ecx, esi
00418f97 ff55f0                   call dword ptr [ebp - 0x10]
00418f9a eb6c                     jmp 0x419008
00418f9c 57                       push edi
00418f9d 8bce                     mov ecx, esi
00418f9f ff750c                   push dword ptr [ebp + 0xc]
00418fa2 ff55f0                   call dword ptr [ebp - 0x10]
00418fa5 c745ec01000000           mov dword ptr [ebp - 0x14], 1
00418fac eb5d                     jmp 0x41900b
00418fae 57                       push edi
00418faf e868eaffff               call 0x417a1c
00418fb4 50                       push eax
00418fb5 8bce                     mov ecx, esi
00418fb7 ff55f0                   call dword ptr [ebp - 0x10]
00418fba eb4f                     jmp 0x41900b
00418fbc 57                       push edi
00418fbd 8b450c                   mov eax, dword ptr [ebp + 0xc]
00418fc0 c1e810                   shr eax, 0x10
00418fc3 0fb7550c                 movzx edx, word ptr [ebp + 0xc]
00418fc7 0fb7c8                   movzx ecx, ax
00418fca 51                       push ecx
00418fcb 52                       push edx
00418fcc 8bce                     mov ecx, esi
00418fce ff55f0                   call dword ptr [ebp - 0x10]
00418fd1 eb38                     jmp 0x41900b
00418fd3 0fbfc7                   movsx eax, di
00418fd6 c1ef10                   shr edi, 0x10
00418fd9 8bce                     mov ecx, esi
00418fdb 8945e4                   mov dword ptr [ebp - 0x1c], eax
00418fde 0fbfc7                   movsx eax, di
00418fe1 50                       push eax
00418fe2 ff75e4                   push dword ptr [ebp - 0x1c]
00418fe5 ff750c                   push dword ptr [ebp + 0xc]
00418fe8 ff55f0                   call dword ptr [ebp - 0x10]
00418feb eb1e                     jmp 0x41900b
00418fed 8b4de8                   mov ecx, dword ptr [ebp - 0x18]
00418ff0 6a07                     push 7
00418ff2 895904                   mov dword ptr [ecx + 4], ebx
00418ff5 e86b520100               call 0x42e265
00418ffa 8b4314                   mov eax, dword ptr [ebx + 0x14]
00418ffd 57                       push edi
00418ffe 8bce                     mov ecx, esi
00419000 8945f0                   mov dword ptr [ebp - 0x10], eax
00419003 ff750c                   push dword ptr [ebp + 0xc]
00419006 ffd0                     call eax
00419008 8945ec                   mov dword ptr [ebp - 0x14], eax
0041900b 8b4514                   mov eax, dword ptr [ebp + 0x14]
0041900e 85c0                     test eax, eax
00419010 7405                     je 0x419017
00419012 8b4dec                   mov ecx, dword ptr [ebp - 0x14]
00419015 8908                     mov dword ptr [eax], ecx
00419017 b801000000               mov eax, 1
0041901c e98bfbffff               jmp 0x418bac

; FUNCTION 0041aac7
0041aac7 8b4138                   mov eax, dword ptr [ecx + 0x38]
0041aaca 85c0                     test eax, eax
0041aacc 750d                     jne 0x41aadb
0041aace 6af0                     push -0x10
0041aad0 ff711c                   push dword ptr [ecx + 0x1c]
0041aad3 ff15a42b4400             call dword ptr [0x442ba4]
0041aad9 eb07                     jmp 0x41aae2
0041aadb 8b10                     mov edx, dword ptr [eax]
0041aadd 8bc8                     mov ecx, eax
0041aadf ff6278                   jmp dword ptr [edx + 0x78]
0041aae2 c3                       ret 

; FUNCTION 0041aae3
0041aae3 8b4138                   mov eax, dword ptr [ecx + 0x38]
0041aae6 85c0                     test eax, eax
0041aae8 750d                     jne 0x41aaf7
0041aaea 6aec                     push -0x14
0041aaec ff711c                   push dword ptr [ecx + 0x1c]
0041aaef ff15a42b4400             call dword ptr [0x442ba4]
0041aaf5 eb07                     jmp 0x41aafe
0041aaf7 8b10                     mov edx, dword ptr [eax]
0041aaf9 8bc8                     mov ecx, eax
0041aafb ff627c                   jmp dword ptr [edx + 0x7c]
0041aafe c3                       ret 

; FUNCTION 0041ac6f
0041ac6f 8b4138                   mov eax, dword ptr [ecx + 0x38]
0041ac72 85c0                     test eax, eax
0041ac74 750b                     jne 0x41ac81
0041ac76 ff711c                   push dword ptr [ecx + 0x1c]
0041ac79 ff15ac2b4400             call dword ptr [0x442bac]
0041ac7f eb0a                     jmp 0x41ac8b
0041ac81 8b10                     mov edx, dword ptr [eax]
0041ac83 8bc8                     mov ecx, eax
0041ac85 ffa2ac000000             jmp dword ptr [edx + 0xac]
0041ac8b c3                       ret 

; FUNCTION 0041acaf
0041acaf 8b4138                   mov eax, dword ptr [ecx + 0x38]
0041acb2 85c0                     test eax, eax
0041acb4 7511                     jne 0x41acc7
0041acb6 ff711c                   push dword ptr [ecx + 0x1c]
0041acb9 ff15cc2a4400             call dword ptr [0x442acc]
0041acbf 50                       push eax
0041acc0 e857cdffff               call 0x417a1c
0041acc5 eb0a                     jmp 0x41acd1
0041acc7 8b10                     mov edx, dword ptr [eax]
0041acc9 8bc8                     mov ecx, eax
0041accb ffa2b4000000             jmp dword ptr [edx + 0xb4]
0041acd1 c3                       ret 

; FUNCTION 0041fcd0
0041fcd0 8b01                     mov eax, dword ptr [ecx]
0041fcd2 ffa084000000             jmp dword ptr [eax + 0x84]

; FUNCTION 0041fd19
0041fd19 83793400                 cmp dword ptr [ecx + 0x34], 0
0041fd1d 7510                     jne 0x41fd2f
0041fd1f 83794800                 cmp dword ptr [ecx + 0x48], 0
0041fd23 740a                     je 0x41fd2f
0041fd25 8b01                     mov eax, dword ptr [ecx]
0041fd27 ff9084000000             call dword ptr [eax + 0x84]
0041fd2d eb08                     jmp 0x41fd37
0041fd2f 8b01                     mov eax, dword ptr [ecx]
0041fd31 ffa0a8000000             jmp dword ptr [eax + 0xa8]
0041fd37 c3                       ret 

; FUNCTION 0041ff12
0041ff12 8b01                     mov eax, dword ptr [ecx]
0041ff14 ffa0a4000000             jmp dword ptr [eax + 0xa4]

; FUNCTION 004232b6
004232b6 8b8980000000             mov ecx, dword ptr [ecx + 0x80]
004232bc 85c9                     test ecx, ecx
004232be 7405                     je 0x4232c5
004232c0 8b01                     mov eax, dword ptr [ecx]
004232c2 ff603c                   jmp dword ptr [eax + 0x3c]
004232c5 c3                       ret 

; FUNCTION 004232c6
004232c6 8b8980000000             mov ecx, dword ptr [ecx + 0x80]
004232cc 8b01                     mov eax, dword ptr [ecx]
004232ce ff6040                   jmp dword ptr [eax + 0x40]

; FUNCTION 00423523
00423523 8b8980000000             mov ecx, dword ptr [ecx + 0x80]
00423529 b801000000               mov eax, 1
0042352e 85c9                     test ecx, ecx
00423530 7405                     je 0x423537
00423532 8b01                     mov eax, dword ptr [ecx]
00423534 ff6028                   jmp dword ptr [eax + 0x28]
00423537 c3                       ret 

; FUNCTION 00427f17
00427f17 e900000000               jmp 0x427f1c

; FUNCTION 00427f1c
00427f1c b800000080               mov eax, 0x80000000
00427f21 a350004400               mov dword ptr [0x440050], eax
00427f26 a354004400               mov dword ptr [0x440054], eax
00427f2b 33c0                     xor eax, eax
00427f2d a358004400               mov dword ptr [0x440058], eax
00427f32 a35c004400               mov dword ptr [0x44005c], eax
00427f37 c3                       ret 

; FUNCTION 0042bebc
0042bebc b828bf4200               mov eax, 0x42bf28
0042bec1 e8f6e1fdff               call 0x40a0bc
0042bec6 56                       push esi
0042bec7 b978fe4300               mov ecx, 0x43fe78
0042becc 33f6                     xor esi, esi
0042bece 56                       push esi
0042becf e8900fffff               call 0x41ce64
0042bed4 b8ffffffff               mov eax, 0xffffffff
0042bed9 8975fc                   mov dword ptr [ebp - 4], esi
0042bedc 893584fe4300             mov dword ptr [0x43fe84], esi
0042bee2 893588fe4300             mov dword ptr [0x43fe88], esi
0042bee8 c70578fe430074154300     mov dword ptr [0x43fe78], 0x431574
0042bef2 c745fc01000000           mov dword ptr [ebp - 4], 1
0042bef9 5e                       pop esi
0042befa 8945fc                   mov dword ptr [ebp - 4], eax
0042befd c70578fe430094154300     mov dword ptr [0x43fe78], 0x431594
0042bf07 c7050cff430022f00000     mov dword ptr [0x43ff0c], 0xf022
0042bf11 8b45f4                   mov eax, dword ptr [ebp - 0xc]
0042bf14 8be5                     mov esp, ebp
0042bf16 64a300000000             mov dword ptr fs:[0], eax
0042bf1c 5d                       pop ebp
0042bf1d c3                       ret 

; FUNCTION 0042bf4a
0042bf4a b877bf4200               mov eax, 0x42bf77
0042bf4f e868e1fdff               call 0x40a0bc
0042bf54 c70578fe430094154300     mov dword ptr [0x43fe78], 0x431594
0042bf5e c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0042bf65 e817000000               call 0x42bf81
0042bf6a 8b45f4                   mov eax, dword ptr [ebp - 0xc]
0042bf6d 8be5                     mov esp, ebp
0042bf6f 64a300000000             mov dword ptr fs:[0], eax
0042bf75 5d                       pop ebp
0042bf76 c3                       ret 

; FUNCTION 0042bf9b
0042bf9b b807c04200               mov eax, 0x42c007
0042bfa0 e817e1fdff               call 0x40a0bc
0042bfa5 56                       push esi
0042bfa6 b9e0fd4300               mov ecx, 0x43fde0
0042bfab 33f6                     xor esi, esi
0042bfad 56                       push esi
0042bfae e8b10effff               call 0x41ce64
0042bfb3 b8ffffffff               mov eax, 0xffffffff
0042bfb8 8975fc                   mov dword ptr [ebp - 4], esi
0042bfbb 8935ecfd4300             mov dword ptr [0x43fdec], esi
0042bfc1 8935f0fd4300             mov dword ptr [0x43fdf0], esi
0042bfc7 c705e0fd430074154300     mov dword ptr [0x43fde0], 0x431574
0042bfd1 c745fc01000000           mov dword ptr [ebp - 4], 1
0042bfd8 5e                       pop esi
0042bfd9 8945fc                   mov dword ptr [ebp - 4], eax
0042bfdc c705e0fd4300b4154300     mov dword ptr [0x43fde0], 0x4315b4
0042bfe6 c70574fe430024f00000     mov dword ptr [0x43fe74], 0xf024
0042bff0 8b45f4                   mov eax, dword ptr [ebp - 0xc]
0042bff3 8be5                     mov esp, ebp
0042bff5 64a300000000             mov dword ptr fs:[0], eax
0042bffb 5d                       pop ebp
0042bffc c3                       ret 

; FUNCTION 0042c029
0042c029 b856c04200               mov eax, 0x42c056
0042c02e e889e0fdff               call 0x40a0bc
0042c033 c705e0fd4300b4154300     mov dword ptr [0x43fde0], 0x4315b4
0042c03d c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0042c044 e817000000               call 0x42c060
0042c049 8b45f4                   mov eax, dword ptr [ebp - 0xc]
0042c04c 8be5                     mov esp, ebp
0042c04e 64a300000000             mov dword ptr fs:[0], eax
0042c054 5d                       pop ebp
0042c055 c3                       ret 

; FUNCTION 0042c942
0042c942 b8aec94200               mov eax, 0x42c9ae
0042c947 e870d7fdff               call 0x40a0bc
0042c94c 56                       push esi
0042c94d b918ff4300               mov ecx, 0x43ff18
0042c952 33f6                     xor esi, esi
0042c954 56                       push esi
0042c955 e80a05ffff               call 0x41ce64
0042c95a b8ffffffff               mov eax, 0xffffffff
0042c95f 8975fc                   mov dword ptr [ebp - 4], esi
0042c962 893524ff4300             mov dword ptr [0x43ff24], esi
0042c968 893528ff4300             mov dword ptr [0x43ff28], esi
0042c96e c70518ff430074154300     mov dword ptr [0x43ff18], 0x431574
0042c978 c745fc01000000           mov dword ptr [ebp - 4], 1
0042c97f 5e                       pop esi
0042c980 8945fc                   mov dword ptr [ebp - 4], eax
0042c983 c70518ff4300c4194300     mov dword ptr [0x43ff18], 0x4319c4
0042c98d c705acff430023f00000     mov dword ptr [0x43ffac], 0xf023
0042c997 8b45f4                   mov eax, dword ptr [ebp - 0xc]
0042c99a 8be5                     mov esp, ebp
0042c99c 64a300000000             mov dword ptr fs:[0], eax
0042c9a2 5d                       pop ebp
0042c9a3 c3                       ret 

; FUNCTION 0042c9d0
0042c9d0 b8fdc94200               mov eax, 0x42c9fd
0042c9d5 e8e2d6fdff               call 0x40a0bc
0042c9da c70518ff4300c4194300     mov dword ptr [0x43ff18], 0x4319c4
0042c9e4 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0042c9eb e817000000               call 0x42ca07
0042c9f0 8b45f4                   mov eax, dword ptr [ebp - 0xc]
0042c9f3 8be5                     mov esp, ebp
0042c9f5 64a300000000             mov dword ptr fs:[0], eax
0042c9fb 5d                       pop ebp
0042c9fc c3                       ret 

; FUNCTION 0042ca21
0042ca21 b88dca4200               mov eax, 0x42ca8d
0042ca26 e891d6fdff               call 0x40a0bc
0042ca2b 56                       push esi
0042ca2c b9b0ff4300               mov ecx, 0x43ffb0
0042ca31 33f6                     xor esi, esi
0042ca33 56                       push esi
0042ca34 e82b04ffff               call 0x41ce64
0042ca39 b8ffffffff               mov eax, 0xffffffff
0042ca3e 8975fc                   mov dword ptr [ebp - 4], esi
0042ca41 8935bcff4300             mov dword ptr [0x43ffbc], esi
0042ca47 8935c0ff4300             mov dword ptr [0x43ffc0], esi
0042ca4d c705b0ff430074154300     mov dword ptr [0x43ffb0], 0x431574
0042ca57 c745fc01000000           mov dword ptr [ebp - 4], 1
0042ca5e 5e                       pop esi
0042ca5f 8945fc                   mov dword ptr [ebp - 4], eax
0042ca62 c705b0ff4300e4194300     mov dword ptr [0x43ffb0], 0x4319e4
0042ca6c c7054400440021f00000     mov dword ptr [0x440044], 0xf021
0042ca76 8b45f4                   mov eax, dword ptr [ebp - 0xc]
0042ca79 8be5                     mov esp, ebp
0042ca7b 64a300000000             mov dword ptr fs:[0], eax
0042ca81 5d                       pop ebp
0042ca82 c3                       ret 

; FUNCTION 0042caaf
0042caaf b8dcca4200               mov eax, 0x42cadc
0042cab4 e803d6fdff               call 0x40a0bc
0042cab9 c705b0ff4300e4194300     mov dword ptr [0x43ffb0], 0x4319e4
0042cac3 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
0042caca e817000000               call 0x42cae6
0042cacf 8b45f4                   mov eax, dword ptr [ebp - 0xc]
0042cad2 8be5                     mov esp, ebp
0042cad4 64a300000000             mov dword ptr fs:[0], eax
0042cada 5d                       pop ebp
0042cadb c3                       ret 

; FUNCTION 0042ddd2
0042ddd2 56                       push esi
0042ddd3 57                       push edi
0042ddd4 833900                   cmp dword ptr [ecx], 0
0042ddd7 8bf1                     mov esi, ecx
0042ddd9 7535                     jne 0x42de10
0042dddb 833d6000440000           cmp dword ptr [0x440060], 0
0042dde2 751f                     jne 0x42de03
0042dde4 b968004400               mov ecx, 0x440068
0042dde9 85c9                     test ecx, ecx
0042ddeb 740c                     je 0x42ddf9
0042dded e8c9fbffff               call 0x42d9bb
0042ddf2 a360004400               mov dword ptr [0x440060], eax
0042ddf7 eb0a                     jmp 0x42de03
0042ddf9 c7056000440000000000     mov dword ptr [0x440060], 0
0042de03 8b0d60004400             mov ecx, dword ptr [0x440060]
0042de09 e8ecfbffff               call 0x42d9fa
0042de0e 8906                     mov dword ptr [esi], eax
0042de10 8b3e                     mov edi, dword ptr [esi]
0042de12 a160004400               mov eax, dword ptr [0x440060]
0042de17 ff30                     push dword ptr [eax]
0042de19 ff1518284400             call dword ptr [0x442818]
0042de1f 85c0                     test eax, eax
0042de21 740d                     je 0x42de30
0042de23 397808                   cmp dword ptr [eax + 8], edi
0042de26 7e08                     jle 0x42de30
0042de28 8b400c                   mov eax, dword ptr [eax + 0xc]
0042de2b 8b3cb8                   mov edi, dword ptr [eax + edi*4]
0042de2e eb02                     jmp 0x42de32
0042de30 33ff                     xor edi, edi
0042de32 85ff                     test edi, edi
0042de34 7514                     jne 0x42de4a
0042de36 ff54240c                 call dword ptr [esp + 0xc]
0042de3a 50                       push eax
0042de3b 8bf8                     mov edi, eax
0042de3d ff36                     push dword ptr [esi]
0042de3f 8b0d60004400             mov ecx, dword ptr [0x440060]
0042de45 e80bfdffff               call 0x42db55
0042de4a 8bc7                     mov eax, edi
0042de4c 5f                       pop edi
0042de4d 5e                       pop esi
0042de4e c20400                   ret 4
