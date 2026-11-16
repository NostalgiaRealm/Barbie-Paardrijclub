600024e0 64a100000000         mov eax, dword ptr fs:[0]
600024e6 55                   push ebp
600024e7 8bec                 mov ebp, esp
600024e9 6aff                 push -1
600024eb 68a8100060           push 0x600010a8
600024f0 6850310060           push 0x60003150
600024f5 50                   push eax
600024f6 64892500000000       mov dword ptr fs:[0], esp
600024fd 83ec18               sub esp, 0x18
60002500 c745e000000000       mov dword ptr [ebp - 0x20], 0
60002507 53                   push ebx
60002508 56                   push esi
60002509 57                   push edi
6000250a 8965e8               mov dword ptr [ebp - 0x18], esp
6000250d 6888a30060           push 0x6000a388
60002512 ff15dcb00060         call dword ptr [0x6000b0dc]
60002518 8b7508               mov esi, dword ptr [ebp + 8]
6000251b 85f6                 test esi, esi
6000251d 0f84be000000         je 0x600025e1
60002523 8d4624               lea eax, [esi + 0x24]
60002526 8945e4               mov dword ptr [ebp - 0x1c], eax
60002529 833800               cmp dword ptr [eax], 0
6000252c 0f84af000000         je 0x600025e1
60002532 6a40                 push 0x40
60002534 56                   push esi
60002535 ff15f0b00060         call dword ptr [0x6000b0f0]
6000253b 85c0                 test eax, eax
6000253d 0f859e000000         jne 0x600025e1
60002543 817e2c6172794b       cmp dword ptr [esi + 0x2c], 0x4b797261
6000254a 0f8591000000         jne 0x600025e1
60002550 837d0c00             cmp dword ptr [ebp + 0xc], 0
60002554 7515                 jne 0x6000256b
60002556 6888a30060           push 0x6000a388
6000255b ff15d8b00060         call dword ptr [0x6000b0d8]
60002561 b857000780           mov eax, 0x80070057
60002566 e986000000           jmp 0x600025f1
6000256b c745fc00000000       mov dword ptr [ebp - 4], 0
60002572 8b4510               mov eax, dword ptr [ebp + 0x10]
60002575 50                   push eax
60002576 8b3504b10060         mov esi, dword ptr [0x6000b104]
6000257c ffd6                 call esi
6000257e 8b4514               mov eax, dword ptr [ebp + 0x14]
60002581 50                   push eax
60002582 ffd6                 call esi
60002584 eb10                 jmp 0x60002596
60002586 b801000000           mov eax, 1
6000258b c3                   ret 
6000258c 8b65e8               mov esp, dword ptr [ebp - 0x18]
6000258f c745e001000000       mov dword ptr [ebp - 0x20], 1
60002596 c745fcffffffff       mov dword ptr [ebp - 4], 0xffffffff
6000259d 837de000             cmp dword ptr [ebp - 0x20], 0
600025a1 7412                 je 0x600025b5
600025a3 6888a30060           push 0x6000a388
600025a8 ff15d8b00060         call dword ptr [0x6000b0d8]
600025ae b857000780           mov eax, 0x80070057
600025b3 eb3c                 jmp 0x600025f1
600025b5 8b45e4               mov eax, dword ptr [ebp - 0x1c]
600025b8 6a00                 push 0
600025ba 6a00                 push 0
600025bc 8b5514               mov edx, dword ptr [ebp + 0x14]
600025bf 8b08                 mov ecx, dword ptr [eax]
600025c1 52                   push edx
600025c2 8b4510               mov eax, dword ptr [ebp + 0x10]
600025c5 8b750c               mov esi, dword ptr [ebp + 0xc]
600025c8 50                   push eax
600025c9 56                   push esi
600025ca 51                   push ecx
600025cb 8b01                 mov eax, dword ptr [ecx]
600025cd ff5014               call dword ptr [eax + 0x14]
600025d0 8bf0                 mov esi, eax
600025d2 6888a30060           push 0x6000a388
600025d7 ff15d8b00060         call dword ptr [0x6000b0d8]
600025dd 8bc6                 mov eax, esi
600025df eb10                 jmp 0x600025f1
600025e1 6888a30060           push 0x6000a388
600025e6 ff15d8b00060         call dword ptr [0x6000b0d8]
600025ec b882007788           mov eax, 0x88770082
600025f1 8b4df0               mov ecx, dword ptr [ebp - 0x10]
600025f4 5f                   pop edi
600025f5 64890d00000000       mov dword ptr fs:[0], ecx
600025fc 5e                   pop esi
600025fd 5b                   pop ebx
600025fe 8be5                 mov esp, ebp
60002600 5d                   pop ebp
60002601 c21000               ret 0x10
