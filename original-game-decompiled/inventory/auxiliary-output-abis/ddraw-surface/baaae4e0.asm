baaae4e0 8b442410           mov eax, dword ptr [esp + 0x10]
baaae4e4 83ec18             sub esp, 0x18
baaae4e7 85c0               test eax, eax
baaae4e9 90                 nop 
baaae4ea 53                 push ebx
baaae4eb 56                 push esi
baaae4ec 57                 push edi
baaae4ed 55                 push ebp
baaae4ee 7412               je 0xbaaae502
baaae4f0 c744241401000000   mov dword ptr [esp + 0x14], 1
baaae4f8 c744241800000000   mov dword ptr [esp + 0x18], 0
baaae500 eb10               jmp 0xbaaae512
baaae502 c744241400000000   mov dword ptr [esp + 0x14], 0
baaae50a c744241801000000   mov dword ptr [esp + 0x18], 1
baaae512 8b74242c           mov esi, dword ptr [esp + 0x2c]
baaae516 8b7e04             mov edi, dword ptr [esi + 4]
baaae519 8b5e68             mov ebx, dword ptr [esi + 0x68]
baaae51c 8bcb               mov ecx, ebx
baaae51e 8bc7               mov eax, edi
baaae520 83e108             and ecx, 8
baaae523 7527               jne 0xbaaae54c
baaae525 83e020             and eax, 0x20
baaae528 740d               je 0xbaaae537
baaae52a b864007688         mov eax, 0x88760064
baaae52f 5d                 pop ebp
baaae530 5f                 pop edi
baaae531 5e                 pop esi
baaae532 5b                 pop ebx
baaae533 83c418             add esp, 0x18
baaae536 c3                 ret 
baaae537 f7c700000200       test edi, 0x20000
baaae53d 7427               je 0xbaaae566
baaae53f b864007688         mov eax, 0x88760064
baaae544 5d                 pop ebp
baaae545 5f                 pop edi
baaae546 5e                 pop esi
baaae547 5b                 pop ebx
baaae548 83c418             add esp, 0x18
baaae54b c3                 ret 
baaae54c 83e020             and eax, 0x20
baaae54f 7415               je 0xbaaae566
baaae551 f7c700000200       test edi, 0x20000
baaae557 740d               je 0xbaaae566
baaae559 b857000780         mov eax, 0x80070057
baaae55e 5d                 pop ebp
baaae55f 5f                 pop edi
baaae560 5e                 pop esi
baaae561 5b                 pop ebx
baaae562 83c418             add esp, 0x18
baaae565 c3                 ret 
baaae566 f6c310             test bl, 0x10
baaae569 743e               je 0xbaaae5a9
baaae56b 85c9               test ecx, ecx
baaae56d 750d               jne 0xbaaae57c
baaae56f b864007688         mov eax, 0x88760064
baaae574 5d                 pop ebp
baaae575 5f                 pop edi
baaae576 5e                 pop esi
baaae577 5b                 pop ebx
baaae578 83c418             add esp, 0x18
baaae57b c3                 ret 
baaae57c 85c0               test eax, eax
baaae57e 741c               je 0xbaaae59c
baaae580 8b4614             mov eax, dword ptr [esi + 0x14]
baaae583 85c0               test eax, eax
baaae585 7415               je 0xbaaae59c
baaae587 f7c700000200       test edi, 0x20000
baaae58d 741a               je 0xbaaae5a9
baaae58f b801400080         mov eax, 0x80004001
baaae594 5d                 pop ebp
baaae595 5f                 pop edi
baaae596 5e                 pop esi
baaae597 5b                 pop ebx
baaae598 83c418             add esp, 0x18
baaae59b c3                 ret 
baaae59c b864007688         mov eax, 0x88760064
baaae5a1 5d                 pop ebp
baaae5a2 5f                 pop edi
baaae5a3 5e                 pop esi
baaae5a4 5b                 pop ebx
baaae5a5 83c418             add esp, 0x18
baaae5a8 c3                 ret 
baaae5a9 8b442440           mov eax, dword ptr [esp + 0x40]
baaae5ad 50                 push eax
baaae5ae 53                 push ebx
baaae5af e8ac040000         call 0xbaaaea60
baaae5b4 83c408             add esp, 8
baaae5b7 85c0               test eax, eax
baaae5b9 0f8511040000       jne 0xbaaae9d0
baaae5bf 8bc3               mov eax, ebx
baaae5c1 2500008000         and eax, 0x800000
baaae5c6 89442410           mov dword ptr [esp + 0x10], eax
baaae5ca 742a               je 0xbaaae5f6
baaae5cc f7c704000000       test edi, 4
baaae5d2 750d               jne 0xbaaae5e1
baaae5d4 b857000780         mov eax, 0x80070057
baaae5d9 5d                 pop ebp
baaae5da 5f                 pop edi
baaae5db 5e                 pop esi
baaae5dc 5b                 pop ebx
baaae5dd 83c418             add esp, 0x18
baaae5e0 c3                 ret 
baaae5e1 f7c7faffffff       test edi, 0xfffffffa
baaae5e7 740d               je 0xbaaae5f6
baaae5e9 b857000780         mov eax, 0x80070057
baaae5ee 5d                 pop ebp
baaae5ef 5f                 pop edi
baaae5f0 5e                 pop esi
baaae5f1 5b                 pop ebx
baaae5f2 83c418             add esp, 0x18
baaae5f5 c3                 ret 
baaae5f6 f6c302             test bl, 2
baaae5f9 740d               je 0xbaaae608
baaae5fb b857000780         mov eax, 0x80070057
baaae600 5d                 pop ebp
baaae601 5f                 pop edi
baaae602 5e                 pop esi
baaae603 5b                 pop ebx
baaae604 83c418             add esp, 0x18
baaae607 c3                 ret 
baaae608 f7c780000000       test edi, 0x80
baaae60e 740d               je 0xbaaae61d
baaae610 b857000780         mov eax, 0x80070057
baaae615 5d                 pop ebp
baaae616 5f                 pop edi
baaae617 5e                 pop esi
baaae618 5b                 pop ebx
baaae619 83c418             add esp, 0x18
baaae61c c3                 ret 
baaae61d f7c300000200       test ebx, 0x20000
baaae623 7439               je 0xbaaae65e
baaae625 f7c740000000       test edi, 0x40
baaae62b 750d               jne 0xbaaae63a
baaae62d b857000780         mov eax, 0x80070057
baaae632 5d                 pop ebp
baaae633 5f                 pop edi
baaae634 5e                 pop esi
baaae635 5b                 pop ebx
baaae636 83c418             add esp, 0x18
baaae639 c3                 ret 
baaae63a 8b4618             mov eax, dword ptr [esi + 0x18]
baaae63d 83f808             cmp eax, 8
baaae640 720f               jb 0xbaaae651
baaae642 50                 push eax
baaae643 6a01               push 1
baaae645 e896f9ffff         call 0xbaaadfe0
baaae64a 83c408             add esp, 8
baaae64d 85c0               test eax, eax
baaae64f 7522               jne 0xbaaae673
baaae651 b857000780         mov eax, 0x80070057
baaae656 5d                 pop ebp
baaae657 5f                 pop edi
baaae658 5e                 pop esi
baaae659 5b                 pop ebx
baaae65a 83c418             add esp, 0x18
baaae65d c3                 ret 
baaae65e f7c740000000       test edi, 0x40
baaae664 740d               je 0xbaaae673
baaae666 b857000780         mov eax, 0x80070057
baaae66b 5d                 pop ebp
baaae66c 5f                 pop edi
baaae66d 5e                 pop esi
baaae66e 5b                 pop ebx
baaae66f 83c418             add esp, 0x18
baaae672 c3                 ret 
baaae673 8bc7               mov eax, edi
baaae675 83e002             and eax, 2
baaae678 89442420           mov dword ptr [esp + 0x20], eax
baaae67c 7427               je 0xbaaae6a5
baaae67e f6c702             test bh, 2
baaae681 740d               je 0xbaaae690
baaae683 b857000780         mov eax, 0x80070057
baaae688 5d                 pop ebp
baaae689 5f                 pop edi
baaae68a 5e                 pop esi
baaae68b 5b                 pop ebx
baaae68c 83c418             add esp, 0x18
baaae68f c3                 ret 
baaae690 8b4608             mov eax, dword ptr [esi + 8]
baaae693 83f801             cmp eax, 1
baaae696 7322               jae 0xbaaae6ba
baaae698 b857000780         mov eax, 0x80070057
baaae69d 5d                 pop ebp
baaae69e 5f                 pop edi
baaae69f 5e                 pop esi
baaae6a0 5b                 pop ebx
baaae6a1 83c418             add esp, 0x18
baaae6a4 c3                 ret 
baaae6a5 f7c300028000       test ebx, 0x800200
baaae6ab 750d               jne 0xbaaae6ba
baaae6ad b857000780         mov eax, 0x80070057
baaae6b2 5d                 pop ebp
baaae6b3 5f                 pop edi
baaae6b4 5e                 pop esi
baaae6b5 5b                 pop ebx
baaae6b6 83c418             add esp, 0x18
baaae6b9 c3                 ret 
baaae6ba 8bc7               mov eax, edi
baaae6bc 8beb               mov ebp, ebx
baaae6be 83e004             and eax, 4
baaae6c1 89442424           mov dword ptr [esp + 0x24], eax
baaae6c5 0f8485000000       je 0xbaaae750
baaae6cb 81e500020000       and ebp, 0x200
baaae6d1 740d               je 0xbaaae6e0
baaae6d3 b857000780         mov eax, 0x80070057
baaae6d8 5d                 pop ebp
baaae6d9 5f                 pop edi
baaae6da 5e                 pop esi
baaae6db 5b                 pop ebx
baaae6dc 83c418             add esp, 0x18
baaae6df c3                 ret 
baaae6e0 8b460c             mov eax, dword ptr [esi + 0xc]
baaae6e3 83f801             cmp eax, 1
baaae6e6 730d               jae 0xbaaae6f5
baaae6e8 b857000780         mov eax, 0x80070057
baaae6ed 5d                 pop ebp
baaae6ee 5f                 pop edi
baaae6ef 5e                 pop esi
baaae6f0 5b                 pop ebx
baaae6f1 83c418             add esp, 0x18
baaae6f4 c3                 ret 
baaae6f5 8b44243c           mov eax, dword ptr [esp + 0x3c]
baaae6f9 85c0               test eax, eax
baaae6fb 7568               jne 0xbaaae765
baaae6fd 8b442410           mov eax, dword ptr [esp + 0x10]
baaae701 85c0               test eax, eax
baaae703 7560               jne 0xbaaae765
baaae705 f7c300000008       test ebx, 0x8000000
baaae70b 7558               jne 0xbaaae765
baaae70d a13cabadba         mov eax, dword ptr [0xbaadab3c]
baaae712 a840               test al, 0x40
baaae714 750c               jne 0xbaaae722
baaae716 8b442430           mov eax, dword ptr [esp + 0x30]
baaae71a 8b4814             mov ecx, dword ptr [eax + 0x14]
baaae71d f6c510             test ch, 0x10
baaae720 7543               jne 0xbaaae765
baaae722 8b442430           mov eax, dword ptr [esp + 0x30]
baaae726 8b88c4030000       mov ecx, dword ptr [eax + 0x3c4]
baaae72c 8b90b4030000       mov edx, dword ptr [eax + 0x3b4]
baaae732 51                 push ecx
baaae733 52                 push edx
baaae734 e8a7020000         call 0xbaaae9e0
baaae739 83c408             add esp, 8
baaae73c 8b4e0c             mov ecx, dword ptr [esi + 0xc]
baaae73f 3bc8               cmp ecx, eax
baaae741 7622               jbe 0xbaaae765
baaae743 b857000780         mov eax, 0x80070057
baaae748 5d                 pop ebp
baaae749 5f                 pop edi
baaae74a 5e                 pop esi
baaae74b 5b                 pop ebx
baaae74c 83c418             add esp, 0x18
baaae74f c3                 ret 
baaae750 81e500020000       and ebp, 0x200
baaae756 750d               jne 0xbaaae765
baaae758 b857000780         mov eax, 0x80070057
baaae75d 5d                 pop ebp
baaae75e 5f                 pop edi
baaae75f 5e                 pop esi
baaae760 5b                 pop ebx
baaae761 83c418             add esp, 0x18
baaae764 c3                 ret 
baaae765 f7c300004000       test ebx, 0x400000
baaae76b 0f84b7000000       je 0xbaaae828
baaae771 8bc7               mov eax, edi
baaae773 2500000200         and eax, 0x20000
baaae778 89442410           mov dword ptr [esp + 0x10], eax
baaae77c 7414               je 0xbaaae792
baaae77e 8b4618             mov eax, dword ptr [esi + 0x18]
baaae781 85c0               test eax, eax
baaae783 750d               jne 0xbaaae792
baaae785 b857000780         mov eax, 0x80070057
baaae78a 5d                 pop ebp
baaae78b 5f                 pop edi
baaae78c 5e                 pop esi
baaae78d 5b                 pop ebx
baaae78e 83c418             add esp, 0x18
baaae791 c3                 ret 
baaae792 8b442420           mov eax, dword ptr [esp + 0x20]
baaae796 85c0               test eax, eax
baaae798 7443               je 0xbaaae7dd
baaae79a 8d44241c           lea eax, [esp + 0x1c]
baaae79e 8b4e08             mov ecx, dword ptr [esi + 8]
baaae7a1 50                 push eax
baaae7a2 51                 push ecx
baaae7a3 e8f8f7ffff         call 0xbaaadfa0
baaae7a8 83c408             add esp, 8
baaae7ab 85c0               test eax, eax
baaae7ad 750d               jne 0xbaaae7bc
baaae7af b857000780         mov eax, 0x80070057
baaae7b4 5d                 pop ebp
baaae7b5 5f                 pop edi
baaae7b6 5e                 pop esi
baaae7b7 5b                 pop ebx
baaae7b8 83c418             add esp, 0x18
baaae7bb c3                 ret 
baaae7bc 8b442410           mov eax, dword ptr [esp + 0x10]
baaae7c0 85c0               test eax, eax
baaae7c2 7419               je 0xbaaae7dd
baaae7c4 8b44241c           mov eax, dword ptr [esp + 0x1c]
baaae7c8 8b4e18             mov ecx, dword ptr [esi + 0x18]
baaae7cb 40                 inc eax
baaae7cc 3bc8               cmp ecx, eax
baaae7ce 760d               jbe 0xbaaae7dd
baaae7d0 b857000780         mov eax, 0x80070057
baaae7d5 5d                 pop ebp
baaae7d6 5f                 pop edi
baaae7d7 5e                 pop esi
baaae7d8 5b                 pop ebx
baaae7d9 83c418             add esp, 0x18
baaae7dc c3                 ret 
baaae7dd 8b442424           mov eax, dword ptr [esp + 0x24]
baaae7e1 85c0               test eax, eax
baaae7e3 7443               je 0xbaaae828
baaae7e5 8d44241c           lea eax, [esp + 0x1c]
baaae7e9 8b4e0c             mov ecx, dword ptr [esi + 0xc]
baaae7ec 50                 push eax
baaae7ed 51                 push ecx
baaae7ee e8adf7ffff         call 0xbaaadfa0
baaae7f3 83c408             add esp, 8
baaae7f6 85c0               test eax, eax
baaae7f8 750d               jne 0xbaaae807
baaae7fa b857000780         mov eax, 0x80070057
baaae7ff 5d                 pop ebp
baaae800 5f                 pop edi
baaae801 5e                 pop esi
baaae802 5b                 pop ebx
baaae803 83c418             add esp, 0x18
baaae806 c3                 ret 
baaae807 8b442410           mov eax, dword ptr [esp + 0x10]
baaae80b 85c0               test eax, eax
baaae80d 7419               je 0xbaaae828
baaae80f 8b44241c           mov eax, dword ptr [esp + 0x1c]
baaae813 8b4e18             mov ecx, dword ptr [esi + 0x18]
baaae816 40                 inc eax
baaae817 3bc8               cmp ecx, eax
baaae819 760d               jbe 0xbaaae828
baaae81b b857000780         mov eax, 0x80070057
baaae820 5d                 pop ebp
baaae821 5f                 pop edi
baaae822 5e                 pop esi
baaae823 5b                 pop ebx
baaae824 83c418             add esp, 0x18
baaae827 c3                 ret 
baaae828 f7c700100000       test edi, 0x1000
baaae82e 0f84e2000000       je 0xbaaae916
baaae834 85ed               test ebp, ebp
baaae836 740d               je 0xbaaae845
baaae838 b857000780         mov eax, 0x80070057
baaae83d 5d                 pop ebp
baaae83e 5f                 pop edi
baaae83f 5e                 pop esi
baaae840 5b                 pop ebx
baaae841 83c418             add esp, 0x18
baaae844 c3                 ret 
baaae845 f7c302000200       test ebx, 0x20002
baaae84b 740d               je 0xbaaae85a
baaae84d b891007688         mov eax, 0x88760091
baaae852 5d                 pop ebp
baaae853 5f                 pop edi
baaae854 5e                 pop esi
baaae855 5b                 pop ebx
baaae856 83c418             add esp, 0x18
baaae859 c3                 ret 
baaae85a 8b5e4c             mov ebx, dword ptr [esi + 0x4c]
baaae85d f7c302040000       test ebx, 0x402
baaae863 740d               je 0xbaaae872
baaae865 b891007688         mov eax, 0x88760091
baaae86a 5d                 pop ebp
baaae86b 5f                 pop edi
baaae86c 5e                 pop esi
baaae86d 5b                 pop ebx
baaae86e 83c418             add esp, 0x18
baaae871 c3                 ret 
baaae872 f7c361240000       test ebx, 0x2461
baaae878 0f8498000000       je 0xbaaae916
baaae87e 8b4654             mov eax, dword ptr [esi + 0x54]
baaae881 50                 push eax
baaae882 6a01               push 1
baaae884 e857f7ffff         call 0xbaaadfe0
baaae889 83c408             add esp, 8
baaae88c 85c0               test eax, eax
baaae88e 750d               jne 0xbaaae89d
baaae890 b891007688         mov eax, 0x88760091
baaae895 5d                 pop ebp
baaae896 5f                 pop edi
baaae897 5e                 pop esi
baaae898 5b                 pop ebx
baaae899 83c418             add esp, 0x18
baaae89c c3                 ret 
baaae89d f6c340             test bl, 0x40
baaae8a0 7412               je 0xbaaae8b4
baaae8a2 f6c702             test bh, 2
baaae8a5 740d               je 0xbaaae8b4
baaae8a7 b891007688         mov eax, 0x88760091
baaae8ac 5d                 pop ebp
baaae8ad 5f                 pop edi
baaae8ae 5e                 pop esi
baaae8af 5b                 pop ebx
baaae8b0 83c418             add esp, 0x18
baaae8b3 c3                 ret 
baaae8b4 f6c320             test bl, 0x20
baaae8b7 7428               je 0xbaaae8e1
baaae8b9 f7c318180000       test ebx, 0x1818
baaae8bf 740d               je 0xbaaae8ce
baaae8c1 b891007688         mov eax, 0x88760091
baaae8c6 5d                 pop ebp
baaae8c7 5f                 pop edi
baaae8c8 5e                 pop esi
baaae8c9 5b                 pop ebx
baaae8ca 83c418             add esp, 0x18
baaae8cd c3                 ret 
baaae8ce 33c0               xor eax, eax
baaae8d0 894658             mov dword ptr [esi + 0x58], eax
baaae8d3 89465c             mov dword ptr [esi + 0x5c], eax
baaae8d6 f6c720             test bh, 0x20
baaae8d9 894660             mov dword ptr [esi + 0x60], eax
baaae8dc 7503               jne 0xbaaae8e1
baaae8de 894664             mov dword ptr [esi + 0x64], eax
baaae8e1 c7465000000000     mov dword ptr [esi + 0x50], 0
baaae8e8 f6c720             test bh, 0x20
baaae8eb 7429               je 0xbaaae916
baaae8ed 8b4664             mov eax, dword ptr [esi + 0x64]
baaae8f0 85c0               test eax, eax
baaae8f2 750d               jne 0xbaaae901
baaae8f4 b891007688         mov eax, 0x88760091
baaae8f9 5d                 pop ebp
baaae8fa 5f                 pop edi
baaae8fb 5e                 pop esi
baaae8fc 5b                 pop ebx
baaae8fd 83c418             add esp, 0x18
baaae900 c3                 ret 
baaae901 f7c303040000       test ebx, 0x403
baaae907 740d               je 0xbaaae916
baaae909 b891007688         mov eax, 0x88760091
baaae90e 5d                 pop ebp
baaae90f 5f                 pop edi
baaae910 5e                 pop esi
baaae911 5b                 pop ebx
baaae912 83c418             add esp, 0x18
baaae915 c3                 ret 
baaae916 f7c700200000       test edi, 0x2000
baaae91c 742e               je 0xbaaae94c
baaae91e 8b442414           mov eax, dword ptr [esp + 0x14]
baaae922 8b4c2418           mov ecx, dword ptr [esp + 0x18]
baaae926 8b5c2434           mov ebx, dword ptr [esp + 0x34]
baaae92a 50                 push eax
baaae92b 51                 push ecx
baaae92c 8d4628             lea eax, [esi + 0x28]
baaae92f 8b4c2438           mov ecx, dword ptr [esp + 0x38]
baaae933 53                 push ebx
baaae934 50                 push eax
baaae935 51                 push ecx
baaae936 6a04               push 4
baaae938 e883b80000         call 0xbaaba1c0
baaae93d 83c418             add esp, 0x18
baaae940 85c0               test eax, eax
baaae942 740c               je 0xbaaae950
baaae944 5d                 pop ebp
baaae945 5f                 pop edi
baaae946 5e                 pop esi
baaae947 5b                 pop ebx
baaae948 83c418             add esp, 0x18
baaae94b c3                 ret 
baaae94c 8b5c2434           mov ebx, dword ptr [esp + 0x34]
baaae950 f7c700400000       test edi, 0x4000
baaae956 7422               je 0xbaaae97a
baaae958 8b442414           mov eax, dword ptr [esp + 0x14]
baaae95c 8b4c2418           mov ecx, dword ptr [esp + 0x18]
baaae960 50                 push eax
baaae961 8d5630             lea edx, [esi + 0x30]
baaae964 8b442434           mov eax, dword ptr [esp + 0x34]
baaae968 51                 push ecx
baaae969 53                 push ebx
baaae96a 52                 push edx
baaae96b 50                 push eax
baaae96c 6a02               push 2
baaae96e e84db80000         call 0xbaaba1c0
baaae973 83c418             add esp, 0x18
baaae976 85c0               test eax, eax
baaae978 7556               jne 0xbaaae9d0
baaae97a f7c700800000       test edi, 0x8000
baaae980 7422               je 0xbaaae9a4
baaae982 8b442414           mov eax, dword ptr [esp + 0x14]
baaae986 8b4c2418           mov ecx, dword ptr [esp + 0x18]
baaae98a 50                 push eax
baaae98b 8d5638             lea edx, [esi + 0x38]
baaae98e 8b442434           mov eax, dword ptr [esp + 0x34]
baaae992 51                 push ecx
baaae993 53                 push ebx
baaae994 52                 push edx
baaae995 50                 push eax
baaae996 6a10               push 0x10
baaae998 e823b80000         call 0xbaaba1c0
baaae99d 83c418             add esp, 0x18
baaae9a0 85c0               test eax, eax
baaae9a2 752c               jne 0xbaaae9d0
baaae9a4 f7c700000100       test edi, 0x10000
baaae9aa 7422               je 0xbaaae9ce
baaae9ac 8b442414           mov eax, dword ptr [esp + 0x14]
baaae9b0 8b4c2418           mov ecx, dword ptr [esp + 0x18]
baaae9b4 50                 push eax
baaae9b5 83c640             add esi, 0x40
baaae9b8 8b442434           mov eax, dword ptr [esp + 0x34]
baaae9bc 51                 push ecx
baaae9bd 53                 push ebx
baaae9be 56                 push esi
baaae9bf 50                 push eax
baaae9c0 6a08               push 8
baaae9c2 e8f9b70000         call 0xbaaba1c0
baaae9c7 83c418             add esp, 0x18
baaae9ca 85c0               test eax, eax
baaae9cc 7502               jne 0xbaaae9d0
baaae9ce 33c0               xor eax, eax
baaae9d0 5d                 pop ebp
baaae9d1 5f                 pop edi
baaae9d2 5e                 pop esi
baaae9d3 5b                 pop ebx
baaae9d4 83c418             add esp, 0x18
baaae9d7 c3                 ret 
baaae9d8 cc                 int3 
baaae9d9 cc                 int3 
baaae9da cc                 int3 
baaae9db cc                 int3 
baaae9dc cc                 int3 
baaae9dd cc                 int3 
baaae9de cc                 int3 
baaae9df cc                 int3 
baaae9e0 8b442404           mov eax, dword ptr [esp + 4]
baaae9e4 8b4c2408           mov ecx, dword ptr [esp + 8]
baaae9e8 49                 dec ecx
baaae9e9 83f91f             cmp ecx, 0x1f
baaae9ec 770f               ja 0xbaaae9fd
baaae9ee 33d2               xor edx, edx
baaae9f0 8a913ceaaaba       mov dl, byte ptr [ecx - 0x455515c4]
baaae9f6 ff24951ceaaaba     jmp dword ptr [edx*4 - 0x455515e4]
baaae9fd 33c0               xor eax, eax
baaae9ff c3                 ret 
baaaea00 c1e003             shl eax, 3
baaaea03 c3                 ret 
baaaea04 c1e002             shl eax, 2
baaaea07 c3                 ret 
baaaea08 03c0               add eax, eax
baaaea0a c3                 ret 
baaaea0b d1e8               shr eax, 1
baaaea0d c3                 ret 
baaaea0e b903000000         mov ecx, 3
baaaea13 2bd2               sub edx, edx
baaaea15 f7f1               div ecx
baaaea17 c3                 ret 
baaaea18 c1e802             shr eax, 2
baaaea1b c3                 ret 
baaaea1c 00ea               add dl, ch
baaaea1e aa                 stosb byte ptr es:[edi], al
baaaea1f ba04eaaaba         mov edx, 0xbaaaea04
baaaea24 08ea               or dl, ch
baaaea26 aa                 stosb byte ptr es:[edi], al
baaaea27 ba1beaaaba         mov edx, 0xbaaaea1b
baaaea2c 0bea               or ebp, edx
baaaea2e aa                 stosb byte ptr es:[edi], al
baaaea2f ba0eeaaaba         mov edx, 0xbaaaea0e
baaaea34 18ea               sbb dl, ch
baaaea36 aa                 stosb byte ptr es:[edi], al
baaaea37 bafde9aaba         mov edx, 0xbaaae9fd
baaaea3c 0001               add byte ptr [ecx], al
baaaea3e 07                 pop es
baaaea3f 0207               add al, byte ptr [edi]
baaaea41 07                 pop es
baaaea42 07                 pop es
baaaea43 0307               add eax, dword ptr [edi]
baaaea45 07                 pop es
baaaea46 07                 pop es
baaaea47 07                 pop es
baaaea48 07                 pop es
baaaea49 07                 pop es
baaaea4a 07                 pop es
baaaea4b 0407               add al, 7
baaaea4d 07                 pop es
baaaea4e 07                 pop es
baaaea4f 07                 pop es
baaaea50 07                 pop es
baaaea51 07                 pop es
baaaea52 07                 pop es
baaaea53 0507070707         add eax, 0x7070707
baaaea58 07                 pop es
baaaea59 07                 pop es
baaaea5a 07                 pop es
baaaea5b 06                 push es
baaaea5c cc                 int3 
baaaea5d cc                 int3 
baaaea5e cc                 int3 
baaaea5f cc                 int3 
baaaea60 56                 push esi
baaaea61 8b742408           mov esi, dword ptr [esp + 8]
baaaea65 85f6               test esi, esi
baaaea67 7507               jne 0xbaaaea70
baaaea69 b864007688         mov eax, 0x88760064
baaaea6e 5e                 pop esi
baaaea6f c3                 ret 
baaaea70 f7c600000003       test esi, 0x3000000
baaaea76 7407               je 0xbaaaea7f
baaaea78 b864007688         mov eax, 0x88760064
baaaea7d 5e                 pop esi
baaaea7e c3                 ret 
baaaea7f f7c600810100       test esi, 0x18100
baaaea85 7407               je 0xbaaaea8e
baaaea87 b864007688         mov eax, 0x88760064
baaaea8c 5e                 pop esi
baaaea8d c3                 ret 
baaaea8e f7c600000080       test esi, 0x80000000
baaaea94 742d               je 0xbaaaeac3
baaaea96 f7c600100000       test esi, 0x1000
baaaea9c 7507               jne 0xbaaaeaa5
baaaea9e b864007688         mov eax, 0x88760064
baaaeaa3 5e                 pop esi
baaaeaa4 c3                 ret 
baaaeaa5 f7c600200404       test esi, 0x4042000
baaaeaab 7407               je 0xbaaaeab4
baaaeaad b864007688         mov eax, 0x88760064
baaaeab2 5e                 pop esi
baaaeab3 c3                 ret 
baaaeab4 f7c600480000       test esi, 0x4800
baaaeaba 7507               jne 0xbaaaeac3
baaaeabc b864007688         mov eax, 0x88760064
baaaeac1 5e                 pop esi
baaaeac2 c3                 ret 
baaaeac3 8bc6               mov eax, esi
baaaeac5 2500000030         and eax, 0x30000000
baaaeaca 741d               je 0xbaaaeae9
baaaeacc f7c600080000       test esi, 0x800
baaaead2 7407               je 0xbaaaeadb
baaaead4 b864007688         mov eax, 0x88760064
baaaead9 5e                 pop esi
baaaeada c3                 ret 
baaaeadb 3d00000030         cmp eax, 0x30000000
baaaeae0 7507               jne 0xbaaaeae9
baaaeae2 b864007688         mov eax, 0x88760064
baaaeae7 5e                 pop esi
baaaeae8 c3                 ret 
baaaeae9 8b44240c           mov eax, dword ptr [esp + 0xc]
baaaeaed 813800a9adba       cmp dword ptr [eax], 0xbaada900
baaaeaf3 740f               je 0xbaaaeb04
baaaeaf5 f7c624000000       test esi, 0x24
baaaeafb 7407               je 0xbaaaeb04
baaaeafd b864007688         mov eax, 0x88760064
baaaeb02 5e                 pop esi
baaaeb03 c3                 ret 
baaaeb04 f7c600008000       test esi, 0x800000
baaaeb0a 740f               je 0xbaaaeb1b
baaaeb0c f7c6ffb77fff       test esi, 0xff7fb7ff
baaaeb12 7407               je 0xbaaaeb1b
baaaeb14 b864007688         mov eax, 0x88760064
baaaeb19 5e                 pop esi
baaaeb1a c3                 ret 
baaaeb1b 8bd6               mov edx, esi
baaaeb1d 83e208             and edx, 8
baaaeb20 7453               je 0xbaaaeb75
baaaeb22 f7c620000000       test esi, 0x20
baaaeb28 7407               je 0xbaaaeb31
baaaeb2a b864007688         mov eax, 0x88760064
baaaeb2f 5e                 pop esi
baaaeb30 c3                 ret 
baaaeb31 f7c604000000       test esi, 4
baaaeb37 741e               je 0xbaaaeb57
baaaeb39 f7c602000200       test esi, 0x20002
baaaeb3f 7507               jne 0xbaaaeb48
baaaeb41 b864007688         mov eax, 0x88760064
baaaeb46 5e                 pop esi
baaaeb47 c3                 ret 
baaaeb48 f7c610000000       test esi, 0x10
baaaeb4e 7407               je 0xbaaaeb57
baaaeb50 b864007688         mov eax, 0x88760064
baaaeb55 5e                 pop esi
baaaeb56 c3                 ret 
baaaeb57 f7c6c4120000       test esi, 0x12c4
baaaeb5d 7507               jne 0xbaaaeb66
baaaeb5f b864007688         mov eax, 0x88760064
baaaeb64 5e                 pop esi
baaaeb65 c3                 ret 
baaaeb66 f7c612004200       test esi, 0x420012
baaaeb6c 7507               jne 0xbaaaeb75
baaaeb6e b864007688         mov eax, 0x88760064
baaaeb73 5e                 pop esi
baaaeb74 c3                 ret 
baaaeb75 8bce               mov ecx, esi
baaaeb77 83e104             and ecx, 4
baaaeb7a 740f               je 0xbaaaeb8b
baaaeb7c f7c622000000       test esi, 0x22
baaaeb82 7407               je 0xbaaaeb8b
baaaeb84 b864007688         mov eax, 0x88760064
baaaeb89 5e                 pop esi
baaaeb8a c3                 ret 
baaaeb8b 8bc6               mov eax, esi
baaaeb8d 83e010             and eax, 0x10
baaaeb90 740b               je 0xbaaaeb9d
baaaeb92 85d2               test edx, edx
baaaeb94 7507               jne 0xbaaaeb9d
baaaeb96 b864007688         mov eax, 0x88760064
baaaeb9b 5e                 pop esi
baaaeb9c c3                 ret 
baaaeb9d f7c600020000       test esi, 0x200
baaaeba3 7422               je 0xbaaaebc7
baaaeba5 f7c6c4100000       test esi, 0x10c4
baaaebab 7407               je 0xbaaaebb4
baaaebad b864007688         mov eax, 0x88760064
baaaebb2 5e                 pop esi
baaaebb3 c3                 ret 
baaaebb4 f7c600000200       test esi, 0x20000
baaaebba 740b               je 0xbaaaebc7
baaaebbc 85c0               test eax, eax
baaaebbe 7507               jne 0xbaaaebc7
baaaebc0 b864007688         mov eax, 0x88760064
baaaebc5 5e                 pop esi
baaaebc6 c3                 ret 
baaaebc7 f7c640000000       test esi, 0x40
baaaebcd 740f               je 0xbaaaebde
baaaebcf f7c684100000       test esi, 0x1084
baaaebd5 7407               je 0xbaaaebde
baaaebd7 b864007688         mov eax, 0x88760064
baaaebdc 5e                 pop esi
baaaebdd c3                 ret 
baaaebde f7c680000000       test esi, 0x80
baaaebe4 7422               je 0xbaaaec08
baaaebe6 f7c644100000       test esi, 0x1044
baaaebec 7407               je 0xbaaaebf5
baaaebee b864007688         mov eax, 0x88760064
baaaebf3 5e                 pop esi
baaaebf4 c3                 ret 
baaaebf5 f7c600000200       test esi, 0x20000
baaaebfb 740b               je 0xbaaaec08
baaaebfd 85c0               test eax, eax
baaaebff 7507               jne 0xbaaaec08
baaaec01 b864007688         mov eax, 0x88760064
baaaec06 5e                 pop esi
baaaec07 c3                 ret 
baaaec08 f7c600004000       test esi, 0x400000
baaaec0e 741e               je 0xbaaaec2e
baaaec10 f7c600100000       test esi, 0x1000
baaaec16 7507               jne 0xbaaaec1f
baaaec18 b864007688         mov eax, 0x88760064
baaaec1d 5e                 pop esi
baaaec1e c3                 ret 
baaaec1f f7c600000200       test esi, 0x20000
baaaec25 741e               je 0xbaaaec45
baaaec27 b864007688         mov eax, 0x88760064
baaaec2c 5e                 pop esi
baaaec2d c3                 ret 
baaaec2e f7c600000200       test esi, 0x20000
baaaec34 740f               je 0xbaaaec45
baaaec36 85c9               test ecx, ecx
baaaec38 740b               je 0xbaaaec45
baaaec3a 85d2               test edx, edx
baaaec3c 7507               jne 0xbaaaec45
baaaec3e b864007688         mov eax, 0x88760064
baaaec43 5e                 pop esi
baaaec44 c3                 ret 
baaaec45 f7c600000004       test esi, 0x4000000
baaaec4b 740f               je 0xbaaaec5c
baaaec4d f7c600100000       test esi, 0x1000
baaaec53 7507               jne 0xbaaaec5c
baaaec55 b864007688         mov eax, 0x88760064
baaaec5a 5e                 pop esi
baaaec5b c3                 ret 
baaaec5c 33c0               xor eax, eax
baaaec5e 5e                 pop esi
baaaec5f c3                 ret 
baaaec60 8b442410           mov eax, dword ptr [esp + 0x10]
baaaec64 56                 push esi
baaaec65 8b4c2410           mov ecx, dword ptr [esp + 0x10]
baaaec69 50                 push eax
baaaec6a 51                 push ecx
baaaec6b e870f3ffff         call 0xbaaadfe0
baaaec70 83c408             add esp, 8
baaaec73 8bf0               mov esi, eax
baaaec75 85f6               test esi, esi
baaaec77 0f84d5000000       je 0xbaaaed52
baaaec7d 8b4c240c           mov ecx, dword ptr [esp + 0xc]
baaaec81 f6c508             test ch, 8
baaaec84 7410               je 0xbaaaec96
baaaec86 8bc6               mov eax, esi
baaaec88 83e003             and eax, 3
baaaec8b 7405               je 0xbaaaec92
baaaec8d 2bf0               sub esi, eax
baaaec8f 83c604             add esi, 4
baaaec92 8bc6               mov eax, esi
baaaec94 5e                 pop esi
baaaec95 c3                 ret 
baaaec96 8b442408           mov eax, dword ptr [esp + 8]
baaaec9a 8b5004             mov edx, dword ptr [eax + 4]
baaaec9d f7c200002000       test edx, 0x200000
baaaeca3 7404               je 0xbaaaeca9
baaaeca5 8bc6               mov eax, esi
baaaeca7 5e                 pop esi
baaaeca8 c3                 ret 
baaaeca9 f6c180             test cl, 0x80
baaaecac 7424               je 0xbaaaecd2
baaaecae 8b88dc030000       mov ecx, dword ptr [eax + 0x3dc]
baaaecb4 85c9               test ecx, ecx
baaaecb6 0f8494000000       je 0xbaaaed50
baaaecbc 8bc6               mov eax, esi
baaaecbe 2bd2               sub edx, edx
baaaecc0 f7f1               div ecx
baaaecc2 85d2               test edx, edx
baaaecc4 0f8486000000       je 0xbaaaed50
baaaecca 2bf2               sub esi, edx
baaaeccc 03f1               add esi, ecx
baaaecce 8bc6               mov eax, esi
baaaecd0 5e                 pop esi
baaaecd1 c3                 ret 
baaaecd2 f6c510             test ch, 0x10
baaaecd5 741c               je 0xbaaaecf3
baaaecd7 8b88e0030000       mov ecx, dword ptr [eax + 0x3e0]
baaaecdd 85c9               test ecx, ecx
baaaecdf 746f               je 0xbaaaed50
baaaece1 8bc6               mov eax, esi
baaaece3 2bd2               sub edx, edx
baaaece5 f7f1               div ecx
baaaece7 85d2               test edx, edx
baaaece9 7465               je 0xbaaaed50
baaaeceb 2bf2               sub esi, edx
baaaeced 03f1               add esi, ecx
baaaecef 8bc6               mov eax, esi
baaaecf1 5e                 pop esi
baaaecf2 c3                 ret 
baaaecf3 f7c100000200       test ecx, 0x20000
baaaecf9 741c               je 0xbaaaed17
baaaecfb 8b88e4030000       mov ecx, dword ptr [eax + 0x3e4]
baaaed01 85c9               test ecx, ecx
baaaed03 744b               je 0xbaaaed50
baaaed05 8bc6               mov eax, esi
baaaed07 2bd2               sub edx, edx
baaaed09 f7f1               div ecx
baaaed0b 85d2               test edx, edx
baaaed0d 7441               je 0xbaaaed50
baaaed0f 2bf2               sub esi, edx
baaaed11 03f1               add esi, ecx
baaaed13 8bc6               mov eax, esi
baaaed15 5e                 pop esi
baaaed16 c3                 ret 
baaaed17 f6c102             test cl, 2
baaaed1a 741c               je 0xbaaaed38
baaaed1c 8b88e8030000       mov ecx, dword ptr [eax + 0x3e8]
baaaed22 85c9               test ecx, ecx
baaaed24 742a               je 0xbaaaed50
baaaed26 8bc6               mov eax, esi
baaaed28 2bd2               sub edx, edx
baaaed2a f7f1               div ecx
baaaed2c 85d2               test edx, edx
baaaed2e 7420               je 0xbaaaed50
baaaed30 2bf2               sub esi, edx
baaaed32 03f1               add esi, ecx
baaaed34 8bc6               mov eax, esi
baaaed36 5e                 pop esi
baaaed37 c3                 ret 
baaaed38 8b88d8030000       mov ecx, dword ptr [eax + 0x3d8]
baaaed3e 85c9               test ecx, ecx
baaaed40 740e               je 0xbaaaed50
baaaed42 8bc6               mov eax, esi
baaaed44 2bd2               sub edx, edx
baaaed46 f7f1               div ecx
baaaed48 85d2               test edx, edx
baaaed4a 7404               je 0xbaaaed50
baaaed4c 2bf2               sub esi, edx
baaaed4e 03f1               add esi, ecx
baaaed50 8bc6               mov eax, esi
baaaed52 5e                 pop esi
baaaed53 c3                 ret 
