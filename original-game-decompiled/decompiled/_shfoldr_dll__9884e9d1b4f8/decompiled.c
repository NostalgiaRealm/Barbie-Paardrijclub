/* Ghidra 12.1.4 generated C-like pseudocode for _shfoldr.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== FUN_71951724 @ 71951724 ==== 
 * signature: undefined __stdcall FUN_71951724(LPCWSTR param_1, LPSTR param_2, int param_3)
 * body: 71951724-71951743
 */

void FUN_71951724(LPCWSTR param_1,LPSTR param_2,int param_3)

{
  *param_2 = '\0';
  (*(code *)0x2a6c)(0,0,param_1,0xffffffff,param_2,param_3,0,0);
  return;
}



/* ==== FUN_71951744 @ 71951744 ==== 
 * signature: short * __stdcall FUN_71951744(short * param_1, short * param_2)
 * body: 71951744-7195176c
 */

short * FUN_71951744(short *param_1,short *param_2)

{
  short sVar1;
  
  if ((param_1 == (short *)0x0) || (param_2 == (short *)0x0)) {
    param_1 = (short *)0x0;
  }
  else {
    do {
      *param_1 = *param_2;
      sVar1 = *param_2;
      param_1 = param_1 + 1;
      param_2 = param_2 + 1;
    } while (sVar1 != 0);
  }
  return param_1;
}



/* ==== FUN_7195176d @ 7195176d ==== 
 * signature: undefined4 __stdcall FUN_7195176d(HMODULE param_1)
 * body: 7195176d-719517b8
 */

undefined4 FUN_7195176d(HMODULE param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 local_18;
  uint local_14;
  int local_10;
  uint local_c;
  
  pcVar1 = (code *)(*(code *)0x2a82)(param_1,"DllGetVersion");
  if (pcVar1 != (code *)0x0) {
    local_18 = 0x14;
    iVar2 = (*pcVar1)(&local_18);
    if ((iVar2 == 0) &&
       ((5 < local_14 || ((local_14 == 5 && ((local_10 != 0 || (0x7dc < local_c)))))))) {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_719517b9 @ 719517b9 ==== 
 * signature: undefined __stdcall FUN_719517b9(void)
 * body: 719517b9-719517ef
 */

void FUN_719517b9(void)

{
  HMODULE pHVar1;
  int iVar2;
  code *pcVar3;
  
  pHVar1 = (HMODULE)(*(code *)0x2aa2)("shlwapi.dll");
  if (pHVar1 != (HMODULE)0x0) {
    iVar2 = FUN_7195176d(pHVar1);
    if (iVar2 != 0) {
      pcVar3 = (code *)(*(code *)0x2a82)(pHVar1,0x1a3);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)();
      }
    }
    (*(code *)0x2a94)(pHVar1);
  }
  return;
}



/* ==== _IEGetProtectedModeCookie@20 @ 719517f0 ==== 
 * signature: int __stdcall _IEGetProtectedModeCookie@20(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, undefined4 param_5)
 * body: 719517f0-7195183c
 * note: Library Function - Single Match  _IEGetProtectedModeCookie@20  Libraries: Visual Studio 2010 Release, Visual Studio 2015 Release
 */

/* Library Function - Single Match
    _IEGetProtectedModeCookie@20
   
   Libraries: Visual Studio 2010 Release, Visual Studio 2015 Release */

int _IEGetProtectedModeCookie_20
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
              undefined4 param_5)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  
  iVar3 = -0x7fffbfff;
  iVar1 = (*(code *)0x2aa2)("shell32.dll");
  if (iVar1 != 0) {
    pcVar2 = (code *)(*(code *)0x2a82)(iVar1,"SHGetFolderPathW");
    if (pcVar2 != (code *)0x0) {
      iVar3 = (*pcVar2)(param_1,param_2,param_3,param_4,param_5);
    }
    (*(code *)0x2a94)(iVar1);
  }
  return iVar3;
}



/* ==== FUN_7195183d @ 7195183d ==== 
 * signature: undefined __stdcall FUN_7195183d(void)
 * body: 7195183d-71951879
 */

void FUN_7195183d(void)

{
  undefined4 local_98 [4];
  int local_88;
  
  if (DAT_71953050 == 0x2a) {
    local_98[0] = 0x94;
    (*(code *)0x2ab2)(local_98);
    DAT_71953050 = (uint)(local_88 == 2);
  }
  return;
}



/* ==== FUN_7195187a @ 7195187a ==== 
 * signature: int __stdcall FUN_7195187a(undefined4 param_1, LPWSTR param_2, undefined4 param_3, undefined4 param_4)
 * body: 7195187a-7195190f
 */

int FUN_7195187a(undefined4 param_1,LPWSTR param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  int iVar3;
  undefined1 local_108 [260];
  
  iVar3 = 0;
  iVar1 = (*(code *)0x2aa2)("shell32.dll");
  if (iVar1 != 0) {
    pcVar2 = (code *)(*(code *)0x2a82)(iVar1,0xaf);
    if (pcVar2 != (code *)0x0) {
      iVar3 = FUN_7195183d();
      if (iVar3 == 0) {
        local_108[0] = 0;
        iVar3 = (*pcVar2)(param_1,local_108,param_3,param_4);
        if (iVar3 != 0) {
          (*(code *)0x2ac2)(0,8,local_108,0xffffffff,param_2,0x104);
        }
      }
      else {
        iVar3 = (*pcVar2)(param_1,param_2,param_3,param_4);
      }
    }
    (*(code *)0x2a94)(iVar1);
  }
  return iVar3;
}



/* ==== FUN_71951910 @ 71951910 ==== 
 * signature: WCHAR __stdcall FUN_71951910(LPCWSTR param_1, HKEY param_2)
 * body: 71951910-719519bf
 */

WCHAR FUN_71951910(LPCWSTR param_1,HKEY param_2)

{
  HKEY pHVar1;
  int iVar2;
  undefined1 local_14c [260];
  CHAR local_48 [64];
  int local_8;
  
  pHVar1 = param_2;
  local_8 = 0x104;
  *(undefined2 *)&param_2->unused = 0;
  iVar2 = (*(code *)0x2d26)(0x80000002,"SOFTWARE\\Microsoft\\Windows\\CurrentVersion",&param_2);
  if (iVar2 == 0) {
    iVar2 = FUN_7195183d();
    if (iVar2 == 0) {
      local_14c[0] = 0;
      FUN_71951724(param_1,local_48,0x40);
      (*(code *)0x2cfe)(param_2,local_48,0,0,local_14c,&local_8);
      (*(code *)0x2ac2)(0,8,local_14c,0xffffffff,pHVar1,0x104);
    }
    else {
      local_8 = local_8 * 2;
      (*(code *)0x2d12)(param_2,param_1,0,0,pHVar1,&local_8);
    }
    (*(code *)0x2cf0)(param_2);
  }
  return (WCHAR)pHVar1->unused;
}



/* ==== FUN_719519c0 @ 719519c0 ==== 
 * signature: undefined __stdcall FUN_719519c0(LPCWSTR param_1, HKEY param_2, int * param_3)
 * body: 719519c0-71951aa9
 */

void FUN_719519c0(LPCWSTR param_1,HKEY param_2,int *param_3)

{
  HKEY pHVar1;
  int *piVar2;
  int iVar3;
  undefined1 local_10c [260];
  undefined4 local_8;
  
  pHVar1 = param_2;
  if (param_2 != (HKEY)0x0) {
    param_2->unused = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  iVar3 = FUN_7195183d();
  if (iVar3 == 0) {
    local_10c[0] = 0;
    iVar3 = (*(code *)0x2d34)(0x80000001,
                              "Software\\Microsoft\\Windows\\CurrentVersion\\ProfileReconciliation",
                              0,0,0,0x2001f,0,&param_2,0);
    if (iVar3 == 0) {
      local_8 = 0x104;
      (*(code *)0x2cfe)(param_2,"ProfileDirectory",0,0,local_10c,&local_8);
      if (pHVar1 == (HKEY)0x0) {
        (*(code *)0x2cf0)(param_2);
      }
      else {
        pHVar1->unused = (int)param_2;
      }
      piVar2 = param_3;
      if (param_3 != (int *)0x0) {
        iVar3 = (*(code *)0x2ae4)(local_10c);
        *piVar2 = iVar3;
      }
      (*(code *)0x2ac2)(0,8,local_10c,0xffffffff,param_1,0x104);
    }
  }
  else {
    (*(code *)0x2af0)(L"%USERPROFILE%",param_1,0x104);
    if (*param_1 == L'%') {
      *param_1 = L'\0';
    }
  }
  (*(code *)0x2ad8)(param_1);
  return;
}



/* ==== FUN_71951aaa @ 71951aaa ==== 
 * signature: undefined __stdcall FUN_71951aaa(LPWSTR param_1)
 * body: 71951aaa-71951b00
 */

void FUN_71951aaa(LPWSTR param_1)

{
  int iVar1;
  undefined1 local_108 [260];
  
  iVar1 = FUN_7195183d();
  if (iVar1 == 0) {
    iVar1 = (*(code *)0x2b0c)(local_108,0x103);
    if (iVar1 != 0) {
      (*(code *)0x2ac2)(0,8,local_108,0xffffffff,param_1,0x104);
    }
  }
  else {
    (*(code *)0x2b24)(param_1,0x104);
  }
  return;
}



/* ==== FUN_71951b01 @ 71951b01 ==== 
 * signature: LPCWSTR __stdcall FUN_71951b01(LPCWSTR param_1)
 * body: 71951b01-71951b36
 */

LPCWSTR FUN_71951b01(LPCWSTR param_1)

{
  int iVar1;
  LPCWSTR pWVar2;
  
  iVar1 = (*(code *)0x2ad8)(param_1);
  if (iVar1 < 0x103) {
    pWVar2 = param_1 + iVar1;
    if ((*param_1 != L'\0') && (pWVar2[-1] != L'\\')) {
      *pWVar2 = L'\\';
      pWVar2 = pWVar2 + 1;
      *pWVar2 = L'\0';
    }
  }
  else {
    pWVar2 = (LPCWSTR)0x0;
  }
  return pWVar2;
}



/* ==== FUN_71951b37 @ 71951b37 ==== 
 * signature: short * __stdcall FUN_71951b37(short * param_1)
 * body: 71951b37-71951b7f
 */

short * FUN_71951b37(short *param_1)

{
  short sVar1;
  short *psVar2;
  
  sVar1 = *param_1;
  psVar2 = param_1;
  while (sVar1 != 0) {
    if (((sVar1 == 0x5c) || (sVar1 == 0x3a)) || (sVar1 == 0x2f)) {
      sVar1 = param_1[1];
      if (((sVar1 != 0) && (sVar1 != 0x5c)) && (sVar1 != 0x2f)) {
        psVar2 = param_1 + 1;
      }
    }
    param_1 = param_1 + 1;
    sVar1 = *param_1;
  }
  return psVar2;
}



/* ==== FUN_71951b80 @ 71951b80 ==== 
 * signature: short * __stdcall FUN_71951b80(short * param_1)
 * body: 71951b80-71951bce
 */

short * FUN_71951b80(short *param_1)

{
  short sVar1;
  short *psVar2;
  short *psVar3;
  
  psVar2 = (short *)0x0;
  sVar1 = *param_1;
  psVar3 = param_1;
  while (sVar1 != 0) {
    if (((sVar1 == 0x5c) || (sVar1 == 0x3a)) || (sVar1 == 0x2f)) {
      sVar1 = param_1[1];
      if (((sVar1 != 0) && (sVar1 != 0x5c)) && (sVar1 != 0x2f)) {
        psVar2 = psVar3;
        psVar3 = param_1 + 1;
      }
    }
    param_1 = param_1 + 1;
    sVar1 = *param_1;
  }
  return psVar2;
}



/* ==== FUN_71951bcf @ 71951bcf ==== 
 * signature: uint __stdcall FUN_71951bcf(uint param_1, undefined4 * param_2, int param_3, WORD param_4)
 * body: 71951bcf-71951c56
 */

uint FUN_71951bcf(uint param_1,undefined4 *param_2,int param_3,WORD param_4)

{
  int iVar1;
  undefined4 uVar2;
  ushort *puVar3;
  uint uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined2 in_stack_00000012;
  
  uVar5 = 0;
  iVar1 = (*(code *)0x2b5c)(DAT_71953058,6,((param_1 & 0xffff) >> 4) + 1,_param_4);
  if (iVar1 != 0) {
    uVar2 = (*(code *)0x2b4c)(DAT_71953058,iVar1);
    puVar3 = (ushort *)(*(code *)0x2b3c)(uVar2);
    if (puVar3 != (ushort *)0x0) {
      uVar4 = param_1 & 0xf;
      while( true ) {
        uVar5 = (uint)*puVar3;
        if (uVar4 == 0) break;
        puVar3 = puVar3 + 1 + uVar5;
        uVar4 = uVar4 - 1;
      }
      if ((int)(param_3 - 1U) < (int)uVar5) {
        uVar5 = param_3 - 1U;
      }
      puVar3 = puVar3 + 1;
      puVar6 = param_2;
      for (uVar4 = (uVar5 & 0x7fffffff) >> 1; uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar6 = *(undefined4 *)puVar3;
        puVar3 = puVar3 + 2;
        puVar6 = puVar6 + 1;
      }
      for (uVar4 = uVar5 * 2 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)puVar6 = (char)*puVar3;
        puVar3 = (ushort *)((int)puVar3 + 1);
        puVar6 = (undefined4 *)((int)puVar6 + 1);
      }
      *(undefined2 *)((int)param_2 + uVar5 * 2) = 0;
    }
  }
  return uVar5;
}



/* ==== FUN_71951c57 @ 71951c57 ==== 
 * signature: undefined4 __stdcall FUN_71951c57(void)
 * body: 71951c57-71951c67
 */

undefined4 FUN_71951c57(void)

{
  undefined2 in_stack_00000010;
  undefined2 *in_stack_00000014;
  
  *in_stack_00000014 = in_stack_00000010;
  return 0;
}



/* ==== FUN_71951c68 @ 71951c68 ==== 
 * signature: undefined4 __stdcall FUN_71951c68(HMODULE param_1, LPCWSTR param_2, LPCWSTR param_3, LONG_PTR param_4)
 * body: 71951c68-71951c87
 */

undefined4 FUN_71951c68(HMODULE param_1,LPCWSTR param_2,LPCWSTR param_3,LONG_PTR param_4)

{
  (*(code *)0x2b6e)(param_1,param_2,param_3,FUN_71951c57,param_4);
  return 0;
}



/* ==== FUN_71951c88 @ 71951c88 ==== 
 * signature: undefined __stdcall FUN_71951c88(void)
 * body: 71951c88-71951cd9
 */

void FUN_71951c88(void)

{
  int iVar1;
  
  if (DAT_71953054 == -1) {
    iVar1 = (*(code *)0x2aa2)("shell32.dll");
    if (iVar1 != 0) {
      (*(code *)0x2ba2)(iVar1,0x10,FUN_71951c68,&DAT_71953054);
      (*(code *)0x2a94)(iVar1);
    }
    if (DAT_71953054 == -1) {
      DAT_71953054 = (*(code *)0x2b88)();
    }
  }
  return;
}



/* ==== FUN_71951cda @ 71951cda ==== 
 * signature: undefined __stdcall FUN_71951cda(LPCWSTR param_1, uint param_2)
 * body: 71951cda-71951d63
 */

void FUN_71951cda(LPCWSTR param_1,uint param_2)

{
  WORD WVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  LPCWSTR pWVar5;
  short *psVar6;
  short local_20c [260];
  
  local_20c[0] = 0;
  WVar1 = FUN_71951c88();
  uVar2 = FUN_71951bcf(param_2,(undefined4 *)local_20c,0x104,WVar1);
  if (uVar2 == 0) {
    FUN_71951bcf(param_2,(undefined4 *)local_20c,0x104,0x409);
  }
  if (local_20c[0] != 0) {
    iVar3 = (*(code *)0x2ad8)(param_1);
    iVar4 = (*(code *)0x2ad8)(local_20c);
    if (iVar3 + iVar4 < 0x104) {
      psVar6 = local_20c;
      pWVar5 = FUN_71951b01(param_1);
      FUN_71951744(pWVar5,psVar6);
    }
  }
  return;
}



/* ==== FUN_71951d64 @ 71951d64 ==== 
 * signature: undefined __stdcall FUN_71951d64(LPCWSTR param_1, LPCWSTR param_2)
 * body: 71951d64-71951d9b
 */

void FUN_71951d64(LPCWSTR param_1,LPCWSTR param_2)

{
  int iVar1;
  int iVar2;
  LPCWSTR pWVar3;
  LPCWSTR unaff_ESI;
  short *unaff_retaddr;
  
  iVar1 = (*(code *)0x2ad8)(param_1);
  iVar2 = (*(code *)0x2ad8)(param_1);
  if (iVar1 + iVar2 < 0x104) {
    pWVar3 = FUN_71951b01(unaff_ESI);
    FUN_71951744(pWVar3,unaff_retaddr);
  }
  return;
}



/* ==== FUN_71951d9c @ 71951d9c ==== 
 * signature: undefined __stdcall FUN_71951d9c(HKEY param_1, LPCWSTR param_2, LPCWSTR param_3)
 * body: 71951d9c-71951dc3
 */

void FUN_71951d9c(HKEY param_1,LPCWSTR param_2,LPCWSTR param_3)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (*(code *)0x2ad8)(param_3);
  (*(code *)0x2d46)(unaff_retaddr,param_1,0,1,param_2,iVar1 * 2 + 2);
  return;
}



/* ==== FUN_71951dc4 @ 71951dc4 ==== 
 * signature: undefined __stdcall FUN_71951dc4(HKEY param_1, LPCSTR param_2, BYTE * param_3)
 * body: 71951dc4-71951de8
 */

void FUN_71951dc4(HKEY param_1,LPCSTR param_2,BYTE *param_3)

{
  int iVar1;
  undefined4 unaff_retaddr;
  
  iVar1 = (*(code *)0x2ae4)(param_3);
  (*(code *)0x2d58)(unaff_retaddr,param_1,0,1,param_2,iVar1 + 1);
  return;
}



/* ==== FUN_71951de9 @ 71951de9 ==== 
 * signature: undefined __stdcall FUN_71951de9(HKEY param_1, BYTE * param_2, HKEY param_3, int param_4)
 * body: 71951de9-71951f09
 */

void FUN_71951de9(HKEY param_1,BYTE *param_2,HKEY param_3,int param_4)

{
  int iVar1;
  int iVar2;
  CHAR local_20c [260];
  BYTE local_108 [260];
  
  FUN_71951724((LPCWSTR)param_3,local_20c,0x104);
  iVar2 = (*(code *)0x2d34)(param_1,param_2,0,0,0,0x20006,0,&param_3,0);
  iVar1 = param_4;
  if (iVar2 == 0) {
    param_1 = (HKEY)0x1;
    iVar2 = param_4 + 1;
    local_108[0] = '\0';
    (*(code *)0x2bc4)(local_108,"*windir");
    (*(code *)0x2bb8)(local_108,local_20c + iVar1);
    FUN_71951dc4(param_3,"CentralFile",(BYTE *)(local_20c + iVar2));
    FUN_71951dc4(param_3,"LocalFile",(BYTE *)(local_20c + iVar2));
    FUN_71951dc4(param_3,(LPCSTR)shfoldr_Name_literal,shfoldr_wildcard_literal);
    FUN_71951dc4(param_3,"DefaultDir",local_108);
    (*(code *)0x2d58)(param_3,"MustBeRelative",0,4,&param_1,4);
    (*(code *)0x2d58)(param_3,"Default",0,4,&param_1,4);
    FUN_71951dc4(param_3,"RegKey",
                 (BYTE *)
                 "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders");
    FUN_71951dc4(param_3,"RegValue",param_2);
    (*(code *)0x2cf0)(param_3);
  }
  return;
}



/* ==== FUN_71951f0a @ 71951f0a ==== 
 * signature: undefined2 __stdcall FUN_71951f0a(int * param_1, HKEY__ param_2)
 * body: 71951f0a-71951f83
 */

undefined2 FUN_71951f0a(int *param_1,HKEY__ param_2)

{
  HKEY__ HVar1;
  int iVar2;
  int local_8;
  
  HVar1.unused = param_2.unused;
  iVar2 = FUN_719519c0(param_2.unused,&param_2,&local_8);
  if (iVar2 == 0) {
    FUN_71951aaa((LPWSTR)HVar1.unused);
    if (((*param_1 == 5) && (*(short *)(HVar1.unused + 2) == 0x3a)) &&
       (*(short *)(HVar1.unused + 4) == 0x5c)) {
      *(undefined2 *)(HVar1.unused + 6) = 0;
    }
    FUN_71951cda((LPCWSTR)HVar1.unused,param_1[2]);
  }
  else {
    FUN_71951cda((LPCWSTR)HVar1.unused,param_1[2]);
    if (param_2.unused != 0) {
      FUN_71951de9((HKEY)param_2.unused,(BYTE *)param_1[3],(HKEY)HVar1.unused,local_8);
      (*(code *)0x2cf0)(param_2.unused);
    }
  }
  return *(undefined2 *)HVar1.unused;
}



/* ==== FUN_71951f84 @ 71951f84 ==== 
 * signature: WCHAR __stdcall FUN_71951f84(int param_1, LPCWSTR param_2)
 * body: 71951f84-71951fb0
 */

WCHAR FUN_71951f84(int param_1,LPCWSTR param_2)

{
  int iVar1;
  
  iVar1 = FUN_719519c0(param_2,(HKEY)0x0,(int *)0x0);
  if (iVar1 == 0) {
    FUN_71951aaa(param_2);
  }
  FUN_71951cda(param_2,*(uint *)(param_1 + 8));
  return *param_2;
}



/* ==== FUN_71951fb1 @ 71951fb1 ==== 
 * signature: undefined2 __stdcall FUN_71951fb1(uint param_1, uint param_2, HKEY param_3)
 * body: 71951fb1-71951fe0
 */

undefined2 FUN_71951fb1(uint param_1,uint param_2,HKEY param_3)

{
  uint uVar1;
  
  *(undefined2 *)&param_3->unused = 0;
  uVar1 = SHGetFolderPathW(0,param_1 | 0x8000,0,0,param_3);
  if (uVar1 == 0) {
    FUN_71951cda((LPCWSTR)param_3,param_2);
  }
  return (short)param_3->unused;
}



/* ==== FUN_71951fe1 @ 71951fe1 ==== 
 * signature: undefined __stdcall FUN_71951fe1(undefined4 param_1, HKEY param_2)
 * body: 71951fe1-71951ff0
 */

void FUN_71951fe1(undefined4 param_1,HKEY param_2)

{
  FUN_71951fb1(5,2,param_2);
  return;
}



/* ==== FUN_71951ff1 @ 71951ff1 ==== 
 * signature: undefined __stdcall FUN_71951ff1(undefined4 param_1, HKEY param_2)
 * body: 71951ff1-71952000
 */

void FUN_71951ff1(undefined4 param_1,HKEY param_2)

{
  FUN_71951fb1(5,10,param_2);
  return;
}



/* ==== FUN_71952001 @ 71952001 ==== 
 * signature: undefined __stdcall FUN_71952001(undefined4 param_1, HKEY param_2)
 * body: 71952001-71952010
 */

void FUN_71952001(undefined4 param_1,HKEY param_2)

{
  FUN_71951fb1(2,9,param_2);
  return;
}



/* ==== FUN_71952011 @ 71952011 ==== 
 * signature: undefined __stdcall FUN_71952011(undefined4 param_1, HKEY param_2)
 * body: 71952011-71952020
 */

void FUN_71952011(undefined4 param_1,HKEY param_2)

{
  FUN_71951fb1(0x17,9,param_2);
  return;
}



/* ==== FUN_71952021 @ 71952021 ==== 
 * signature: WCHAR __stdcall FUN_71952021(LPCWSTR param_1)
 * body: 71952021-7195206e
 */

WCHAR FUN_71952021(LPCWSTR param_1)

{
  int iVar1;
  LPCWSTR pWVar2;
  wchar_t *pwVar3;
  
  iVar1 = FUN_719519c0(param_1,(HKEY)0x0,(int *)0x0);
  if (iVar1 == 0) {
    FUN_71951aaa(param_1);
    pwVar3 = L"All Users";
    pWVar2 = FUN_71951b01(param_1);
  }
  else {
    iVar1 = (*(code *)0x2ad8)();
    if (0x103 < iVar1 + 10U) goto LAB_71952068;
    pwVar3 = L"All Users";
    pWVar2 = FUN_71951b37(param_1);
  }
  FUN_71951744(pWVar2,pwVar3);
LAB_71952068:
  return *param_1;
}



/* ==== FUN_7195206f @ 7195206f ==== 
 * signature: WCHAR __stdcall FUN_7195206f(int param_1, LPCWSTR param_2)
 * body: 7195206f-71952091
 */

WCHAR FUN_7195206f(int param_1,LPCWSTR param_2)

{
  WCHAR WVar1;
  undefined2 extraout_var;
  
  WVar1 = FUN_71952021(param_2);
  if (CONCAT22(extraout_var,WVar1) != 0) {
    FUN_71951cda(param_2,*(uint *)(param_1 + 8));
  }
  return *param_2;
}



/* ==== FUN_71952092 @ 71952092 ==== 
 * signature: WCHAR __stdcall FUN_71952092(undefined4 param_1, LPCWSTR param_2)
 * body: 71952092-719520da
 */

WCHAR FUN_71952092(undefined4 param_1,LPCWSTR param_2)

{
  WCHAR WVar1;
  uint uVar2;
  undefined2 extraout_var;
  LPCWSTR pWVar3;
  HKEY__ local_20c [130];
  
  uVar2 = SHGetFolderPathW(0,2,0,0,local_20c);
  if (uVar2 == 0) {
    WVar1 = FUN_71952021(param_2);
    if (CONCAT22(extraout_var,WVar1) != 0) {
      pWVar3 = FUN_71951b80((short *)local_20c);
      FUN_71951d64(param_2,pWVar3);
    }
  }
  return *param_2;
}



/* ==== FUN_719520db @ 719520db ==== 
 * signature: undefined4 __stdcall FUN_719520db(LPCWSTR param_1, LPCWSTR param_2, LPCWSTR param_3, int param_4)
 * body: 719520db-71952174
 */

undefined4 FUN_719520db(LPCWSTR param_1,LPCWSTR param_2,LPCWSTR param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  LPCWSTR pWVar4;
  undefined2 local_20c [260];
  
  local_20c[0] = 0;
  (*(code *)0x2af0)(param_2,local_20c,0x104);
  iVar1 = (*(code *)0x2ad8)(local_20c);
  iVar2 = (*(code *)0x2bd0)(0x800,1,local_20c,iVar1,param_1,iVar1);
  if (iVar2 == 2) {
    iVar2 = (*(code *)0x2ad8)(param_1);
    iVar3 = (*(code *)0x2ad8)(param_2);
    if ((iVar2 - iVar1) + iVar3 < param_4) {
      FUN_71951744(param_3,param_2);
      pWVar4 = param_3;
      iVar1 = (*(code *)0x2ad8)(param_3,param_1 + iVar1);
      FUN_71951744(param_3 + iVar1,pWVar4);
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_71952175 @ 71952175 ==== 
 * signature: undefined4 * __stdcall FUN_71952175(int param_1)
 * body: 71952175-71952197
 */

undefined4 * FUN_71952175(int param_1)

{
  byte *pbVar1;
  int iVar2;
  
  iVar2._0_1_ = 5;
  iVar2._1_1_ = 0;
  iVar2._2_1_ = 0;
  iVar2._3_1_ = 0;
  pbVar1 = shfoldr_folder_table;
  while( true ) {
    if (iVar2 == -1) {
      return (undefined4 *)0x0;
    }
    if (iVar2 == param_1) break;
    iVar2 = *(int *)(pbVar1 + 0x1c);
    pbVar1 = pbVar1 + 0x1c;
  }
  return (undefined4 *)pbVar1;
}



/* ==== FUN_71952198 @ 71952198 ==== 
 * signature: undefined __stdcall FUN_71952198(LPCWSTR param_1)
 * body: 71952198-719521dd
 */

void FUN_71952198(LPCWSTR param_1)

{
  int iVar1;
  CHAR local_108 [260];
  
  iVar1 = FUN_7195183d();
  if (iVar1 == 0) {
    FUN_71951724(param_1,local_108,0x104);
    (*(code *)0x2be2)(local_108,0);
  }
  else {
    (*(code *)0x2bf6)(param_1,0);
  }
  return;
}



/* ==== FUN_719521de @ 719521de ==== 
 * signature: int __stdcall FUN_719521de(LPCWSTR param_1)
 * body: 719521de-71952287
 */

int FUN_719521de(LPCWSTR param_1)

{
  int iVar1;
  int iVar2;
  short *psVar3;
  WCHAR local_210 [3];
  short local_20a [259];
  
  iVar1 = FUN_71952198(param_1);
  if ((iVar1 == 0) && (iVar2 = (*(code *)0x2ad8)(param_1), iVar2 < 0x104)) {
    iVar2 = (*(code *)0x2c0a)();
    if ((iVar2 == 0x50) || (iVar2 == 0xce)) {
      iVar1 = 0;
    }
    else {
      FUN_71951744(local_210,param_1);
      FUN_71951b01(local_210);
      psVar3 = local_20a;
      while (local_20a[0] != 0) {
        for (; (*psVar3 != 0 && (*psVar3 != 0x5c)); psVar3 = psVar3 + 1) {
        }
        if (*psVar3 != 0) {
          *psVar3 = 0;
          iVar1 = FUN_71952198(local_210);
        }
        *psVar3 = 0x5c;
        psVar3 = psVar3 + 1;
        local_20a[0] = *psVar3;
      }
    }
  }
  return iVar1;
}



/* ==== FUN_71952288 @ 71952288 ==== 
 * signature: undefined4 __stdcall FUN_71952288(short * param_1)
 * body: 71952288-719522b7
 */

undefined4 FUN_71952288(short *param_1)

{
  short sVar1;
  undefined4 uVar2;
  
  if (((*param_1 == 0) || (sVar1 = param_1[1], sVar1 == 0)) ||
     ((sVar1 != 0x3a && ((*param_1 != 0x5c || (sVar1 != 0x5c)))))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_719522b8 @ 719522b8 ==== 
 * signature: uint __stdcall FUN_719522b8(int * param_1, LPCWSTR param_2)
 * body: 719522b8-719524dd
 */

uint FUN_719522b8(int *param_1,LPCWSTR param_2)

{
  int iVar1;
  bool bVar2;
  undefined1 local_324 [260];
  WCHAR local_220 [130];
  undefined1 local_11c [260];
  int local_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  uint local_8;
  
  local_18 = *param_1;
  local_324[0] = 0;
  local_8 = (*(code *)0x2d34)(*(undefined4 *)(local_18 + 4),
                              "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\User Shell Folders"
                              ,0,0,0,0x2001f,0,&local_c,0);
  bVar2 = local_8 == 0;
  if (!bVar2) goto LAB_719524cb;
  local_10 = 0x208;
  iVar1 = FUN_7195183d();
  if (iVar1 == 0) {
    local_8 = (*(code *)0x2cfe)(local_c,*(undefined4 *)(local_18 + 0xc),0,&local_14,local_324,
                                &local_10);
    (*(code *)0x2ac2)(0,8,local_324,0xffffffff,param_2,0x104);
  }
  else {
    local_8 = (*(code *)0x2d12)(local_c,param_1 + 1,0,&local_14,param_2);
  }
  if ((local_8 == 0) && (local_10 != 0)) {
    if (local_14 == 2) {
      iVar1 = FUN_7195183d();
      if (iVar1 == 0) {
        local_11c[0] = 0;
        (*(code *)0x2c1a)(local_324,local_11c,0x104);
        (*(code *)0x2ac2)(0,8,local_11c,0xffffffff,param_2,0x104);
      }
      else {
        local_220[0] = L'\0';
        iVar1 = (*(code *)0x2af0)(param_2,local_220,0x104);
        if (iVar1 != 0) {
          (*(code *)0x2c36)(param_2,local_220,0x104);
        }
      }
    }
  }
  else {
    if (*(code **)(local_18 + 0x10) != (code *)0x0) {
      iVar1 = (**(code **)(local_18 + 0x10))(local_18,param_2);
      if (iVar1 != 0) {
        local_8 = 0;
        iVar1 = FUN_7195183d();
        if (iVar1 != 0) {
          local_220[0] = L'\0';
          iVar1 = FUN_719520db(param_2,L"%USERPROFILE%",local_220,0x104);
          if (iVar1 == 0) {
            iVar1 = FUN_719520db(param_2,L"%SYSTEMROOT%",local_220,0x104);
            if (iVar1 == 0) {
              FUN_71951744(local_220,param_2);
            }
          }
          iVar1 = (*(code *)0x2ad8)(local_220);
          (*(code *)0x2d46)(local_c,param_1 + 1,0,2,local_220,iVar1 * 2 + 2);
        }
        goto LAB_71952492;
      }
    }
    local_8 = 3;
  }
LAB_71952492:
  if (local_8 == 0) {
    if (*param_2 == L'%') {
      local_8 = 0xcb;
    }
    else {
      iVar1 = FUN_71952288(param_2);
      if (iVar1 != 0) goto LAB_719524bd;
      local_8 = 3;
    }
    *param_2 = L'\0';
  }
LAB_719524bd:
  (*(code *)0x2cf0)(local_c);
  bVar2 = local_8 == 0;
LAB_719524cb:
  if (!bVar2 && -1 < (int)local_8) {
    local_8 = local_8 & 0xffff | 0x80070000;
  }
  return local_8;
}



/* ==== FUN_719524de @ 719524de ==== 
 * signature: DWORD __stdcall FUN_719524de(LPCWSTR param_1, int param_2, LPVOID param_3, uint param_4)
 * body: 719524de-71952598
 */

DWORD FUN_719524de(LPCWSTR param_1,int param_2,LPVOID param_3,uint param_4)

{
  int iVar1;
  DWORD DVar2;
  uint uVar3;
  CHAR local_108 [260];
  
  iVar1 = FUN_7195183d();
  if (iVar1 == 0) {
    iVar1 = FUN_71951724(param_1,local_108,0x104);
    if (iVar1 == 0) {
      *param_1 = L'\0';
      return 0x80070459;
    }
    iVar1 = (*(code *)0x2c42)(local_108);
  }
  else {
    iVar1 = (*(code *)0x2c58)(param_1);
  }
  if (iVar1 == -1) {
    if (param_2 == 0) {
      DVar2 = 1;
    }
    else {
      iVar1 = FUN_719521de(param_1);
      if (iVar1 != 0) {
        if (param_3 == (LPVOID)0x0) {
          return 0;
        }
        iVar1 = FUN_7195183d();
        if (iVar1 == 0) {
          return 0;
        }
        FUN_71952901(param_1,param_3,param_4);
        return 0;
      }
      iVar1 = (*(code *)0x2c0a)();
      if (iVar1 < 1) {
        DVar2 = (*(code *)0x2c0a)();
      }
      else {
        uVar3 = (*(code *)0x2c0a)();
        DVar2 = uVar3 & 0xffff | 0x80070000;
      }
    }
    *param_1 = L'\0';
  }
  else {
    DVar2 = 0;
  }
  return DVar2;
}



/* ==== FUN_71952599 @ 71952599 ==== 
 * signature: uint __stdcall FUN_71952599(HKEY param_1, HKEY param_2, int param_3)
 * body: 71952599-71952704
 */

uint FUN_71952599(HKEY param_1,HKEY param_2,int param_3)

{
  HKEY pHVar1;
  WCHAR WVar2;
  undefined4 *puVar3;
  uint uVar4;
  int iVar5;
  undefined2 extraout_var;
  wchar_t *pwVar6;
  BYTE local_184 [260];
  undefined4 *local_80;
  WCHAR local_7c [60];
  
  pHVar1 = param_2;
  *(undefined2 *)&param_2->unused = 0;
  puVar3 = FUN_71952175((int)param_1);
  if (puVar3 == (undefined4 *)0x0) {
    if (param_1 == (HKEY)0x24) {
      FUN_71951aaa((LPWSTR)pHVar1);
    }
    else {
      if (param_1 != (HKEY)0x25) {
        if (param_1 == (HKEY)0x26) {
          pwVar6 = L"ProgramFilesDir";
        }
        else {
          if (param_1 != (HKEY)0x2b) {
            return 0x80070057;
          }
          pwVar6 = L"CommonFilesDir";
        }
        WVar2 = FUN_71951910(pwVar6,pHVar1);
        return (uint)(CONCAT22(extraout_var,WVar2) == 0);
      }
      iVar5 = FUN_7195183d();
      if (iVar5 == 0) {
        local_184[0] = '\0';
        (*(code *)0x2c6e)(local_184,0x104);
        (*(code *)0x2ac2)(0,8,local_184,0xffffffff,pHVar1,0x104);
      }
      else {
        (*(code *)0x2c84)(pHVar1,0x104);
      }
    }
    uVar4 = 0;
  }
  else {
    local_80 = puVar3;
    (*(code *)0x2ac2)(0,8,puVar3[3],0xffffffff,local_7c,0x3c);
    uVar4 = FUN_719522b8((int *)&local_80,(LPCWSTR)pHVar1);
    if ((-1 < (int)uVar4) &&
       (uVar4 = FUN_719524de((LPCWSTR)pHVar1,param_3,(LPVOID)puVar3[5],puVar3[6]), uVar4 == 0)) {
      iVar5 = (*(code *)0x2d34)(puVar3[1],
                                "Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Shell Folders"
                                ,0,0,0,0x2001f,0,&param_1,0);
      if (iVar5 == 0) {
        iVar5 = FUN_7195183d();
        if (iVar5 == 0) {
          FUN_71951724((LPCWSTR)pHVar1,(LPSTR)local_184,0x104);
          FUN_71951dc4(param_1,(LPCSTR)puVar3[3],local_184);
        }
        else {
          FUN_71951d9c(param_1,local_7c,(LPCWSTR)pHVar1);
        }
        (*(code *)0x2cf0)(param_1);
      }
      FUN_719517b9();
    }
  }
  return uVar4;
}



/* ==== SHGetFolderPathW @ 71952705 ==== 
 * signature: uint __stdcall SHGetFolderPathW(undefined4 param_1, uint param_2, int param_3, int param_4, HKEY param_5)
 * body: 71952705-7195278d
 */

uint SHGetFolderPathW(undefined4 param_1,uint param_2,int param_3,int param_4,HKEY param_5)

{
  int iVar1;
  uint uVar2;
  HKEY pHVar3;
  
                    /* 0x2705  2  SHGetFolderPathW */
  iVar1 = (*(code *)0x2c9a)(param_5,0x208);
  if (iVar1 == 0) {
    *(undefined2 *)&param_5->unused = 0;
    uVar2 = _IEGetProtectedModeCookie_20(param_1,param_2,param_3,param_4,param_5);
    if ((uVar2 == 0x80004001) || (uVar2 == 0x80070057)) {
      pHVar3 = (HKEY)CONCAT22((short)(param_2 >> 0x10),(ushort)(byte)param_2);
      if ((param_3 == 0) && (param_4 == 0)) {
        if (((int)pHVar3 < 0x1c) &&
           (iVar1 = FUN_7195187a(param_1,(LPWSTR)param_5,pHVar3,param_2 & 0x8000), iVar1 != 0)) {
          return 0;
        }
        uVar2 = FUN_71952599(pHVar3,param_5,param_2 & 0x8000);
      }
      else {
        uVar2 = 0x80070057;
      }
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}



/* ==== SHGetFolderPathA @ 7195278e ==== 
 * signature: uint __stdcall SHGetFolderPathA(undefined4 param_1, uint param_2, undefined4 param_3, undefined4 param_4, LPSTR param_5)
 * body: 7195278e-719527f5
 */

uint SHGetFolderPathA(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4,
                     LPSTR param_5)

{
  int iVar1;
  uint uVar2;
  HKEY__ local_20c [130];
  
                    /* 0x278e  1  SHGetFolderPathA */
  local_20c[0].unused._0_2_ = 0;
  iVar1 = (*(code *)0x2c9a)(param_5,0x104);
  if (iVar1 == 0) {
    *param_5 = '\0';
    uVar2 = SHGetFolderPathW(param_1,param_2,0,0,local_20c);
    iVar1 = FUN_71951724((LPCWSTR)local_20c,param_5,0x104);
    if (iVar1 == 0) {
      uVar2 = 0x80070459;
    }
  }
  else {
    uVar2 = 0x80070057;
  }
  return uVar2;
}



/* ==== entry @ 719527f6 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 719527f6-71952815
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  if (param_2 == 1) {
    (*(code *)0x2caa)(param_1);
    DAT_71953058 = param_1;
  }
  return 1;
}



/* ==== FUN_71952816 @ 71952816 ==== 
 * signature: BOOL __stdcall FUN_71952816(PACL param_1, DWORD param_2, DWORD param_3, PSID param_4)
 * body: 71952816-7195286c
 */

BOOL FUN_71952816(PACL param_1,DWORD param_2,DWORD param_3,PSID param_4)

{
  int iVar1;
  BOOL BVar2;
  undefined1 local_420 [520];
  undefined1 local_218 [520];
  undefined1 local_10 [4];
  undefined4 local_c;
  undefined4 local_8;
  
  local_c = 0x104;
  local_8 = 0x104;
  iVar1 = (*(code *)0x2d80)(0,param_4,local_420,&local_c,local_218,&local_8,local_10);
  if (iVar1 == 0) {
    BVar2 = 0;
  }
  else {
    BVar2 = (*(code *)0x2d6a)(param_1,param_2,param_3,param_4);
  }
  return BVar2;
}



/* ==== FUN_7195286d @ 7195286d ==== 
 * signature: undefined4 __stdcall FUN_7195286d(PACL param_1, LPVOID param_2, uint param_3)
 * body: 7195286d-719528d0
 */

undefined4 FUN_7195286d(PACL param_1,LPVOID param_2,uint param_3)

{
  BOOL BVar1;
  int iVar2;
  byte *pbVar3;
  uint uVar4;
  
  uVar4 = 0;
  if (param_3 != 0) {
    pbVar3 = (byte *)((int)param_2 + 8);
    do {
      BVar1 = FUN_71952816(param_1,2,*(DWORD *)(pbVar3 + -4),
                           &DAT_71953000 + *(int *)(pbVar3 + -8) * 0x10);
      if (BVar1 == 0) {
        return 0;
      }
      if (*(int *)pbVar3 != 0) {
        iVar2 = (*(code *)0x2d94)(param_1,uVar4,&param_2);
        if (iVar2 == 0) {
          return 0;
        }
        *(byte *)((int)param_2 + 1) = *(byte *)((int)param_2 + 1) | *pbVar3;
      }
      uVar4 = uVar4 + 1;
      pbVar3 = pbVar3 + 0xc;
    } while (uVar4 < param_3);
  }
  return 1;
}



/* ==== FUN_719528d1 @ 719528d1 ==== 
 * signature: PACL __stdcall FUN_719528d1(int param_1)
 * body: 719528d1-71952900
 */

PACL FUN_719528d1(int param_1)

{
  int iVar1;
  PACL pAVar2;
  
  iVar1 = param_1 * 0x18 + 8;
  pAVar2 = (PACL)(*(code *)0x2cc6)(0x40,iVar1);
  if (pAVar2 != (PACL)0x0) {
    (*(code *)0x2d9e)(pAVar2,iVar1,2);
  }
  return pAVar2;
}



/* ==== FUN_71952901 @ 71952901 ==== 
 * signature: BOOL __stdcall FUN_71952901(LPCWSTR param_1, LPVOID param_2, uint param_3)
 * body: 71952901-7195296a
 */

BOOL FUN_71952901(LPCWSTR param_1,LPVOID param_2,uint param_3)

{
  PACL pAVar1;
  int iVar2;
  BOOL BVar3;
  undefined1 local_18 [20];
  
  BVar3 = 0;
  pAVar1 = FUN_719528d1(param_3);
  if (pAVar1 != (PACL)0x0) {
    iVar2 = FUN_7195286d(pAVar1,param_2,param_3);
    if (iVar2 != 0) {
      iVar2 = (*(code *)0x2dde)(local_18,1);
      if (iVar2 != 0) {
        iVar2 = (*(code *)0x2dc2)(local_18,1,pAVar1,0);
        if (iVar2 != 0) {
          BVar3 = (*(code *)0x2dae)(param_1,4,local_18);
        }
      }
    }
    (*(code *)0x2cd4)(pAVar1);
  }
  return BVar3;
}


