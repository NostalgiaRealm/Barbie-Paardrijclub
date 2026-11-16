; Original bytes decoded from independently identified real instruction boundary004452af; lookahead is context, not a function extent.
004452af 8bc3                 mov eax, ebx
004452b1 e856ddfeff           call 0x43300c
004452b6 83bb8c00000000       cmp dword ptr [ebx + 0x8c], 0
004452bd 7407                 je 0x4452c6
004452bf 8bc3                 mov eax, ebx
004452c1 8b10                 mov edx, dword ptr [eax]
004452c3 ff5220               call dword ptr [edx + 0x20]
004452c6 5b                   pop ebx
004452c7 c3                   ret 
004452c8 53                   push ebx
004452c9 56                   push esi
004452ca 57                   push edi
004452cb 55                   push ebp
004452cc 83c4f8               add esp, -8
