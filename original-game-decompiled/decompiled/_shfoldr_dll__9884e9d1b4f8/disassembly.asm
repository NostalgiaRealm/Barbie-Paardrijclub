; Ghidra listing for _shfoldr.dll (x86:LE:32:default). Labels and types are tool-generated unless they came from the binary.
71950000  IMAGE_DOS_HEADER 
71950080  IMAGE_RICH_HEADER 
; undefined 24 bytes at 719500b8
719500d0  IMAGE_NT_HEADERS32 
719501c8  IMAGE_SECTION_HEADER 
719501f0  IMAGE_SECTION_HEADER 
71950218  IMAGE_SECTION_HEADER 
71950240  IMAGE_SECTION_HEADER 
; undefined 920 bytes at 71950268
shfoldr_iat:
71951000  db[196] 
; undefined 12 bytes at 719510c4
shfoldr_debug_records:
719510d0  db[140] 
; undefined 4 bytes at 7195115c
shfoldr_acl4:
71951160  db[48] 
shfoldr_acl13:
71951190  db[156] 
; undefined 4 bytes at 7195122c
shfoldr_acl9:
71951230  db[108] 
; undefined 4 bytes at 7195129c
719512a0  ds "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders"
; undefined 2 bytes at 719512e6
719512e8  ds "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders"
; undefined 7 bytes at 71951329
71951330  unicode u"All Users"
; undefined 4 bytes at 71951344
shfoldr_folder_table:
71951348  db[392] 
719514d0  ds "Common Administrative Tools"
719514ec  ds "Common Programs"
719514fc  ds "Common Documents"
; undefined 3 bytes at 7195150d
71951510  ds "Common AppData"
; undefined 1 bytes at 7195151f
71951520  ds "Administrative Tools"
; undefined 3 bytes at 71951535
71951538  ds "History"
71951540  ds "Cookies"
71951548  ds "Cache"
; undefined 2 bytes at 7195154e
71951550  ds "Local AppData"
; undefined 2 bytes at 7195155e
71951560  ds "AppData"
71951568  ds "My Music"
; undefined 3 bytes at 71951571
71951574  ds "My Pictures"
71951580  ds "Personal"
; undefined 3 bytes at 71951589
7195158c  ds "DllGetVersion"
; undefined 2 bytes at 7195159a
7195159c  ds "shlwapi.dll"
719515a8  ds "SHGetFolderPathW"
; undefined 3 bytes at 719515b9
719515bc  ds "shell32.dll"
719515c8  ds "SOFTWARE\\Microsoft\\Windows\\CurrentVersion"
; undefined 2 bytes at 719515f2
719515f4  ds "ProfileDirectory"
; undefined 3 bytes at 71951605
71951608  ds "Software\\Microsoft\\Windows\\CurrentVersion\\ProfileReconciliation"
71951648  unicode u"%USERPROFILE%"
71951664  ds "RegValue"
; undefined 3 bytes at 7195166d
71951670  ds "RegKey"
; undefined 1 bytes at 71951677
71951678  ds "Default"
71951680  ds "MustBeRelative"
; undefined 1 bytes at 7195168f
71951690  ds "DefaultDir"
; undefined 1 bytes at 7195169b
shfoldr_Name_literal:
7195169c  db[5] 
; undefined 3 bytes at 719516a1
shfoldr_wildcard_literal:
719516a4  db[4] 
719516a8  ds "LocalFile"
; undefined 2 bytes at 719516b2
719516b4  ds "CentralFile"
719516c0  ds "*windir"
719516c8  unicode u"%SYSTEMROOT%"
; undefined 2 bytes at 719516e2
719516e4  unicode u"CommonFilesDir"
; undefined 2 bytes at 71951702
71951704  unicode u"ProgramFilesDir"

; ==== FUNCTION FUN_71951724 entry=71951724 sig=undefined __stdcall FUN_71951724(LPCWSTR param_1, LPSTR param_2, int param_3)
71951724  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
71951728  33c0                 XOR EAX,EAX
7195172a  50                   PUSH EAX
7195172b  50                   PUSH EAX
7195172c  ff742414             PUSH dword ptr [ESP + 0x14]
71951730  8801                 MOV byte ptr [ECX],AL
71951732  51                   PUSH ECX
71951733  6aff                 PUSH -0x1
71951735  ff742418             PUSH dword ptr [ESP + 0x18]
71951739  50                   PUSH EAX
7195173a  50                   PUSH EAX
7195173b  ff15b8109571         CALL dword ptr [0x719510b8]
71951741  c20c00               RET 0xc

; ==== FUNCTION FUN_71951744 entry=71951744 sig=short * __stdcall FUN_71951744(short * param_1, short * param_2)
71951744  8b442404             MOV EAX,dword ptr [ESP + 0x4]
71951748  85c0                 TEST EAX,EAX
7195174a  741c                 JZ 0x71951768
7195174c  8b4c2408             MOV ECX,dword ptr [ESP + 0x8]
71951750  85c9                 TEST ECX,ECX
71951752  7414                 JZ 0x71951768
71951754  668b11               MOV DX,word ptr [ECX]
71951757  668910               MOV word ptr [EAX],DX
7195175a  668b11               MOV DX,word ptr [ECX]
7195175d  40                   INC EAX
7195175e  40                   INC EAX
7195175f  41                   INC ECX
71951760  41                   INC ECX
71951761  6685d2               TEST DX,DX
71951764  75ee                 JNZ 0x71951754
71951766  eb02                 JMP 0x7195176a
71951768  33c0                 XOR EAX,EAX
7195176a  c20800               RET 0x8

; ==== FUNCTION FUN_7195176d entry=7195176d sig=undefined4 __stdcall FUN_7195176d(HMODULE param_1)
7195176d  55                   PUSH EBP
7195176e  8bec                 MOV EBP,ESP
71951770  83ec14               SUB ESP,0x14
71951773  688c159571           PUSH 0x7195158c
71951778  ff7508               PUSH dword ptr [EBP + 0x8]
7195177b  ff15a8109571         CALL dword ptr [0x719510a8]
71951781  85c0                 TEST EAX,EAX
71951783  742e                 JZ 0x719517b3
71951785  8d4dec               LEA ECX,[EBP + -0x14]
71951788  c745ec14000000       MOV dword ptr [EBP + -0x14],0x14
7195178f  51                   PUSH ECX
71951790  ffd0                 CALL EAX
71951792  85c0                 TEST EAX,EAX
71951794  751d                 JNZ 0x719517b3
71951796  837df005             CMP dword ptr [EBP + -0x10],0x5
7195179a  7712                 JA 0x719517ae
7195179c  7515                 JNZ 0x719517b3
7195179e  3945f4               CMP dword ptr [EBP + -0xc],EAX
719517a1  770b                 JA 0x719517ae
719517a3  750e                 JNZ 0x719517b3
719517a5  817df8dc070000       CMP dword ptr [EBP + -0x8],0x7dc
719517ac  7605                 JBE 0x719517b3
719517ae  6a01                 PUSH 0x1
719517b0  58                   POP EAX
719517b1  eb02                 JMP 0x719517b5
719517b3  33c0                 XOR EAX,EAX
719517b5  c9                   LEAVE
719517b6  c20400               RET 0x4

; ==== FUNCTION FUN_719517b9 entry=719517b9 sig=undefined __stdcall FUN_719517b9(void)
719517b9  56                   PUSH ESI
719517ba  689c159571           PUSH 0x7195159c
719517bf  ff15ac109571         CALL dword ptr [0x719510ac]
719517c5  8bf0                 MOV ESI,EAX
719517c7  85f6                 TEST ESI,ESI
719517c9  7423                 JZ 0x719517ee
719517cb  56                   PUSH ESI
719517cc  e89cffffff           CALL 0x7195176d
719517d1  85c0                 TEST EAX,EAX
719517d3  7412                 JZ 0x719517e7
719517d5  68a3010000           PUSH 0x1a3
719517da  56                   PUSH ESI
719517db  ff15a8109571         CALL dword ptr [0x719510a8]
719517e1  85c0                 TEST EAX,EAX
719517e3  7402                 JZ 0x719517e7
719517e5  ffd0                 CALL EAX
719517e7  56                   PUSH ESI
719517e8  ff15b0109571         CALL dword ptr [0x719510b0]
719517ee  5e                   POP ESI
719517ef  c3                   RET

; ==== FUNCTION _IEGetProtectedModeCookie@20 entry=719517f0 sig=int __stdcall _IEGetProtectedModeCookie@20(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
719517f0  55                   PUSH EBP
719517f1  8bec                 MOV EBP,ESP
719517f3  56                   PUSH ESI
719517f4  57                   PUSH EDI
719517f5  68bc159571           PUSH 0x719515bc
719517fa  bf01400080           MOV EDI,0x80004001
719517ff  ff15ac109571         CALL dword ptr [0x719510ac]
71951805  8bf0                 MOV ESI,EAX
71951807  85f6                 TEST ESI,ESI
71951809  742a                 JZ 0x71951835
7195180b  68a8159571           PUSH 0x719515a8
71951810  56                   PUSH ESI
71951811  ff15a8109571         CALL dword ptr [0x719510a8]
71951817  85c0                 TEST EAX,EAX
71951819  7413                 JZ 0x7195182e
7195181b  ff7518               PUSH dword ptr [EBP + 0x18]
7195181e  ff7514               PUSH dword ptr [EBP + 0x14]
71951821  ff7510               PUSH dword ptr [EBP + 0x10]
71951824  ff750c               PUSH dword ptr [EBP + 0xc]
71951827  ff7508               PUSH dword ptr [EBP + 0x8]
7195182a  ffd0                 CALL EAX
7195182c  8bf8                 MOV EDI,EAX
7195182e  56                   PUSH ESI
7195182f  ff15b0109571         CALL dword ptr [0x719510b0]
71951835  8bc7                 MOV EAX,EDI
71951837  5f                   POP EDI
71951838  5e                   POP ESI
71951839  5d                   POP EBP
7195183a  c21400               RET 0x14

; ==== FUNCTION FUN_7195183d entry=7195183d sig=undefined __stdcall FUN_7195183d(void)
7195183d  55                   PUSH EBP
7195183e  8bec                 MOV EBP,ESP
71951840  81ec94000000         SUB ESP,0x94
71951846  a150309571           MOV EAX,[0x71953050]
7195184b  83f82a               CMP EAX,0x2a
7195184e  7528                 JNZ 0x71951878
71951850  8d856cffffff         LEA EAX,[EBP + 0xffffff6c]
71951856  c7856cffffff94000000 MOV dword ptr [EBP + 0xffffff6c],0x94
71951860  50                   PUSH EAX
71951861  ff159c109571         CALL dword ptr [0x7195109c]
71951867  33c0                 XOR EAX,EAX
71951869  83bd7cffffff02       CMP dword ptr [EBP + 0xffffff7c],0x2
71951870  0f94c0               SETZ AL
71951873  a350309571           MOV [0x71953050],EAX
71951878  c9                   LEAVE
71951879  c3                   RET

; ==== FUNCTION FUN_7195187a entry=7195187a sig=int __stdcall FUN_7195187a(undefined4 param_1, LPWSTR param_2, undefined4 param_3, undefined4 param_4)
7195187a  55                   PUSH EBP
7195187b  8bec                 MOV EBP,ESP
7195187d  81ec04010000         SUB ESP,0x104
71951883  53                   PUSH EBX
71951884  57                   PUSH EDI
71951885  68bc159571           PUSH 0x719515bc
7195188a  33ff                 XOR EDI,EDI
7195188c  ff15ac109571         CALL dword ptr [0x719510ac]
71951892  8bd8                 MOV EBX,EAX
71951894  85db                 TEST EBX,EBX
71951896  7470                 JZ 0x71951908
71951898  56                   PUSH ESI
71951899  68af000000           PUSH 0xaf
7195189e  53                   PUSH EBX
7195189f  ff15a8109571         CALL dword ptr [0x719510a8]
719518a5  8bf0                 MOV ESI,EAX
719518a7  85f6                 TEST ESI,ESI
719518a9  7455                 JZ 0x71951900
719518ab  e88dffffff           CALL 0x7195183d
719518b0  85c0                 TEST EAX,EAX
719518b2  7412                 JZ 0x719518c6
719518b4  ff7514               PUSH dword ptr [EBP + 0x14]
719518b7  ff7510               PUSH dword ptr [EBP + 0x10]
719518ba  ff750c               PUSH dword ptr [EBP + 0xc]
719518bd  ff7508               PUSH dword ptr [EBP + 0x8]
719518c0  ffd6                 CALL ESI
719518c2  8bf8                 MOV EDI,EAX
719518c4  eb3a                 JMP 0x71951900
719518c6  ff7514               PUSH dword ptr [EBP + 0x14]
719518c9  80a5fcfeffff00       AND byte ptr [EBP + 0xfffffefc],0x0
719518d0  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
719518d6  ff7510               PUSH dword ptr [EBP + 0x10]
719518d9  50                   PUSH EAX
719518da  ff7508               PUSH dword ptr [EBP + 0x8]
719518dd  ffd6                 CALL ESI
719518df  8bf8                 MOV EDI,EAX
719518e1  85ff                 TEST EDI,EDI
719518e3  741b                 JZ 0x71951900
719518e5  6804010000           PUSH 0x104
719518ea  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
719518f0  ff750c               PUSH dword ptr [EBP + 0xc]
719518f3  6aff                 PUSH -0x1
719518f5  50                   PUSH EAX
719518f6  6a08                 PUSH 0x8
719518f8  6a00                 PUSH 0x0
719518fa  ff15a4109571         CALL dword ptr [0x719510a4]
71951900  53                   PUSH EBX
71951901  ff15b0109571         CALL dword ptr [0x719510b0]
71951907  5e                   POP ESI
71951908  8bc7                 MOV EAX,EDI
7195190a  5f                   POP EDI
7195190b  5b                   POP EBX
7195190c  c9                   LEAVE
7195190d  c21000               RET 0x10

; ==== FUNCTION FUN_71951910 entry=71951910 sig=WCHAR __stdcall FUN_71951910(LPCWSTR param_1, HKEY param_2)
71951910  55                   PUSH EBP
71951911  8bec                 MOV EBP,ESP
71951913  81ec48010000         SUB ESP,0x148
71951919  53                   PUSH EBX
7195191a  8d450c               LEA EAX,[EBP + 0xc]
7195191d  57                   PUSH EDI
7195191e  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
71951921  50                   PUSH EAX
71951922  33db                 XOR EBX,EBX
71951924  68c8159571           PUSH 0x719515c8
71951929  6802000080           PUSH 0x80000002
7195192e  c745fc04010000       MOV dword ptr [EBP + -0x4],0x104
71951935  66891f               MOV word ptr [EDI],BX
71951938  ff1524109571         CALL dword ptr [0x71951024]
7195193e  85c0                 TEST EAX,EAX
71951940  7575                 JNZ 0x719519b7
71951942  e8f6feffff           CALL 0x7195183d
71951947  85c0                 TEST EAX,EAX
71951949  741d                 JZ 0x71951968
7195194b  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
7195194e  03c0                 ADD EAX,EAX
71951950  8945fc               MOV dword ptr [EBP + -0x4],EAX
71951953  8d45fc               LEA EAX,[EBP + -0x4]
71951956  50                   PUSH EAX
71951957  57                   PUSH EDI
71951958  53                   PUSH EBX
71951959  53                   PUSH EBX
7195195a  ff7508               PUSH dword ptr [EBP + 0x8]
7195195d  ff750c               PUSH dword ptr [EBP + 0xc]
71951960  ff1534109571         CALL dword ptr [0x71951034]
71951966  eb46                 JMP 0x719519ae
71951968  8d45bc               LEA EAX,[EBP + -0x44]
7195196b  6a40                 PUSH 0x40
7195196d  50                   PUSH EAX
7195196e  889db8feffff         MOV byte ptr [EBP + 0xfffffeb8],BL
71951974  ff7508               PUSH dword ptr [EBP + 0x8]
71951977  e8a8fdffff           CALL 0x71951724
7195197c  8d45fc               LEA EAX,[EBP + -0x4]
7195197f  50                   PUSH EAX
71951980  8d85b8feffff         LEA EAX,[EBP + 0xfffffeb8]
71951986  50                   PUSH EAX
71951987  53                   PUSH EBX
71951988  8d45bc               LEA EAX,[EBP + -0x44]
7195198b  53                   PUSH EBX
7195198c  50                   PUSH EAX
7195198d  ff750c               PUSH dword ptr [EBP + 0xc]
71951990  ff152c109571         CALL dword ptr [0x7195102c]
71951996  6804010000           PUSH 0x104
7195199b  57                   PUSH EDI
7195199c  8d85b8feffff         LEA EAX,[EBP + 0xfffffeb8]
719519a2  6aff                 PUSH -0x1
719519a4  50                   PUSH EAX
719519a5  6a08                 PUSH 0x8
719519a7  53                   PUSH EBX
719519a8  ff15a4109571         CALL dword ptr [0x719510a4]
719519ae  ff750c               PUSH dword ptr [EBP + 0xc]
719519b1  ff1530109571         CALL dword ptr [0x71951030]
719519b7  0fb707               MOVZX EAX,word ptr [EDI]
719519ba  5f                   POP EDI
719519bb  5b                   POP EBX
719519bc  c9                   LEAVE
719519bd  c20800               RET 0x8

; ==== FUNCTION FUN_719519c0 entry=719519c0 sig=undefined __stdcall FUN_719519c0(LPCWSTR param_1, HKEY param_2, int * param_3)
719519c0  55                   PUSH EBP
719519c1  8bec                 MOV EBP,ESP
719519c3  81ec08010000         SUB ESP,0x108
719519c9  53                   PUSH EBX
719519ca  56                   PUSH ESI
719519cb  57                   PUSH EDI
719519cc  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
719519cf  33db                 XOR EBX,EBX
719519d1  3bfb                 CMP EDI,EBX
719519d3  7402                 JZ 0x719519d7
719519d5  891f                 MOV dword ptr [EDI],EBX
719519d7  8b4510               MOV EAX,dword ptr [EBP + 0x10]
719519da  3bc3                 CMP EAX,EBX
719519dc  7402                 JZ 0x719519e0
719519de  8918                 MOV dword ptr [EAX],EBX
719519e0  e858feffff           CALL 0x7195183d
719519e5  85c0                 TEST EAX,EAX
719519e7  7426                 JZ 0x71951a0f
719519e9  8b7508               MOV ESI,dword ptr [EBP + 0x8]
719519ec  6804010000           PUSH 0x104
719519f1  56                   PUSH ESI
719519f2  6848169571           PUSH 0x71951648
719519f7  ff1598109571         CALL dword ptr [0x71951098]
719519fd  66833e25             CMP word ptr [ESI],0x25
71951a01  0f8593000000         JNZ 0x71951a9a
71951a07  66891e               MOV word ptr [ESI],BX
71951a0a  e98b000000           JMP 0x71951a9a
71951a0f  8d450c               LEA EAX,[EBP + 0xc]
71951a12  53                   PUSH EBX
71951a13  50                   PUSH EAX
71951a14  53                   PUSH EBX
71951a15  681f000200           PUSH 0x2001f
71951a1a  53                   PUSH EBX
71951a1b  53                   PUSH EBX
71951a1c  53                   PUSH EBX
71951a1d  6808169571           PUSH 0x71951608
71951a22  6801000080           PUSH 0x80000001
71951a27  889df8feffff         MOV byte ptr [EBP + 0xfffffef8],BL
71951a2d  ff1520109571         CALL dword ptr [0x71951020]
71951a33  3bc3                 CMP EAX,EBX
71951a35  7563                 JNZ 0x71951a9a
71951a37  8d45fc               LEA EAX,[EBP + -0x4]
71951a3a  be04010000           MOV ESI,0x104
71951a3f  50                   PUSH EAX
71951a40  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
71951a46  50                   PUSH EAX
71951a47  53                   PUSH EBX
71951a48  53                   PUSH EBX
71951a49  68f4159571           PUSH 0x719515f4
71951a4e  ff750c               PUSH dword ptr [EBP + 0xc]
71951a51  8975fc               MOV dword ptr [EBP + -0x4],ESI
71951a54  ff152c109571         CALL dword ptr [0x7195102c]
71951a5a  3bfb                 CMP EDI,EBX
71951a5c  7407                 JZ 0x71951a65
71951a5e  8b450c               MOV EAX,dword ptr [EBP + 0xc]
71951a61  8907                 MOV dword ptr [EDI],EAX
71951a63  eb09                 JMP 0x71951a6e
71951a65  ff750c               PUSH dword ptr [EBP + 0xc]
71951a68  ff1530109571         CALL dword ptr [0x71951030]
71951a6e  8b7d10               MOV EDI,dword ptr [EBP + 0x10]
71951a71  3bfb                 CMP EDI,EBX
71951a73  740f                 JZ 0x71951a84
71951a75  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
71951a7b  50                   PUSH EAX
71951a7c  ff1590109571         CALL dword ptr [0x71951090]
71951a82  8907                 MOV dword ptr [EDI],EAX
71951a84  56                   PUSH ESI
71951a85  8d85f8feffff         LEA EAX,[EBP + 0xfffffef8]
71951a8b  ff7508               PUSH dword ptr [EBP + 0x8]
71951a8e  6aff                 PUSH -0x1
71951a90  50                   PUSH EAX
71951a91  6a08                 PUSH 0x8
71951a93  53                   PUSH EBX
71951a94  ff15a4109571         CALL dword ptr [0x719510a4]
71951a9a  ff7508               PUSH dword ptr [EBP + 0x8]
71951a9d  ff15a0109571         CALL dword ptr [0x719510a0]
71951aa3  5f                   POP EDI
71951aa4  5e                   POP ESI
71951aa5  5b                   POP EBX
71951aa6  c9                   LEAVE
71951aa7  c20c00               RET 0xc

; ==== FUNCTION FUN_71951aaa entry=71951aaa sig=undefined __stdcall FUN_71951aaa(LPWSTR param_1)
71951aaa  55                   PUSH EBP
71951aab  8bec                 MOV EBP,ESP
71951aad  81ec04010000         SUB ESP,0x104
71951ab3  e885fdffff           CALL 0x7195183d
71951ab8  85c0                 TEST EAX,EAX
71951aba  7410                 JZ 0x71951acc
71951abc  6804010000           PUSH 0x104
71951ac1  ff7508               PUSH dword ptr [EBP + 0x8]
71951ac4  ff1584109571         CALL dword ptr [0x71951084]
71951aca  eb31                 JMP 0x71951afd
71951acc  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
71951ad2  6803010000           PUSH 0x103
71951ad7  50                   PUSH EAX
71951ad8  ff1594109571         CALL dword ptr [0x71951094]
71951ade  85c0                 TEST EAX,EAX
71951ae0  741b                 JZ 0x71951afd
71951ae2  6804010000           PUSH 0x104
71951ae7  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
71951aed  ff7508               PUSH dword ptr [EBP + 0x8]
71951af0  6aff                 PUSH -0x1
71951af2  50                   PUSH EAX
71951af3  6a08                 PUSH 0x8
71951af5  6a00                 PUSH 0x0
71951af7  ff15a4109571         CALL dword ptr [0x719510a4]
71951afd  c9                   LEAVE
71951afe  c20400               RET 0x4

; ==== FUNCTION FUN_71951b01 entry=71951b01 sig=LPCWSTR __stdcall FUN_71951b01(LPCWSTR param_1)
71951b01  56                   PUSH ESI
71951b02  8b742408             MOV ESI,dword ptr [ESP + 0x8]
71951b06  56                   PUSH ESI
71951b07  ff15a0109571         CALL dword ptr [0x719510a0]
71951b0d  3d03010000           CMP EAX,0x103
71951b12  7c04                 JL 0x71951b18
71951b14  33c0                 XOR EAX,EAX
71951b16  eb1b                 JMP 0x71951b33
71951b18  66833e00             CMP word ptr [ESI],0x0
71951b1c  8d0446               LEA EAX,[ESI + EAX*0x2]
71951b1f  7412                 JZ 0x71951b33
71951b21  668378fe5c           CMP word ptr [EAX + -0x2],0x5c
71951b26  740b                 JZ 0x71951b33
71951b28  66c7005c00           MOV word ptr [EAX],0x5c
71951b2d  40                   INC EAX
71951b2e  40                   INC EAX
71951b2f  66832000             AND word ptr [EAX],0x0
71951b33  5e                   POP ESI
71951b34  c20400               RET 0x4

; ==== FUNCTION FUN_71951b37 entry=71951b37 sig=short * __stdcall FUN_71951b37(short * param_1)
71951b37  8b542404             MOV EDX,dword ptr [ESP + 0x4]
71951b3b  8bc2                 MOV EAX,EDX
71951b3d  668b0a               MOV CX,word ptr [EDX]
71951b40  6685c9               TEST CX,CX
71951b43  7438                 JZ 0x71951b7d
71951b45  56                   PUSH ESI
71951b46  6683f95c             CMP CX,0x5c
71951b4a  740c                 JZ 0x71951b58
71951b4c  6683f93a             CMP CX,0x3a
71951b50  7406                 JZ 0x71951b58
71951b52  6683f92f             CMP CX,0x2f
71951b56  751a                 JNZ 0x71951b72
71951b58  668b7202             MOV SI,word ptr [EDX + 0x2]
71951b5c  8d4a02               LEA ECX,[EDX + 0x2]
71951b5f  6685f6               TEST SI,SI
71951b62  740e                 JZ 0x71951b72
71951b64  6683fe5c             CMP SI,0x5c
71951b68  7408                 JZ 0x71951b72
71951b6a  6683fe2f             CMP SI,0x2f
71951b6e  7402                 JZ 0x71951b72
71951b70  8bc1                 MOV EAX,ECX
71951b72  42                   INC EDX
71951b73  42                   INC EDX
71951b74  668b0a               MOV CX,word ptr [EDX]
71951b77  6685c9               TEST CX,CX
71951b7a  75ca                 JNZ 0x71951b46
71951b7c  5e                   POP ESI
71951b7d  c20400               RET 0x4

; ==== FUNCTION FUN_71951b80 entry=71951b80 sig=short * __stdcall FUN_71951b80(short * param_1)
71951b80  8b542404             MOV EDX,dword ptr [ESP + 0x4]
71951b84  33c0                 XOR EAX,EAX
71951b86  57                   PUSH EDI
71951b87  8bfa                 MOV EDI,EDX
71951b89  668b0a               MOV CX,word ptr [EDX]
71951b8c  6685c9               TEST CX,CX
71951b8f  743a                 JZ 0x71951bcb
71951b91  56                   PUSH ESI
71951b92  6683f95c             CMP CX,0x5c
71951b96  740c                 JZ 0x71951ba4
71951b98  6683f93a             CMP CX,0x3a
71951b9c  7406                 JZ 0x71951ba4
71951b9e  6683f92f             CMP CX,0x2f
71951ba2  751c                 JNZ 0x71951bc0
71951ba4  668b7202             MOV SI,word ptr [EDX + 0x2]
71951ba8  8d4a02               LEA ECX,[EDX + 0x2]
71951bab  6685f6               TEST SI,SI
71951bae  7410                 JZ 0x71951bc0
71951bb0  6683fe5c             CMP SI,0x5c
71951bb4  740a                 JZ 0x71951bc0
71951bb6  6683fe2f             CMP SI,0x2f
71951bba  7404                 JZ 0x71951bc0
71951bbc  8bc7                 MOV EAX,EDI
71951bbe  8bf9                 MOV EDI,ECX
71951bc0  42                   INC EDX
71951bc1  42                   INC EDX
71951bc2  668b0a               MOV CX,word ptr [EDX]
71951bc5  6685c9               TEST CX,CX
71951bc8  75c8                 JNZ 0x71951b92
71951bca  5e                   POP ESI
71951bcb  5f                   POP EDI
71951bcc  c20400               RET 0x4

; ==== FUNCTION FUN_71951bcf entry=71951bcf sig=uint __stdcall FUN_71951bcf(uint param_1, undefined4 * param_2, int param_3, WORD param_4)
71951bcf  55                   PUSH EBP
71951bd0  8bec                 MOV EBP,ESP
71951bd2  53                   PUSH EBX
71951bd3  56                   PUSH ESI
71951bd4  8b7508               MOV ESI,dword ptr [EBP + 0x8]
71951bd7  ff7514               PUSH dword ptr [EBP + 0x14]
71951bda  0fb7c6               MOVZX EAX,SI
71951bdd  c1e804               SHR EAX,0x4
71951be0  33db                 XOR EBX,EBX
71951be2  40                   INC EAX
71951be3  50                   PUSH EAX
71951be4  6a06                 PUSH 0x6
71951be6  ff3558309571         PUSH dword ptr [0x71953058]
71951bec  ff155c109571         CALL dword ptr [0x7195105c]
71951bf2  85c0                 TEST EAX,EAX
71951bf4  7459                 JZ 0x71951c4f
71951bf6  50                   PUSH EAX
71951bf7  ff3558309571         PUSH dword ptr [0x71953058]
71951bfd  ff1588109571         CALL dword ptr [0x71951088]
71951c03  50                   PUSH EAX
71951c04  ff158c109571         CALL dword ptr [0x7195108c]
71951c0a  85c0                 TEST EAX,EAX
71951c0c  7441                 JZ 0x71951c4f
71951c0e  57                   PUSH EDI
71951c0f  83e60f               AND ESI,0xf
71951c12  0fb718               MOVZX EBX,word ptr [EAX]
71951c15  40                   INC EAX
71951c16  8bce                 MOV ECX,ESI
71951c18  40                   INC EAX
71951c19  4e                   DEC ESI
71951c1a  85c9                 TEST ECX,ECX
71951c1c  7405                 JZ 0x71951c23
71951c1e  8d0458               LEA EAX,[EAX + EBX*0x2]
71951c21  ebef                 JMP 0x71951c12
71951c23  ff4d10               DEC dword ptr [EBP + 0x10]
71951c26  3b5d10               CMP EBX,dword ptr [EBP + 0x10]
71951c29  7e03                 JLE 0x71951c2e
71951c2b  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
71951c2e  8b7d0c               MOV EDI,dword ptr [EBP + 0xc]
71951c31  8d141b               LEA EDX,[EBX + EBX*0x1]
71951c34  8bca                 MOV ECX,EDX
71951c36  8bf0                 MOV ESI,EAX
71951c38  8bc1                 MOV EAX,ECX
71951c3a  c1e902               SHR ECX,0x2
71951c3d  f3a5                 MOVSD.REP ES:EDI,ESI
71951c3f  8bc8                 MOV ECX,EAX
71951c41  8b450c               MOV EAX,dword ptr [EBP + 0xc]
71951c44  83e103               AND ECX,0x3
71951c47  f3a4                 MOVSB.REP ES:EDI,ESI
71951c49  6683241000           AND word ptr [EAX + EDX*0x1],0x0
71951c4e  5f                   POP EDI
71951c4f  8bc3                 MOV EAX,EBX
71951c51  5e                   POP ESI
71951c52  5b                   POP EBX
71951c53  5d                   POP EBP
71951c54  c21000               RET 0x10

; ==== FUNCTION FUN_71951c57 entry=71951c57 sig=undefined4 __stdcall FUN_71951c57(void)
71951c57  8b442414             MOV EAX,dword ptr [ESP + 0x14]
71951c5b  668b4c2410           MOV CX,word ptr [ESP + 0x10]
71951c60  668908               MOV word ptr [EAX],CX
71951c63  33c0                 XOR EAX,EAX
71951c65  c21400               RET 0x14

; ==== FUNCTION FUN_71951c68 entry=71951c68 sig=undefined4 __stdcall FUN_71951c68(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3, LONG_PTR param_4)
71951c68  ff742410             PUSH dword ptr [ESP + 0x10]
71951c6c  68571c9571           PUSH 0x71951c57
71951c71  ff742414             PUSH dword ptr [ESP + 0x14]
71951c75  ff742414             PUSH dword ptr [ESP + 0x14]
71951c79  ff742414             PUSH dword ptr [ESP + 0x14]
71951c7d  ff153c109571         CALL dword ptr [0x7195103c]
71951c83  33c0                 XOR EAX,EAX
71951c85  c21000               RET 0x10

; ==== FUNCTION FUN_71951c88 entry=71951c88 sig=undefined __stdcall FUN_71951c88(void)
71951c88  66a154309571         MOV AX,[0x71953054]
71951c8e  56                   PUSH ESI
71951c8f  663dffff             CMP AX,0xffff
71951c93  7543                 JNZ 0x71951cd8
71951c95  68bc159571           PUSH 0x719515bc
71951c9a  ff15ac109571         CALL dword ptr [0x719510ac]
71951ca0  8bf0                 MOV ESI,EAX
71951ca2  85f6                 TEST ESI,ESI
71951ca4  741a                 JZ 0x71951cc0
71951ca6  6854309571           PUSH 0x71953054
71951cab  68681c9571           PUSH 0x71951c68
71951cb0  6a10                 PUSH 0x10
71951cb2  56                   PUSH ESI
71951cb3  ff1540109571         CALL dword ptr [0x71951040]
71951cb9  56                   PUSH ESI
71951cba  ff15b0109571         CALL dword ptr [0x719510b0]
71951cc0  66a154309571         MOV AX,[0x71953054]
71951cc6  663dffff             CMP AX,0xffff
71951cca  750c                 JNZ 0x71951cd8
71951ccc  ff1560109571         CALL dword ptr [0x71951060]
71951cd2  66a354309571         MOV [0x71953054],AX
71951cd8  5e                   POP ESI
71951cd9  c3                   RET

; ==== FUNCTION FUN_71951cda entry=71951cda sig=undefined __stdcall FUN_71951cda(LPCWSTR param_1, uint param_2)
71951cda  55                   PUSH EBP
71951cdb  8bec                 MOV EBP,ESP
71951cdd  81ec08020000         SUB ESP,0x208
71951ce3  6683a5f8fdffff00     AND word ptr [EBP + 0xfffffdf8],0x0
71951ceb  53                   PUSH EBX
71951cec  56                   PUSH ESI
71951ced  57                   PUSH EDI
71951cee  e895ffffff           CALL 0x71951c88
71951cf3  50                   PUSH EAX
71951cf4  be04010000           MOV ESI,0x104
71951cf9  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
71951cff  56                   PUSH ESI
71951d00  50                   PUSH EAX
71951d01  ff750c               PUSH dword ptr [EBP + 0xc]
71951d04  e8c6feffff           CALL 0x71951bcf
71951d09  85c0                 TEST EAX,EAX
71951d0b  7515                 JNZ 0x71951d22
71951d0d  6809040000           PUSH 0x409
71951d12  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
71951d18  56                   PUSH ESI
71951d19  50                   PUSH EAX
71951d1a  ff750c               PUSH dword ptr [EBP + 0xc]
71951d1d  e8adfeffff           CALL 0x71951bcf
71951d22  6683bdf8fdffff00     CMP word ptr [EBP + 0xfffffdf8],0x0
71951d2a  7431                 JZ 0x71951d5d
71951d2c  ff7508               PUSH dword ptr [EBP + 0x8]
71951d2f  8b3da0109571         MOV EDI,dword ptr [0x719510a0]
71951d35  ffd7                 CALL EDI
71951d37  8bd8                 MOV EBX,EAX
71951d39  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
71951d3f  50                   PUSH EAX
71951d40  ffd7                 CALL EDI
71951d42  03d8                 ADD EBX,EAX
71951d44  3bde                 CMP EBX,ESI
71951d46  7d15                 JGE 0x71951d5d
71951d48  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
71951d4e  50                   PUSH EAX
71951d4f  ff7508               PUSH dword ptr [EBP + 0x8]
71951d52  e8aafdffff           CALL 0x71951b01
71951d57  50                   PUSH EAX
71951d58  e8e7f9ffff           CALL 0x71951744
71951d5d  5f                   POP EDI
71951d5e  5e                   POP ESI
71951d5f  5b                   POP EBX
71951d60  c9                   LEAVE
71951d61  c20800               RET 0x8

; ==== FUNCTION FUN_71951d64 entry=71951d64 sig=undefined __stdcall FUN_71951d64(LPCWSTR param_1, LPCWSTR param_2)
71951d64  56                   PUSH ESI
71951d65  8b35a0109571         MOV ESI,dword ptr [0x719510a0]
71951d6b  57                   PUSH EDI
71951d6c  ff74240c             PUSH dword ptr [ESP + 0xc]
71951d70  ffd6                 CALL ESI
71951d72  8bf8                 MOV EDI,EAX
71951d74  ff742410             PUSH dword ptr [ESP + 0x10]
71951d78  ffd6                 CALL ESI
71951d7a  03f8                 ADD EDI,EAX
71951d7c  81ff04010000         CMP EDI,0x104
71951d82  7d13                 JGE 0x71951d97
71951d84  ff742410             PUSH dword ptr [ESP + 0x10]
71951d88  ff742410             PUSH dword ptr [ESP + 0x10]
71951d8c  e870fdffff           CALL 0x71951b01
71951d91  50                   PUSH EAX
71951d92  e8adf9ffff           CALL 0x71951744
71951d97  5f                   POP EDI
71951d98  5e                   POP ESI
71951d99  c20800               RET 0x8

; ==== FUNCTION FUN_71951d9c entry=71951d9c sig=undefined __stdcall FUN_71951d9c(HKEY param_1, LPCWSTR param_2, LPCWSTR param_3)
71951d9c  ff74240c             PUSH dword ptr [ESP + 0xc]
71951da0  ff15a0109571         CALL dword ptr [0x719510a0]
71951da6  8d440002             LEA EAX,[EAX + EAX*0x1 + 0x2]
71951daa  50                   PUSH EAX
71951dab  ff742410             PUSH dword ptr [ESP + 0x10]
71951daf  6a01                 PUSH 0x1
71951db1  6a00                 PUSH 0x0
71951db3  ff742418             PUSH dword ptr [ESP + 0x18]
71951db7  ff742418             PUSH dword ptr [ESP + 0x18]
71951dbb  ff1528109571         CALL dword ptr [0x71951028]
71951dc1  c20c00               RET 0xc

; ==== FUNCTION FUN_71951dc4 entry=71951dc4 sig=undefined __stdcall FUN_71951dc4(HKEY param_1, LPCSTR param_2, BYTE * param_3)
71951dc4  ff74240c             PUSH dword ptr [ESP + 0xc]
71951dc8  ff1590109571         CALL dword ptr [0x71951090]
71951dce  40                   INC EAX
71951dcf  50                   PUSH EAX
71951dd0  ff742410             PUSH dword ptr [ESP + 0x10]
71951dd4  6a01                 PUSH 0x1
71951dd6  6a00                 PUSH 0x0
71951dd8  ff742418             PUSH dword ptr [ESP + 0x18]
71951ddc  ff742418             PUSH dword ptr [ESP + 0x18]
71951de0  ff1518109571         CALL dword ptr [0x71951018]
71951de6  c20c00               RET 0xc

; ==== FUNCTION FUN_71951de9 entry=71951de9 sig=undefined __stdcall FUN_71951de9(HKEY param_1, BYTE * param_2, HKEY param_3, int param_4)
71951de9  55                   PUSH EBP
71951dea  8bec                 MOV EBP,ESP
71951dec  81ec08020000         SUB ESP,0x208
71951df2  53                   PUSH EBX
71951df3  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
71951df9  6804010000           PUSH 0x104
71951dfe  50                   PUSH EAX
71951dff  ff7510               PUSH dword ptr [EBP + 0x10]
71951e02  e81df9ffff           CALL 0x71951724
71951e07  33db                 XOR EBX,EBX
71951e09  8d4510               LEA EAX,[EBP + 0x10]
71951e0c  53                   PUSH EBX
71951e0d  50                   PUSH EAX
71951e0e  53                   PUSH EBX
71951e0f  6806000200           PUSH 0x20006
71951e14  53                   PUSH EBX
71951e15  53                   PUSH EBX
71951e16  53                   PUSH EBX
71951e17  ff750c               PUSH dword ptr [EBP + 0xc]
71951e1a  ff7508               PUSH dword ptr [EBP + 0x8]
71951e1d  ff1520109571         CALL dword ptr [0x71951020]
71951e23  3bc3                 CMP EAX,EBX
71951e25  0f85da000000         JNZ 0x71951f05
71951e2b  57                   PUSH EDI
71951e2c  56                   PUSH ESI
71951e2d  8b7514               MOV ESI,dword ptr [EBP + 0x14]
71951e30  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
71951e36  68c0169571           PUSH 0x719516c0
71951e3b  50                   PUSH EAX
71951e3c  c7450801000000       MOV dword ptr [EBP + 0x8],0x1
71951e43  8dbc35f9fdffff       LEA EDI,[EBP + ESI*0x1 + 0xfffffdf9]
71951e4a  889dfcfeffff         MOV byte ptr [EBP + 0xfffffefc],BL
71951e50  ff1548109571         CALL dword ptr [0x71951048]
71951e56  8d8435f8fdffff       LEA EAX,[EBP + ESI*0x1 + 0xfffffdf8]
71951e5d  50                   PUSH EAX
71951e5e  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
71951e64  50                   PUSH EAX
71951e65  ff1544109571         CALL dword ptr [0x71951044]
71951e6b  57                   PUSH EDI
71951e6c  68b4169571           PUSH 0x719516b4
71951e71  ff7510               PUSH dword ptr [EBP + 0x10]
71951e74  e84bffffff           CALL 0x71951dc4
71951e79  57                   PUSH EDI
71951e7a  68a8169571           PUSH 0x719516a8
71951e7f  ff7510               PUSH dword ptr [EBP + 0x10]
71951e82  e83dffffff           CALL 0x71951dc4
71951e87  68a4169571           PUSH 0x719516a4
71951e8c  689c169571           PUSH 0x7195169c
71951e91  ff7510               PUSH dword ptr [EBP + 0x10]
71951e94  e82bffffff           CALL 0x71951dc4
71951e99  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
71951e9f  50                   PUSH EAX
71951ea0  6890169571           PUSH 0x71951690
71951ea5  ff7510               PUSH dword ptr [EBP + 0x10]
71951ea8  e817ffffff           CALL 0x71951dc4
71951ead  6a04                 PUSH 0x4
71951eaf  8d4508               LEA EAX,[EBP + 0x8]
71951eb2  5f                   POP EDI
71951eb3  8b3518109571         MOV ESI,dword ptr [0x71951018]
71951eb9  57                   PUSH EDI
71951eba  50                   PUSH EAX
71951ebb  57                   PUSH EDI
71951ebc  53                   PUSH EBX
71951ebd  6880169571           PUSH 0x71951680
71951ec2  ff7510               PUSH dword ptr [EBP + 0x10]
71951ec5  ffd6                 CALL ESI
71951ec7  8d4508               LEA EAX,[EBP + 0x8]
71951eca  57                   PUSH EDI
71951ecb  50                   PUSH EAX
71951ecc  57                   PUSH EDI
71951ecd  53                   PUSH EBX
71951ece  6878169571           PUSH 0x71951678
71951ed3  ff7510               PUSH dword ptr [EBP + 0x10]
71951ed6  ffd6                 CALL ESI
71951ed8  68a0129571           PUSH 0x719512a0
71951edd  6870169571           PUSH 0x71951670
71951ee2  ff7510               PUSH dword ptr [EBP + 0x10]
71951ee5  e8dafeffff           CALL 0x71951dc4
71951eea  ff750c               PUSH dword ptr [EBP + 0xc]
71951eed  6864169571           PUSH 0x71951664
71951ef2  ff7510               PUSH dword ptr [EBP + 0x10]
71951ef5  e8cafeffff           CALL 0x71951dc4
71951efa  ff7510               PUSH dword ptr [EBP + 0x10]
71951efd  ff1530109571         CALL dword ptr [0x71951030]
71951f03  5e                   POP ESI
71951f04  5f                   POP EDI
71951f05  5b                   POP EBX
71951f06  c9                   LEAVE
71951f07  c21000               RET 0x10

; ==== FUNCTION FUN_71951f0a entry=71951f0a sig=undefined2 __stdcall FUN_71951f0a(int * param_1, HKEY__ param_2)
71951f0a  55                   PUSH EBP
71951f0b  8bec                 MOV EBP,ESP
71951f0d  51                   PUSH ECX
71951f0e  56                   PUSH ESI
71951f0f  8b750c               MOV ESI,dword ptr [EBP + 0xc]
71951f12  8d45fc               LEA EAX,[EBP + -0x4]
71951f15  57                   PUSH EDI
71951f16  50                   PUSH EAX
71951f17  8d450c               LEA EAX,[EBP + 0xc]
71951f1a  50                   PUSH EAX
71951f1b  56                   PUSH ESI
71951f1c  e89ffaffff           CALL 0x719519c0
71951f21  85c0                 TEST EAX,EAX
71951f23  742c                 JZ 0x71951f51
71951f25  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
71951f28  ff7708               PUSH dword ptr [EDI + 0x8]
71951f2b  56                   PUSH ESI
71951f2c  e8a9fdffff           CALL 0x71951cda
71951f31  837d0c00             CMP dword ptr [EBP + 0xc],0x0
71951f35  7444                 JZ 0x71951f7b
71951f37  ff75fc               PUSH dword ptr [EBP + -0x4]
71951f3a  56                   PUSH ESI
71951f3b  ff770c               PUSH dword ptr [EDI + 0xc]
71951f3e  ff750c               PUSH dword ptr [EBP + 0xc]
71951f41  e8a3feffff           CALL 0x71951de9
71951f46  ff750c               PUSH dword ptr [EBP + 0xc]
71951f49  ff1530109571         CALL dword ptr [0x71951030]
71951f4f  eb2a                 JMP 0x71951f7b
71951f51  56                   PUSH ESI
71951f52  e853fbffff           CALL 0x71951aaa
71951f57  8b4508               MOV EAX,dword ptr [EBP + 0x8]
71951f5a  833805               CMP dword ptr [EAX],0x5
71951f5d  7513                 JNZ 0x71951f72
71951f5f  66837e023a           CMP word ptr [ESI + 0x2],0x3a
71951f64  750c                 JNZ 0x71951f72
71951f66  66837e045c           CMP word ptr [ESI + 0x4],0x5c
71951f6b  7505                 JNZ 0x71951f72
71951f6d  6683660600           AND word ptr [ESI + 0x6],0x0
71951f72  ff7008               PUSH dword ptr [EAX + 0x8]
71951f75  56                   PUSH ESI
71951f76  e85ffdffff           CALL 0x71951cda
71951f7b  0fb706               MOVZX EAX,word ptr [ESI]
71951f7e  5f                   POP EDI
71951f7f  5e                   POP ESI
71951f80  c9                   LEAVE
71951f81  c20800               RET 0x8

; ==== FUNCTION FUN_71951f84 entry=71951f84 sig=WCHAR __stdcall FUN_71951f84(int param_1, LPCWSTR param_2)
71951f84  56                   PUSH ESI
71951f85  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
71951f89  6a00                 PUSH 0x0
71951f8b  6a00                 PUSH 0x0
71951f8d  56                   PUSH ESI
71951f8e  e82dfaffff           CALL 0x719519c0
71951f93  85c0                 TEST EAX,EAX
71951f95  7506                 JNZ 0x71951f9d
71951f97  56                   PUSH ESI
71951f98  e80dfbffff           CALL 0x71951aaa
71951f9d  8b442408             MOV EAX,dword ptr [ESP + 0x8]
71951fa1  ff7008               PUSH dword ptr [EAX + 0x8]
71951fa4  56                   PUSH ESI
71951fa5  e830fdffff           CALL 0x71951cda
71951faa  0fb706               MOVZX EAX,word ptr [ESI]
71951fad  5e                   POP ESI
71951fae  c20800               RET 0x8

; ==== FUNCTION FUN_71951fb1 entry=71951fb1 sig=undefined2 __stdcall FUN_71951fb1(uint param_1, uint param_2, HKEY param_3)
71951fb1  8b4c2404             MOV ECX,dword ptr [ESP + 0x4]
71951fb5  56                   PUSH ESI
71951fb6  8b742410             MOV ESI,dword ptr [ESP + 0x10]
71951fba  33c0                 XOR EAX,EAX
71951fbc  56                   PUSH ESI
71951fbd  50                   PUSH EAX
71951fbe  80cd80               OR CH,0x80
71951fc1  50                   PUSH EAX
71951fc2  51                   PUSH ECX
71951fc3  50                   PUSH EAX
71951fc4  668906               MOV word ptr [ESI],AX
71951fc7  e839070000           CALL 0x71952705
71951fcc  85c0                 TEST EAX,EAX
71951fce  750a                 JNZ 0x71951fda
71951fd0  ff74240c             PUSH dword ptr [ESP + 0xc]
71951fd4  56                   PUSH ESI
71951fd5  e800fdffff           CALL 0x71951cda
71951fda  0fb706               MOVZX EAX,word ptr [ESI]
71951fdd  5e                   POP ESI
71951fde  c20c00               RET 0xc

; ==== FUNCTION FUN_71951fe1 entry=71951fe1 sig=undefined __stdcall FUN_71951fe1(undefined4 param_1, HKEY param_2)
71951fe1  ff742408             PUSH dword ptr [ESP + 0x8]
71951fe5  6a02                 PUSH 0x2
71951fe7  6a05                 PUSH 0x5
71951fe9  e8c3ffffff           CALL 0x71951fb1
71951fee  c20800               RET 0x8

; ==== FUNCTION FUN_71951ff1 entry=71951ff1 sig=undefined __stdcall FUN_71951ff1(undefined4 param_1, HKEY param_2)
71951ff1  ff742408             PUSH dword ptr [ESP + 0x8]
71951ff5  6a0a                 PUSH 0xa
71951ff7  6a05                 PUSH 0x5
71951ff9  e8b3ffffff           CALL 0x71951fb1
71951ffe  c20800               RET 0x8

; ==== FUNCTION FUN_71952001 entry=71952001 sig=undefined __stdcall FUN_71952001(undefined4 param_1, HKEY param_2)
71952001  ff742408             PUSH dword ptr [ESP + 0x8]
71952005  6a09                 PUSH 0x9
71952007  6a02                 PUSH 0x2
71952009  e8a3ffffff           CALL 0x71951fb1
7195200e  c20800               RET 0x8

; ==== FUNCTION FUN_71952011 entry=71952011 sig=undefined __stdcall FUN_71952011(undefined4 param_1, HKEY param_2)
71952011  ff742408             PUSH dword ptr [ESP + 0x8]
71952015  6a09                 PUSH 0x9
71952017  6a17                 PUSH 0x17
71952019  e893ffffff           CALL 0x71951fb1
7195201e  c20800               RET 0x8

; ==== FUNCTION FUN_71952021 entry=71952021 sig=WCHAR __stdcall FUN_71952021(LPCWSTR param_1)
71952021  56                   PUSH ESI
71952022  8b742408             MOV ESI,dword ptr [ESP + 0x8]
71952026  6a00                 PUSH 0x0
71952028  6a00                 PUSH 0x0
7195202a  56                   PUSH ESI
7195202b  e890f9ffff           CALL 0x719519c0
71952030  85c0                 TEST EAX,EAX
71952032  56                   PUSH ESI
71952033  741d                 JZ 0x71952052
71952035  ff15a0109571         CALL dword ptr [0x719510a0]
7195203b  83c00a               ADD EAX,0xa
7195203e  3d04010000           CMP EAX,0x104
71952043  7323                 JNC 0x71952068
71952045  6830139571           PUSH 0x71951330
7195204a  56                   PUSH ESI
7195204b  e8e7faffff           CALL 0x71951b37
71952050  eb10                 JMP 0x71952062
71952052  e853faffff           CALL 0x71951aaa
71952057  6830139571           PUSH 0x71951330
7195205c  56                   PUSH ESI
7195205d  e89ffaffff           CALL 0x71951b01
71952062  50                   PUSH EAX
71952063  e8dcf6ffff           CALL 0x71951744
71952068  0fb706               MOVZX EAX,word ptr [ESI]
7195206b  5e                   POP ESI
7195206c  c20400               RET 0x4

; ==== FUNCTION FUN_7195206f entry=7195206f sig=WCHAR __stdcall FUN_7195206f(int param_1, LPCWSTR param_2)
7195206f  56                   PUSH ESI
71952070  8b74240c             MOV ESI,dword ptr [ESP + 0xc]
71952074  56                   PUSH ESI
71952075  e8a7ffffff           CALL 0x71952021
7195207a  85c0                 TEST EAX,EAX
7195207c  740d                 JZ 0x7195208b
7195207e  8b442408             MOV EAX,dword ptr [ESP + 0x8]
71952082  ff7008               PUSH dword ptr [EAX + 0x8]
71952085  56                   PUSH ESI
71952086  e84ffcffff           CALL 0x71951cda
7195208b  0fb706               MOVZX EAX,word ptr [ESI]
7195208e  5e                   POP ESI
7195208f  c20800               RET 0x8

; ==== FUNCTION FUN_71952092 entry=71952092 sig=WCHAR __stdcall FUN_71952092(undefined4 param_1, LPCWSTR param_2)
71952092  55                   PUSH EBP
71952093  8bec                 MOV EBP,ESP
71952095  81ec08020000         SUB ESP,0x208
7195209b  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
719520a1  56                   PUSH ESI
719520a2  50                   PUSH EAX
719520a3  33c0                 XOR EAX,EAX
719520a5  50                   PUSH EAX
719520a6  50                   PUSH EAX
719520a7  6a02                 PUSH 0x2
719520a9  50                   PUSH EAX
719520aa  e856060000           CALL 0x71952705
719520af  8b750c               MOV ESI,dword ptr [EBP + 0xc]
719520b2  85c0                 TEST EAX,EAX
719520b4  751d                 JNZ 0x719520d3
719520b6  56                   PUSH ESI
719520b7  e865ffffff           CALL 0x71952021
719520bc  85c0                 TEST EAX,EAX
719520be  7413                 JZ 0x719520d3
719520c0  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
719520c6  50                   PUSH EAX
719520c7  e8b4faffff           CALL 0x71951b80
719520cc  50                   PUSH EAX
719520cd  56                   PUSH ESI
719520ce  e891fcffff           CALL 0x71951d64
719520d3  0fb706               MOVZX EAX,word ptr [ESI]
719520d6  5e                   POP ESI
719520d7  c9                   LEAVE
719520d8  c20800               RET 0x8

; ==== FUNCTION FUN_719520db entry=719520db sig=undefined4 __stdcall FUN_719520db(LPCWSTR param_1, LPCWSTR param_2, LPCWSTR param_3, int param_4)
719520db  55                   PUSH EBP
719520dc  8bec                 MOV EBP,ESP
719520de  81ec08020000         SUB ESP,0x208
719520e4  53                   PUSH EBX
719520e5  6683a5f8fdffff00     AND word ptr [EBP + 0xfffffdf8],0x0
719520ed  56                   PUSH ESI
719520ee  57                   PUSH EDI
719520ef  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
719520f5  6804010000           PUSH 0x104
719520fa  50                   PUSH EAX
719520fb  ff750c               PUSH dword ptr [EBP + 0xc]
719520fe  ff1598109571         CALL dword ptr [0x71951098]
71952104  8b35a0109571         MOV ESI,dword ptr [0x719510a0]
7195210a  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
71952110  50                   PUSH EAX
71952111  ffd6                 CALL ESI
71952113  8bf8                 MOV EDI,EAX
71952115  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
7195211b  57                   PUSH EDI
7195211c  ff7508               PUSH dword ptr [EBP + 0x8]
7195211f  57                   PUSH EDI
71952120  50                   PUSH EAX
71952121  6a01                 PUSH 0x1
71952123  6800080000           PUSH 0x800
71952128  ff154c109571         CALL dword ptr [0x7195104c]
7195212e  83f802               CMP EAX,0x2
71952131  7539                 JNZ 0x7195216c
71952133  ff7508               PUSH dword ptr [EBP + 0x8]
71952136  ffd6                 CALL ESI
71952138  ff750c               PUSH dword ptr [EBP + 0xc]
7195213b  8bd8                 MOV EBX,EAX
7195213d  2bdf                 SUB EBX,EDI
7195213f  ffd6                 CALL ESI
71952141  03d8                 ADD EBX,EAX
71952143  3b5d14               CMP EBX,dword ptr [EBP + 0x14]
71952146  7d24                 JGE 0x7195216c
71952148  ff750c               PUSH dword ptr [EBP + 0xc]
7195214b  8b5d10               MOV EBX,dword ptr [EBP + 0x10]
7195214e  53                   PUSH EBX
7195214f  e8f0f5ffff           CALL 0x71951744
71952154  8b4508               MOV EAX,dword ptr [EBP + 0x8]
71952157  8d0478               LEA EAX,[EAX + EDI*0x2]
7195215a  50                   PUSH EAX
7195215b  53                   PUSH EBX
7195215c  ffd6                 CALL ESI
7195215e  8d0443               LEA EAX,[EBX + EAX*0x2]
71952161  50                   PUSH EAX
71952162  e8ddf5ffff           CALL 0x71951744
71952167  6a01                 PUSH 0x1
71952169  58                   POP EAX
7195216a  eb02                 JMP 0x7195216e
7195216c  33c0                 XOR EAX,EAX
7195216e  5f                   POP EDI
7195216f  5e                   POP ESI
71952170  5b                   POP EBX
71952171  c9                   LEAVE
71952172  c21000               RET 0x10

; ==== FUNCTION FUN_71952175 entry=71952175 sig=undefined4 * __stdcall FUN_71952175(int param_1)
71952175  8b0d48139571         MOV ECX,dword ptr [0x71951348]
7195217b  b848139571           MOV EAX,0x71951348
71952180  83f9ff               CMP ECX,-0x1
71952183  740e                 JZ 0x71952193
71952185  3b4c2404             CMP ECX,dword ptr [ESP + 0x4]
71952189  740a                 JZ 0x71952195
7195218b  8b481c               MOV ECX,dword ptr [EAX + 0x1c]
7195218e  83c01c               ADD EAX,0x1c
71952191  ebed                 JMP 0x71952180
71952193  33c0                 XOR EAX,EAX
71952195  c20400               RET 0x4

; ==== FUNCTION FUN_71952198 entry=71952198 sig=undefined __stdcall FUN_71952198(LPCWSTR param_1)
71952198  55                   PUSH EBP
71952199  8bec                 MOV EBP,ESP
7195219b  81ec04010000         SUB ESP,0x104
719521a1  e897f6ffff           CALL 0x7195183d
719521a6  85c0                 TEST EAX,EAX
719521a8  740d                 JZ 0x719521b7
719521aa  6a00                 PUSH 0x0
719521ac  ff7508               PUSH dword ptr [EBP + 0x8]
719521af  ff1554109571         CALL dword ptr [0x71951054]
719521b5  eb23                 JMP 0x719521da
719521b7  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
719521bd  6804010000           PUSH 0x104
719521c2  50                   PUSH EAX
719521c3  ff7508               PUSH dword ptr [EBP + 0x8]
719521c6  e859f5ffff           CALL 0x71951724
719521cb  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
719521d1  6a00                 PUSH 0x0
719521d3  50                   PUSH EAX
719521d4  ff1550109571         CALL dword ptr [0x71951050]
719521da  c9                   LEAVE
719521db  c20400               RET 0x4

; ==== FUNCTION FUN_719521de entry=719521de sig=int __stdcall FUN_719521de(LPCWSTR param_1)
719521de  55                   PUSH EBP
719521df  8bec                 MOV EBP,ESP
719521e1  81ec0c020000         SUB ESP,0x20c
719521e7  53                   PUSH EBX
719521e8  56                   PUSH ESI
719521e9  ff7508               PUSH dword ptr [EBP + 0x8]
719521ec  e8a7ffffff           CALL 0x71952198
719521f1  8bd8                 MOV EBX,EAX
719521f3  85db                 TEST EBX,EBX
719521f5  0f8581000000         JNZ 0x7195227c
719521fb  ff7508               PUSH dword ptr [EBP + 0x8]
719521fe  ff15a0109571         CALL dword ptr [0x719510a0]
71952204  3d04010000           CMP EAX,0x104
71952209  7d71                 JGE 0x7195227c
7195220b  ff1558109571         CALL dword ptr [0x71951058]
71952211  83e850               SUB EAX,0x50
71952214  746e                 JZ 0x71952284
71952216  83e87e               SUB EAX,0x7e
71952219  7469                 JZ 0x71952284
7195221b  ff7508               PUSH dword ptr [EBP + 0x8]
7195221e  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
71952224  50                   PUSH EAX
71952225  e81af5ffff           CALL 0x71951744
7195222a  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
71952230  50                   PUSH EAX
71952231  e8cbf8ffff           CALL 0x71951b01
71952236  66399dfafdffff       CMP word ptr [EBP + 0xfffffdfa],BX
7195223d  8db5fafdffff         LEA ESI,[EBP + 0xfffffdfa]
71952243  7437                 JZ 0x7195227c
71952245  668b06               MOV AX,word ptr [ESI]
71952248  6685c0               TEST AX,AX
7195224b  740a                 JZ 0x71952257
7195224d  663d5c00             CMP AX,0x5c
71952251  7404                 JZ 0x71952257
71952253  46                   INC ESI
71952254  46                   INC ESI
71952255  ebee                 JMP 0x71952245
71952257  66833e00             CMP word ptr [ESI],0x0
7195225b  7412                 JZ 0x7195226f
7195225d  66832600             AND word ptr [ESI],0x0
71952261  8d85f4fdffff         LEA EAX,[EBP + 0xfffffdf4]
71952267  50                   PUSH EAX
71952268  e82bffffff           CALL 0x71952198
7195226d  8bd8                 MOV EBX,EAX
7195226f  66c7065c00           MOV word ptr [ESI],0x5c
71952274  46                   INC ESI
71952275  46                   INC ESI
71952276  66833e00             CMP word ptr [ESI],0x0
7195227a  75c9                 JNZ 0x71952245
7195227c  8bc3                 MOV EAX,EBX
7195227e  5e                   POP ESI
7195227f  5b                   POP EBX
71952280  c9                   LEAVE
71952281  c20400               RET 0x4
71952284  33c0                 XOR EAX,EAX
71952286  ebf6                 JMP 0x7195227e

; ==== FUNCTION FUN_71952288 entry=71952288 sig=undefined4 __stdcall FUN_71952288(short * param_1)
71952288  8b442404             MOV EAX,dword ptr [ESP + 0x4]
7195228c  668b08               MOV CX,word ptr [EAX]
7195228f  6685c9               TEST CX,CX
71952292  741f                 JZ 0x719522b3
71952294  668b4002             MOV AX,word ptr [EAX + 0x2]
71952298  6685c0               TEST AX,AX
7195229b  7416                 JZ 0x719522b3
7195229d  663d3a00             CMP AX,0x3a
719522a1  740b                 JZ 0x719522ae
719522a3  6683f95c             CMP CX,0x5c
719522a7  750a                 JNZ 0x719522b3
719522a9  663bc1               CMP AX,CX
719522ac  7505                 JNZ 0x719522b3
719522ae  6a01                 PUSH 0x1
719522b0  58                   POP EAX
719522b1  eb02                 JMP 0x719522b5
719522b3  33c0                 XOR EAX,EAX
719522b5  c20400               RET 0x4

; ==== FUNCTION FUN_719522b8 entry=719522b8 sig=uint __stdcall FUN_719522b8(int * param_1, LPCWSTR param_2)
719522b8  55                   PUSH EBP
719522b9  8bec                 MOV EBP,ESP
719522bb  81ec20030000         SUB ESP,0x320
719522c1  8b4508               MOV EAX,dword ptr [EBP + 0x8]
719522c4  53                   PUSH EBX
719522c5  56                   PUSH ESI
719522c6  33db                 XOR EBX,EBX
719522c8  8b00                 MOV EAX,dword ptr [EAX]
719522ca  57                   PUSH EDI
719522cb  8d4df8               LEA ECX,[EBP + -0x8]
719522ce  53                   PUSH EBX
719522cf  51                   PUSH ECX
719522d0  53                   PUSH EBX
719522d1  681f000200           PUSH 0x2001f
719522d6  53                   PUSH EBX
719522d7  53                   PUSH EBX
719522d8  53                   PUSH EBX
719522d9  68a0129571           PUSH 0x719512a0
719522de  889de0fcffff         MOV byte ptr [EBP + 0xfffffce0],BL
719522e4  ff7004               PUSH dword ptr [EAX + 0x4]
719522e7  8945ec               MOV dword ptr [EBP + -0x14],EAX
719522ea  ff1520109571         CALL dword ptr [0x71951020]
719522f0  3bc3                 CMP EAX,EBX
719522f2  0f85d3010000         JNZ 0x719524cb
719522f8  c745f408020000       MOV dword ptr [EBP + -0xc],0x208
719522ff  e839f5ffff           CALL 0x7195183d
71952304  8b3da4109571         MOV EDI,dword ptr [0x719510a4]
7195230a  be04010000           MOV ESI,0x104
7195230f  85c0                 TEST EAX,EAX
71952311  8d45f4               LEA EAX,[EBP + -0xc]
71952314  50                   PUSH EAX
71952315  741d                 JZ 0x71952334
71952317  ff750c               PUSH dword ptr [EBP + 0xc]
7195231a  8d45f0               LEA EAX,[EBP + -0x10]
7195231d  50                   PUSH EAX
7195231e  8b4508               MOV EAX,dword ptr [EBP + 0x8]
71952321  83c004               ADD EAX,0x4
71952324  53                   PUSH EBX
71952325  50                   PUSH EAX
71952326  ff75f8               PUSH dword ptr [EBP + -0x8]
71952329  ff1534109571         CALL dword ptr [0x71951034]
7195232f  8945fc               MOV dword ptr [EBP + -0x4],EAX
71952332  eb30                 JMP 0x71952364
71952334  8d85e0fcffff         LEA EAX,[EBP + 0xfffffce0]
7195233a  50                   PUSH EAX
7195233b  8d45f0               LEA EAX,[EBP + -0x10]
7195233e  50                   PUSH EAX
7195233f  8b45ec               MOV EAX,dword ptr [EBP + -0x14]
71952342  53                   PUSH EBX
71952343  ff700c               PUSH dword ptr [EAX + 0xc]
71952346  ff75f8               PUSH dword ptr [EBP + -0x8]
71952349  ff152c109571         CALL dword ptr [0x7195102c]
7195234f  56                   PUSH ESI
71952350  8945fc               MOV dword ptr [EBP + -0x4],EAX
71952353  ff750c               PUSH dword ptr [EBP + 0xc]
71952356  8d85e0fcffff         LEA EAX,[EBP + 0xfffffce0]
7195235c  6aff                 PUSH -0x1
7195235e  50                   PUSH EAX
7195235f  6a08                 PUSH 0x8
71952361  53                   PUSH EBX
71952362  ffd7                 CALL EDI
71952364  395dfc               CMP dword ptr [EBP + -0x4],EBX
71952367  0f8580000000         JNZ 0x719523ed
7195236d  395df4               CMP dword ptr [EBP + -0xc],EBX
71952370  747b                 JZ 0x719523ed
71952372  837df002             CMP dword ptr [EBP + -0x10],0x2
71952376  0f8516010000         JNZ 0x71952492
7195237c  e8bcf4ffff           CALL 0x7195183d
71952381  85c0                 TEST EAX,EAX
71952383  7436                 JZ 0x719523bb
71952385  8d85e4fdffff         LEA EAX,[EBP + 0xfffffde4]
7195238b  56                   PUSH ESI
7195238c  50                   PUSH EAX
7195238d  66899de4fdffff       MOV word ptr [EBP + 0xfffffde4],BX
71952394  ff750c               PUSH dword ptr [EBP + 0xc]
71952397  ff1598109571         CALL dword ptr [0x71951098]
7195239d  85c0                 TEST EAX,EAX
7195239f  0f84ed000000         JZ 0x71952492
719523a5  8d85e4fdffff         LEA EAX,[EBP + 0xfffffde4]
719523ab  56                   PUSH ESI
719523ac  50                   PUSH EAX
719523ad  ff750c               PUSH dword ptr [EBP + 0xc]
719523b0  ff15bc109571         CALL dword ptr [0x719510bc]
719523b6  e9d7000000           JMP 0x71952492
719523bb  8d85e8feffff         LEA EAX,[EBP + 0xfffffee8]
719523c1  56                   PUSH ESI
719523c2  50                   PUSH EAX
719523c3  8d85e0fcffff         LEA EAX,[EBP + 0xfffffce0]
719523c9  50                   PUSH EAX
719523ca  889de8feffff         MOV byte ptr [EBP + 0xfffffee8],BL
719523d0  ff15b4109571         CALL dword ptr [0x719510b4]
719523d6  56                   PUSH ESI
719523d7  8d85e8feffff         LEA EAX,[EBP + 0xfffffee8]
719523dd  ff750c               PUSH dword ptr [EBP + 0xc]
719523e0  6aff                 PUSH -0x1
719523e2  50                   PUSH EAX
719523e3  6a08                 PUSH 0x8
719523e5  53                   PUSH EBX
719523e6  ffd7                 CALL EDI
719523e8  e9a5000000           JMP 0x71952492
719523ed  8b4dec               MOV ECX,dword ptr [EBP + -0x14]
719523f0  8b4110               MOV EAX,dword ptr [ECX + 0x10]
719523f3  3bc3                 CMP EAX,EBX
719523f5  0f8490000000         JZ 0x7195248b
719523fb  ff750c               PUSH dword ptr [EBP + 0xc]
719523fe  51                   PUSH ECX
719523ff  ffd0                 CALL EAX
71952401  85c0                 TEST EAX,EAX
71952403  0f8482000000         JZ 0x7195248b
71952409  895dfc               MOV dword ptr [EBP + -0x4],EBX
7195240c  e82cf4ffff           CALL 0x7195183d
71952411  85c0                 TEST EAX,EAX
71952413  747d                 JZ 0x71952492
71952415  8d85e4fdffff         LEA EAX,[EBP + 0xfffffde4]
7195241b  56                   PUSH ESI
7195241c  50                   PUSH EAX
7195241d  6848169571           PUSH 0x71951648
71952422  ff750c               PUSH dword ptr [EBP + 0xc]
71952425  66899de4fdffff       MOV word ptr [EBP + 0xfffffde4],BX
7195242c  e8aafcffff           CALL 0x719520db
71952431  85c0                 TEST EAX,EAX
71952433  7528                 JNZ 0x7195245d
71952435  8d85e4fdffff         LEA EAX,[EBP + 0xfffffde4]
7195243b  56                   PUSH ESI
7195243c  50                   PUSH EAX
7195243d  68c8169571           PUSH 0x719516c8
71952442  ff750c               PUSH dword ptr [EBP + 0xc]
71952445  e891fcffff           CALL 0x719520db
7195244a  85c0                 TEST EAX,EAX
7195244c  750f                 JNZ 0x7195245d
7195244e  ff750c               PUSH dword ptr [EBP + 0xc]
71952451  8d85e4fdffff         LEA EAX,[EBP + 0xfffffde4]
71952457  50                   PUSH EAX
71952458  e8e7f2ffff           CALL 0x71951744
7195245d  8d85e4fdffff         LEA EAX,[EBP + 0xfffffde4]
71952463  50                   PUSH EAX
71952464  ff15a0109571         CALL dword ptr [0x719510a0]
7195246a  8d440002             LEA EAX,[EAX + EAX*0x1 + 0x2]
7195246e  50                   PUSH EAX
7195246f  8d85e4fdffff         LEA EAX,[EBP + 0xfffffde4]
71952475  50                   PUSH EAX
71952476  8b4508               MOV EAX,dword ptr [EBP + 0x8]
71952479  6a02                 PUSH 0x2
7195247b  83c004               ADD EAX,0x4
7195247e  53                   PUSH EBX
7195247f  50                   PUSH EAX
71952480  ff75f8               PUSH dword ptr [EBP + -0x8]
71952483  ff1528109571         CALL dword ptr [0x71951028]
71952489  eb07                 JMP 0x71952492
7195248b  c745fc03000000       MOV dword ptr [EBP + -0x4],0x3
71952492  395dfc               CMP dword ptr [EBP + -0x4],EBX
71952495  7526                 JNZ 0x719524bd
71952497  8b750c               MOV ESI,dword ptr [EBP + 0xc]
7195249a  66833e25             CMP word ptr [ESI],0x25
7195249e  7509                 JNZ 0x719524a9
719524a0  c745fccb000000       MOV dword ptr [EBP + -0x4],0xcb
719524a7  eb11                 JMP 0x719524ba
719524a9  56                   PUSH ESI
719524aa  e8d9fdffff           CALL 0x71952288
719524af  85c0                 TEST EAX,EAX
719524b1  750a                 JNZ 0x719524bd
719524b3  c745fc03000000       MOV dword ptr [EBP + -0x4],0x3
719524ba  66891e               MOV word ptr [ESI],BX
719524bd  ff75f8               PUSH dword ptr [EBP + -0x8]
719524c0  ff1530109571         CALL dword ptr [0x71951030]
719524c6  8b45fc               MOV EAX,dword ptr [EBP + -0x4]
719524c9  3bc3                 CMP EAX,EBX
719524cb  7e0a                 JLE 0x719524d7
719524cd  25ffff0000           AND EAX,0xffff
719524d2  0d00000780           OR EAX,0x80070000
719524d7  5f                   POP EDI
719524d8  5e                   POP ESI
719524d9  5b                   POP EBX
719524da  c9                   LEAVE
719524db  c20800               RET 0x8

; ==== FUNCTION FUN_719524de entry=719524de sig=DWORD __stdcall FUN_719524de(LPCWSTR param_1, int param_2, LPVOID param_3, uint param_4)
719524de  55                   PUSH EBP
719524df  8bec                 MOV EBP,ESP
719524e1  81ec04010000         SUB ESP,0x104
719524e7  56                   PUSH ESI
719524e8  57                   PUSH EDI
719524e9  e84ff3ffff           CALL 0x7195183d
719524ee  85c0                 TEST EAX,EAX
719524f0  740c                 JZ 0x719524fe
719524f2  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
719524f5  57                   PUSH EDI
719524f6  ff1568109571         CALL dword ptr [0x71951068]
719524fc  eb26                 JMP 0x71952524
719524fe  8b7d08               MOV EDI,dword ptr [EBP + 0x8]
71952501  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
71952507  6804010000           PUSH 0x104
7195250c  50                   PUSH EAX
7195250d  57                   PUSH EDI
7195250e  e811f2ffff           CALL 0x71951724
71952513  85c0                 TEST EAX,EAX
71952515  7473                 JZ 0x7195258a
71952517  8d85fcfeffff         LEA EAX,[EBP + 0xfffffefc]
7195251d  50                   PUSH EAX
7195251e  ff1564109571         CALL dword ptr [0x71951064]
71952524  83f8ff               CMP EAX,-0x1
71952527  755b                 JNZ 0x71952584
71952529  837d0c00             CMP dword ptr [EBP + 0xc],0x0
7195252d  744c                 JZ 0x7195257b
7195252f  57                   PUSH EDI
71952530  e8a9fcffff           CALL 0x719521de
71952535  85c0                 TEST EAX,EAX
71952537  741e                 JZ 0x71952557
71952539  33f6                 XOR ESI,ESI
7195253b  397510               CMP dword ptr [EBP + 0x10],ESI
7195253e  7446                 JZ 0x71952586
71952540  e8f8f2ffff           CALL 0x7195183d
71952545  85c0                 TEST EAX,EAX
71952547  743d                 JZ 0x71952586
71952549  ff7514               PUSH dword ptr [EBP + 0x14]
7195254c  ff7510               PUSH dword ptr [EBP + 0x10]
7195254f  57                   PUSH EDI
71952550  e8ac030000           CALL 0x71952901
71952555  eb2f                 JMP 0x71952586
71952557  8b3558109571         MOV ESI,dword ptr [0x71951058]
7195255d  ffd6                 CALL ESI
7195255f  85c0                 TEST EAX,EAX
71952561  7f06                 JG 0x71952569
71952563  ffd6                 CALL ESI
71952565  8bf0                 MOV ESI,EAX
71952567  eb15                 JMP 0x7195257e
71952569  ffd6                 CALL ESI
7195256b  8bf0                 MOV ESI,EAX
7195256d  81e6ffff0000         AND ESI,0xffff
71952573  81ce00000780         OR ESI,0x80070000
71952579  eb03                 JMP 0x7195257e
7195257b  6a01                 PUSH 0x1
7195257d  5e                   POP ESI
7195257e  66832700             AND word ptr [EDI],0x0
71952582  eb02                 JMP 0x71952586
71952584  33f6                 XOR ESI,ESI
71952586  8bc6                 MOV EAX,ESI
71952588  eb09                 JMP 0x71952593
7195258a  66832700             AND word ptr [EDI],0x0
7195258e  b859040780           MOV EAX,0x80070459
71952593  5f                   POP EDI
71952594  5e                   POP ESI
71952595  c9                   LEAVE
71952596  c21000               RET 0x10

; ==== FUNCTION FUN_71952599 entry=71952599 sig=uint __stdcall FUN_71952599(HKEY param_1, HKEY param_2, int param_3)
71952599  55                   PUSH EBP
7195259a  8bec                 MOV EBP,ESP
7195259c  81ec80010000         SUB ESP,0x180
719525a2  53                   PUSH EBX
719525a3  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
719525a6  56                   PUSH ESI
719525a7  57                   PUSH EDI
719525a8  ff7508               PUSH dword ptr [EBP + 0x8]
719525ab  66832300             AND word ptr [EBX],0x0
719525af  be57000780           MOV ESI,0x80070057
719525b4  e8bcfbffff           CALL 0x71952175
719525b9  8bf8                 MOV EDI,EAX
719525bb  85ff                 TEST EDI,EDI
719525bd  0f84b6000000         JZ 0x71952679
719525c3  8d4588               LEA EAX,[EBP + -0x78]
719525c6  6a3c                 PUSH 0x3c
719525c8  50                   PUSH EAX
719525c9  6aff                 PUSH -0x1
719525cb  ff770c               PUSH dword ptr [EDI + 0xc]
719525ce  897d84               MOV dword ptr [EBP + -0x7c],EDI
719525d1  6a08                 PUSH 0x8
719525d3  6a00                 PUSH 0x0
719525d5  ff15a4109571         CALL dword ptr [0x719510a4]
719525db  8d4584               LEA EAX,[EBP + -0x7c]
719525de  53                   PUSH EBX
719525df  50                   PUSH EAX
719525e0  e8d3fcffff           CALL 0x719522b8
719525e5  8bf0                 MOV ESI,EAX
719525e7  85f6                 TEST ESI,ESI
719525e9  0f8c0d010000         JL 0x719526fc
719525ef  ff7718               PUSH dword ptr [EDI + 0x18]
719525f2  ff7714               PUSH dword ptr [EDI + 0x14]
719525f5  ff7510               PUSH dword ptr [EBP + 0x10]
719525f8  53                   PUSH EBX
719525f9  e8e0feffff           CALL 0x719524de
719525fe  8bf0                 MOV ESI,EAX
71952600  33c0                 XOR EAX,EAX
71952602  3bf0                 CMP ESI,EAX
71952604  0f85f2000000         JNZ 0x719526fc
7195260a  8d4d08               LEA ECX,[EBP + 0x8]
7195260d  50                   PUSH EAX
7195260e  51                   PUSH ECX
7195260f  50                   PUSH EAX
71952610  681f000200           PUSH 0x2001f
71952615  50                   PUSH EAX
71952616  50                   PUSH EAX
71952617  50                   PUSH EAX
71952618  68e8129571           PUSH 0x719512e8
7195261d  ff7704               PUSH dword ptr [EDI + 0x4]
71952620  ff1520109571         CALL dword ptr [0x71951020]
71952626  85c0                 TEST EAX,EAX
71952628  7545                 JNZ 0x7195266f
7195262a  e80ef2ffff           CALL 0x7195183d
7195262f  85c0                 TEST EAX,EAX
71952631  740f                 JZ 0x71952642
71952633  8d4588               LEA EAX,[EBP + -0x78]
71952636  53                   PUSH EBX
71952637  50                   PUSH EAX
71952638  ff7508               PUSH dword ptr [EBP + 0x8]
7195263b  e85cf7ffff           CALL 0x71951d9c
71952640  eb24                 JMP 0x71952666
71952642  8d8580feffff         LEA EAX,[EBP + 0xfffffe80]
71952648  6804010000           PUSH 0x104
7195264d  50                   PUSH EAX
7195264e  53                   PUSH EBX
7195264f  e8d0f0ffff           CALL 0x71951724
71952654  8d8580feffff         LEA EAX,[EBP + 0xfffffe80]
7195265a  50                   PUSH EAX
7195265b  ff770c               PUSH dword ptr [EDI + 0xc]
7195265e  ff7508               PUSH dword ptr [EBP + 0x8]
71952661  e85ef7ffff           CALL 0x71951dc4
71952666  ff7508               PUSH dword ptr [EBP + 0x8]
71952669  ff1530109571         CALL dword ptr [0x71951030]
7195266f  e845f1ffff           CALL 0x719517b9
71952674  e983000000           JMP 0x719526fc
71952679  8b4508               MOV EAX,dword ptr [EBP + 0x8]
7195267c  83f824               CMP EAX,0x24
7195267f  7508                 JNZ 0x71952689
71952681  53                   PUSH EBX
71952682  e823f4ffff           CALL 0x71951aaa
71952687  eb4b                 JMP 0x719526d4
71952689  83f825               CMP EAX,0x25
7195268c  754a                 JNZ 0x719526d8
7195268e  e8aaf1ffff           CALL 0x7195183d
71952693  85c0                 TEST EAX,EAX
71952695  740e                 JZ 0x719526a5
71952697  6804010000           PUSH 0x104
7195269c  53                   PUSH EBX
7195269d  ff1570109571         CALL dword ptr [0x71951070]
719526a3  eb2f                 JMP 0x719526d4
719526a5  80a580feffff00       AND byte ptr [EBP + 0xfffffe80],0x0
719526ac  be04010000           MOV ESI,0x104
719526b1  8d8580feffff         LEA EAX,[EBP + 0xfffffe80]
719526b7  56                   PUSH ESI
719526b8  50                   PUSH EAX
719526b9  ff156c109571         CALL dword ptr [0x7195106c]
719526bf  56                   PUSH ESI
719526c0  53                   PUSH EBX
719526c1  8d8580feffff         LEA EAX,[EBP + 0xfffffe80]
719526c7  6aff                 PUSH -0x1
719526c9  50                   PUSH EAX
719526ca  6a08                 PUSH 0x8
719526cc  6a00                 PUSH 0x0
719526ce  ff15a4109571         CALL dword ptr [0x719510a4]
719526d4  33f6                 XOR ESI,ESI
719526d6  eb24                 JMP 0x719526fc
719526d8  83f826               CMP EAX,0x26
719526db  7508                 JNZ 0x719526e5
719526dd  53                   PUSH EBX
719526de  6804179571           PUSH 0x71951704
719526e3  eb0b                 JMP 0x719526f0
719526e5  83f82b               CMP EAX,0x2b
719526e8  7512                 JNZ 0x719526fc
719526ea  53                   PUSH EBX
719526eb  68e4169571           PUSH 0x719516e4
719526f0  e81bf2ffff           CALL 0x71951910
719526f5  8bf0                 MOV ESI,EAX
719526f7  f7de                 NEG ESI
719526f9  1bf6                 SBB ESI,ESI
719526fb  46                   INC ESI
719526fc  8bc6                 MOV EAX,ESI
719526fe  5f                   POP EDI
719526ff  5e                   POP ESI
71952700  5b                   POP EBX
71952701  c9                   LEAVE
71952702  c20c00               RET 0xc

; ==== FUNCTION SHGetFolderPathW entry=71952705 sig=uint __stdcall SHGetFolderPathW(undefined4 param_1, uint param_2, int param_3, int param_4, HKEY param_5)
71952705  55                   PUSH EBP
71952706  8bec                 MOV EBP,ESP
71952708  53                   PUSH EBX
71952709  56                   PUSH ESI
7195270a  57                   PUSH EDI
7195270b  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
7195270e  6808020000           PUSH 0x208
71952713  57                   PUSH EDI
71952714  ff1574109571         CALL dword ptr [0x71951074]
7195271a  85c0                 TEST EAX,EAX
7195271c  7407                 JZ 0x71952725
7195271e  b857000780           MOV EAX,0x80070057
71952723  eb62                 JMP 0x71952787
71952725  8b5d0c               MOV EBX,dword ptr [EBP + 0xc]
71952728  57                   PUSH EDI
71952729  ff7514               PUSH dword ptr [EBP + 0x14]
7195272c  66832700             AND word ptr [EDI],0x0
71952730  ff7510               PUSH dword ptr [EBP + 0x10]
71952733  53                   PUSH EBX
71952734  ff7508               PUSH dword ptr [EBP + 0x8]
71952737  e8b4f0ffff           CALL 0x719517f0
7195273c  3d01400080           CMP EAX,0x80004001
71952741  b957000780           MOV ECX,0x80070057
71952746  7404                 JZ 0x7195274c
71952748  3bc1                 CMP EAX,ECX
7195274a  753b                 JNZ 0x71952787
7195274c  8bf3                 MOV ESI,EBX
7195274e  80e700               AND BH,0x0
71952751  81e600800000         AND ESI,0x8000
71952757  837d1000             CMP dword ptr [EBP + 0x10],0x0
7195275b  7528                 JNZ 0x71952785
7195275d  837d1400             CMP dword ptr [EBP + 0x14],0x0
71952761  7522                 JNZ 0x71952785
71952763  83fb1c               CMP EBX,0x1c
71952766  7d13                 JGE 0x7195277b
71952768  56                   PUSH ESI
71952769  53                   PUSH EBX
7195276a  57                   PUSH EDI
7195276b  ff7508               PUSH dword ptr [EBP + 0x8]
7195276e  e807f1ffff           CALL 0x7195187a
71952773  85c0                 TEST EAX,EAX
71952775  7404                 JZ 0x7195277b
71952777  33c0                 XOR EAX,EAX
71952779  eb0c                 JMP 0x71952787
7195277b  56                   PUSH ESI
7195277c  57                   PUSH EDI
7195277d  53                   PUSH EBX
7195277e  e816feffff           CALL 0x71952599
71952783  eb02                 JMP 0x71952787
71952785  8bc1                 MOV EAX,ECX
71952787  5f                   POP EDI
71952788  5e                   POP ESI
71952789  5b                   POP EBX
7195278a  5d                   POP EBP
7195278b  c21400               RET 0x14

; ==== FUNCTION SHGetFolderPathA entry=7195278e sig=uint __stdcall SHGetFolderPathA(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, LPSTR param_5)
7195278e  55                   PUSH EBP
7195278f  8bec                 MOV EBP,ESP
71952791  81ec08020000         SUB ESP,0x208
71952797  53                   PUSH EBX
71952798  56                   PUSH ESI
71952799  57                   PUSH EDI
7195279a  8b7d18               MOV EDI,dword ptr [EBP + 0x18]
7195279d  be04010000           MOV ESI,0x104
719527a2  33db                 XOR EBX,EBX
719527a4  56                   PUSH ESI
719527a5  57                   PUSH EDI
719527a6  66899df8fdffff       MOV word ptr [EBP + 0xfffffdf8],BX
719527ad  ff1574109571         CALL dword ptr [0x71951074]
719527b3  85c0                 TEST EAX,EAX
719527b5  7407                 JZ 0x719527be
719527b7  b857000780           MOV EAX,0x80070057
719527bc  eb31                 JMP 0x719527ef
719527be  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
719527c4  881f                 MOV byte ptr [EDI],BL
719527c6  50                   PUSH EAX
719527c7  53                   PUSH EBX
719527c8  53                   PUSH EBX
719527c9  ff750c               PUSH dword ptr [EBP + 0xc]
719527cc  ff7508               PUSH dword ptr [EBP + 0x8]
719527cf  e831ffffff           CALL 0x71952705
719527d4  8bd8                 MOV EBX,EAX
719527d6  56                   PUSH ESI
719527d7  8d85f8fdffff         LEA EAX,[EBP + 0xfffffdf8]
719527dd  57                   PUSH EDI
719527de  50                   PUSH EAX
719527df  e840efffff           CALL 0x71951724
719527e4  85c0                 TEST EAX,EAX
719527e6  8bc3                 MOV EAX,EBX
719527e8  7505                 JNZ 0x719527ef
719527ea  b859040780           MOV EAX,0x80070459
719527ef  5f                   POP EDI
719527f0  5e                   POP ESI
719527f1  5b                   POP EBX
719527f2  c9                   LEAVE
719527f3  c21400               RET 0x14

; ==== FUNCTION entry entry=719527f6 sig=undefined4 __stdcall entry(HMODULE param_1, int param_2)
719527f6  8b442408             MOV EAX,dword ptr [ESP + 0x8]
719527fa  48                   DEC EAX
719527fb  7513                 JNZ 0x71952810
719527fd  56                   PUSH ESI
719527fe  8b742408             MOV ESI,dword ptr [ESP + 0x8]
71952802  56                   PUSH ESI
71952803  ff1578109571         CALL dword ptr [0x71951078]
71952809  893558309571         MOV dword ptr [0x71953058],ESI
7195280f  5e                   POP ESI
71952810  6a01                 PUSH 0x1
71952812  58                   POP EAX
71952813  c20c00               RET 0xc

; ==== FUNCTION FUN_71952816 entry=71952816 sig=BOOL __stdcall FUN_71952816(PACL param_1, DWORD param_2, DWORD param_3, PSID param_4)
71952816  55                   PUSH EBP
71952817  8bec                 MOV EBP,ESP
71952819  81ec1c040000         SUB ESP,0x41c
7195281f  b804010000           MOV EAX,0x104
71952824  8945f8               MOV dword ptr [EBP + -0x8],EAX
71952827  8945fc               MOV dword ptr [EBP + -0x4],EAX
7195282a  8d45f4               LEA EAX,[EBP + -0xc]
7195282d  50                   PUSH EAX
7195282e  8d45fc               LEA EAX,[EBP + -0x4]
71952831  50                   PUSH EAX
71952832  8d85ecfdffff         LEA EAX,[EBP + 0xfffffdec]
71952838  50                   PUSH EAX
71952839  8d45f8               LEA EAX,[EBP + -0x8]
7195283c  50                   PUSH EAX
7195283d  8d85e4fbffff         LEA EAX,[EBP + 0xfffffbe4]
71952843  50                   PUSH EAX
71952844  ff7514               PUSH dword ptr [EBP + 0x14]
71952847  6a00                 PUSH 0x0
71952849  ff151c109571         CALL dword ptr [0x7195101c]
7195284f  85c0                 TEST EAX,EAX
71952851  7414                 JZ 0x71952867
71952853  ff7514               PUSH dword ptr [EBP + 0x14]
71952856  ff7510               PUSH dword ptr [EBP + 0x10]
71952859  ff750c               PUSH dword ptr [EBP + 0xc]
7195285c  ff7508               PUSH dword ptr [EBP + 0x8]
7195285f  ff1514109571         CALL dword ptr [0x71951014]
71952865  eb02                 JMP 0x71952869
71952867  33c0                 XOR EAX,EAX
71952869  c9                   LEAVE
7195286a  c21000               RET 0x10

; ==== FUNCTION FUN_7195286d entry=7195286d sig=undefined4 __stdcall FUN_7195286d(PACL param_1, LPVOID param_2, uint param_3)
7195286d  55                   PUSH EBP
7195286e  8bec                 MOV EBP,ESP
71952870  56                   PUSH ESI
71952871  57                   PUSH EDI
71952872  33ff                 XOR EDI,EDI
71952874  397d10               CMP dword ptr [EBP + 0x10],EDI
71952877  764b                 JBE 0x719528c4
71952879  8b450c               MOV EAX,dword ptr [EBP + 0xc]
7195287c  8d7008               LEA ESI,[EAX + 0x8]
7195287f  8b46f8               MOV EAX,dword ptr [ESI + -0x8]
71952882  c1e004               SHL EAX,0x4
71952885  0500309571           ADD EAX,0x71953000
7195288a  50                   PUSH EAX
7195288b  ff76fc               PUSH dword ptr [ESI + -0x4]
7195288e  6a02                 PUSH 0x2
71952890  ff7508               PUSH dword ptr [EBP + 0x8]
71952893  e87effffff           CALL 0x71952816
71952898  85c0                 TEST EAX,EAX
7195289a  7431                 JZ 0x719528cd
7195289c  833e00               CMP dword ptr [ESI],0x0
7195289f  741a                 JZ 0x719528bb
719528a1  8d450c               LEA EAX,[EBP + 0xc]
719528a4  50                   PUSH EAX
719528a5  57                   PUSH EDI
719528a6  ff7508               PUSH dword ptr [EBP + 0x8]
719528a9  ff150c109571         CALL dword ptr [0x7195100c]
719528af  85c0                 TEST EAX,EAX
719528b1  741a                 JZ 0x719528cd
719528b3  8b450c               MOV EAX,dword ptr [EBP + 0xc]
719528b6  8a0e                 MOV CL,byte ptr [ESI]
719528b8  084801               OR byte ptr [EAX + 0x1],CL
719528bb  47                   INC EDI
719528bc  83c60c               ADD ESI,0xc
719528bf  3b7d10               CMP EDI,dword ptr [EBP + 0x10]
719528c2  72bb                 JC 0x7195287f
719528c4  6a01                 PUSH 0x1
719528c6  58                   POP EAX
719528c7  5f                   POP EDI
719528c8  5e                   POP ESI
719528c9  5d                   POP EBP
719528ca  c20c00               RET 0xc
719528cd  33c0                 XOR EAX,EAX
719528cf  ebf6                 JMP 0x719528c7

; ==== FUNCTION FUN_719528d1 entry=719528d1 sig=PACL __stdcall FUN_719528d1(int param_1)
719528d1  8b442404             MOV EAX,dword ptr [ESP + 0x4]
719528d5  56                   PUSH ESI
719528d6  57                   PUSH EDI
719528d7  8d0440               LEA EAX,[EAX + EAX*0x2]
719528da  8d34c508000000       LEA ESI,[EAX*0x8 + 0x8]
719528e1  56                   PUSH ESI
719528e2  6a40                 PUSH 0x40
719528e4  ff157c109571         CALL dword ptr [0x7195107c]
719528ea  8bf8                 MOV EDI,EAX
719528ec  85ff                 TEST EDI,EDI
719528ee  740a                 JZ 0x719528fa
719528f0  6a02                 PUSH 0x2
719528f2  56                   PUSH ESI
719528f3  57                   PUSH EDI
719528f4  ff1508109571         CALL dword ptr [0x71951008]
719528fa  8bc7                 MOV EAX,EDI
719528fc  5f                   POP EDI
719528fd  5e                   POP ESI
719528fe  c20400               RET 0x4

; ==== FUNCTION FUN_71952901 entry=71952901 sig=BOOL __stdcall FUN_71952901(LPCWSTR param_1, LPVOID param_2, uint param_3)
71952901  55                   PUSH EBP
71952902  8bec                 MOV EBP,ESP
71952904  83ec14               SUB ESP,0x14
71952907  56                   PUSH ESI
71952908  57                   PUSH EDI
71952909  ff7510               PUSH dword ptr [EBP + 0x10]
7195290c  33ff                 XOR EDI,EDI
7195290e  e8beffffff           CALL 0x719528d1
71952913  8bf0                 MOV ESI,EAX
71952915  3bf7                 CMP ESI,EDI
71952917  744a                 JZ 0x71952963
71952919  ff7510               PUSH dword ptr [EBP + 0x10]
7195291c  ff750c               PUSH dword ptr [EBP + 0xc]
7195291f  56                   PUSH ESI
71952920  e848ffffff           CALL 0x7195286d
71952925  85c0                 TEST EAX,EAX
71952927  7433                 JZ 0x7195295c
71952929  8d45ec               LEA EAX,[EBP + -0x14]
7195292c  6a01                 PUSH 0x1
7195292e  50                   PUSH EAX
7195292f  ff1500109571         CALL dword ptr [0x71951000]
71952935  85c0                 TEST EAX,EAX
71952937  7423                 JZ 0x7195295c
71952939  57                   PUSH EDI
7195293a  56                   PUSH ESI
7195293b  8d45ec               LEA EAX,[EBP + -0x14]
7195293e  6a01                 PUSH 0x1
71952940  50                   PUSH EAX
71952941  ff1504109571         CALL dword ptr [0x71951004]
71952947  85c0                 TEST EAX,EAX
71952949  7411                 JZ 0x7195295c
7195294b  8d45ec               LEA EAX,[EBP + -0x14]
7195294e  50                   PUSH EAX
7195294f  6a04                 PUSH 0x4
71952951  ff7508               PUSH dword ptr [EBP + 0x8]
71952954  ff1510109571         CALL dword ptr [0x71951010]
7195295a  8bf8                 MOV EDI,EAX
7195295c  56                   PUSH ESI
7195295d  ff1580109571         CALL dword ptr [0x71951080]
71952963  8bc7                 MOV EAX,EDI
71952965  5f                   POP EDI
71952966  5e                   POP ESI
71952967  c9                   LEAVE
71952968  c20c00               RET 0xc
; undefined 1 bytes at 7195296b
7195296c  ddw 29E4h
71952970  ddw 0h
71952974  ddw 0h
71952978  ddw 2CE2h
7195297c  ddw 103Ch
71952980  ddw 29A8h
71952984  ddw 0h
71952988  ddw 0h
7195298c  ddw 2DFEh
71952990  ddw 1000h
; undefined 20 bytes at 71952994
719529a8  ddw 2DDEh
719529ac  ddw 2DC2h
719529b0  ddw 2D9Eh
719529b4  ddw 2D94h
719529b8  ddw 2DAEh
719529bc  ddw 2D6Ah
719529c0  ddw 2D58h
719529c4  ddw 2D80h
719529c8  ddw 2D34h
719529cc  ddw 2D26h
719529d0  ddw 2D46h
719529d4  ddw 2CFEh
719529d8  ddw 2CF0h
719529dc  ddw 2D12h
; undefined 4 bytes at 719529e0
719529e4  ddw 2B6Eh
719529e8  ddw 2BA2h
719529ec  ddw 2BB8h
719529f0  ddw 2BC4h
719529f4  ddw 2BD0h
719529f8  ddw 2BE2h
719529fc  ddw 2BF6h
71952a00  ddw 2C0Ah
71952a04  ddw 2B5Ch
71952a08  ddw 2B88h
71952a0c  ddw 2C42h
71952a10  ddw 2C58h
71952a14  ddw 2C6Eh
71952a18  ddw 2C84h
71952a1c  ddw 2C9Ah
71952a20  ddw 2CAAh
71952a24  ddw 2CC6h
71952a28  ddw 2CD4h
71952a2c  ddw 2B24h
71952a30  ddw 2B4Ch
71952a34  ddw 2B3Ch
71952a38  ddw 2AE4h
71952a3c  ddw 2B0Ch
71952a40  ddw 2AF0h
71952a44  ddw 2AB2h
71952a48  ddw 2AD8h
71952a4c  ddw 2AC2h
71952a50  ddw 2A82h
71952a54  ddw 2AA2h
71952a58  ddw 2A94h
71952a5c  ddw 2C1Ah
71952a60  ddw 2A6Ch
71952a64  ddw 2C36h
; undefined 4 bytes at 71952a68
71952a6c  dw 301h
71952a6e  ds "WideCharToMultiByte"
71952a82  dw 153h
71952a84  ds "GetProcAddress"
; undefined 1 bytes at 71952a93
71952a94  dw C3h
71952a96  ds "FreeLibrary"
71952aa2  dw 1DFh
71952aa4  ds "LoadLibraryA"
; undefined 1 bytes at 71952ab1
71952ab2  dw 18Fh
71952ab4  ds "GetVersionExA"
71952ac2  dw 202h
71952ac4  ds "MultiByteToWideChar"
71952ad8  dw 336h
71952ada  ds "lstrlenW"
; undefined 1 bytes at 71952ae3
71952ae4  dw 335h
71952ae6  ds "lstrlenA"
; undefined 1 bytes at 71952aef
71952af0  dw 90h
71952af2  ds "ExpandEnvironmentStringsW"
71952b0c  dw 197h
71952b0e  ds "GetWindowsDirectoryA"
; undefined 1 bytes at 71952b23
71952b24  dw 198h
71952b26  ds "GetWindowsDirectoryW"
; undefined 1 bytes at 71952b3b
71952b3c  dw 1F2h
71952b3e  ds "LockResource"
; undefined 1 bytes at 71952b4b
71952b4c  dw 1E4h
71952b4e  ds "LoadResource"
; undefined 1 bytes at 71952b5b
71952b5c  dw B4h
71952b5e  ds "FindResourceExW"
71952b6e  dw 7Bh
71952b70  ds "EnumResourceLanguagesW"
; undefined 1 bytes at 71952b87
71952b88  dw 16Eh
71952b8a  ds "GetSystemDefaultLangID"
; undefined 1 bytes at 71952ba1
71952ba2  dw 7Dh
71952ba4  ds "EnumResourceNamesW"
; undefined 1 bytes at 71952bb7
71952bb8  dw 326h
71952bba  ds "lstrcatA"
; undefined 1 bytes at 71952bc3
71952bc4  dw 32Fh
71952bc6  ds "lstrcpyA"
; undefined 1 bytes at 71952bcf
71952bd0  dw 25h
71952bd2  ds "CompareStringW"
; undefined 1 bytes at 71952be1
71952be2  dw 30h
71952be4  ds "CreateDirectoryA"
; undefined 1 bytes at 71952bf5
71952bf6  dw 33h
71952bf8  ds "CreateDirectoryW"
; undefined 1 bytes at 71952c09
71952c0a  dw 12Dh
71952c0c  ds "GetLastError"
; undefined 1 bytes at 71952c19
71952c1a  dw 8Fh
71952c1c  ds "ExpandEnvironmentStringsA"
71952c36  dw 333h
71952c38  ds "lstrcpynW"
71952c42  dw 120h
71952c44  ds "GetFileAttributesA"
; undefined 1 bytes at 71952c57
71952c58  dw 123h
71952c5a  ds "GetFileAttributesW"
; undefined 1 bytes at 71952c6d
71952c6e  dw 170h
71952c70  ds "GetSystemDirectoryA"
71952c84  dw 171h
71952c86  ds "GetSystemDirectoryW"
71952c9a  dw 1D3h
71952c9c  ds "IsBadWritePtr"
71952caa  dw 64h
71952cac  ds "DisableThreadLibraryCalls"
71952cc6  dw 19Ch
71952cc8  ds "GlobalAlloc"
71952cd4  dw 1A3h
71952cd6  ds "GlobalFree"
; undefined 1 bytes at 71952ce1
71952ce2  ds "KERNEL32.dll"
; undefined 1 bytes at 71952cef
71952cf0  dw 184h
71952cf2  ds "RegCloseKey"
71952cfe  dw 1A7h
71952d00  ds "RegQueryValueExA"
; undefined 1 bytes at 71952d11
71952d12  dw 1A8h
71952d14  ds "RegQueryValueExW"
; undefined 1 bytes at 71952d25
71952d26  dw 19Ch
71952d28  ds "RegOpenKeyA"
71952d34  dw 188h
71952d36  ds "RegCreateKeyExA"
71952d46  dw 1B3h
71952d48  ds "RegSetValueExW"
; undefined 1 bytes at 71952d57
71952d58  dw 1B2h
71952d5a  ds "RegSetValueExA"
; undefined 1 bytes at 71952d69
71952d6a  dw Dh
71952d6c  ds "AddAccessAllowedAce"
71952d80  dw 113h
71952d82  ds "LookupAccountSidW"
71952d94  dw B4h
71952d96  ds "GetAce"
; undefined 1 bytes at 71952d9d
71952d9e  dw FEh
71952da0  ds "InitializeAcl"
71952dae  dw 1CCh
71952db0  ds "SetFileSecurityW"
; undefined 1 bytes at 71952dc1
71952dc2  dw 1D5h
71952dc4  ds "SetSecurityDescriptorDacl"
71952dde  dw FFh
71952de0  ds "InitializeSecurityDescriptor"
; undefined 1 bytes at 71952dfd
71952dfe  ds "ADVAPI32.dll"
; undefined 5 bytes at 71952e0b
71952e10  IMAGE_DIRECTORY_ENTRY_EXPORT 
71952e38  ibo32 7195278e
71952e3c  ibo32 71952705
71952e40  ibo32 71952e59
71952e44  ibo32 71952e6a
71952e48  dw 0h
71952e4a  dw 1h
71952e4c  ds "SHFOLDER.dll"
71952e59  ds "SHGetFolderPathA"
71952e6a  ds "SHGetFolderPathW"
; undefined 469 bytes at 71952e7b
71953050  undefined4 0000002Ah
71953054  undefined2 FFFFh
; undefined 2 bytes at 71953056
71953058  undefined4 00000000h
; undefined 420 bytes at 7195305c
71954000  IMAGE_RESOURCE_DIRECTORY 
71954010  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954018  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954020  IMAGE_RESOURCE_DIRECTORY 
71954030  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954038  IMAGE_RESOURCE_DIRECTORY 
71954048  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954050  IMAGE_RESOURCE_DIRECTORY 
71954060  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954068  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954070  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954078  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954080  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954088  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954090  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954098  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540a0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540a8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540b0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540b8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540c0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540c8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540d0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540d8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540e0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540e8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540f0  IMAGE_RESOURCE_DIRECTORY_ENTRY 
719540f8  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954100  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954108  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954110  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954118  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954120  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954128  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954130  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954138  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954140  IMAGE_RESOURCE_DIRECTORY 
71954150  IMAGE_RESOURCE_DIRECTORY_ENTRY 
71954158  IMAGE_RESOURCE_DATA_ENTRY 
71954168  IMAGE_RESOURCE_DATA_ENTRY 
71954178  IMAGE_RESOURCE_DATA_ENTRY 
71954188  IMAGE_RESOURCE_DATA_ENTRY 
71954198  IMAGE_RESOURCE_DATA_ENTRY 
719541a8  IMAGE_RESOURCE_DATA_ENTRY 
719541b8  IMAGE_RESOURCE_DATA_ENTRY 
719541c8  IMAGE_RESOURCE_DATA_ENTRY 
719541d8  IMAGE_RESOURCE_DATA_ENTRY 
719541e8  IMAGE_RESOURCE_DATA_ENTRY 
719541f8  IMAGE_RESOURCE_DATA_ENTRY 
71954208  IMAGE_RESOURCE_DATA_ENTRY 
71954218  IMAGE_RESOURCE_DATA_ENTRY 
71954228  IMAGE_RESOURCE_DATA_ENTRY 
71954238  IMAGE_RESOURCE_DATA_ENTRY 
71954248  IMAGE_RESOURCE_DATA_ENTRY 
71954258  IMAGE_RESOURCE_DATA_ENTRY 
71954268  IMAGE_RESOURCE_DATA_ENTRY 
71954278  IMAGE_RESOURCE_DATA_ENTRY 
71954288  IMAGE_RESOURCE_DATA_ENTRY 
71954298  IMAGE_RESOURCE_DATA_ENTRY 
719542a8  IMAGE_RESOURCE_DATA_ENTRY 
719542b8  IMAGE_RESOURCE_DATA_ENTRY 
719542c8  IMAGE_RESOURCE_DATA_ENTRY 
719542d8  IMAGE_RESOURCE_DATA_ENTRY 
719542e8  IMAGE_RESOURCE_DATA_ENTRY 
719542f8  IMAGE_RESOURCE_DATA_ENTRY 
71954308  IMAGE_RESOURCE_DATA_ENTRY 
71954318  IMAGE_RESOURCE_DATA_ENTRY 
; undefined 8 bytes at 71954328
Rsrc_Version_1_0:
71954330  VS_VERSION_INFO 
7195438c  StringFileInfo 
71954392  unicode u"StringFileInfo"
719543b0  StringTable 
719543b6  unicode u"040904B0"
719543c8  StringInfo 
719543ce  unicode u"CompanyName"
; undefined 2 bytes at 719543e6
719543e8  unicode u"Microsoft Corporation"
71954414  StringInfo 
7195441a  unicode u"FileDescription"
; undefined 2 bytes at 7195443a
7195443c  unicode u"Shell Folder Service"
; undefined 2 bytes at 71954466
71954468  StringInfo 
7195446e  unicode u"FileVersion"
; undefined 2 bytes at 71954486
71954488  unicode u"5.50.4807.2300"
; undefined 2 bytes at 719544a6
719544a8  StringInfo 
719544ae  unicode u"InternalName"
719544c8  unicode u"shfolder"
; undefined 2 bytes at 719544da
719544dc  StringInfo 
719544e2  unicode u"LegalCopyright"
71954500  unicode u"Copyright (C) Microsoft Corp. 1981-2001"
71954550  StringInfo 
71954556  unicode u"OriginalFilename"
71954578  unicode u"shfolder.dll"
; undefined 2 bytes at 71954592
71954594  StringInfo 
7195459a  unicode u"ProductName"
; undefined 2 bytes at 719545b2
719545b4  unicode u"Microsoft(R) Windows (R) 2000 Operating System"
; undefined 2 bytes at 71954612
71954614  StringInfo 
7195461a  unicode u"ProductVersion"
71954638  unicode u"5.50.4807.2300"
; undefined 2 bytes at 71954656
71954658  StringInfo 
7195465e  unicode u"OleSelfRegister"
; undefined 2 bytes at 7195467e
71954680  VarFileInfo 
71954686  unicode u"VarFileInfo"
; undefined 2 bytes at 7195469e
719546a0  Var 
719546a6  unicode u"Translation"
; undefined 2 bytes at 719546be
719546c0  ddw 4B00409h
; undefined 4 bytes at 719546c4
Rsrc_StringTable_1_409:
719546c8  p_unicode u""
719546ca  p_unicode u"My Documents"
719546e4  p_unicode u"My Pictures"
719546fc  p_unicode u"Application Data"
7195471e  p_unicode u"Local Settings\\Application Data"
7195475e  p_unicode u"Local Settings\\Temporary Internet Files"
719547ae  p_unicode u"Cookies"
719547be  p_unicode u"History"
719547ce  p_unicode u"Documents"
719547e2  p_unicode u"Administrative Tools"
7195480c  p_unicode u"My Music"
7195481e  p_unicode u""
71954820  p_unicode u""
71954822  p_unicode u""
71954824  p_unicode u""
71954826  p_unicode u""
Rsrc_StringTable_1_416:
71954828  p_unicode u""
7195482a  p_unicode u"Meus documentos"
7195484a  p_unicode u"Minhas imagens"
71954868  p_unicode u"Dados de aplicativos"
71954892  p_unicode u"Configurações locais\\Dados de aplicativos"
719548e6  p_unicode u"Configurações locais\\Temporary Internet Files"
71954942  p_unicode u"Cookies"
71954952  p_unicode u"Histórico"
71954966  p_unicode u"Documentos"
7195497c  p_unicode u"Ferramentas administrativas"
719549b4  p_unicode u"Minhas músicas"
719549d2  p_unicode u""
719549d4  p_unicode u""
719549d6  p_unicode u""
719549d8  p_unicode u""
719549da  p_unicode u""
; undefined 4 bytes at 719549dc
Rsrc_StringTable_1_804:
719549e0  p_unicode u""
719549e2  p_unicode u"My Documents"
719549fc  p_unicode u"My Pictures"
71954a14  p_unicode u"Application Data"
71954a36  p_unicode u"Local Settings\\Application Data"
71954a76  p_unicode u"Local Settings\\Temporary Internet Files"
71954ac6  p_unicode u"Cookies"
71954ad6  p_unicode u"History"
71954ae6  p_unicode u"Documents"
71954afa  p_unicode u"管理工具"
71954b04  p_unicode u"My Music"
71954b16  p_unicode u""
71954b18  p_unicode u""
71954b1a  p_unicode u""
71954b1c  p_unicode u""
71954b1e  p_unicode u""
Rsrc_StringTable_1_405:
71954b20  p_unicode u""
71954b22  p_unicode u"Dokumenty"
71954b36  p_unicode u"Obrázky"
71954b46  p_unicode u"Data aplikací"
71954b62  p_unicode u"Místní nastavení\\Data aplikací"
71954ba0  p_unicode u"Místní nastavení\\Temporary Internet Files"
71954bf4  p_unicode u"Cookies"
71954c04  p_unicode u"History"
71954c14  p_unicode u"Dokumenty"
71954c28  p_unicode u"Nástroje pro správu"
71954c50  p_unicode u"Hudba"
71954c5c  p_unicode u""
71954c5e  p_unicode u""
71954c60  p_unicode u""
71954c62  p_unicode u""
71954c64  p_unicode u""
; undefined 2 bytes at 71954c66
Rsrc_StringTable_1_406:
71954c68  p_unicode u""
71954c6a  p_unicode u"Dokumenter"
71954c80  p_unicode u"Billeder"
71954c92  p_unicode u"Programdata"
71954caa  p_unicode u"Local Settings\\Programdata"
71954ce0  p_unicode u"Local Settings\\Temporary Internet Files"
71954d30  p_unicode u"Cookies"
71954d40  p_unicode u"Oversigt"
71954d52  p_unicode u"Dokumenter"
71954d68  p_unicode u"Administration (Fælles)"
71954d98  p_unicode u"Musik"
71954da4  p_unicode u""
71954da6  p_unicode u""
71954da8  p_unicode u""
71954daa  p_unicode u""
71954dac  p_unicode u""
; undefined 2 bytes at 71954dae
Rsrc_StringTable_1_407:
71954db0  p_unicode u""
71954db2  p_unicode u"Eigene Dateien"
71954dd0  p_unicode u"Eigene Bilder"
71954dec  p_unicode u"Anwendungsdaten"
71954e0c  p_unicode u"Local Settings\\Anwendungsdaten"
71954e4a  p_unicode u"Local Settings\\Temporary Internet Files"
71954e9a  p_unicode u"Cookies"
71954eaa  p_unicode u"Verlauf"
71954eba  p_unicode u"Dokumente"
71954ece  p_unicode u"Verwaltung"
71954ee4  p_unicode u"Eigene Musik"
71954efe  p_unicode u""
71954f00  p_unicode u""
71954f02  p_unicode u""
71954f04  p_unicode u""
71954f06  p_unicode u""
Rsrc_StringTable_1_408:
71954f08  p_unicode u""
71954f0a  p_unicode u"Τα έγγραφά μου"
71954f28  p_unicode u"Οι εικόνες μου"
71954f46  p_unicode u"Application Data"
71954f68  p_unicode u"Local Settings\\Application Data"
71954fa8  p_unicode u"Local Settings\\Temporary Internet Files"
71954ff8  p_unicode u"Cookies"
71955008  p_unicode u"History"
71955018  p_unicode u"Τα έγγραφά μου"
71955036  p_unicode u"x0395ργαλεία διαχείρισης"
71955068  p_unicode u"Η Μουσική μου"
71955084  p_unicode u""
71955086  p_unicode u""
71955088  p_unicode u""
7195508a  p_unicode u""
7195508c  p_unicode u""
; undefined 2 bytes at 7195508e
Rsrc_StringTable_1_40a:
71955090  p_unicode u""
71955092  p_unicode u"Mis documentos"
719550b0  p_unicode u"Mis imágenes"
719550ca  p_unicode u"Datos de programa"
719550ee  p_unicode u"Configuración local\\Datos de programa"
7195513a  p_unicode u"Configuración local\\Temporary Internet Files"
71955194  p_unicode u"Cookies"
719551a4  p_unicode u"Historial"
719551b8  p_unicode u"Documentos"
719551ce  p_unicode u"Herramientas administrativas"
71955208  p_unicode u"Mi música"
7195521c  p_unicode u""
7195521e  p_unicode u""
71955220  p_unicode u""
71955222  p_unicode u""
71955224  p_unicode u""
; undefined 2 bytes at 71955226
Rsrc_StringTable_1_c0a:
71955228  p_unicode u""
7195522a  p_unicode u"Mis documentos"
71955248  p_unicode u"Mis imágenes"
71955262  p_unicode u"Datos de programa"
71955286  p_unicode u"Configuración local\\Datos de programa"
719552d2  p_unicode u"Configuración local\\Temporary Internet Files"
7195532c  p_unicode u"Cookies"
7195533c  p_unicode u"Historial"
71955350  p_unicode u"Documentos"
71955366  p_unicode u"Herramientas administrativas"
719553a0  p_unicode u"Mi música"
719553b4  p_unicode u""
719553b6  p_unicode u""
719553b8  p_unicode u""
719553ba  p_unicode u""
719553bc  p_unicode u""
; undefined 2 bytes at 719553be
Rsrc_StringTable_1_40b:
719553c0  p_unicode u""
719553c2  p_unicode u"Omat tiedostot"
719553e0  p_unicode u"Omat kuvatiedostot"
71955406  p_unicode u"Application Data"
71955428  p_unicode u"Local Settings\\Application Data"
71955468  p_unicode u"Local Settings\\Temporary Internet Files"
719554b8  p_unicode u"Cookies"
719554c8  p_unicode u"Sivuhistoria"
719554e2  p_unicode u"Tiedostot"
719554f6  p_unicode u"Valvontatyökalut"
71955518  p_unicode u"Oma musiikki"
71955532  p_unicode u""
71955534  p_unicode u""
71955536  p_unicode u""
71955538  p_unicode u""
7195553a  p_unicode u""
; undefined 4 bytes at 7195553c
Rsrc_StringTable_1_40c:
71955540  p_unicode u""
71955542  p_unicode u"Mes documents"
7195555e  p_unicode u"Mes images"
71955574  p_unicode u"Application Data"
71955596  p_unicode u"Paramètres locaux\\Application Data"
719555dc  p_unicode u"Paramètres locaux\\Temporary Internet Files"
71955632  p_unicode u"Cookies"
71955642  p_unicode u"Historique"
71955658  p_unicode u"Documents"
7195566c  p_unicode u"Outils d'administration"
7195569c  p_unicode u"Ma musique"
719556b2  p_unicode u""
719556b4  p_unicode u""
719556b6  p_unicode u""
719556b8  p_unicode u""
719556ba  p_unicode u""
; undefined 4 bytes at 719556bc
Rsrc_StringTable_1_40e:
719556c0  p_unicode u""
719556c2  p_unicode u"Dokumentumok"
719556dc  p_unicode u"Képek"
719556e8  p_unicode u"Application Data"
7195570a  p_unicode u"Local Settings\\Application Data"
7195574a  p_unicode u"Local Settings\\Temporary Internet Files"
7195579a  p_unicode u"Cookies"
719557aa  p_unicode u"History"
719557ba  p_unicode u"Dokumentumok"
719557d4  p_unicode u"Felügyeleti eszközök"
719557fe  p_unicode u"Zene"
71955808  p_unicode u""
7195580a  p_unicode u""
7195580c  p_unicode u""
7195580e  p_unicode u""
71955810  p_unicode u""
; undefined 6 bytes at 71955812
Rsrc_StringTable_1_410:
71955818  p_unicode u""
7195581a  p_unicode u"Documenti"
7195582e  p_unicode u"Immagini"
71955840  p_unicode u"Dati applicazioni"
71955864  p_unicode u"Impostazioni locali\\Dati applicazioni"
719558b0  p_unicode u"Impostazioni locali\\Temporary Internet Files"
7195590a  p_unicode u"Cookies"
7195591a  p_unicode u"Cronologia"
71955930  p_unicode u"Documenti"
71955944  p_unicode u"Strumenti di amministrazione"
7195597e  p_unicode u"Musica"
7195598c  p_unicode u""
7195598e  p_unicode u""
71955990  p_unicode u""
71955992  p_unicode u""
71955994  p_unicode u""
; undefined 2 bytes at 71955996
Rsrc_StringTable_1_40f:
71955998  p_unicode u""
7195599a  p_unicode u"Þessi skjöl"
719559b2  p_unicode u"Myndirnar mínar"
719559d2  p_unicode u"Application Data"
719559f4  p_unicode u"Local Settings\\Application Data"
71955a34  p_unicode u"Local Settings\\Temporary Internet Files"
71955a84  p_unicode u"Cookies"
71955a94  p_unicode u"History"
71955aa4  p_unicode u"Documents"
71955ab8  p_unicode u"Administrative Tools"
71955ae2  p_unicode u"Óskalög"
71955af2  p_unicode u""
71955af4  p_unicode u""
71955af6  p_unicode u""
71955af8  p_unicode u""
71955afa  p_unicode u""
; undefined 4 bytes at 71955afc
Rsrc_StringTable_1_411:
71955b00  p_unicode u""
71955b02  p_unicode u"My Documents"
71955b1c  p_unicode u"My Pictures"
71955b34  p_unicode u"Application Data"
71955b56  p_unicode u"Local Settings\\Application Data"
71955b96  p_unicode u"Local Settings\\Temporary Internet Files"
71955be6  p_unicode u"Cookies"
71955bf6  p_unicode u"History"
71955c06  p_unicode u"Documents"
71955c1a  p_unicode u"管理ツール"
71955c26  p_unicode u"My Music"
71955c38  p_unicode u""
71955c3a  p_unicode u""
71955c3c  p_unicode u""
71955c3e  p_unicode u""
71955c40  p_unicode u""
; undefined 6 bytes at 71955c42
Rsrc_StringTable_1_412:
71955c48  p_unicode u""
71955c4a  p_unicode u"My Documents"
71955c64  p_unicode u"My Pictures"
71955c7c  p_unicode u"Application Data"
71955c9e  p_unicode u"Local Settings\\Application Data"
71955cde  p_unicode u"Local Settings\\Temporary Internet Files"
71955d2e  p_unicode u"Cookies"
71955d3e  p_unicode u"History"
71955d4e  p_unicode u"Documents"
71955d62  p_unicode u"관리 도구"
71955d6e  p_unicode u"My Music"
71955d80  p_unicode u""
71955d82  p_unicode u""
71955d84  p_unicode u""
71955d86  p_unicode u""
71955d88  p_unicode u""
; undefined 6 bytes at 71955d8a
Rsrc_StringTable_1_413:
71955d90  p_unicode u""
71955d92  p_unicode u"Mijn documenten"
71955db2  p_unicode u"Mijn afbeeldingen"
71955dd6  p_unicode u"Application Data"
71955df8  p_unicode u"Local Settings\\Application Data"
71955e38  p_unicode u"Local Settings\\Temporary Internet Files"
71955e88  p_unicode u"Cookies"
71955e98  p_unicode u"History"
71955ea8  p_unicode u"Documenten"
71955ebe  p_unicode u"Systeembeheer"
71955eda  p_unicode u"Mijn muziek"
71955ef2  p_unicode u""
71955ef4  p_unicode u""
71955ef6  p_unicode u""
71955ef8  p_unicode u""
71955efa  p_unicode u""
; undefined 4 bytes at 71955efc
Rsrc_StringTable_1_414:
71955f00  p_unicode u""
71955f02  p_unicode u"Mine dokumenter"
71955f22  p_unicode u"Mine bilder"
71955f3a  p_unicode u"Programdata"
71955f52  p_unicode u"Lokale innstillinger\\Programdata"
71955f94  p_unicode u"Lokale innstillinger\\Temporary Internet Files"
71955ff0  p_unicode u"Cookies"
71956000  p_unicode u"Logg"
7195600a  p_unicode u"Dokumenter"
71956020  p_unicode u"Administrative verktøy"
7195604e  p_unicode u"Min musikk"
71956064  p_unicode u""
71956066  p_unicode u""
71956068  p_unicode u""
7195606a  p_unicode u""
7195606c  p_unicode u""
; undefined 2 bytes at 7195606e
Rsrc_StringTable_1_415:
71956070  p_unicode u""
71956072  p_unicode u"Moje dokumenty"
71956090  p_unicode u"Moje obrazy"
719560a8  p_unicode u"Dane aplikacji"
719560c6  p_unicode u"Ustawienia lokalne\\Dane aplikacji"
7195610a  p_unicode u"Ustawienia lokalne\\Temporary Internet Files"
71956162  p_unicode u"Cookies"
71956172  p_unicode u"Historia"
71956184  p_unicode u"Dokumenty"
71956198  p_unicode u"Narzędzia administracyjne"
719561cc  p_unicode u"Moja muzyka"
719561e4  p_unicode u""
719561e6  p_unicode u""
719561e8  p_unicode u""
719561ea  p_unicode u""
719561ec  p_unicode u""
; undefined 2 bytes at 719561ee
Rsrc_StringTable_1_816:
719561f0  p_unicode u""
719561f2  p_unicode u"Os meus documentos"
71956218  p_unicode u"As minhas imagens"
7195623c  p_unicode u"Application Data"
7195625e  p_unicode u"Local Settings\\Application Data"
7195629e  p_unicode u"Local Settings\\Temporary Internet Files"
719562ee  p_unicode u"Cookies"
719562fe  p_unicode u"Histórico"
71956312  p_unicode u"Documentos"
71956328  p_unicode u"Ferramentas administrativas"
71956360  p_unicode u"A minha música"
7195637e  p_unicode u""
71956380  p_unicode u""
71956382  p_unicode u""
71956384  p_unicode u""
71956386  p_unicode u""
Rsrc_StringTable_1_419:
71956388  p_unicode u""
7195638a  p_unicode u"Мои документы"
719563a6  p_unicode u"Мои рисунки"
719563be  p_unicode u"Application Data"
719563e0  p_unicode u"Local Settings\\Application Data"
71956420  p_unicode u"Local Settings\\Temporary Internet Files"
71956470  p_unicode u"Cookies"
71956480  p_unicode u"History"
71956490  p_unicode u"Документы"
719564a4  p_unicode u"Администрирование"
719564c8  p_unicode u"Мои музыкальные записи"
719564f6  p_unicode u""
719564f8  p_unicode u""
719564fa  p_unicode u""
719564fc  p_unicode u""
719564fe  p_unicode u""
Rsrc_StringTable_1_41d:
71956500  p_unicode u""
71956502  p_unicode u"Mina dokument"
7195651e  p_unicode u"Mina bilder"
71956536  p_unicode u"Programdata"
7195654e  p_unicode u"Lokala inställningar\\Programdata"
71956590  p_unicode u"Lokala inställningar\\Temporary Internet Files"
719565ec  p_unicode u"Cookies"
719565fc  p_unicode u"Tidigare"
7195660e  p_unicode u"Dokument"
71956620  p_unicode u"Administrationsverktyg"
7195664e  p_unicode u"Min musik"
71956662  p_unicode u""
71956664  p_unicode u""
71956666  p_unicode u""
71956668  p_unicode u""
7195666a  p_unicode u""
; undefined 4 bytes at 7195666c
Rsrc_StringTable_1_41f:
71956670  p_unicode u""
71956672  p_unicode u"Belgelerim"
71956688  p_unicode u"Resimlerim"
7195669e  p_unicode u"Application Data"
719566c0  p_unicode u"Local Settings\\Application Data"
71956700  p_unicode u"Local Settings\\Temporary Internet Files"
71956750  p_unicode u"Cookies"
71956760  p_unicode u"History"
71956770  p_unicode u"Belgeler"
71956782  p_unicode u"Yönetimsel Araçlar"
719567a8  p_unicode u"Müziğim"
719567b8  p_unicode u""
719567ba  p_unicode u""
719567bc  p_unicode u""
719567be  p_unicode u""
719567c0  p_unicode u""
; undefined 6 bytes at 719567c2
Rsrc_StringTable_1_404:
719567c8  p_unicode u""
719567ca  p_unicode u"My Documents"
719567e4  p_unicode u"My Pictures"
719567fc  p_unicode u"Application Data"
7195681e  p_unicode u"Local Settings\\Application Data"
7195685e  p_unicode u"Local Settings\\Temporary Internet Files"
719568ae  p_unicode u"Cookies"
719568be  p_unicode u"History"
719568ce  p_unicode u"Documents"
719568e2  p_unicode u"系統管理工具"
719568f0  p_unicode u"My Music"
71956902  p_unicode u""
71956904  p_unicode u""
71956906  p_unicode u""
71956908  p_unicode u""
7195690a  p_unicode u""
; undefined 4 bytes at 7195690c
Rsrc_StringTable_1_42d:
71956910  p_unicode u""
71956912  p_unicode u"Dokumentuak"
7195692a  p_unicode u"Irudiak"
7195693a  p_unicode u"Aplikazio-datuak"
7195695c  p_unicode u"Ezarpen lokalak\\Aplikazio-datuak"
7195699e  p_unicode u"Ezarpen lokalak\\Temporary Internet Files"
719569f0  p_unicode u"Cookies"
71956a00  p_unicode u"History"
71956a10  p_unicode u"Dokumentoak"
71956a28  p_unicode u"Administrazio-tresnak"
71956a54  p_unicode u"Musika"
71956a62  p_unicode u""
71956a64  p_unicode u""
71956a66  p_unicode u""
71956a68  p_unicode u""
71956a6a  p_unicode u""
; undefined 4 bytes at 71956a6c
Rsrc_StringTable_1_403:
71956a70  p_unicode u""
71956a72  p_unicode u"Els meus documents"
71956a98  p_unicode u"Les meves imatges"
71956abc  p_unicode u"Dades de l'aplicació"
71956ae6  p_unicode u"Paràmetres locals\\Dades de l'aplicació"
71956b34  p_unicode u"Paràmetres locals\\Temporary Internet Files"
71956b8a  p_unicode u"Cookies"
71956b9a  p_unicode u"History"
71956baa  p_unicode u"Documents"
71956bbe  p_unicode u"Eines administratives"
71956bea  p_unicode u"La meva música"
71956c08  p_unicode u""
71956c0a  p_unicode u""
71956c0c  p_unicode u""
71956c0e  p_unicode u""
71956c10  p_unicode u""
; undefined 6 bytes at 71956c12
Rsrc_StringTable_1_41b:
71956c18  p_unicode u""
71956c1a  p_unicode u"Moje dokumenty"
71956c38  p_unicode u"Obrázky"
71956c48  p_unicode u"Údaje aplikácie"
71956c68  p_unicode u"Miestne nastavenia\\Údaje aplikácie"
71956cae  p_unicode u"Miestne nastavenia\\Temporary Internet Files"
71956d06  p_unicode u"Cookies"
71956d16  p_unicode u"History"
71956d26  p_unicode u"Dokumenty"
71956d3a  p_unicode u"Administratívne nástroje"
71956d6c  p_unicode u"Hudba"
71956d78  p_unicode u""
71956d7a  p_unicode u""
71956d7c  p_unicode u""
71956d7e  p_unicode u""
71956d80  p_unicode u""
; undefined 6 bytes at 71956d82
Rsrc_StringTable_1_424:
71956d88  p_unicode u""
71956d8a  p_unicode u"Moji dokumenti"
71956da8  p_unicode u"Moje slike"
71956dbe  p_unicode u"Podatki o aplikaciji"
71956de8  p_unicode u"Podrocne nastavitve\\Podatki o aplikaciji"
71956e3a  p_unicode u"Podrocne nastavitve\\Temporary Internet Files"
71956e94  p_unicode u"Cookies"
71956ea4  p_unicode u"History"
71956eb4  p_unicode u"Dokumenti"
71956ec8  p_unicode u"Skrbniška orodja"
71956eea  p_unicode u"Moja glasba"
71956f02  p_unicode u""
71956f04  p_unicode u""
71956f06  p_unicode u""
71956f08  p_unicode u""
71956f0a  p_unicode u""
; undefined 244 bytes at 71956f0c
71957000  IMAGE_BASE_RELOCATION 
71957008  dw 3354h
7195700a  dw 3358h
7195700c  dw 3370h
7195700e  dw 3374h
71957010  dw 338Ch
71957012  dw 3390h
71957014  dw 33A8h
71957016  dw 33ACh
71957018  dw 33C4h
7195701a  dw 33C8h
7195701c  dw 33E0h
7195701e  dw 33E4h
71957020  dw 33FCh
71957022  dw 3400h
71957024  dw 3418h
71957026  dw 341Ch
71957028  dw 3434h
7195702a  dw 3438h
7195702c  dw 3450h
7195702e  dw 3454h
71957030  dw 3458h
71957032  dw 346Ch
71957034  dw 3470h
71957036  dw 3474h
71957038  dw 3488h
7195703a  dw 348Ch
7195703c  dw 3490h
7195703e  dw 34A4h
71957040  dw 34A8h
71957042  dw 34ACh
71957044  dw 373Dh
71957046  dw 3774h
71957048  dw 377Dh
7195704a  dw 37BBh
7195704c  dw 37C1h
7195704e  dw 37DDh
71957050  dw 37EAh
71957052  dw 37F6h
71957054  dw 3801h
71957056  dw 380Ch
71957058  dw 3813h
7195705a  dw 3831h
7195705c  dw 3847h
7195705e  dw 3863h
71957060  dw 3874h
71957062  dw 3886h
71957064  dw 388Eh
71957066  dw 38A1h
71957068  dw 38FCh
7195706a  dw 3903h
7195706c  dw 3925h
7195706e  dw 393Ah
71957070  dw 3962h
71957072  dw 3992h
71957074  dw 39AAh
71957076  dw 39B3h
71957078  dw 39F3h
7195707a  dw 39F9h
7195707c  dw 3A1Eh
7195707e  dw 3A2Fh
71957080  dw 3A4Ah
71957082  dw 3A56h
71957084  dw 3A6Ah
71957086  dw 3A7Eh
71957088  dw 3A96h
7195708a  dw 3A9Fh
7195708c  dw 3AC6h
7195708e  dw 3ADAh
71957090  dw 3AF9h
71957092  dw 3B09h
71957094  dw 3BE8h
71957096  dw 3BEEh
71957098  dw 3BF9h
7195709a  dw 3BFFh
7195709c  dw 3C06h
7195709e  dw 3C6Dh
719570a0  dw 3C7Fh
719570a2  dw 3C8Ah
719570a4  dw 3C96h
719570a6  dw 3C9Ch
719570a8  dw 3CA7h
719570aa  dw 3CACh
719570ac  dw 3CB5h
719570ae  dw 3CBCh
719570b0  dw 3CC2h
719570b2  dw 3CCEh
719570b4  dw 3CD4h
719570b6  dw 3D31h
719570b8  dw 3D67h
719570ba  dw 3DA2h
719570bc  dw 3DBDh
719570be  dw 3DCAh
719570c0  dw 3DE2h
719570c2  dw 3E1Fh
719570c4  dw 3E37h
719570c6  dw 3E52h
719570c8  dw 3E67h
719570ca  dw 3E6Dh
719570cc  dw 3E7Bh
719570ce  dw 3E88h
719570d0  dw 3E8Dh
719570d2  dw 3EA1h
719570d4  dw 3EB5h
719570d6  dw 3EBEh
719570d8  dw 3ECFh
719570da  dw 3ED9h
719570dc  dw 3EDEh
719570de  dw 3EEEh
719570e0  dw 3EFFh
719570e2  dw 3F4Bh
719570e4  IMAGE_BASE_RELOCATION 
719570ec  dw 3037h
719570ee  dw 3046h
719570f0  dw 3058h
719570f2  dw 3100h
719570f4  dw 3106h
719570f6  dw 312Ah
719570f8  dw 3177h
719570fa  dw 317Ch
719570fc  dw 31B1h
719570fe  dw 31D6h
71957100  dw 3200h
71957102  dw 320Dh
71957104  dw 32DAh
71957106  dw 32ECh
71957108  dw 3306h
7195710a  dw 332Bh
7195710c  dw 334Bh
7195710e  dw 3399h
71957110  dw 33B2h
71957112  dw 33D2h
71957114  dw 341Eh
71957116  dw 343Eh
71957118  dw 3466h
7195711a  dw 3485h
7195711c  dw 34C2h
7195711e  dw 34F8h
71957120  dw 3520h
71957122  dw 3559h
71957124  dw 35D7h
71957126  dw 3619h
71957128  dw 3622h
7195712a  dw 366Bh
7195712c  dw 369Fh
7195712e  dw 36BBh
71957130  dw 36D0h
71957132  dw 36DFh
71957134  dw 36ECh
71957136  dw 3716h
71957138  dw 37AFh
7195713a  dw 3805h
7195713c  dw 380Bh
7195713e  dw 384Bh
71957140  dw 3861h
71957142  dw 3886h
71957144  dw 38ABh
71957146  dw 38E6h
71957148  dw 38F6h
7195714a  dw 3931h
7195714c  dw 3943h
7195714e  dw 3956h
71957150  dw 395Fh
71957152  dw 0h
; undefined 172 bytes at 71957154
ExceptionList:
ffdff000  void * 00000000
StackBase:
ffdff004  void * 00000000
StackLimit:
ffdff008  void * 00000000
SubSystemTib:
ffdff00c  void * 00000000
FiberData:
ffdff010  void * 00000000
ArbitraryUserPointer:
ffdff014  void * 00000000
Self:
ffdff018  void * ffdff000
EnvironmentPointer:
ffdff01c  void * 00000000
ClientId:
ffdff020  CLIENT_ID 
ActiveRpcHandle:
ffdff028  void * 00000000
ThreadLocalStoragePointer:
ffdff02c  void * 00000000
ProcessEnvironmentBlock:
ffdff030  void * 00000000
LastErrorValue:
ffdff034  ddw 0h
CountOfOwnedCriticalSections:
ffdff038  ddw 0h
CsrClientThread:
ffdff03c  void * 00000000
Win32ThreadInfo:
ffdff040  void * 00000000
User32Reserved:
ffdff044  ddw[26] 
UserReserved:
ffdff0ac  ddw[5] 
WOW32Reserved:
ffdff0c0  void * 00000000
CurrentLocale:
ffdff0c4  ddw 0h
FpSoftwareStatusRegister:
ffdff0c8  ddw 0h
SystemReserved1:
ffdff0cc  void *[54] 
ExceptionCode:
ffdff1a4  ddw 0h
ActivationContextStackPointer:
ffdff1a8  void * 00000000
SpareBytes:
ffdff1ac  uchar[36] ""
TxFsContext:
ffdff1d0  ddw 0h
GdiTebBatch:
ffdff1d4  ddw 0h
; undefined 1244 bytes at ffdff1d8
RealClientId:
ffdff6b4  CLIENT_ID 
GdiCachedProcessHandle:
ffdff6bc  void * 00000000
GdiClientPID:
ffdff6c0  ddw 0h
GdiCLientTID:
ffdff6c4  ddw 0h
GdiThreadLocalInfo:
ffdff6c8  void * 00000000
Win32ClientInfo:
ffdff6cc  void *[62] 
glDispatchTable:
ffdff7c4  void *[233] 
glReserved1:
ffdffb68  void *[29] 
glReserved2:
ffdffbdc  void * 00000000
glSectionInfo:
ffdffbe0  void * 00000000
glSection:
ffdffbe4  void * 00000000
glTable:
ffdffbe8  void * 00000000
glCurrentRC:
ffdffbec  void * 00000000
glContext:
ffdffbf0  void * 00000000
LastStatusValue:
ffdffbf4  ddw 0h
; undefined 8 bytes at ffdffbf8
StaticUnicodeBuffer:
ffdffc00  wchar16[261] u""
; undefined 2 bytes at ffdffe0a
DeallocationStack:
ffdffe0c  void * 00000000
TlsSlots:
ffdffe10  void *[64] 
TlsLinks.Flink:
ffdfff10  void * 00000000
TlsLinks.Blink:
ffdfff14  void * 00000000
Vdm:
ffdfff18  void * 00000000
ReservedForNtRpc:
ffdfff1c  void * 00000000
DbgSsReserved:
ffdfff20  void *[2] 
HardErrorMode:
ffdfff28  ddw 0h
Instrumentation:
ffdfff2c  void *[9] 
ActivityId:
ffdfff50  GUID 00000000-0000-0000-0000-000000000000
SubProcessTag:
ffdfff60  void * 00000000
EtwLocalData:
ffdfff64  void * 00000000
EtwTraceData:
ffdfff68  void * 00000000
WinSockData:
ffdfff6c  void * 00000000
GdiBatchCount:
ffdfff70  ddw 0h
IdealProcessorValue:
ffdfff74  ddw 0h
GuaranteedStackBytes:
ffdfff78  ddw 0h
ReservedForPerf:
ffdfff7c  void * 00000000
ReservedForOle:
ffdfff80  void * 00000000
WaitingOnLoaderLock:
ffdfff84  ddw 0h
SavedPriorityState:
ffdfff88  void * 00000000
SoftPatchPtr1:
ffdfff8c  void * 00000000
ThreadPoolData:
ffdfff90  void * 00000000
TlsExpansionSlots:
ffdfff94  void * 00000000
MuiGeneration:
ffdfff98  ddw 0h
IsImpersonating:
ffdfff9c  ddw 0h
NlsCache:
ffdfffa0  void * 00000000
pShimData:
ffdfffa4  void * 00000000
HeapVirtualAffinity:
ffdfffa8  ddw 0h
CurrentTransactionHandle:
ffdfffac  void * 00000000
ActiveFrame:
ffdfffb0  void * 00000000
FlsData:
ffdfffb4  void * 00000000
PreferredLanguages:
ffdfffb8  void * 00000000
UserPrefLanguages:
ffdfffbc  void * 00000000
MergedPrefLanguages:
ffdfffc0  void * 00000000
MuiImpersonation:
ffdfffc4  ddw 0h
CrossTebFlags:
ffdfffc8  ushort 0h
SameTebFlags:
ffdfffca  ushort 0h
TxnScopeEnterCallback:
ffdfffcc  void * 00000000
TxnScopeExitCallback:
ffdfffd0  void * 00000000
TxnScopeContext:
ffdfffd4  void * 00000000
LockCount:
ffdfffd8  ddw 0h
; undefined 4 bytes at ffdfffdc
ResourceRetValue:
ffdfffe0  void * 00000000
; undefined 28 bytes at ffdfffe4
