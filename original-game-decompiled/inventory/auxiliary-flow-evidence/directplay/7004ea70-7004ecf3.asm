7004ea70 64a100000000         mov eax, dword ptr fs:[0]
7004ea76 55                   push ebp
7004ea77 8bec                 mov ebp, esp
7004ea79 6aff                 push -1
7004ea7b 6800650670           push 0x70066500
7004ea80 6840a90570           push 0x7005a940
7004ea85 50                   push eax
7004ea86 33c9                 xor ecx, ecx
7004ea88 64892500000000       mov dword ptr fs:[0], esp
7004ea8f 83ec40               sub esp, 0x40
7004ea92 894de4               mov dword ptr [ebp - 0x1c], ecx
7004ea95 90                   nop 
7004ea96 53                   push ebx
7004ea97 56                   push esi
7004ea98 57                   push edi
7004ea99 8965e8               mov dword ptr [ebp - 0x18], esp
7004ea9c 894dfc               mov dword ptr [ebp - 4], ecx
7004ea9f 8b4508               mov eax, dword ptr [ebp + 8]
7004eaa2 3bc1                 cmp eax, ecx
7004eaa4 be00000000           mov esi, 0
7004eaa9 7403                 je 0x7004eaae
7004eaab 8b7004               mov esi, dword ptr [eax + 4]
7004eaae 85f6                 test esi, esi
7004eab0 7428                 je 0x7004eada
7004eab2 68e4000000           push 0xe4
7004eab7 56                   push esi
7004eab8 ff15b4820670         call dword ptr [0x700682b4]
7004eabe 85c0                 test eax, eax
7004eac0 7518                 jne 0x7004eada
7004eac2 813ee4000000         cmp dword ptr [esi], 0xe4
7004eac8 7510                 jne 0x7004eada
7004eaca 8b460c               mov eax, dword ptr [esi + 0xc]
7004eacd c1e019               shl eax, 0x19
7004ead0 c1f81f               sar eax, 0x1f
7004ead3 2540017788           and eax, 0x88770140
7004ead8 eb05                 jmp 0x7004eadf
7004eada b882007788           mov eax, 0x88770082
7004eadf 85c0                 test eax, eax
7004eae1 7d0c                 jge 0x7004eaef
7004eae3 c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004eaea e9f4010000           jmp 0x7004ece3
7004eaef 837d1000             cmp dword ptr [ebp + 0x10], 0
7004eaf3 7411                 je 0x7004eb06
7004eaf5 b878007788           mov eax, 0x88770078
7004eafa c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004eb01 e9dd010000           jmp 0x7004ece3
7004eb06 8b4634               mov eax, dword ptr [esi + 0x34]
7004eb09 85c0                 test eax, eax
7004eb0b 7511                 jne 0x7004eb1e
7004eb0d b8dc007788           mov eax, 0x887700dc
7004eb12 c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004eb19 e9c5010000           jmp 0x7004ece3
7004eb1e f6400501             test byte ptr [eax + 5], 1
7004eb22 0f8498010000         je 0x7004ecc0
7004eb28 8b461c               mov eax, dword ptr [esi + 0x1c]
7004eb2b 85c0                 test eax, eax
7004eb2d 0f847f010000         je 0x7004ecb2
7004eb33 f6400402             test byte ptr [eax + 4], 2
7004eb37 0f8475010000         je 0x7004ecb2
7004eb3d 8b5d18               mov ebx, dword ptr [ebp + 0x18]
7004eb40 85db                 test ebx, ebx
7004eb42 0f845c010000         je 0x7004eca4
7004eb48 6a04                 push 4
7004eb4a 53                   push ebx
7004eb4b ff15b4820670         call dword ptr [0x700682b4]
7004eb51 85c0                 test eax, eax
7004eb53 0f854b010000         jne 0x7004eca4
7004eb59 8b7d14               mov edi, dword ptr [ebp + 0x14]
7004eb5c 85ff                 test edi, edi
7004eb5e 7506                 jne 0x7004eb66
7004eb60 c70300000000         mov dword ptr [ebx], 0
7004eb66 8b03                 mov eax, dword ptr [ebx]
7004eb68 50                   push eax
7004eb69 57                   push edi
7004eb6a ff15b4820670         call dword ptr [0x700682b4]
7004eb70 85c0                 test eax, eax
7004eb72 7411                 je 0x7004eb85
7004eb74 b857000780           mov eax, 0x80070057
7004eb79 c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004eb80 e95e010000           jmp 0x7004ece3
7004eb85 8b450c               mov eax, dword ptr [ebp + 0xc]
7004eb88 50                   push eax
7004eb89 56                   push esi
7004eb8a e8d12c0000           call 0x70051860
7004eb8f 83c408               add esp, 8
7004eb92 85c0                 test eax, eax
7004eb94 7511                 jne 0x7004eba7
7004eb96 b896007788           mov eax, 0x88770096
7004eb9b c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004eba2 e93c010000           jmp 0x7004ece3
7004eba7 f6400401             test byte ptr [eax + 4], 1
7004ebab 7411                 je 0x7004ebbe
7004ebad b896007788           mov eax, 0x88770096
7004ebb2 c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004ebb9 e925010000           jmp 0x7004ece3
7004ebbe c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004ebc5 8b4034               mov eax, dword ptr [eax + 0x34]
7004ebc8 50                   push eax
7004ebc9 56                   push esi
7004ebca e8912c0000           call 0x70051860
7004ebcf 83c408               add esp, 8
7004ebd2 85c0                 test eax, eax
7004ebd4 750a                 jne 0x7004ebe0
7004ebd6 b896007788           mov eax, 0x88770096
7004ebdb e903010000           jmp 0x7004ece3
7004ebe0 8b4804               mov ecx, dword ptr [eax + 4]
7004ebe3 f6c102               test cl, 2
7004ebe6 740a                 je 0x7004ebf2
7004ebe8 b896007788           mov eax, 0x88770096
7004ebed e9f1000000           jmp 0x7004ece3
7004ebf2 8d4de4               lea ecx, [ebp - 0x1c]
7004ebf5 8b4060               mov eax, dword ptr [eax + 0x60]
7004ebf8 51                   push ecx
7004ebf9 50                   push eax
7004ebfa e811b50000           call 0x7005a110
7004ebff 83c408               add esp, 8
7004ec02 85c0                 test eax, eax
7004ec04 0f8cd9000000         jl 0x7004ece3
7004ec0a 8b45e4               mov eax, dword ptr [ebp - 0x1c]
7004ec0d 50                   push eax
7004ec0e e89d5cffff           call 0x700448b0
7004ec13 83c404               add esp, 4
7004ec16 8945e0               mov dword ptr [ebp - 0x20], eax
7004ec19 8b451c               mov eax, dword ptr [ebp + 0x1c]
7004ec1c 85c0                 test eax, eax
7004ec1e 7408                 je 0x7004ec28
7004ec20 8b75e0               mov esi, dword ptr [ebp - 0x20]
7004ec23 83c60c               add esi, 0xc
7004ec26 eb13                 jmp 0x7004ec3b
7004ec28 8b45e4               mov eax, dword ptr [ebp - 0x1c]
7004ec2b 50                   push eax
7004ec2c e87f5cffff           call 0x700448b0
7004ec31 83c404               add esp, 4
7004ec34 8d34450c000000       lea esi, [eax*2 + 0xc]
7004ec3b 8b03                 mov eax, dword ptr [ebx]
7004ec3d 3bf0                 cmp esi, eax
7004ec3f 7609                 jbe 0x7004ec4a
7004ec41 8933                 mov dword ptr [ebx], esi
7004ec43 be1e007788           mov esi, 0x8877001e
7004ec48 eb46                 jmp 0x7004ec90
7004ec4a 50                   push eax
7004ec4b 57                   push edi
7004ec4c ff1560820670         call dword ptr [0x70068260]
7004ec52 8b45e0               mov eax, dword ptr [ebp - 0x20]
7004ec55 c7070c000000         mov dword ptr [edi], 0xc
7004ec5b 8933                 mov dword ptr [ebx], esi
7004ec5d 85c0                 test eax, eax
7004ec5f 742d                 je 0x7004ec8e
7004ec61 8d770c               lea esi, [edi + 0xc]
7004ec64 8b451c               mov eax, dword ptr [ebp + 0x1c]
7004ec67 85c0                 test eax, eax
7004ec69 7413                 je 0x7004ec7e
7004ec6b 8b45e0               mov eax, dword ptr [ebp - 0x20]
7004ec6e 8b4de4               mov ecx, dword ptr [ebp - 0x1c]
7004ec71 50                   push eax
7004ec72 51                   push ecx
7004ec73 56                   push esi
7004ec74 e8e7600000           call 0x70054d60
7004ec79 83c40c               add esp, 0xc
7004ec7c eb0d                 jmp 0x7004ec8b
7004ec7e 8b45e4               mov eax, dword ptr [ebp - 0x1c]
7004ec81 50                   push eax
7004ec82 56                   push esi
7004ec83 e898bd0000           call 0x7005aa20
7004ec88 83c408               add esp, 8
7004ec8b 897708               mov dword ptr [edi + 8], esi
7004ec8e 33f6                 xor esi, esi
7004ec90 8b45e4               mov eax, dword ptr [ebp - 0x1c]
7004ec93 85c0                 test eax, eax
7004ec95 7409                 je 0x7004eca0
7004ec97 50                   push eax
7004ec98 e8638f0000           call 0x70057c00
7004ec9d 83c404               add esp, 4
7004eca0 8bc6                 mov eax, esi
7004eca2 eb3f                 jmp 0x7004ece3
7004eca4 b857000780           mov eax, 0x80070057
7004eca9 c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004ecb0 eb31                 jmp 0x7004ece3
7004ecb2 b80a007788           mov eax, 0x8877000a
7004ecb7 c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004ecbe eb23                 jmp 0x7004ece3
7004ecc0 b801400080           mov eax, 0x80004001
7004ecc5 c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004eccc eb15                 jmp 0x7004ece3
7004ecce b801000000           mov eax, 1
7004ecd3 c3                   ret 
7004ecd4 8b65e8               mov esp, dword ptr [ebp - 0x18]
7004ecd7 c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
7004ecde b857000780           mov eax, 0x80070057
7004ece3 8b4df0               mov ecx, dword ptr [ebp - 0x10]
7004ece6 5f                   pop edi
7004ece7 64890d00000000       mov dword ptr fs:[0], ecx
7004ecee 5e                   pop esi
7004ecef 5b                   pop ebx
7004ecf0 8be5                 mov esp, ebp
7004ecf2 5d                   pop ebp
7004ecf3 c3                   ret 
