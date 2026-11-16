; FUNCTION 60001787
60001787 8b65e8                   mov esp, dword ptr [ebp - 0x18]
6000178a c745e001000000           mov dword ptr [ebp - 0x20], 1
60001791 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
60001798 837de000                 cmp dword ptr [ebp - 0x20], 0
6000179c 7412                     je 0x600017b0
6000179e 6888a30060               push 0x6000a388
600017a3 ff15d8b00060             call dword ptr [0x6000b0d8]
600017a9 b857000780               mov eax, 0x80070057
600017ae eb50                     jmp 0x60001800
600017b0 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
600017b3 6a01                     push 1
600017b5 8b5518                   mov edx, dword ptr [ebp + 0x18]
600017b8 8d5dc8                   lea ebx, [ebp - 0x38]
600017bb 8b08                     mov ecx, dword ptr [eax]
600017bd 52                       push edx
600017be 8d4590                   lea eax, [ebp - 0x70]
600017c1 8b550c                   mov edx, dword ptr [ebp + 0xc]
600017c4 50                       push eax
600017c5 53                       push ebx
600017c6 52                       push edx
600017c7 8b01                     mov eax, dword ptr [ecx]
600017c9 51                       push ecx
600017ca ff5014                   call dword ptr [eax + 0x14]
600017cd 8bf0                     mov esi, eax
600017cf 6888a30060               push 0x6000a388
600017d4 ff15d8b00060             call dword ptr [0x6000b0d8]
600017da 8bc6                     mov eax, esi
600017dc eb22                     jmp 0x60001800

; FUNCTION 60001c15
60001c15 8b65e8                   mov esp, dword ptr [ebp - 0x18]
60001c18 c745e45a007788           mov dword ptr [ebp - 0x1c], 0x8877005a
60001c1f c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
60001c26 6888a30060               push 0x6000a388
60001c2b ff15d8b00060             call dword ptr [0x6000b0d8]
60001c31 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
60001c34 eb10                     jmp 0x60001c46

; FUNCTION 6000212d
6000212d 8b65e8                   mov esp, dword ptr [ebp - 0x18]
60002130 c745e45a007788           mov dword ptr [ebp - 0x1c], 0x8877005a
60002137 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
6000213e 6888a30060               push 0x6000a388
60002143 ff15d8b00060             call dword ptr [0x6000b0d8]
60002149 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
6000214c eb10                     jmp 0x6000215e

; FUNCTION 600024e0
600024e0 64a100000000             mov eax, dword ptr fs:[0]
600024e6 55                       push ebp
600024e7 8bec                     mov ebp, esp
600024e9 6aff                     push -1
600024eb 68a8100060               push 0x600010a8
600024f0 6850310060               push 0x60003150
600024f5 50                       push eax
600024f6 64892500000000           mov dword ptr fs:[0], esp
600024fd 83ec18                   sub esp, 0x18
60002500 c745e000000000           mov dword ptr [ebp - 0x20], 0
60002507 53                       push ebx
60002508 56                       push esi
60002509 57                       push edi
6000250a 8965e8                   mov dword ptr [ebp - 0x18], esp
6000250d 6888a30060               push 0x6000a388
60002512 ff15dcb00060             call dword ptr [0x6000b0dc]
60002518 8b7508                   mov esi, dword ptr [ebp + 8]
6000251b 85f6                     test esi, esi
6000251d 0f84be000000             je 0x600025e1
60002523 8d4624                   lea eax, [esi + 0x24]
60002526 8945e4                   mov dword ptr [ebp - 0x1c], eax
60002529 833800                   cmp dword ptr [eax], 0
6000252c 0f84af000000             je 0x600025e1
60002532 6a40                     push 0x40
60002534 56                       push esi
60002535 ff15f0b00060             call dword ptr [0x6000b0f0]
6000253b 85c0                     test eax, eax
6000253d 0f859e000000             jne 0x600025e1
60002543 817e2c6172794b           cmp dword ptr [esi + 0x2c], 0x4b797261
6000254a 0f8591000000             jne 0x600025e1
60002550 837d0c00                 cmp dword ptr [ebp + 0xc], 0
60002554 7515                     jne 0x6000256b
60002556 6888a30060               push 0x6000a388
6000255b ff15d8b00060             call dword ptr [0x6000b0d8]
60002561 b857000780               mov eax, 0x80070057
60002566 e986000000               jmp 0x600025f1
6000256b c745fc00000000           mov dword ptr [ebp - 4], 0
60002572 8b4510                   mov eax, dword ptr [ebp + 0x10]
60002575 50                       push eax
60002576 8b3504b10060             mov esi, dword ptr [0x6000b104]
6000257c ffd6                     call esi
6000257e 8b4514                   mov eax, dword ptr [ebp + 0x14]
60002581 50                       push eax
60002582 ffd6                     call esi
60002584 eb10                     jmp 0x60002596

; FUNCTION 6000258c
6000258c 8b65e8                   mov esp, dword ptr [ebp - 0x18]
6000258f c745e001000000           mov dword ptr [ebp - 0x20], 1
60002596 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
6000259d 837de000                 cmp dword ptr [ebp - 0x20], 0
600025a1 7412                     je 0x600025b5
600025a3 6888a30060               push 0x6000a388
600025a8 ff15d8b00060             call dword ptr [0x6000b0d8]
600025ae b857000780               mov eax, 0x80070057
600025b3 eb3c                     jmp 0x600025f1
600025b5 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
600025b8 6a00                     push 0
600025ba 6a00                     push 0
600025bc 8b5514                   mov edx, dword ptr [ebp + 0x14]
600025bf 8b08                     mov ecx, dword ptr [eax]
600025c1 52                       push edx
600025c2 8b4510                   mov eax, dword ptr [ebp + 0x10]
600025c5 8b750c                   mov esi, dword ptr [ebp + 0xc]
600025c8 50                       push eax
600025c9 56                       push esi
600025ca 51                       push ecx
600025cb 8b01                     mov eax, dword ptr [ecx]
600025cd ff5014                   call dword ptr [eax + 0x14]
600025d0 8bf0                     mov esi, eax
600025d2 6888a30060               push 0x6000a388
600025d7 ff15d8b00060             call dword ptr [0x6000b0d8]
600025dd 8bc6                     mov eax, esi
600025df eb10                     jmp 0x600025f1

; FUNCTION 60002b18
60002b18 8b65e8                   mov esp, dword ptr [ebp - 0x18]
60002b1b c745e001000000           mov dword ptr [ebp - 0x20], 1
60002b22 c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
60002b29 837de000                 cmp dword ptr [ebp - 0x20], 0
60002b2d 7412                     je 0x60002b41
60002b2f 6888a30060               push 0x6000a388
60002b34 ff15d8b00060             call dword ptr [0x6000b0d8]
60002b3a b857000780               mov eax, 0x80070057
60002b3f eb41                     jmp 0x60002b82
60002b41 8b45e4                   mov eax, dword ptr [ebp - 0x1c]
60002b44 6a01                     push 1
60002b46 8d5590                   lea edx, [ebp - 0x70]
60002b49 8b5d0c                   mov ebx, dword ptr [ebp + 0xc]
60002b4c 8b08                     mov ecx, dword ptr [eax]
60002b4e 52                       push edx
60002b4f 8d45c8                   lea eax, [ebp - 0x38]
60002b52 8b31                     mov esi, dword ptr [ecx]
60002b54 50                       push eax
60002b55 53                       push ebx
60002b56 51                       push ecx
60002b57 ff565c                   call dword ptr [esi + 0x5c]
60002b5a 8bf8                     mov edi, eax
60002b5c 6888a30060               push 0x6000a388
60002b61 ff15d8b00060             call dword ptr [0x6000b0d8]
60002b67 8bc7                     mov eax, edi
60002b69 eb17                     jmp 0x60002b82

; FUNCTION 60002fda
60002fda 8b65e8                   mov esp, dword ptr [ebp - 0x18]
60002fdd c745e400000000           mov dword ptr [ebp - 0x1c], 0
60002fe4 c745d85a007788           mov dword ptr [ebp - 0x28], 0x8877005a
60002feb c745fcffffffff           mov dword ptr [ebp - 4], 0xffffffff
60002ff2 8b45dc                   mov eax, dword ptr [ebp - 0x24]
60002ff5 50                       push eax
60002ff6 ff15bcb00060             call dword ptr [0x6000b0bc]
60002ffc 8b0df0a30060             mov ecx, dword ptr [0x6000a3f0]
60003002 b804010000               mov eax, 0x104
60003007 83f920                   cmp ecx, 0x20
6000300a 8945cc                   mov dword ptr [ebp - 0x34], eax
6000300d 8945d0                   mov dword ptr [ebp - 0x30], eax
60003010 8945d4                   mov dword ptr [ebp - 0x2c], eax
60003013 7c07                     jl 0x6000301c
60003015 c745e400000000           mov dword ptr [ebp - 0x1c], 0
6000301c 837de400                 cmp dword ptr [ebp - 0x1c], 0
60003020 0f8509feffff             jne 0x60002e2f
60003026 8b45e0                   mov eax, dword ptr [ebp - 0x20]
60003029 50                       push eax
6000302a ff15bcb00060             call dword ptr [0x6000b0bc]
60003030 837d0800                 cmp dword ptr [ebp + 8], 0
60003034 8b45d8                   mov eax, dword ptr [ebp - 0x28]
60003037 750c                     jne 0x60003045
60003039 b857000780               mov eax, 0x80070057
6000303e eb05                     jmp 0x60003045

; FUNCTION 60003228
60003228 ff2508b10060             jmp dword ptr [0x6000b108]
