; FUNCTION 10001f40
10001f40 81ecd0030000             sub esp, 0x3d0
10001f46 53                       push ebx
10001f47 56                       push esi
10001f48 57                       push edi
10001f49 55                       push ebp
10001f4a 33ff                     xor edi, edi
10001f4c 8bac24e4030000           mov ebp, dword ptr [esp + 0x3e4]
10001f53 897c2418                 mov dword ptr [esp + 0x18], edi
10001f57 55                       push ebp
10001f58 897c2420                 mov dword ptr [esp + 0x20], edi
10001f5c 897c2414                 mov dword ptr [esp + 0x14], edi
10001f60 897c2418                 mov dword ptr [esp + 0x18], edi
10001f64 e827f1ffff               call 0x10001090
10001f69 83c404                   add esp, 4
10001f6c 8bd8                     mov ebx, eax
10001f6e 53                       push ebx
10001f6f e85cf1ffff               call 0x100010d0
10001f74 83c404                   add esp, 4
10001f77 8bf0                     mov esi, eax
10001f79 8d842450010000           lea eax, [esp + 0x150]
10001f80 6870a30010               push 0x1000a370
10001f85 50                       push eax
10001f86 ff1524c30010             call dword ptr [0x1000c324]
10001f8c 8d842450010000           lea eax, [esp + 0x150]
10001f93 55                       push ebp
10001f94 50                       push eax
10001f95 8b2dc8c30010             mov ebp, dword ptr [0x1000c3c8]
10001f9b ffd5                     call ebp
10001f9d 8b8c24f4030000           mov ecx, dword ptr [esp + 0x3f4]
10001fa4 8b8424f0030000           mov eax, dword ptr [esp + 0x3f0]
10001fab 8d942450010000           lea edx, [esp + 0x150]
10001fb2 51                       push ecx
10001fb3 50                       push eax
10001fb4 52                       push edx
10001fb5 e866f8ffff               call 0x10001820
10001fba 83c40c                   add esp, 0xc
10001fbd 85c0                     test eax, eax
10001fbf 0f8543030000             jne 0x10002308
10001fc5 8bbc24e8030000           mov edi, dword ptr [esp + 0x3e8]
10001fcc 8d44244c                 lea eax, [esp + 0x4c]
10001fd0 57                       push edi
10001fd1 50                       push eax
10001fd2 ff1524c30010             call dword ptr [0x1000c324]
10001fd8 8d44244c                 lea eax, [esp + 0x4c]
10001fdc 53                       push ebx
10001fdd 50                       push eax
10001fde ffd5                     call ebp
10001fe0 68b8820010               push 0x100082b8
10001fe5 8b2d30c30010             mov ebp, dword ptr [0x1000c330]
10001feb 56                       push esi
10001fec ffd5                     call ebp
10001fee 85c0                     test eax, eax
10001ff0 744d                     je 0x1000203f
10001ff2 68b4820010               push 0x100082b4
10001ff7 56                       push esi
10001ff8 ffd5                     call ebp
10001ffa 85c0                     test eax, eax
10001ffc 7441                     je 0x1000203f
10001ffe 68b0820010               push 0x100082b0
10002003 56                       push esi
10002004 ffd5                     call ebp
10002006 85c0                     test eax, eax
10002008 7435                     je 0x1000203f
1000200a 68ac820010               push 0x100082ac
1000200f 56                       push esi
10002010 ffd5                     call ebp
10002012 85c0                     test eax, eax
10002014 7429                     je 0x1000203f
10002016 68a8820010               push 0x100082a8
1000201b 56                       push esi
1000201c ffd5                     call ebp
1000201e 85c0                     test eax, eax
10002020 741d                     je 0x1000203f
10002022 68a4820010               push 0x100082a4
10002027 56                       push esi
10002028 ffd5                     call ebp
1000202a 85c0                     test eax, eax
1000202c 7411                     je 0x1000203f
1000202e 68a0820010               push 0x100082a0
10002033 56                       push esi
10002034 be00000000               mov esi, 0
10002039 ffd5                     call ebp
1000203b 85c0                     test eax, eax
1000203d 7505                     jne 0x10002044
1000203f be01000000               mov esi, 1
10002044 85f6                     test esi, esi
10002046 0f8479010000             je 0x100021c5
1000204c 6894820010               push 0x10008294
10002051 53                       push ebx
10002052 ffd5                     call ebp
10002054 85c0                     test eax, eax
10002056 0f8486000000             je 0x100020e2
1000205c 6888820010               push 0x10008288
10002061 53                       push ebx
10002062 ffd5                     call ebp
10002064 85c0                     test eax, eax
10002066 747a                     je 0x100020e2
10002068 8d44241c                 lea eax, [esp + 0x1c]
1000206c 8d4c2418                 lea ecx, [esp + 0x18]
10002070 8d942450010000           lea edx, [esp + 0x150]
10002077 50                       push eax
10002078 51                       push ecx
10002079 52                       push edx
1000207a e8d75d0000               call 0x10007e56
1000207f 83c40c                   add esp, 0xc
10002082 85c0                     test eax, eax
10002084 750d                     jne 0x10002093
10002086 33c0                     xor eax, eax
10002088 5d                       pop ebp
10002089 5f                       pop edi
1000208a 5e                       pop esi
1000208b 5b                       pop ebx
1000208c 81c4d0030000             add esp, 0x3d0
10002092 c3                       ret 
10002093 8d442414                 lea eax, [esp + 0x14]
10002097 8d4c2410                 lea ecx, [esp + 0x10]
1000209b 8d54244c                 lea edx, [esp + 0x4c]
1000209f 50                       push eax
100020a0 51                       push ecx
100020a1 52                       push edx
100020a2 e8af5d0000               call 0x10007e56
100020a7 83c40c                   add esp, 0xc
100020aa 6878820010               push 0x10008278
100020af 53                       push ebx
100020b0 ffd5                     call ebp
100020b2 85c0                     test eax, eax
100020b4 0f85ad000000             jne 0x10002167
100020ba 8b442410                 mov eax, dword ptr [esp + 0x10]
100020be 3d0a000400               cmp eax, 0x4000a
100020c3 0f859e000000             jne 0x10002167
100020c9 8b442414                 mov eax, dword ptr [esp + 0x14]
100020cd 3d8a050000               cmp eax, 0x58a
100020d2 0f858f000000             jne 0x10002167
100020d8 b802000000               mov eax, 2
100020dd e997000000               jmp 0x10002179
100020e2 8d44244c                 lea eax, [esp + 0x4c]
100020e6 50                       push eax
100020e7 e8e4efffff               call 0x100010d0
100020ec 83c404                   add esp, 4
100020ef 68a0820010               push 0x100082a0
100020f4 50                       push eax
100020f5 ff1524c30010             call dword ptr [0x1000c324]
100020fb e8445d0000               call 0x10007e44
10002100 85c0                     test eax, eax
10002102 7419                     je 0x1000211d
10002104 6894820010               push 0x10008294
10002109 53                       push ebx
1000210a ffd5                     call ebp
1000210c 85c0                     test eax, eax
1000210e 7526                     jne 0x10002136
10002110 33c0                     xor eax, eax
10002112 5d                       pop ebp
10002113 5f                       pop edi
10002114 5e                       pop esi
10002115 5b                       pop ebx
10002116 81c4d0030000             add esp, 0x3d0
1000211c c3                       ret 
1000211d 6888820010               push 0x10008288
10002122 53                       push ebx
10002123 ffd5                     call ebp
10002125 85c0                     test eax, eax
10002127 750d                     jne 0x10002136
10002129 33c0                     xor eax, eax
1000212b 5d                       pop ebp
1000212c 5f                       pop edi
1000212d 5e                       pop esi
1000212e 5b                       pop ebx
1000212f 81c4d0030000             add esp, 0x3d0
10002135 c3                       ret 
10002136 b804000000               mov eax, 4
1000213b 8d4c2414                 lea ecx, [esp + 0x14]
1000213f 8d542410                 lea edx, [esp + 0x10]
10002143 51                       push ecx
10002144 8944241c                 mov dword ptr [esp + 0x1c], eax
10002148 52                       push edx
10002149 89442424                 mov dword ptr [esp + 0x24], eax
1000214d e85f140000               call 0x100035b1
10002152 85c0                     test eax, eax
10002154 0f8550ffffff             jne 0x100020aa
1000215a 33c0                     xor eax, eax
1000215c 5d                       pop ebp
1000215d 5f                       pop edi
1000215e 5e                       pop esi
1000215f 5b                       pop ebx
10002160 81c4d0030000             add esp, 0x3d0
10002166 c3                       ret 
10002167 8d442418                 lea eax, [esp + 0x18]
1000216b 8d4c2410                 lea ecx, [esp + 0x10]
1000216f 50                       push eax
10002170 51                       push ecx
10002171 e8cafcffff               call 0x10001e40
10002176 83c408                   add esp, 8
10002179 85c0                     test eax, eax
1000217b 740a                     je 0x10002187
1000217d 83f801                   cmp eax, 1
10002180 7424                     je 0x100021a6
10002182 e9de000000               jmp 0x10002265
10002187 8b8424ec030000           mov eax, dword ptr [esp + 0x3ec]
1000218e a900000040               test eax, 0x40000000
10002193 0f85cc000000             jne 0x10002265
10002199 33c0                     xor eax, eax
1000219b 5d                       pop ebp
1000219c 5f                       pop edi
1000219d 5e                       pop esi
1000219e 5b                       pop ebx
1000219f 81c4d0030000             add esp, 0x3d0
100021a5 c3                       ret 
100021a6 8b8424ec030000           mov eax, dword ptr [esp + 0x3ec]
100021ad a980000040               test eax, 0x40000080
100021b2 0f85ad000000             jne 0x10002265
100021b8 33c0                     xor eax, eax
100021ba 5d                       pop ebp
100021bb 5f                       pop edi
100021bc 5e                       pop esi
100021bd 5b                       pop ebx
100021be 81c4d0030000             add esp, 0x3d0
100021c4 c3                       ret 
100021c5 8d842458030000           lea eax, [esp + 0x358]
100021cc 6a00                     push 0
100021ce 8d4c2450                 lea ecx, [esp + 0x50]
100021d2 50                       push eax
100021d3 51                       push ecx
100021d4 ff15a0c20010             call dword ptr [0x1000c2a0]
100021da 83f8ff                   cmp eax, -1
100021dd 8bd8                     mov ebx, eax
100021df 0f8480000000             je 0x10002265
100021e5 8d442430                 lea eax, [esp + 0x30]
100021e9 8b2d9cc20010             mov ebp, dword ptr [0x1000c29c]
100021ef 50                       push eax
100021f0 6a00                     push 0
100021f2 6a00                     push 0
100021f4 53                       push ebx
100021f5 ffd5                     call ebp
100021f7 53                       push ebx
100021f8 85c0                     test eax, eax
100021fa 7516                     jne 0x10002212
100021fc ff1588c20010             call dword ptr [0x1000c288]
10002202 b8fcffffff               mov eax, 0xfffffffc
10002207 5d                       pop ebp
10002208 5f                       pop edi
10002209 5e                       pop esi
1000220a 5b                       pop ebx
1000220b 81c4d0030000             add esp, 0x3d0
10002211 c3                       ret 
10002212 ff1588c20010             call dword ptr [0x1000c288]
10002218 8d442438                 lea eax, [esp + 0x38]
1000221c 8d4c2430                 lea ecx, [esp + 0x30]
10002220 50                       push eax
10002221 51                       push ecx
10002222 ff1598c20010             call dword ptr [0x1000c298]
10002228 8d4c2420                 lea ecx, [esp + 0x20]
1000222c 8d442438                 lea eax, [esp + 0x38]
10002230 51                       push ecx
10002231 50                       push eax
10002232 ff1590c20010             call dword ptr [0x1000c290]
10002238 33c0                     xor eax, eax
1000223a 668b442426               mov ax, word ptr [esp + 0x26]
1000223f 50                       push eax
10002240 33c0                     xor eax, eax
10002242 668b442426               mov ax, word ptr [esp + 0x26]
10002247 8d4c2444                 lea ecx, [esp + 0x44]
1000224b 50                       push eax
1000224c 8b442428                 mov eax, dword ptr [esp + 0x28]
10002250 25ffff0000               and eax, 0xffff
10002255 50                       push eax
10002256 68fc810010               push 0x100081fc
1000225b 51                       push ecx
1000225c ff15e4c30010             call dword ptr [0x1000c3e4]
10002262 83c414                   add esp, 0x14
10002265 8d842454020000           lea eax, [esp + 0x254]
1000226c 50                       push eax
1000226d 6a00                     push 0
1000226f 6874820010               push 0x10008274
10002274 57                       push edi
10002275 ff15bcc20010             call dword ptr [0x1000c2bc]
1000227b 85c0                     test eax, eax
1000227d 7510                     jne 0x1000228f
1000227f b8f8ffffff               mov eax, 0xfffffff8
10002284 5d                       pop ebp
10002285 5f                       pop edi
10002286 5e                       pop esi
10002287 5b                       pop ebx
10002288 81c4d0030000             add esp, 0x3d0
1000228e c3                       ret 
1000228f 8d842454020000           lea eax, [esp + 0x254]
10002296 6a00                     push 0
10002298 8d8c2454010000           lea ecx, [esp + 0x154]
1000229f 50                       push eax
100022a0 51                       push ecx
100022a1 e8dafbffff               call 0x10001e80
100022a6 8d8c2454020000           lea ecx, [esp + 0x254]
100022ad 6880000000               push 0x80
100022b2 51                       push ecx
100022b3 8b3db8c20010             mov edi, dword ptr [0x1000c2b8]
100022b9 ffd7                     call edi
100022bb 8d4c244c                 lea ecx, [esp + 0x4c]
100022bf 6880000000               push 0x80
100022c4 51                       push ecx
100022c5 ffd7                     call edi
100022c7 8d842454020000           lea eax, [esp + 0x254]
100022ce 68c0950010               push 0x100095c0
100022d3 8d4c2450                 lea ecx, [esp + 0x50]
100022d7 50                       push eax
100022d8 51                       push ecx
100022d9 8b3db4c20010             mov edi, dword ptr [0x1000c2b4]
100022df 686c820010               push 0x1000826c
100022e4 ffd7                     call edi
100022e6 68c0950010               push 0x100095c0
100022eb 6a00                     push 0
100022ed 6a00                     push 0
100022ef 6a00                     push 0
100022f1 ffd7                     call edi
100022f3 6a00                     push 0
100022f5 6a00                     push 0
100022f7 6a00                     push 0
100022f9 6a00                     push 0
100022fb 6a00                     push 0
100022fd e8485b0000               call 0x10007e4a
10002302 83fe01                   cmp esi, 1
10002305 1bc0                     sbb eax, eax
10002307 40                       inc eax
10002308 5d                       pop ebp
10002309 5f                       pop edi
1000230a 5e                       pop esi
1000230b 5b                       pop ebx
1000230c 81c4d0030000             add esp, 0x3d0
10002312 c3                       ret 

; FUNCTION 100043b0
100043b0 53                       push ebx
100043b1 56                       push esi
100043b2 8b5c240c                 mov ebx, dword ptr [esp + 0xc]
100043b6 57                       push edi
100043b7 8b4304                   mov eax, dword ptr [ebx + 4]
100043ba 3d82000000               cmp eax, 0x82
100043bf 7c5f                     jl 0x10004420
100043c1 8b03                     mov eax, dword ptr [ebx]
100043c3 bfc8860010               mov edi, 0x100086c8
100043c8 668b4802                 mov cx, word ptr [eax + 2]
100043cc 8d9080000000             lea edx, [eax + 0x80]
100043d2 66890dca860010           mov word ptr [0x100086ca], cx
100043d9 b94e000000               mov ecx, 0x4e
100043de 668b4004                 mov ax, word ptr [eax + 4]
100043e2 66a3cc860010             mov word ptr [0x100086cc], ax
100043e8 8b33                     mov esi, dword ptr [ebx]
100043ea f3a6                     repe cmpsb byte ptr [esi], byte ptr es:[edi]
100043ec 752a                     jne 0x10004418
100043ee 8b03                     mov eax, dword ptr [ebx]
100043f0 8a4878                   mov cl, byte ptr [eax + 0x78]
100043f3 80f924                   cmp cl, 0x24
100043f6 7520                     jne 0x10004418
100043f8 668b02                   mov ax, word ptr [edx]
100043fb 663d4e45                 cmp ax, 0x454e
100043ff 740c                     je 0x1000440d
10004401 663d4c45                 cmp ax, 0x454c
10004405 7406                     je 0x1000440d
10004407 663d5045                 cmp ax, 0x4550
1000440b 750b                     jne 0x10004418
1000440d b801000000               mov eax, 1
10004412 5f                       pop edi
10004413 5e                       pop esi
10004414 5b                       pop ebx
10004415 c20400                   ret 4
10004418 33c0                     xor eax, eax
1000441a 5f                       pop edi
1000441b 5e                       pop esi
1000441c 5b                       pop ebx
1000441d c20400                   ret 4
10004420 33c0                     xor eax, eax
10004422 5f                       pop edi
10004423 5e                       pop esi
10004424 5b                       pop ebx
10004425 c20400                   ret 4

; FUNCTION 10004690
10004690 8b442408                 mov eax, dword ptr [esp + 8]
10004694 83f801                   cmp eax, 1
10004697 0f85ec000000             jne 0x10004789
1000469d ff1518c30010             call dword ptr [0x1000c318]
100046a3 833d5c87001000           cmp dword ptr [0x1000875c], 0
100046aa a37c870010               mov dword ptr [0x1000877c], eax
100046af 753e                     jne 0x100046ef
100046b1 3c03                     cmp al, 3
100046b3 7511                     jne 0x100046c6
100046b5 a900000080               test eax, 0x80000000
100046ba 740a                     je 0x100046c6
100046bc 6a02                     push 2
100046be e8fd120000               call 0x100059c0
100046c3 83c404                   add esp, 4
100046c6 6868870010               push 0x10008768
100046cb ff1520c30010             call dword ptr [0x1000c320]
100046d1 85c0                     test eax, eax
100046d3 741a                     je 0x100046ef
100046d5 6860870010               push 0x10008760
100046da 50                       push eax
100046db ff1514c30010             call dword ptr [0x1000c314]
100046e1 85c0                     test eax, eax
100046e3 740a                     je 0x100046ef
100046e5 6a01                     push 1
100046e7 e8d4120000               call 0x100059c0
100046ec 83c404                   add esp, 4
100046ef e83c080000               call 0x10004f30
100046f4 33c9                     xor ecx, ecx
100046f6 8b157c870010             mov edx, dword ptr [0x1000877c]
100046fc 8ace                     mov cl, dh
100046fe 8bc2                     mov eax, edx
10004700 25ff000000               and eax, 0xff
10004705 ff0548870010             inc dword ptr [0x10008748]
1000470b c1ea10                   shr edx, 0x10
1000470e 890d88870010             mov dword ptr [0x10008788], ecx
10004714 a384870010               mov dword ptr [0x10008784], eax
10004719 89157c870010             mov dword ptr [0x1000877c], edx
1000471f c1e008                   shl eax, 8
10004722 03c1                     add eax, ecx
10004724 a380870010               mov dword ptr [0x10008780], eax
10004729 e832060000               call 0x10004d60
1000472e 85c0                     test eax, eax
10004730 750a                     jne 0x1000473c
10004732 e819080000               call 0x10004f50
10004737 33c0                     xor eax, eax
10004739 c20c00                   ret 0xc
1000473c ff1510c30010             call dword ptr [0x1000c310]
10004742 a310b70010               mov dword ptr [0x1000b710], eax
10004747 e8d4100000               call 0x10005820
1000474c 833d10b7001000           cmp dword ptr [0x1000b710], 0
10004753 a34c870010               mov dword ptr [0x1000874c], eax
10004758 7425                     je 0x1000477f
1000475a 85c0                     test eax, eax
1000475c 7421                     je 0x1000477f
1000475e e8fd070000               call 0x10004f60
10004763 e8a8100000               call 0x10005810
10004768 e8130b0000               call 0x10005280
1000476d e82e0a0000               call 0x100051a0
10004772 e8b9040000               call 0x10004c30
10004777 b801000000               mov eax, 1
1000477c c20c00                   ret 0xc
1000477f e8cc070000               call 0x10004f50
10004784 33c0                     xor eax, eax
10004786 c20c00                   ret 0xc
10004789 85c0                     test eax, eax
1000478b 7539                     jne 0x100047c6
1000478d a148870010               mov eax, dword ptr [0x10008748]
10004792 85c0                     test eax, eax
10004794 7e2b                     jle 0x100047c1
10004796 48                       dec eax
10004797 833db487001000           cmp dword ptr [0x100087b4], 0
1000479e a348870010               mov dword ptr [0x10008748], eax
100047a3 7505                     jne 0x100047aa
100047a5 e8d6040000               call 0x10004c80
100047aa e891090000               call 0x10005140
100047af e80c060000               call 0x10004dc0
100047b4 e897070000               call 0x10004f50
100047b9 b801000000               mov eax, 1
100047be c20c00                   ret 0xc
100047c1 33c0                     xor eax, eax
100047c3 c20c00                   ret 0xc
100047c6 83f803                   cmp eax, 3
100047c9 750a                     jne 0x100047d5
100047cb 6a00                     push 0
100047cd e8ae060000               call 0x10004e80
100047d2 83c404                   add esp, 4
100047d5 b801000000               mov eax, 1
100047da c20c00                   ret 0xc

; FUNCTION 10004c90
10004c90 53                       push ebx
10004c91 56                       push esi
10004c92 e889000000               call 0x10004d20
10004c97 c705b487001001000000     mov dword ptr [0x100087b4], 1
10004ca1 837c241000               cmp dword ptr [esp + 0x10], 0
10004ca6 8b5c2414                 mov ebx, dword ptr [esp + 0x14]
10004caa 881db0870010             mov byte ptr [0x100087b0], bl
10004cb0 753f                     jne 0x10004cf1
10004cb2 833d0cb7001000           cmp dword ptr [0x1000b70c], 0
10004cb9 7424                     je 0x10004cdf
10004cbb 8b3504b70010             mov esi, dword ptr [0x1000b704]
10004cc1 83ee04                   sub esi, 4
10004cc4 3b350cb70010             cmp esi, dword ptr [0x1000b70c]
10004cca 7213                     jb 0x10004cdf
10004ccc 8b06                     mov eax, dword ptr [esi]
10004cce 85c0                     test eax, eax
10004cd0 7402                     je 0x10004cd4
10004cd2 ffd0                     call eax
10004cd4 83ee04                   sub esi, 4
10004cd7 3b350cb70010             cmp esi, dword ptr [0x1000b70c]
10004cdd 73ed                     jae 0x10004ccc
10004cdf 681c800010               push 0x1000801c
10004ce4 6814800010               push 0x10008014
10004ce9 e852000000               call 0x10004d40
10004cee 83c408                   add esp, 8
10004cf1 6824800010               push 0x10008024
10004cf6 6820800010               push 0x10008020
10004cfb e840000000               call 0x10004d40
10004d00 83c408                   add esp, 8
10004d03 85db                     test ebx, ebx
10004d05 7408                     je 0x10004d0f
10004d07 e824000000               call 0x10004d30
10004d0c 5e                       pop esi
10004d0d 5b                       pop ebx
10004d0e c3                       ret 
10004d0f 8b44240c                 mov eax, dword ptr [esp + 0xc]
10004d13 50                       push eax
10004d14 ff151cc30010             call dword ptr [0x1000c31c]

; FUNCTION 100051a0
100051a0 83ec04                   sub esp, 4
100051a3 8b154c870010             mov edx, dword ptr [0x1000874c]
100051a9 53                       push ebx
100051aa 56                       push esi
100051ab 57                       push edi
100051ac 33f6                     xor esi, esi
100051ae 55                       push ebp
100051af 803a00                   cmp byte ptr [edx], 0
100051b2 741a                     je 0x100051ce
100051b4 803a3d                   cmp byte ptr [edx], 0x3d
100051b7 7401                     je 0x100051ba
100051b9 46                       inc esi
100051ba 8bfa                     mov edi, edx
100051bc b9ffffffff               mov ecx, 0xffffffff
100051c1 2bc0                     sub eax, eax
100051c3 f2ae                     repne scasb al, byte ptr es:[edi]
100051c5 f7d1                     not ecx
100051c7 03d1                     add edx, ecx
100051c9 803a00                   cmp byte ptr [edx], 0
100051cc 75e6                     jne 0x100051b4
100051ce 8d04b504000000           lea eax, [esi*4 + 4]
100051d5 50                       push eax
100051d6 e815140000               call 0x100065f0
100051db a398870010               mov dword ptr [0x10008798], eax
100051e0 83c404                   add esp, 4
100051e3 8bd8                     mov ebx, eax
100051e5 85db                     test ebx, ebx
100051e7 750a                     jne 0x100051f3
100051e9 6a09                     push 9
100051eb e8c0f6ffff               call 0x100048b0
100051f0 83c404                   add esp, 4
100051f3 8b2d4c870010             mov ebp, dword ptr [0x1000874c]
100051f9 8bc5                     mov eax, ebp
100051fb 807d0000                 cmp byte ptr [ebp], 0
100051ff 745e                     je 0x1000525f
10005201 8bfd                     mov edi, ebp
10005203 b9ffffffff               mov ecx, 0xffffffff
10005208 2bc0                     sub eax, eax
1000520a f2ae                     repne scasb al, byte ptr es:[edi]
1000520c f7d1                     not ecx
1000520e 894c2410                 mov dword ptr [esp + 0x10], ecx
10005212 807d003d                 cmp byte ptr [ebp], 0x3d
10005216 743d                     je 0x10005255
10005218 51                       push ecx
10005219 e8d2130000               call 0x100065f0
1000521e 83c404                   add esp, 4
10005221 8903                     mov dword ptr [ebx], eax
10005223 85c0                     test eax, eax
10005225 750a                     jne 0x10005231
10005227 6a09                     push 9
10005229 e882f6ffff               call 0x100048b0
1000522e 83c404                   add esp, 4
10005231 8bfd                     mov edi, ebp
10005233 b9ffffffff               mov ecx, 0xffffffff
10005238 2bc0                     sub eax, eax
1000523a f2ae                     repne scasb al, byte ptr es:[edi]
1000523c f7d1                     not ecx
1000523e 2bf9                     sub edi, ecx
10005240 8bc1                     mov eax, ecx
10005242 c1e902                   shr ecx, 2
10005245 8bf7                     mov esi, edi
10005247 8b3b                     mov edi, dword ptr [ebx]
10005249 83c304                   add ebx, 4
1000524c f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
1000524e 8bc8                     mov ecx, eax
10005250 83e103                   and ecx, 3
10005253 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
10005255 036c2410                 add ebp, dword ptr [esp + 0x10]
10005259 807d0000                 cmp byte ptr [ebp], 0
1000525d 75a2                     jne 0x10005201
1000525f a14c870010               mov eax, dword ptr [0x1000874c]
10005264 50                       push eax
10005265 e8460d0000               call 0x10005fb0
1000526a 83c404                   add esp, 4
1000526d c70300000000             mov dword ptr [ebx], 0
10005273 5d                       pop ebp
10005274 5f                       pop edi
10005275 5e                       pop esi
10005276 5b                       pop ebx
10005277 83c404                   add esp, 4
1000527a c3                       ret 

; FUNCTION 10005280
10005280 83ec08                   sub esp, 8
10005283 56                       push esi
10005284 57                       push edi
10005285 6804010000               push 0x104
1000528a be78a40010               mov esi, 0x1000a478
1000528f 56                       push esi
10005290 6a00                     push 0
10005292 ff15c0c30010             call dword ptr [0x1000c3c0]
10005298 a110b70010               mov eax, dword ptr [0x1000b710]
1000529d 8935a8870010             mov dword ptr [0x100087a8], esi
100052a3 803800                   cmp byte ptr [eax], 0
100052a6 7406                     je 0x100052ae
100052a8 8b3510b70010             mov esi, dword ptr [0x1000b710]
100052ae 8d44240c                 lea eax, [esp + 0xc]
100052b2 8d4c2408                 lea ecx, [esp + 8]
100052b6 50                       push eax
100052b7 51                       push ecx
100052b8 6a00                     push 0
100052ba 6a00                     push 0
100052bc 56                       push esi
100052bd e85e000000               call 0x10005320
100052c2 8b44241c                 mov eax, dword ptr [esp + 0x1c]
100052c6 83c414                   add esp, 0x14
100052c9 c1e002                   shl eax, 2
100052cc 0344240c                 add eax, dword ptr [esp + 0xc]
100052d0 50                       push eax
100052d1 e81a130000               call 0x100065f0
100052d6 83c404                   add esp, 4
100052d9 8bf8                     mov edi, eax
100052db 85ff                     test edi, edi
100052dd 750a                     jne 0x100052e9
100052df 6a08                     push 8
100052e1 e8caf5ffff               call 0x100048b0
100052e6 83c404                   add esp, 4
100052e9 8d44240c                 lea eax, [esp + 0xc]
100052ed 8d4c2408                 lea ecx, [esp + 8]
100052f1 8b542408                 mov edx, dword ptr [esp + 8]
100052f5 50                       push eax
100052f6 51                       push ecx
100052f7 8d0497                   lea eax, [edi + edx*4]
100052fa 50                       push eax
100052fb 57                       push edi
100052fc 56                       push esi
100052fd e81e000000               call 0x10005320
10005302 8b44241c                 mov eax, dword ptr [esp + 0x1c]
10005306 83c414                   add esp, 0x14
10005309 48                       dec eax
1000530a 893d90870010             mov dword ptr [0x10008790], edi
10005310 5f                       pop edi
10005311 a38c870010               mov dword ptr [0x1000878c], eax
10005316 5e                       pop esi
10005317 83c408                   add esp, 8
1000531a c3                       ret 

; FUNCTION 10005500
10005500 83ec18                   sub esp, 0x18
10005503 53                       push ebx
10005504 56                       push esi
10005505 57                       push edi
10005506 55                       push ebp
10005507 6a19                     push 0x19
10005509 e832080000               call 0x10005d40
1000550e 8b442430                 mov eax, dword ptr [esp + 0x30]
10005512 83c404                   add esp, 4
10005515 50                       push eax
10005516 e815020000               call 0x10005730
1000551b 83c404                   add esp, 4
1000551e 8be8                     mov ebp, eax
10005520 3b2dec880010             cmp ebp, dword ptr [0x100088ec]
10005526 7514                     jne 0x1000553c
10005528 6a19                     push 0x19
1000552a e881080000               call 0x10005db0
1000552f 83c404                   add esp, 4
10005532 33c0                     xor eax, eax
10005534 5d                       pop ebp
10005535 5f                       pop edi
10005536 5e                       pop esi
10005537 5b                       pop ebx
10005538 83c418                   add esp, 0x18
1000553b c3                       ret 
1000553c 85ed                     test ebp, ebp
1000553e 7519                     jne 0x10005559
10005540 e89b020000               call 0x100057e0
10005545 6a19                     push 0x19
10005547 e864080000               call 0x10005db0
1000554c 83c404                   add esp, 4
1000554f 33c0                     xor eax, eax
10005551 5d                       pop ebp
10005552 5f                       pop edi
10005553 5e                       pop esi
10005554 5b                       pop ebx
10005555 83c418                   add esp, 0x18
10005558 c3                       ret 
10005559 c744241000000000         mov dword ptr [esp + 0x10], 0
10005561 b810890010               mov eax, 0x10008910
10005566 3928                     cmp dword ptr [eax], ebp
10005568 0f849b000000             je 0x10005609
1000556e 83c030                   add eax, 0x30
10005571 ff442410                 inc dword ptr [esp + 0x10]
10005575 3d008a0010               cmp eax, 0x10008a00
1000557a 72ea                     jb 0x10005566
1000557c 8d442414                 lea eax, [esp + 0x14]
10005580 50                       push eax
10005581 55                       push ebp
10005582 ff1554c30010             call dword ptr [0x1000c354]
10005588 83f801                   cmp eax, 1
1000558b 0f8559010000             jne 0x100056ea
10005591 bfe8870010               mov edi, 0x100087e8
10005596 33c0                     xor eax, eax
10005598 b940000000               mov ecx, 0x40
1000559d f3ab                     rep stosd dword ptr es:[edi], eax
1000559f aa                       stosb byte ptr es:[edi], al
100055a0 837c241401               cmp dword ptr [esp + 0x14], 1
100055a5 0f8610010000             jbe 0x100056bb
100055ab 8d74241a                 lea esi, [esp + 0x1a]
100055af 3844241a                 cmp byte ptr [esp + 0x1a], al
100055b3 742c                     je 0x100055e1
100055b5 8a4601                   mov al, byte ptr [esi + 1]
100055b8 84c0                     test al, al
100055ba 7425                     je 0x100055e1
100055bc 33c9                     xor ecx, ecx
100055be 33d2                     xor edx, edx
100055c0 8a0e                     mov cl, byte ptr [esi]
100055c2 8ad0                     mov dl, al
100055c4 3bd1                     cmp edx, ecx
100055c6 7211                     jb 0x100055d9
100055c8 8089e987001004           or byte ptr [ecx + 0x100087e9], 4
100055cf 41                       inc ecx
100055d0 33c0                     xor eax, eax
100055d2 8a4601                   mov al, byte ptr [esi + 1]
100055d5 3bc1                     cmp eax, ecx
100055d7 73ef                     jae 0x100055c8
100055d9 83c602                   add esi, 2
100055dc 803e00                   cmp byte ptr [esi], 0
100055df 75d4                     jne 0x100055b5
100055e1 b801000000               mov eax, 1
100055e6 8088e987001008           or byte ptr [eax + 0x100087e9], 8
100055ed 40                       inc eax
100055ee 3dff000000               cmp eax, 0xff
100055f3 72f1                     jb 0x100055e6
100055f5 55                       push ebp
100055f6 892dec880010             mov dword ptr [0x100088ec], ebp
100055fc e87f010000               call 0x10005780
10005601 83c404                   add esp, 4
10005604 e9b9000000               jmp 0x100056c2
10005609 bfe8870010               mov edi, 0x100087e8
1000560e 33c0                     xor eax, eax
10005610 b940000000               mov ecx, 0x40
10005615 f3ab                     rep stosd dword ptr es:[edi], eax
10005617 aa                       stosb byte ptr es:[edi], al
10005618 8b4c2410                 mov ecx, dword ptr [esp + 0x10]
1000561c 8d1449                   lea edx, [ecx + ecx*2]
1000561f 8d3c5500000000           lea edi, [edx*2]
10005626 8d0c07                   lea ecx, [edi + eax]
10005629 8d34cd20890010           lea esi, [ecx*8 + 0x10008920]
10005630 803e00                   cmp byte ptr [esi], 0
10005633 7431                     je 0x10005666
10005635 8a4e01                   mov cl, byte ptr [esi + 1]
10005638 84c9                     test cl, cl
1000563a 742a                     je 0x10005666
1000563c 33d2                     xor edx, edx
1000563e 33db                     xor ebx, ebx
10005640 8a16                     mov dl, byte ptr [esi]
10005642 8ad9                     mov bl, cl
10005644 3bda                     cmp ebx, edx
10005646 7216                     jb 0x1000565e
10005648 8a8808890010             mov cl, byte ptr [eax + 0x10008908]
1000564e 088ae9870010             or byte ptr [edx + 0x100087e9], cl
10005654 42                       inc edx
10005655 33db                     xor ebx, ebx
10005657 8a5e01                   mov bl, byte ptr [esi + 1]
1000565a 3bda                     cmp ebx, edx
1000565c 73f0                     jae 0x1000564e
1000565e 83c602                   add esi, 2
10005661 803e00                   cmp byte ptr [esi], 0
10005664 75cf                     jne 0x10005635
10005666 40                       inc eax
10005667 83f804                   cmp eax, 4
1000566a 72ba                     jb 0x10005626
1000566c 55                       push ebp
1000566d 892dec880010             mov dword ptr [0x100088ec], ebp
10005673 e808010000               call 0x10005780
10005678 83c404                   add esp, 4
1000567b baf8880010               mov edx, 0x100088f8
10005680 a3f0880010               mov dword ptr [0x100088f0], eax
10005685 8b442410                 mov eax, dword ptr [esp + 0x10]
10005689 c1e004                   shl eax, 4
1000568c 8b9c4018890010           mov ebx, dword ptr [eax + eax*2 + 0x10008918]
10005693 6a19                     push 0x19
10005695 8d8c4014890010           lea ecx, [eax + eax*2 + 0x10008914]
1000569c 8b01                     mov eax, dword ptr [ecx]
1000569e 8b4908                   mov ecx, dword ptr [ecx + 8]
100056a1 8902                     mov dword ptr [edx], eax
100056a3 895a04                   mov dword ptr [edx + 4], ebx
100056a6 894a08                   mov dword ptr [edx + 8], ecx
100056a9 e802070000               call 0x10005db0
100056ae 83c404                   add esp, 4
100056b1 33c0                     xor eax, eax
100056b3 5d                       pop ebp
100056b4 5f                       pop edi
100056b5 5e                       pop esi
100056b6 5b                       pop ebx
100056b7 83c418                   add esp, 0x18
100056ba c3                       ret 
100056bb 33c0                     xor eax, eax
100056bd a3ec880010               mov dword ptr [0x100088ec], eax
100056c2 b9f8880010               mov ecx, 0x100088f8
100056c7 6a19                     push 0x19
100056c9 a3f0880010               mov dword ptr [0x100088f0], eax
100056ce 33c0                     xor eax, eax
100056d0 8901                     mov dword ptr [ecx], eax
100056d2 894104                   mov dword ptr [ecx + 4], eax
100056d5 894108                   mov dword ptr [ecx + 8], eax
100056d8 e8d3060000               call 0x10005db0
100056dd 83c404                   add esp, 4
100056e0 33c0                     xor eax, eax
100056e2 5d                       pop ebp
100056e3 5f                       pop edi
100056e4 5e                       pop esi
100056e5 5b                       pop ebx
100056e6 83c418                   add esp, 0x18
100056e9 c3                       ret 
100056ea 833d0489001000           cmp dword ptr [0x10008904], 0
100056f1 7419                     je 0x1000570c
100056f3 e8e8000000               call 0x100057e0
100056f8 6a19                     push 0x19
100056fa e8b1060000               call 0x10005db0
100056ff 83c404                   add esp, 4
10005702 33c0                     xor eax, eax
10005704 5d                       pop ebp
10005705 5f                       pop edi
10005706 5e                       pop esi
10005707 5b                       pop ebx
10005708 83c418                   add esp, 0x18
1000570b c3                       ret 
1000570c 6a19                     push 0x19
1000570e e89d060000               call 0x10005db0
10005713 83c404                   add esp, 4
10005716 b8ffffffff               mov eax, 0xffffffff
1000571b 5d                       pop ebp
1000571c 5f                       pop edi
1000571d 5e                       pop esi
1000571e 5b                       pop ebx
1000571f 83c418                   add esp, 0x18
10005722 c3                       ret 

; FUNCTION 10005730
10005730 c7050489001000000000     mov dword ptr [0x10008904], 0
1000573a 8b442404                 mov eax, dword ptr [esp + 4]
1000573e 83f8fe                   cmp eax, -2
10005741 7510                     jne 0x10005753
10005743 c7050489001001000000     mov dword ptr [0x10008904], 1
1000574d ff255cc30010             jmp dword ptr [0x1000c35c]
10005753 83f8fd                   cmp eax, -3
10005756 7510                     jne 0x10005768
10005758 c7050489001001000000     mov dword ptr [0x10008904], 1
10005762 ff2558c30010             jmp dword ptr [0x1000c358]
10005768 83f8fc                   cmp eax, -4
1000576b 750f                     jne 0x1000577c
1000576d c7050489001001000000     mov dword ptr [0x10008904], 1
10005777 a1d8900010               mov eax, dword ptr [0x100090d8]
1000577c c3                       ret 

; FUNCTION 100057e0
100057e0 57                       push edi
100057e1 33c0                     xor eax, eax
100057e3 bfe8870010               mov edi, 0x100087e8
100057e8 b940000000               mov ecx, 0x40
100057ed f3ab                     rep stosd dword ptr es:[edi], eax
100057ef aa                       stosb byte ptr es:[edi], al
100057f0 a3f8880010               mov dword ptr [0x100088f8], eax
100057f5 b9f8880010               mov ecx, 0x100088f8
100057fa 5f                       pop edi
100057fb a3ec880010               mov dword ptr [0x100088ec], eax
10005800 a3f0880010               mov dword ptr [0x100088f0], eax
10005805 894104                   mov dword ptr [ecx + 4], eax
10005808 894108                   mov dword ptr [ecx + 8], eax
1000580b c3                       ret 

; FUNCTION 10006290
10006290 83ec04                   sub esp, 4
10006293 8b4c240c                 mov ecx, dword ptr [esp + 0xc]
10006297 53                       push ebx
10006298 56                       push esi
10006299 33db                     xor ebx, ebx
1000629b 0fbe01                   movsx eax, byte ptr [ecx]
1000629e 57                       push edi
1000629f 55                       push ebp
100062a0 33ff                     xor edi, edi
100062a2 83f861                   cmp eax, 0x61
100062a5 7414                     je 0x100062bb
100062a7 83f872                   cmp eax, 0x72
100062aa 7416                     je 0x100062c2
100062ac 83f877                   cmp eax, 0x77
100062af 741e                     je 0x100062cf
100062b1 33c0                     xor eax, eax
100062b3 5d                       pop ebp
100062b4 5f                       pop edi
100062b5 5e                       pop esi
100062b6 5b                       pop ebx
100062b7 83c404                   add esp, 4
100062ba c3                       ret 
100062bb ba09010000               mov edx, 0x109
100062c0 eb12                     jmp 0x100062d4
100062c2 33d2                     xor edx, edx
100062c4 8b3528950010             mov esi, dword ptr [0x10009528]
100062ca 83ce01                   or esi, 1
100062cd eb0e                     jmp 0x100062dd
100062cf ba01030000               mov edx, 0x301
100062d4 8b3528950010             mov esi, dword ptr [0x10009528]
100062da 83ce02                   or esi, 2
100062dd bd01000000               mov ebp, 1
100062e2 03cd                     add ecx, ebp
100062e4 803900                   cmp byte ptr [ecx], 0
100062e7 0f84f1000000             je 0x100063de
100062ed 85ed                     test ebp, ebp
100062ef 0f84e9000000             je 0x100063de
100062f5 0fbe01                   movsx eax, byte ptr [ecx]
100062f8 83e82b                   sub eax, 0x2b
100062fb 83f849                   cmp eax, 0x49
100062fe 771d                     ja 0x1000631d
10006300 c744241000000000         mov dword ptr [esp + 0x10], 0
10006308 8a8054640010             mov al, byte ptr [eax + 0x10006454]
1000630e 88442410                 mov byte ptr [esp + 0x10], al
10006312 8b442410                 mov eax, dword ptr [esp + 0x10]
10006316 ff24852c640010           jmp dword ptr [eax*4 + 0x1000642c]
1000631d 33ed                     xor ebp, ebp
1000631f e9b0000000               jmp 0x100063d4
10006324 f6c202                   test dl, 2
10006327 7407                     je 0x10006330
10006329 33ed                     xor ebp, ebp
1000632b e9a4000000               jmp 0x100063d4
10006330 83ca02                   or edx, 2
10006333 81ce80000000             or esi, 0x80
10006339 83e2fe                   and edx, 0xfffffffe
1000633c 83e6fc                   and esi, 0xfffffffc
1000633f e990000000               jmp 0x100063d4
10006344 f6c240                   test dl, 0x40
10006347 7407                     je 0x10006350
10006349 33ed                     xor ebp, ebp
1000634b e984000000               jmp 0x100063d4
10006350 83ca40                   or edx, 0x40
10006353 eb7f                     jmp 0x100063d4
10006355 85db                     test ebx, ebx
10006357 7404                     je 0x1000635d
10006359 33ed                     xor ebp, ebp
1000635b eb77                     jmp 0x100063d4
1000635d bb01000000               mov ebx, 1
10006362 83ca10                   or edx, 0x10
10006365 eb6d                     jmp 0x100063d4
10006367 85db                     test ebx, ebx
10006369 7404                     je 0x1000636f
1000636b 33ed                     xor ebp, ebp
1000636d eb65                     jmp 0x100063d4
1000636f bb01000000               mov ebx, 1
10006374 83ca20                   or edx, 0x20
10006377 eb5b                     jmp 0x100063d4
10006379 f6c610                   test dh, 0x10
1000637c 7404                     je 0x10006382
1000637e 33ed                     xor ebp, ebp
10006380 eb52                     jmp 0x100063d4
10006382 81ca00100000             or edx, 0x1000
10006388 eb4a                     jmp 0x100063d4
1000638a f6c6c0                   test dh, 0xc0
1000638d 7404                     je 0x10006393
1000638f 33ed                     xor ebp, ebp
10006391 eb41                     jmp 0x100063d4
10006393 81ca00800000             or edx, 0x8000
10006399 eb39                     jmp 0x100063d4
1000639b 85ff                     test edi, edi
1000639d 7404                     je 0x100063a3
1000639f 33ed                     xor ebp, ebp
100063a1 eb31                     jmp 0x100063d4
100063a3 bf01000000               mov edi, 1
100063a8 81ce00400000             or esi, 0x4000
100063ae eb24                     jmp 0x100063d4
100063b0 85ff                     test edi, edi
100063b2 7404                     je 0x100063b8
100063b4 33ed                     xor ebp, ebp
100063b6 eb1c                     jmp 0x100063d4
100063b8 bf01000000               mov edi, 1
100063bd 81e6ffbfffff             and esi, 0xffffbfff
100063c3 eb0f                     jmp 0x100063d4
100063c5 f6c6c0                   test dh, 0xc0
100063c8 7404                     je 0x100063ce
100063ca 33ed                     xor ebp, ebp
100063cc eb06                     jmp 0x100063d4
100063ce 81ca00400000             or edx, 0x4000
100063d4 41                       inc ecx
100063d5 803900                   cmp byte ptr [ecx], 0
100063d8 0f850fffffff             jne 0x100062ed
100063de 8b442420                 mov eax, dword ptr [esp + 0x20]
100063e2 68a4010000               push 0x1a4
100063e7 8b4c241c                 mov ecx, dword ptr [esp + 0x1c]
100063eb 50                       push eax
100063ec 52                       push edx
100063ed 51                       push ecx
100063ee e8cd0f0000               call 0x100073c0
100063f3 83c410                   add esp, 0x10
100063f6 8bd0                     mov edx, eax
100063f8 85d2                     test edx, edx
100063fa 7d0a                     jge 0x10006406
100063fc 33c0                     xor eax, eax
100063fe 5d                       pop ebp
100063ff 5f                       pop edi
10006400 5e                       pop esi
10006401 5b                       pop ebx
10006402 83c404                   add esp, 4
10006405 c3                       ret 
10006406 8b442424                 mov eax, dword ptr [esp + 0x24]
1000640a 33c9                     xor ecx, ecx
1000640c ff05b8930010             inc dword ptr [0x100093b8]
10006412 5d                       pop ebp
10006413 5f                       pop edi
10006414 89700c                   mov dword ptr [eax + 0xc], esi
10006417 5e                       pop esi
10006418 894804                   mov dword ptr [eax + 4], ecx
1000641b 5b                       pop ebx
1000641c 8908                     mov dword ptr [eax], ecx
1000641e 894808                   mov dword ptr [eax + 8], ecx
10006421 89481c                   mov dword ptr [eax + 0x1c], ecx
10006424 895010                   mov dword ptr [eax + 0x10], edx
10006427 83c404                   add esp, 4
1000642a c3                       ret 

; FUNCTION 10006c10
10006c10 56                       push esi
10006c11 ff05b8930010             inc dword ptr [0x100093b8]
10006c17 8b742408                 mov esi, dword ptr [esp + 8]
10006c1b 6800100000               push 0x1000
10006c20 e8cbf9ffff               call 0x100065f0
10006c25 83c404                   add esp, 4
10006c28 894608                   mov dword ptr [esi + 8], eax
10006c2b 85c0                     test eax, eax
10006c2d 740d                     je 0x10006c3c
10006c2f 834e0c08                 or dword ptr [esi + 0xc], 8
10006c33 c7461800100000           mov dword ptr [esi + 0x18], 0x1000
10006c3a eb11                     jmp 0x10006c4d
10006c3c 834e0c04                 or dword ptr [esi + 0xc], 4
10006c40 8d4614                   lea eax, [esi + 0x14]
10006c43 894608                   mov dword ptr [esi + 8], eax
10006c46 c7461802000000           mov dword ptr [esi + 0x18], 2
10006c4d 8b4608                   mov eax, dword ptr [esi + 8]
10006c50 8906                     mov dword ptr [esi], eax
10006c52 c7460400000000           mov dword ptr [esi + 4], 0
10006c59 5e                       pop esi
10006c5a c3                       ret 

; FUNCTION 10007909
10007909 2e8bc0                   mov eax, eax
1000790c fd                       std 
1000790d 03f1                     add esi, ecx
1000790f 03f9                     add edi, ecx
10007911 f7c703000000             test edi, 3
10007917 755f                     jne 0x10007978
10007919 8bd1                     mov edx, ecx
1000791b 83e203                   and edx, 3
1000791e 83ee04                   sub esi, 4
10007921 83ef04                   sub edi, 4
10007924 c1e902                   shr ecx, 2
10007927 f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
10007929 ff249530790010           jmp dword ptr [edx*4 + 0x10007930]
10007940 668b4602                 mov ax, word ptr [esi + 2]
10007944 66894702                 mov word ptr [edi + 2], ax
10007948 8a4601                   mov al, byte ptr [esi + 1]
1000794b 884701                   mov byte ptr [edi + 1], al
1000794e fc                       cld 
1000794f 8b4508                   mov eax, dword ptr [ebp + 8]
10007952 5e                       pop esi
10007953 5f                       pop edi
10007954 c9                       leave 
10007955 c3                       ret 
10007968 8a4603                   mov al, byte ptr [esi + 3]
1000796b 884703                   mov byte ptr [edi + 3], al
1000796e fc                       cld 
1000796f 8b4508                   mov eax, dword ptr [ebp + 8]
10007972 5e                       pop esi
10007973 5f                       pop edi
10007974 c9                       leave 
10007975 c3                       ret 

; FUNCTION 10007976
10007976 8bc0                     mov eax, eax
10007978 4e                       dec esi
10007979 4f                       dec edi
1000797a 83f90c                   cmp ecx, 0xc
1000797d 7625                     jbe 0x100079a4
1000797f f7da                     neg edx
10007981 83e203                   and edx, 3
10007984 2bca                     sub ecx, edx
10007986 8bc1                     mov eax, ecx
10007988 8bca                     mov ecx, edx
1000798a f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
1000798c 8bc8                     mov ecx, eax
1000798e 83e003                   and eax, 3
10007991 83ee03                   sub esi, 3
10007994 83ef03                   sub edi, 3
10007997 c1e902                   shr ecx, 2
1000799a f3a5                     rep movsd dword ptr es:[edi], dword ptr [esi]
1000799c ff248530790010           jmp dword ptr [eax*4 + 0x10007930]
100079a4 f3a4                     rep movsb byte ptr es:[edi], byte ptr [esi]
100079a6 fc                       cld 
100079a7 8b4508                   mov eax, dword ptr [ebp + 8]
100079aa 5e                       pop esi
100079ab 5f                       pop edi
100079ac c9                       leave 
100079ad c3                       ret 

; FUNCTION 10007c90
10007c90 51                       push ecx
10007c91 3d00100000               cmp eax, 0x1000
10007c96 8d4c2408                 lea ecx, [esp + 8]
10007c9a 7214                     jb 0x10007cb0
10007c9c 81e900100000             sub ecx, 0x1000
10007ca2 2d00100000               sub eax, 0x1000
10007ca7 8501                     test dword ptr [ecx], eax
10007ca9 3d00100000               cmp eax, 0x1000
10007cae 73ec                     jae 0x10007c9c
10007cb0 2bc8                     sub ecx, eax
10007cb2 8bc4                     mov eax, esp
10007cb4 8501                     test dword ptr [ecx], eax
10007cb6 8be1                     mov esp, ecx
10007cb8 8b08                     mov ecx, dword ptr [eax]
10007cba 8b4004                   mov eax, dword ptr [eax + 4]
10007cbd 50                       push eax
10007cbe c3                       ret 

; FUNCTION 10007dfc
10007dfc ff25d8c20010             jmp dword ptr [0x1000c2d8]

; FUNCTION 10007e02
10007e02 ff25dcc20010             jmp dword ptr [0x1000c2dc]

; FUNCTION 10007e08
10007e08 ff25e0c20010             jmp dword ptr [0x1000c2e0]

; FUNCTION 10007e0e
10007e0e ff25e4c20010             jmp dword ptr [0x1000c2e4]

; FUNCTION 10007e14
10007e14 ff25e8c20010             jmp dword ptr [0x1000c2e8]

; FUNCTION 10007e1a
10007e1a ff25ecc20010             jmp dword ptr [0x1000c2ec]

; FUNCTION 10007e20
10007e20 ff25f0c20010             jmp dword ptr [0x1000c2f0]

; FUNCTION 10007e26
10007e26 ff25f4c20010             jmp dword ptr [0x1000c2f4]

; FUNCTION 10007e2c
10007e2c ff25f8c20010             jmp dword ptr [0x1000c2f8]

; FUNCTION 10007e32
10007e32 ff2504c40010             jmp dword ptr [0x1000c404]

; FUNCTION 10007e38
10007e38 ff2500c40010             jmp dword ptr [0x1000c400]

; FUNCTION 10007e3e
10007e3e ff2508c40010             jmp dword ptr [0x1000c408]

; FUNCTION 10007e44
10007e44 ff2580c20010             jmp dword ptr [0x1000c280]

; FUNCTION 10007e4a
10007e4a ff2574c20010             jmp dword ptr [0x1000c274]

; FUNCTION 10007e50
10007e50 ff2578c20010             jmp dword ptr [0x1000c278]

; FUNCTION 10007e56
10007e56 ff257cc20010             jmp dword ptr [0x1000c27c]
