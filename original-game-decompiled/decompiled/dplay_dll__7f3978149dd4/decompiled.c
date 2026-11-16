/* Ghidra 12.1.4 generated C-like pseudocode for dplay.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 60001130 ==== 
 * signature: undefined4 __stdcall entry(HMODULE param_1, int param_2)
 * body: 60001130-60001159
 */

undefined4 entry(HMODULE param_1,int param_2)

{
  DAT_6000a380 = param_1;
  if (param_2 == 1) {
    DisableThreadLibraryCalls(param_1);
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  }
  return 1;
}



/* ==== FUN_60001160 @ 60001160 ==== 
 * signature: undefined __cdecl FUN_60001160(SIZE_T param_1)
 * body: 60001160-6000116d
 */

void __cdecl FUN_60001160(SIZE_T param_1)

{
  LocalAlloc(0,param_1);
  return;
}



/* ==== FUN_60001170 @ 60001170 ==== 
 * signature: undefined __cdecl FUN_60001170(HLOCAL param_1)
 * body: 60001170-6000117b
 */

void __cdecl FUN_60001170(HLOCAL param_1)

{
  LocalFree(param_1);
  return;
}



/* ==== FUN_60001180 @ 60001180 ==== 
 * signature: undefined4 __stdcall FUN_60001180(void)
 * body: 60001180-60001187
 */

undefined4 FUN_60001180(void)

{
  return 0x88770005;
}



/* ==== FUN_60001190 @ 60001190 ==== 
 * signature: undefined4 __cdecl FUN_60001190(undefined4 * param_1, undefined4 * param_2, LPCSTR param_3)
 * body: 60001190-600012f0
 */

undefined4 __cdecl FUN_60001190(undefined4 *param_1,undefined4 *param_2,LPCSTR param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  BOOL BVar5;
  HMODULE hModule;
  FARPROC pFVar6;
  int iVar7;
  undefined4 *puVar8;
  CHAR aCStack_308 [260];
  CHAR local_204 [260];
  CHAR aCStack_100 [256];
  
  puVar8 = (undefined4 *)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  puVar4 = (undefined4 *)FUN_60001160(0x40);
  if (puVar4 != (undefined4 *)0x0) {
    puVar8 = FUN_600014f0(puVar4);
  }
  if (puVar8 != (undefined4 *)0x0) {
    if (param_2 != (undefined4 *)0x0) {
      BVar5 = IsBadWritePtr(param_2,4);
      if (BVar5 == 0) {
        hModule = LoadLibraryA(param_3);
        if (hModule != (HMODULE)0x0) {
          pFVar6 = GetProcAddress(hModule,s_CreateNewDirectPlay_6000a3a0);
          if (pFVar6 != (FARPROC)0x0) {
            iVar7 = (*pFVar6)(param_1);
            if (iVar7 != 0) {
              uVar1 = param_1[1];
              puVar8[9] = iVar7;
              uVar2 = *param_1;
              uVar3 = param_1[2];
              puVar8[10] = hModule;
              *param_2 = puVar8;
              puVar8[0xc] = uVar2;
              uVar2 = param_1[3];
              puVar8[0xd] = uVar1;
              puVar8[0xe] = uVar3;
              puVar8[0xf] = uVar2;
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
              return 0;
            }
          }
        }
      }
    }
    if (puVar8 != (undefined4 *)0x0) {
      FUN_60001550(puVar8);
      FUN_60001170(puVar8);
    }
  }
  LoadStringA(DAT_6000a380,0x7d1,local_204,0x104);
  LoadStringA(DAT_6000a380,0x7d2,aCStack_308,0x104);
  wsprintfA(aCStack_100,aCStack_308,param_3);
  MessageBoxA((HWND)0x0,aCStack_100,local_204,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x80004005;
}



/* ==== FUN_60001300 @ 60001300 ==== 
 * signature: undefined4 __stdcall FUN_60001300(int * param_1, char * param_2, undefined4 * param_3)
 * body: 60001300-600013db
 */

undefined4 FUN_60001300(int *param_1,char *param_2,undefined4 *param_3)

{
  BOOL BVar1;
  int iVar2;
  byte *pbVar3;
  byte *pbVar4;
  bool bVar5;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (int *)0x0) && (param_1[9] != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (param_1[0xb] == 0x4b797261)) {
      if (param_3 != (undefined4 *)0x0) {
        BVar1 = IsBadWritePtr(param_3,4);
        if (BVar1 == 0) {
          iVar2 = 0x10;
          bVar5 = true;
          pbVar3 = (byte *)param_2;
          pbVar4 = helper_interface_guid_10e4;
          do {
            if (iVar2 == 0) break;
            iVar2 = iVar2 + -1;
            bVar5 = *pbVar3 == *pbVar4;
            pbVar3 = pbVar3 + 1;
            pbVar4 = pbVar4 + 1;
          } while (bVar5);
          if (!bVar5) {
            iVar2 = 0x10;
            pbVar3 = helper_interface_guid_1000;
            do {
              if (iVar2 == 0) break;
              iVar2 = iVar2 + -1;
              bVar5 = *param_2 == *pbVar3;
              param_2 = param_2 + 1;
              pbVar3 = pbVar3 + 1;
            } while (bVar5);
            if (!bVar5) {
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
              return 0x80004002;
            }
          }
          (**(code **)(*param_1 + 4))(param_1);
          *param_3 = param_1;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          return 0;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return 0x80070057;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_600013e0 @ 600013e0 ==== 
 * signature: int __stdcall FUN_600013e0(LPVOID param_1)
 * body: 600013e0-60001448
 */

int FUN_600013e0(LPVOID param_1)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar2 = IsBadWritePtr(param_1,0x40);
    if ((BVar2 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      piVar1 = *(int **)((int)param_1 + 0x24);
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 4))(piVar1);
      }
      iVar3 = *(int *)((int)param_1 + 4) + 1;
      *(int *)((int)param_1 + 4) = iVar3;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return iVar3;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0;
}



/* ==== FUN_60001450 @ 60001450 ==== 
 * signature: int __stdcall FUN_60001450(undefined4 * param_1)
 * body: 60001450-600014e7
 */

int FUN_60001450(undefined4 *param_1)

{
  int *piVar1;
  BOOL BVar2;
  int iVar3;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (undefined4 *)0x0) && (param_1[9] != 0)) {
    BVar2 = IsBadWritePtr(param_1,0x40);
    if ((BVar2 == 0) && (param_1[0xb] == 0x4b797261)) {
      piVar1 = (int *)param_1[9];
      iVar3 = param_1[1] + -1;
      param_1[1] = iVar3;
      if (piVar1 != (int *)0x0) {
        (**(code **)(*piVar1 + 8))(piVar1);
      }
      if (iVar3 < 1) {
        iVar3 = 0;
        param_1[0xb] = 0;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
        if (param_1 != (undefined4 *)0x0) {
          FUN_60001550(param_1);
          FUN_60001170(param_1);
          return 0;
        }
      }
      else {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      }
      return iVar3;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0;
}



/* ==== FUN_600014f0 @ 600014f0 ==== 
 * signature: undefined4 * __fastcall FUN_600014f0(undefined4 * param_1)
 * body: 600014f0-60001541
 */

undefined4 * __fastcall FUN_600014f0(undefined4 *param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_60001010;
  param_1[1] = 1;
  puVar2 = param_1 + 2;
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar2 = 0;
    puVar2 = puVar2 + 1;
  }
  param_1[2] = 0x1c;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[3] = 1;
  param_1[10] = 0;
  param_1[5] = 0x40;
  param_1[6] = 0x10;
  param_1[0xb] = 0x4b797261;
  return param_1;
}



/* ==== FUN_60001550 @ 60001550 ==== 
 * signature: undefined __fastcall FUN_60001550(undefined4 * param_1)
 * body: 60001550-60001556
 */

void __fastcall FUN_60001550(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_60001010;
  return;
}



/* ==== FUN_60001560 @ 60001560 ==== 
 * signature: undefined4 __stdcall FUN_60001560(LPVOID param_1, int * param_2)
 * body: 60001560-600015f4
 */

undefined4 FUN_60001560(LPVOID param_1,int *param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if (param_2 != (int *)0x0) {
        BVar1 = IsBadWritePtr(param_2,0x1c);
        if ((BVar1 == 0) && (*param_2 == 0x1c)) {
          uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x30))
                            (*(int **)((int)param_1 + 0x24),param_2);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          return uVar2;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return 0x80070057;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_60001600 @ 60001600 ==== 
 * signature: undefined4 __stdcall FUN_60001600(LPVOID param_1, int * param_2)
 * body: 60001600-60001696
 */

undefined4 FUN_60001600(LPVOID param_1,int *param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if (param_2 != (int *)0x0) {
        BVar1 = IsBadWritePtr(param_2,0x7c);
        if ((BVar1 == 0) && (*param_2 == 0x7c)) {
          uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x44))
                            (*(int **)((int)param_1 + 0x24),param_2,0);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          return uVar2;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return 0x80070057;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_600016a0 @ 600016a0 ==== 
 * signature: undefined4 __stdcall FUN_600016a0(LPVOID param_1, LPVOID param_2, LPCSTR param_3, LPCSTR param_4, LPVOID param_5)
 * body: 600016a0-60001780
 */

undefined4 FUN_600016a0(LPVOID param_1,LPVOID param_2,LPCSTR param_3,LPCSTR param_4,LPVOID param_5)

{
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_74 [52];
  undefined1 local_40;
  CHAR local_3c [20];
  undefined1 local_28;
  int local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_1078;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &uStack_14;
  local_24 = 0;
  local_1c = &stack0xffffff80;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (local_20 = (int *)((int)param_1 + 0x24), *local_20 != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if ((param_3 != (LPCSTR)0x0) && (param_4 != (LPCSTR)0x0)) {
        if (param_5 != (LPVOID)0x0) {
          BVar1 = IsBadWritePtr(param_5,4);
          if (BVar1 != 0) goto FUN_600017de;
        }
        if (param_2 != (LPVOID)0x0) {
          BVar1 = IsBadWritePtr(param_2,4);
          if (BVar1 == 0) {
            local_8 = 0;
            lstrcpynA(local_74,param_4,0x34);
            lstrcpynA(local_3c,param_3,0x14);
            local_40 = 0;
            local_28 = 0;
            local_8 = 0xffffffff;
            if (local_24 == 0) {
              uVar2 = (**(code **)(*(int *)*local_20 + 0x14))
                                ((int *)*local_20,param_2,local_3c,local_74,param_5,1);
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
            }
            else {
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
              uVar2 = 0x80070057;
            }
            goto LAB_60001800;
          }
        }
      }
FUN_600017de:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      uVar2 = 0x80070057;
      goto LAB_60001800;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  uVar2 = 0x88770082;
LAB_60001800:
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}



/* ==== FUN_60001781 @ 60001781 ==== 
 * signature: undefined4 __stdcall FUN_60001781(void)
 * body: 60001781-60001786
 */

undefined4 FUN_60001781(void)

{
  return 1;
}



/* ==== FUN_60001787 @ 60001787 ==== 
 * signature: undefined4 __stdcall FUN_60001787(void)
 * body: 60001787-600017dd
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_60001787(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x20) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar1 + -4) = 1;
    piVar3 = (int *)*puVar2;
    *(undefined4 *)(iVar1 + -8) = *(undefined4 *)(unaff_EBP + 0x18);
    uVar6 = *(undefined4 *)(unaff_EBP + 0xc);
    *(int *)(iVar1 + -0xc) = unaff_EBP + -0x70;
    *(int *)(iVar1 + -0x10) = unaff_EBP + -0x38;
    *(undefined4 *)(iVar1 + -0x14) = uVar6;
    iVar4 = *piVar3;
    *(int **)(iVar1 + -0x18) = piVar3;
    pcVar5 = *(code **)(iVar4 + 0x14);
    puVar7 = (undefined1 *)(iVar1 + -0x1c);
    *(undefined4 *)(iVar1 + -0x1c) = 0x600017cd;
    uVar6 = (*pcVar5)();
    *(undefined **)(puVar7 + -4) = &DAT_6000a388;
    *(undefined4 *)(puVar7 + -8) = 0x600017da;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar7 + -4));
  }
  else {
    *(undefined **)(iVar1 + -4) = &DAT_6000a388;
    *(undefined4 *)(iVar1 + -8) = 0x600017a9;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
    uVar6 = 0x80070057;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar6;
}



/* ==== FUN_600017de @ 600017de ==== 
 * signature: undefined4 __stdcall FUN_600017de(void)
 * body: 600017de-600017ef
 */

undefined4 FUN_600017de(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_600017f0 @ 600017f0 ==== 
 * signature: undefined4 __stdcall FUN_600017f0(void)
 * body: 600017f0-60001812
 */

undefined4 FUN_600017f0(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88770082;
}



/* ==== FUN_60001820 @ 60001820 ==== 
 * signature: undefined4 __stdcall FUN_60001820(LPVOID param_1, undefined4 param_2)
 * body: 60001820-60001886
 */

undefined4 FUN_60001820(LPVOID param_1,undefined4 param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x1c))
                        (*(int **)((int)param_1 + 0x24),param_2,1);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return uVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_60001890 @ 60001890 ==== 
 * signature: undefined4 __stdcall FUN_60001890(LPVOID param_1)
 * body: 60001890-600018f1
 */

undefined4 FUN_60001890(LPVOID param_1)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x10))
                        (*(int **)((int)param_1 + 0x24),0);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return uVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_60001900 @ 60001900 ==== 
 * signature: int __stdcall FUN_60001900(LPVOID param_1, undefined4 param_2, LPSTR param_3, UINT_PTR * param_4, LPSTR param_5, UINT_PTR * param_6)
 * body: 60001900-60001b70
 */

int FUN_60001900(LPVOID param_1,undefined4 param_2,LPSTR param_3,UINT_PTR *param_4,LPSTR param_5,
                UINT_PTR *param_6)

{
  uint uVar1;
  BOOL BVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint iMaxLength;
  undefined4 local_54;
  undefined4 local_50;
  CHAR aCStack_4c [4];
  undefined1 local_48 [20];
  undefined1 local_34 [52];
  
  local_50 = 0x34;
  local_54 = 0x14;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((((param_1 == (LPVOID)0x0) || (*(int *)((int)param_1 + 0x24) == 0)) ||
      (BVar2 = IsBadWritePtr(param_1,0x40), BVar2 != 0)) ||
     (*(int *)((int)param_1 + 0x2c) != 0x4b797261)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7788ff7e;
  }
  if ((param_6 != (UINT_PTR *)0x0) && (BVar2 = IsBadWritePtr(param_6,4), BVar2 != 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7ff8ffa9;
  }
  if ((param_4 != (UINT_PTR *)0x0) && (BVar2 = IsBadWritePtr(param_4,4), BVar2 != 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7ff8ffa9;
  }
  if ((((param_5 != (LPSTR)0x0) && (param_6 != (UINT_PTR *)0x0)) && (*param_6 != 0)) &&
     (BVar2 = IsBadWritePtr(param_5,*param_6), BVar2 != 0)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7ff8ffa9;
  }
  if (param_3 != (LPSTR)0x0) {
    if (param_4 == (UINT_PTR *)0x0) goto LAB_60001a38;
    if ((*param_4 != 0) && (BVar2 = IsBadWritePtr(param_3,*param_4), BVar2 != 0)) {
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return -0x7ff8ffa9;
    }
  }
  if ((param_4 != (UINT_PTR *)0x0) && (*param_4 == 0)) {
    param_3 = (LPSTR)0x0;
  }
LAB_60001a38:
  if ((param_6 != (UINT_PTR *)0x0) && (*param_6 == 0)) {
    param_5 = (LPSTR)0x0;
  }
  iVar3 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x3c))
                    (*(int **)((int)param_1 + 0x24),param_2,local_48,&local_54,local_34,&local_50);
  if (iVar3 == 0) {
    iVar3 = lstrlenA(aCStack_4c);
    uVar4 = iVar3 + 1;
    iVar3 = lstrlenA(&stack0xffffffa0);
    uVar5 = iVar3 + 1;
    iVar3 = 0;
    iMaxLength = uVar5;
    if (param_4 != (UINT_PTR *)0x0) {
      uVar1 = *param_4;
      if ((uVar1 != 0) && (uVar1 < uVar5)) {
        iVar3 = -0x7788ffe2;
        iMaxLength = uVar1;
      }
      *param_4 = uVar5;
    }
    uVar5 = uVar4;
    if (param_6 != (UINT_PTR *)0x0) {
      uVar1 = *param_6;
      if ((uVar1 != 0) && (uVar1 < uVar4)) {
        iVar3 = -0x7788ffe2;
        uVar5 = uVar1;
      }
      *param_6 = uVar4;
    }
    if (param_3 != (LPSTR)0x0) {
      lstrcpynA(param_3,&stack0xffffffa0,iMaxLength);
      param_3[iMaxLength - 1] = '\0';
    }
    if (param_5 != (LPSTR)0x0) {
      lstrcpynA(param_5,aCStack_4c,uVar5);
      param_5[uVar5 - 1] = '\0';
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return iVar3;
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return iVar3;
}



/* ==== FUN_60001b80 @ 60001b80 ==== 
 * signature: undefined4 __stdcall FUN_60001b80(LPVOID param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * body: 60001b80-60001c0e
 */

undefined4
FUN_60001b80(LPVOID param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_1088;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if ((param_5 & 4) == 0) {
        local_8 = 0;
        uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x24))
                          (*(int **)((int)param_1 + 0x24),param_2,param_3,param_4,param_5);
        local_8 = 0xffffffff;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      }
      else {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
        uVar2 = 0x88770078;
      }
      goto LAB_60001c46;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  uVar2 = 0x88770082;
LAB_60001c46:
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}



/* ==== FUN_60001c0f @ 60001c0f ==== 
 * signature: undefined4 __stdcall FUN_60001c0f(void)
 * body: 60001c0f-60001c14
 */

undefined4 FUN_60001c0f(void)

{
  return 1;
}



/* ==== FUN_60001c15 @ 60001c15 ==== 
 * signature: undefined4 __stdcall FUN_60001c15(void)
 * body: 60001c15-60001c35
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_60001c15(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0x8877005a;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined **)(iVar1 + -4) = &DAT_6000a388;
  *(undefined4 *)(iVar1 + -8) = 0x60001c31;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_60001c36 @ 60001c36 ==== 
 * signature: undefined4 __stdcall FUN_60001c36(void)
 * body: 60001c36-60001c58
 */

undefined4 FUN_60001c36(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88770082;
}



/* ==== FUN_60001c60 @ 60001c60 ==== 
 * signature: int __fastcall FUN_60001c60(LPVOID param_1)
 * body: 60001c60-60001e2a
 */

int __fastcall FUN_60001c60(LPVOID param_1)

{
  int *piVar1;
  BOOL BVar2;
  LSTATUS LVar3;
  int iVar4;
  HKEY local_418;
  DWORD local_414;
  HKEY local_410;
  HKEY local_40c;
  DWORD local_408;
  DWORD local_404;
  CHAR local_400 [256];
  CHAR local_300 [256];
  BYTE local_200 [512];
  
  local_410 = (HKEY)0x0;
  local_40c = (HKEY)0x0;
  local_418 = (HKEY)0x0;
  local_408 = 0x100;
  local_414 = 0x200;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  FUN_60002d50((int)param_1 + 0x30,local_300);
  if ((((param_1 == (LPVOID)0x0) || (*(int *)((int)param_1 + 0x24) == 0)) ||
      (BVar2 = IsBadWritePtr(param_1,0x40), BVar2 != 0)) ||
     (*(int *)((int)param_1 + 0x2c) != 0x4b797261)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7788ff7e;
  }
  LVar3 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_DirectPlay_Se_6000a3bc,0,0,&local_410)
  ;
  if (((LVar3 == 0) && (LVar3 = RegOpenKeyExA(local_410,local_300,0,0,&local_40c), LVar3 == 0)) &&
     (LVar3 = RegOpenKeyExA(local_40c,s_Players_6000a3b4,0,0,&local_418), LVar3 == 0)) {
    LVar3 = RegEnumValueA(local_418,0,local_400,&local_408,(LPDWORD)0x0,&local_404,local_200,
                          &local_414);
    if (LVar3 == 0) {
      piVar1 = *(int **)((int)param_1 + 0x24);
      do {
        iVar4 = (**(code **)(*piVar1 + 0x50))(piVar1,local_400,local_200,local_414);
        if (iVar4 != 0) goto LAB_60001dc0;
        local_408 = 0x100;
        local_414 = 0x100;
        LVar3 = RegEnumValueA(local_418,0,local_400,&local_408,(LPDWORD)0x0,&local_404,local_200,
                              &local_414);
      } while (LVar3 == 0);
    }
    iVar4 = 0;
  }
  else {
    iVar4 = -0x7fffbffb;
  }
LAB_60001dc0:
  if (local_410 != (HKEY)0x0) {
    RegCloseKey(local_410);
  }
  if (local_40c != (HKEY)0x0) {
    RegCloseKey(local_40c);
  }
  if (local_418 != (HKEY)0x0) {
    RegCloseKey(local_418);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return iVar4;
}



/* ==== FUN_60001e30 @ 60001e30 ==== 
 * signature: int __fastcall FUN_60001e30(LPVOID param_1)
 * body: 60001e30-60001ffe
 */

int __fastcall FUN_60001e30(LPVOID param_1)

{
  int *piVar1;
  BOOL BVar2;
  LSTATUS LVar3;
  int iVar4;
  DWORD dwIndex;
  HKEY local_418;
  DWORD local_414;
  HKEY local_410;
  HKEY local_40c;
  DWORD local_408;
  DWORD local_404;
  CHAR local_400 [256];
  CHAR local_300 [256];
  BYTE local_200 [512];
  
  dwIndex = 0;
  local_410 = (HKEY)0x0;
  local_40c = (HKEY)0x0;
  local_418 = (HKEY)0x0;
  local_414 = 0x200;
  local_408 = 0x100;
  FUN_60002d50((int)param_1 + 0x30,local_300);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((((param_1 == (LPVOID)0x0) || (*(int *)((int)param_1 + 0x24) == 0)) ||
      (BVar2 = IsBadWritePtr(param_1,0x40), BVar2 != 0)) ||
     (*(int *)((int)param_1 + 0x2c) != 0x4b797261)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    return -0x7788ff7e;
  }
  LVar3 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_DirectPlay_Se_6000a3bc,0,0,&local_410)
  ;
  if (((LVar3 == 0) && (LVar3 = RegOpenKeyExA(local_410,local_300,0,0,&local_40c), LVar3 == 0)) &&
     (LVar3 = RegOpenKeyExA(local_40c,s_Sessions_6000a3e4,0,0,&local_418), LVar3 == 0)) {
    LVar3 = RegEnumValueA(local_418,0,local_400,&local_408,(LPDWORD)0x0,&local_404,local_200,
                          &local_414);
    if (LVar3 == 0) {
      piVar1 = *(int **)((int)param_1 + 0x24);
      do {
        iVar4 = (**(code **)(*piVar1 + 0x54))(piVar1,local_400,local_200,local_414);
        if (iVar4 != 0) goto LAB_60001f94;
        dwIndex = dwIndex + 1;
        local_408 = 0x100;
        local_414 = 0x100;
        LVar3 = RegEnumValueA(local_418,dwIndex,local_400,&local_408,(LPDWORD)0x0,&local_404,
                              local_200,&local_414);
      } while (LVar3 == 0);
    }
    iVar4 = 0;
  }
  else {
    iVar4 = -0x7fffbffb;
  }
LAB_60001f94:
  if (local_410 != (HKEY)0x0) {
    RegCloseKey(local_410);
  }
  if (local_40c != (HKEY)0x0) {
    RegCloseKey(local_40c);
  }
  if (local_418 != (HKEY)0x0) {
    RegCloseKey(local_418);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return iVar4;
}



/* ==== FUN_60002000 @ 60002000 ==== 
 * signature: undefined4 __stdcall FUN_60002000(int * param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * body: 60002000-60002075
 */

undefined4
FUN_60002000(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,uint param_5)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (int *)0x0) && (param_1[9] != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (param_1[0xb] == 0x4b797261)) {
      uVar2 = (**(code **)(*param_1 + 0x34))(param_1,param_2,param_3,param_4,param_5 | 0x80000020);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return uVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_60002080 @ 60002080 ==== 
 * signature: int __stdcall FUN_60002080(LPVOID param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, uint param_5)
 * body: 60002080-60002126
 */

int FUN_60002080(LPVOID param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                uint param_5)

{
  BOOL BVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_1098;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if ((param_5 & 4) != 0) {
        iVar2 = FUN_60001c60(param_1);
        if (iVar2 != 0) {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          goto LAB_6000215e;
        }
      }
      local_8 = 0;
      iVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x28))
                        (*(int **)((int)param_1 + 0x24),param_2,param_3,param_4,param_5);
      local_8 = 0xffffffff;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      goto LAB_6000215e;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  iVar2 = -0x7788ff7e;
LAB_6000215e:
  *unaff_FS_OFFSET = uStack_14;
  return iVar2;
}



/* ==== FUN_60002127 @ 60002127 ==== 
 * signature: undefined4 __stdcall FUN_60002127(void)
 * body: 60002127-6000212c
 */

undefined4 FUN_60002127(void)

{
  return 1;
}



/* ==== FUN_6000212d @ 6000212d ==== 
 * signature: undefined4 __stdcall FUN_6000212d(void)
 * body: 6000212d-6000214d
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_6000212d(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0x8877005a;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  *(undefined **)(iVar1 + -4) = &DAT_6000a388;
  *(undefined4 *)(iVar1 + -8) = 0x60002149;
  LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
  uVar2 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar2;
}



/* ==== FUN_6000214e @ 6000214e ==== 
 * signature: undefined4 __stdcall FUN_6000214e(void)
 * body: 6000214e-60002170
 */

undefined4 FUN_6000214e(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88770082;
}



/* ==== FUN_60002180 @ 60002180 ==== 
 * signature: int __stdcall FUN_60002180(LPVOID param_1, int * param_2, undefined4 param_3, int param_4, undefined4 param_5, uint param_6)
 * body: 60002180-6000226c
 */

int FUN_60002180(LPVOID param_1,int *param_2,undefined4 param_3,int param_4,undefined4 param_5,
                uint param_6)

{
  BOOL BVar1;
  int iVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if (param_2 != (int *)0x0) {
        BVar1 = IsBadWritePtr(param_2,0x7c);
        if (((BVar1 == 0) && (*param_2 == 0x7c)) && (param_4 != 0)) {
          if ((param_6 & 4) != 0) {
            iVar2 = FUN_60001e30(param_1);
            if (iVar2 != 0) {
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
              return iVar2;
            }
          }
          iVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x2c))
                            (*(int **)((int)param_1 + 0x24),param_2,param_3,param_4,param_5,param_6)
          ;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          return iVar2;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return -0x7ff8ffa9;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return -0x7788ff7e;
}



/* ==== FUN_60002270 @ 60002270 ==== 
 * signature: undefined4 __stdcall FUN_60002270(LPVOID param_1, undefined4 param_2, undefined4 param_3, uint param_4, LPVOID param_5, UINT_PTR param_6)
 * body: 60002270-6000233c
 */

undefined4
FUN_60002270(LPVOID param_1,undefined4 param_2,undefined4 param_3,uint param_4,LPVOID param_5,
            UINT_PTR param_6)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if (((param_4 & 0xfffffff8) == 0) &&
         ((((param_4 & 1) == 0 || ((param_4 & 4) == 0)) && (param_5 != (LPVOID)0x0)))) {
        BVar1 = IsBadWritePtr(param_5,param_6);
        if (BVar1 == 0) {
          uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x58))
                            (*(int **)((int)param_1 + 0x24),param_2,param_3,param_4,param_5,param_6)
          ;
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          return uVar2;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return 0x80070057;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_60002340 @ 60002340 ==== 
 * signature: undefined4 __stdcall FUN_60002340(LPVOID param_1, LPVOID param_2, LPVOID param_3, uint param_4, LPVOID param_5, UINT_PTR * param_6)
 * body: 60002340-60002464
 */

undefined4
FUN_60002340(LPVOID param_1,LPVOID param_2,LPVOID param_3,uint param_4,LPVOID param_5,
            UINT_PTR *param_6)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if (param_4 == 0) {
        param_4 = 1;
      }
      if ((((param_4 & 0xfffffff0) == 0) &&
          ((((param_4 & 1) == 0 || ((param_4 & 6) == 0)) && (param_2 != (LPVOID)0x0)))) &&
         (param_3 != (LPVOID)0x0)) {
        BVar1 = IsBadWritePtr(param_2,4);
        if (BVar1 == 0) {
          BVar1 = IsBadWritePtr(param_3,4);
          if ((BVar1 == 0) && (param_6 != (UINT_PTR *)0x0)) {
            BVar1 = IsBadWritePtr(param_6,4);
            if (BVar1 == 0) {
              if (param_5 != (LPVOID)0x0) {
                BVar1 = IsBadWritePtr(param_5,*param_6);
                if (BVar1 != 0) goto LAB_60002437;
              }
              uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x48))
                                (*(int **)((int)param_1 + 0x24),param_2,param_3,param_4,param_5,
                                 param_6);
              LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
              return uVar2;
            }
          }
        }
      }
LAB_60002437:
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return 0x80070057;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_60002470 @ 60002470 ==== 
 * signature: undefined4 __stdcall FUN_60002470(LPVOID param_1, undefined4 param_2, undefined4 param_3)
 * body: 60002470-600024d9
 */

undefined4 FUN_60002470(LPVOID param_1,undefined4 param_2,undefined4 param_3)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0xc))
                        (*(int **)((int)param_1 + 0x24),param_2,param_3);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return uVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_600024e0 @ 600024e0 ==== 
 * signature: undefined4 __stdcall FUN_600024e0(LPVOID param_1, int param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 600024e0-60002585
 */

/* WARNING: Removing unreachable block (ram,0x600025a3) */

undefined4 FUN_600024e0(LPVOID param_1,int param_2,LPCSTR param_3,LPCSTR param_4)

{
  int *piVar1;
  BOOL BVar2;
  undefined4 uVar3;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_10a8;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &uStack_14;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((((param_1 == (LPVOID)0x0) || (*(int *)((int)param_1 + 0x24) == 0)) ||
      (BVar2 = IsBadWritePtr(param_1,0x40), BVar2 != 0)) ||
     (*(int *)((int)param_1 + 0x2c) != 0x4b797261)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    uVar3 = 0x88770082;
  }
  else if (param_2 == 0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    uVar3 = 0x80070057;
  }
  else {
    local_8 = 0;
    lstrlenA(param_3);
    lstrlenA(param_4);
    local_8 = 0xffffffff;
    piVar1 = *(int **)((int)param_1 + 0x24);
    uVar3 = (**(code **)(*piVar1 + 0x14))(piVar1,param_2,param_3,param_4,0,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  }
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}



/* ==== FUN_60002586 @ 60002586 ==== 
 * signature: undefined4 __stdcall FUN_60002586(void)
 * body: 60002586-6000258b
 */

undefined4 FUN_60002586(void)

{
  return 1;
}



/* ==== FUN_6000258c @ 6000258c ==== 
 * signature: undefined4 __stdcall FUN_6000258c(void)
 * body: 6000258c-600025e0
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_6000258c(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  code *pcVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x20) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar1 + -4) = 0;
    *(undefined4 *)(iVar1 + -8) = 0;
    piVar3 = (int *)*puVar2;
    *(undefined4 *)(iVar1 + -0xc) = *(undefined4 *)(unaff_EBP + 0x14);
    uVar5 = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(iVar1 + -0x10) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(iVar1 + -0x14) = uVar5;
    *(int **)(iVar1 + -0x18) = piVar3;
    pcVar4 = *(code **)(*piVar3 + 0x14);
    puVar6 = (undefined1 *)(iVar1 + -0x1c);
    *(undefined4 *)(iVar1 + -0x1c) = 0x600025d0;
    uVar5 = (*pcVar4)();
    *(undefined **)(puVar6 + -4) = &DAT_6000a388;
    *(undefined4 *)(puVar6 + -8) = 0x600025dd;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar6 + -4));
  }
  else {
    *(undefined **)(iVar1 + -4) = &DAT_6000a388;
    *(undefined4 *)(iVar1 + -8) = 0x600025ae;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
    uVar5 = 0x80070057;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar5;
}



/* ==== FUN_600025e1 @ 600025e1 ==== 
 * signature: undefined4 __stdcall FUN_600025e1(void)
 * body: 600025e1-60002603
 */

undefined4 FUN_600025e1(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88770082;
}



/* ==== FUN_60002610 @ 60002610 ==== 
 * signature: undefined4 __stdcall FUN_60002610(LPVOID param_1, undefined4 param_2, undefined4 param_3)
 * body: 60002610-60002679
 */

undefined4 FUN_60002610(LPVOID param_1,undefined4 param_2,undefined4 param_3)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x18))
                        (*(int **)((int)param_1 + 0x24),param_2,param_3);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return uVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_60002680 @ 60002680 ==== 
 * signature: undefined4 __stdcall FUN_60002680(LPVOID param_1, undefined4 param_2)
 * body: 60002680-600026e6
 */

undefined4 FUN_60002680(LPVOID param_1,undefined4 param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x1c))
                        (*(int **)((int)param_1 + 0x24),param_2,0);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return uVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_600026f0 @ 600026f0 ==== 
 * signature: undefined4 __stdcall FUN_600026f0(LPVOID param_1, undefined4 param_2, LPVOID param_3)
 * body: 600026f0-60002784
 */

undefined4 FUN_600026f0(LPVOID param_1,undefined4 param_2,LPVOID param_3)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if (param_3 != (LPVOID)0x0) {
        BVar1 = IsBadWritePtr(param_3,4);
        if (BVar1 == 0) {
          uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x34))
                            (*(int **)((int)param_1 + 0x24),param_2,param_3);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          return uVar2;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return 0x80070057;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_60002790 @ 60002790 ==== 
 * signature: undefined4 __stdcall FUN_60002790(LPVOID param_1, undefined4 param_2, int * param_3)
 * body: 60002790-60002829
 */

undefined4 FUN_60002790(LPVOID param_1,undefined4 param_2,int *param_3)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if (param_3 != (int *)0x0) {
        BVar1 = IsBadWritePtr(param_3,0x1c);
        if ((BVar1 == 0) && (*param_3 == 0x1c)) {
          uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x38))
                            (*(int **)((int)param_1 + 0x24),param_2,param_3);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          return uVar2;
        }
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return 0x80070057;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_60002830 @ 60002830 ==== 
 * signature: uint __stdcall FUN_60002830(LPVOID param_1, LPCSTR param_2)
 * body: 60002830-600029f4
 */

uint FUN_60002830(LPVOID param_1,LPCSTR param_2)

{
  int *piVar1;
  BOOL BVar2;
  uint uVar3;
  LSTATUS LVar4;
  BYTE *lpData;
  SIZE_T local_110;
  HKEY local_10c;
  HKEY local_108;
  HKEY local_104;
  CHAR local_100 [256];
  
  local_110 = 0;
  local_10c = (HKEY)0x0;
  local_104 = (HKEY)0x0;
  local_108 = (HKEY)0x0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((((param_1 == (LPVOID)0x0) || (*(int *)((int)param_1 + 0x24) == 0)) ||
      (BVar2 = IsBadWritePtr(param_1,0x40), BVar2 != 0)) ||
     (*(int *)((int)param_1 + 0x2c) != 0x4b797261)) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    uVar3 = 0x88770082;
  }
  else if (param_2 == (LPCSTR)0x0) {
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
    uVar3 = 0x80070057;
  }
  else {
    FUN_60002d50((int)param_1 + 0x30,local_100);
    LVar4 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_DirectPlay_Se_6000a3bc,0,0,
                          &local_10c);
    if (((LVar4 == 0) && (LVar4 = RegOpenKeyExA(local_10c,local_100,0,0,&local_104), LVar4 == 0)) &&
       (LVar4 = RegOpenKeyExA(local_104,s_Sessions_6000a3e4,0,0,&local_108), LVar4 == 0)) {
      piVar1 = *(int **)((int)param_1 + 0x24);
      uVar3 = (**(code **)(*piVar1 + 0x4c))(piVar1,0,&local_110);
      if (uVar3 == 0x8877001e) {
        lpData = LocalAlloc(0,local_110);
        if (lpData == (BYTE *)0x0) {
          uVar3 = 0x8007000e;
        }
        else {
          uVar3 = (**(code **)(*piVar1 + 0x4c))(piVar1,lpData,&local_110);
          if (uVar3 == 0) {
            LVar4 = RegSetValueExA(local_108,param_2,0,3,lpData,local_110);
            uVar3 = (LVar4 == 0) - 1 & 0x80004005;
          }
          LocalFree(lpData);
        }
      }
    }
    else {
      uVar3 = 0x80004005;
    }
    if (local_10c != (HKEY)0x0) {
      RegCloseKey(local_10c);
    }
    if (local_108 != (HKEY)0x0) {
      RegCloseKey(local_108);
    }
    if (local_104 != (HKEY)0x0) {
      RegCloseKey(local_104);
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  }
  return uVar3;
}



/* ==== FUN_60002a00 @ 60002a00 ==== 
 * signature: undefined4 __stdcall FUN_60002a00(LPVOID param_1, undefined4 param_2)
 * body: 60002a00-60002a64
 */

undefined4 FUN_60002a00(LPVOID param_1,undefined4 param_2)

{
  BOOL BVar1;
  undefined4 uVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (*(int *)((int)param_1 + 0x24) != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      uVar2 = (**(code **)(**(int **)((int)param_1 + 0x24) + 0x20))
                        (*(int **)((int)param_1 + 0x24),param_2);
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
      return uVar2;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  return 0x88770082;
}



/* ==== FUN_60002a70 @ 60002a70 ==== 
 * signature: undefined4 __stdcall FUN_60002a70(LPVOID param_1, undefined4 param_2, LPCSTR param_3, LPCSTR param_4)
 * body: 60002a70-60002b11
 */

undefined4 FUN_60002a70(LPVOID param_1,undefined4 param_2,LPCSTR param_3,LPCSTR param_4)

{
  BOOL BVar1;
  undefined4 uVar2;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_74 [52];
  undefined1 local_40;
  CHAR local_3c [20];
  undefined1 local_28;
  int local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_10b8;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xffffff80;
  local_24 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  if ((param_1 != (LPVOID)0x0) && (local_20 = (int *)((int)param_1 + 0x24), *local_20 != 0)) {
    BVar1 = IsBadWritePtr(param_1,0x40);
    if ((BVar1 == 0) && (*(int *)((int)param_1 + 0x2c) == 0x4b797261)) {
      if ((param_3 == (LPCSTR)0x0) || (param_4 == (LPCSTR)0x0)) {
        uVar2 = 0x80070057;
      }
      else {
        local_8 = 0;
        lstrcpynA(local_74,param_4,0x34);
        lstrcpynA(local_3c,param_3,0x14);
        local_40 = 0;
        local_28 = 0;
        local_8 = 0xffffffff;
        if (local_24 == 0) {
          uVar2 = (**(code **)(*(int *)*local_20 + 0x5c))
                            ((int *)*local_20,param_2,local_3c,local_74,1);
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
        }
        else {
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
          uVar2 = 0x80070057;
        }
      }
      goto LAB_60002b82;
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  uVar2 = 0x88770082;
LAB_60002b82:
  *unaff_FS_OFFSET = uStack_14;
  return uVar2;
}



/* ==== FUN_60002b12 @ 60002b12 ==== 
 * signature: undefined4 __stdcall FUN_60002b12(void)
 * body: 60002b12-60002b17
 */

undefined4 FUN_60002b12(void)

{
  return 1;
}



/* ==== FUN_60002b18 @ 60002b18 ==== 
 * signature: undefined4 __stdcall FUN_60002b18(void)
 * body: 60002b18-60002b6a
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_60002b18(void)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  undefined4 uVar6;
  undefined1 *puVar7;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  iVar1 = *(int *)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x20) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  if (*(int *)(unaff_EBP + -0x20) == 0) {
    puVar2 = *(undefined4 **)(unaff_EBP + -0x1c);
    *(undefined4 *)(iVar1 + -4) = 1;
    uVar6 = *(undefined4 *)(unaff_EBP + 0xc);
    piVar3 = (int *)*puVar2;
    *(int *)(iVar1 + -8) = unaff_EBP + -0x70;
    iVar4 = *piVar3;
    *(int *)(iVar1 + -0xc) = unaff_EBP + -0x38;
    *(undefined4 *)(iVar1 + -0x10) = uVar6;
    *(int **)(iVar1 + -0x14) = piVar3;
    pcVar5 = *(code **)(iVar4 + 0x5c);
    puVar7 = (undefined1 *)(iVar1 + -0x18);
    *(undefined4 *)(iVar1 + -0x18) = 0x60002b5a;
    uVar6 = (*pcVar5)();
    *(undefined **)(puVar7 + -4) = &DAT_6000a388;
    *(undefined4 *)(puVar7 + -8) = 0x60002b67;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(puVar7 + -4));
  }
  else {
    *(undefined **)(iVar1 + -4) = &DAT_6000a388;
    *(undefined4 *)(iVar1 + -8) = 0x60002b3a;
    LeaveCriticalSection(*(LPCRITICAL_SECTION *)(iVar1 + -4));
    uVar6 = 0x80070057;
  }
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar6;
}



/* ==== FUN_60002b6b @ 60002b6b ==== 
 * signature: undefined4 __stdcall FUN_60002b6b(void)
 * body: 60002b6b-60002b71
 */

undefined4 FUN_60002b6b(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_60002b72 @ 60002b72 ==== 
 * signature: undefined4 __stdcall FUN_60002b72(void)
 * body: 60002b72-60002b94
 */

undefined4 FUN_60002b72(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_6000a388);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88770082;
}



/* ==== DirectPlayCreate @ 60002ba0 ==== 
 * signature: undefined4 __stdcall DirectPlayCreate(char * param_1, undefined4 * param_2, int param_3)
 * body: 60002ba0-60002c80
 */

undefined4 DirectPlayCreate(char *param_1,undefined4 *param_2,int param_3)

{
  undefined4 uVar1;
  BOOL BVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  undefined4 *unaff_FS_OFFSET;
  bool bVar8;
  undefined4 local_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
                    /* 0x2ba0  1  DirectPlayCreate */
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_10c8;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &local_14;
  if (param_3 == 0) {
    if (param_2 != (undefined4 *)0x0) {
      BVar2 = IsBadWritePtr(param_2,4);
      if ((BVar2 == 0) && (param_1 != (char *)0x0)) {
        BVar2 = IsBadWritePtr(param_1,0x10);
        if (BVar2 == 0) {
          if (DAT_6000a3f0 == 0) {
            DirectPlayEnumerate((undefined *)0x0,0);
          }
          pcVar3 = &DAT_60004000;
          for (iVar5 = 0; bVar8 = iVar5 == DAT_6000a3f0, iVar5 < DAT_6000a3f0; iVar5 = iVar5 + 1) {
            iVar4 = 0x10;
            pcVar6 = pcVar3;
            pcVar7 = param_1;
            do {
              if (iVar4 == 0) break;
              iVar4 = iVar4 + -1;
              bVar8 = *pcVar6 == *pcVar7;
              pcVar6 = pcVar6 + 1;
              pcVar7 = pcVar7 + 1;
            } while (bVar8);
            if (bVar8) {
              local_8 = 0;
              uVar1 = FUN_60001190((undefined4 *)param_1,param_2,&DAT_60004114 + iVar5 * 0x31c);
              goto LAB_60002cab;
            }
            pcVar3 = pcVar3 + 0x31c;
          }
          uVar1 = 0x887700fa;
          goto LAB_60002cab;
        }
      }
    }
    uVar1 = 0x80070057;
  }
  else {
    uVar1 = 0x80040110;
  }
LAB_60002cab:
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}



/* ==== FUN_60002c81 @ 60002c81 ==== 
 * signature: undefined4 __stdcall FUN_60002c81(void)
 * body: 60002c81-60002c86
 */

undefined4 FUN_60002c81(void)

{
  return 1;
}



/* ==== FUN_60002c87 @ 60002c87 ==== 
 * signature: undefined4 __stdcall FUN_60002c87(void)
 * body: 60002c87-60002ca5
 */

undefined4 FUN_60002c87(void)

{
  undefined4 uVar1;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *(undefined4 *)(unaff_EBP + -0x1c) = 0x8877005a;
  **(undefined4 **)(unaff_EBP + 0xc) = 0;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  uVar1 = *(undefined4 *)(unaff_EBP + -0x1c);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return uVar1;
}



/* ==== FUN_60002ca6 @ 60002ca6 ==== 
 * signature: undefined4 __stdcall FUN_60002ca6(void)
 * body: 60002ca6-60002cbd
 */

undefined4 FUN_60002ca6(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80070057;
}



/* ==== FUN_60002cc0 @ 60002cc0 ==== 
 * signature: int __cdecl FUN_60002cc0(char * param_1)
 * body: 60002cc0-60002cf5
 */

int __cdecl FUN_60002cc0(char *param_1)

{
  char cVar1;
  
  cVar1 = *param_1;
  if (('/' < cVar1) && (cVar1 < ':')) {
    return cVar1 + -0x30;
  }
  if (('`' < cVar1) && (cVar1 < 'g')) {
    return cVar1 + -0x57;
  }
  if (('@' < cVar1) && (cVar1 < 'G')) {
    return cVar1 + -0x37;
  }
  return 0;
}



/* ==== FUN_60002d00 @ 60002d00 ==== 
 * signature: undefined __cdecl FUN_60002d00(int param_1, int param_2)
 * body: 60002d00-60002d40
 */

void __cdecl FUN_60002d00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  
  uVar4 = 0;
  iVar5 = 1;
  do {
    uVar4 = uVar4 + 1;
    pcVar3 = (char *)(param_1 + iVar5);
    iVar5 = iVar5 + 2;
    iVar1 = FUN_60002cc0(pcVar3);
    iVar2 = FUN_60002cc0(pcVar3 + 1);
    *(char *)(param_2 + -1 + uVar4) = (char)iVar1 * '\x10' + (char)iVar2;
  } while (uVar4 < 0x10);
  return;
}



/* ==== FUN_60002d50 @ 60002d50 ==== 
 * signature: undefined __cdecl FUN_60002d50(int param_1, undefined1 * param_2)
 * body: 60002d50-60002da0
 */

void __cdecl FUN_60002d50(int param_1,undefined1 *param_2)

{
  uint uVar1;
  LPSTR pCVar2;
  
  uVar1 = 0;
  pCVar2 = param_2 + 1;
  *param_2 = 0x7b;
  do {
    wsprintfA(pCVar2,&DAT_6000a3f4,(uint)*(byte *)(param_1 + uVar1));
    if (*pCVar2 == ' ') {
      *pCVar2 = '0';
    }
    if (pCVar2[1] == ' ') {
      pCVar2[1] = '0';
    }
    pCVar2 = pCVar2 + 2;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  param_2[0x21] = 0x7d;
  param_2[0x22] = 0;
  return;
}



/* ==== DirectPlayEnumerate @ 60002db0 ==== 
 * signature: DWORD __stdcall DirectPlayEnumerate(undefined * param_1, undefined4 param_2)
 * body: 60002db0-60002fd3
 */

DWORD DirectPlayEnumerate(undefined *param_1,undefined4 param_2)

{
  LSTATUS LVar1;
  undefined4 *unaff_FS_OFFSET;
  CHAR local_150 [260];
  _FILETIME local_4c;
  DWORD local_44;
  DWORD local_40;
  DWORD local_38 [4];
  HKEY local_28;
  HKEY local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 local_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
                    /* 0x2db0  2  DirectPlayEnumerate */
  local_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_10d8;
  pcStack_10 = FUN_60003150;
  *unaff_FS_OFFSET = &local_14;
  local_20 = 1;
  local_38[0] = 0x104;
  local_1c = &stack0xfffffea4;
  local_38[1] = 0x104;
  local_38[2] = 0x104;
  local_38[3] = 0;
  DAT_6000a3f0 = 0;
  LVar1 = RegOpenKeyExA((HKEY)0x80000002,s_Software_Microsoft_DirectPlay_Se_6000a3bc,0,0x20019,
                        &local_24);
  if (LVar1 == 0) {
    local_40 = 0;
    do {
      LVar1 = RegEnumKeyExA(local_24,local_40,&DAT_60004010 + DAT_6000a3f0 * 0x31c,local_38,
                            (LPDWORD)0x0,(LPSTR)0x0,(LPDWORD)0x0,&local_4c);
      if (LVar1 != 0) break;
      local_40 = local_40 + 1;
      LVar1 = RegOpenKeyExA(local_24,&DAT_60004010 + DAT_6000a3f0 * 0x31c,0,0x20019,&local_28);
      if (LVar1 == 0) {
        LVar1 = RegQueryValueExA(local_28,&DAT_6000a404,(LPDWORD)0x0,&local_44,
                                 &DAT_60004114 + DAT_6000a3f0 * 0x31c,local_38 + 1);
        if (LVar1 == 0) {
          LVar1 = RegQueryValueExA(local_28,s_Description_6000a3f8,(LPDWORD)0x0,(LPDWORD)0x0,
                                   &DAT_60004218 + DAT_6000a3f0 * 0x31c,local_38 + 2);
          if (LVar1 == 0) {
            if (local_44 == 2) {
              lstrcpyA(local_150,&DAT_60004114 + DAT_6000a3f0 * 0x31c);
              ExpandEnvironmentStringsA(local_150,&DAT_60004114 + DAT_6000a3f0 * 0x31c,0x104);
            }
            FUN_60002d00((int)(&DAT_60004010 + DAT_6000a3f0 * 0x31c),
                         (int)(&DAT_60004000 + DAT_6000a3f0 * 0x31c));
            DAT_6000a3f0 = DAT_6000a3f0 + 1;
            if (param_1 != (undefined *)0x0) {
              local_8 = 0;
              local_20 = (*(code *)param_1)(DAT_6000a3f0 * 0x31c + 0x60003ce4,
                                            DAT_6000a3f0 * 0x31c + 0x60003efc,1,1,param_2);
              local_8 = 0xffffffff;
            }
          }
        }
        RegCloseKey(local_28);
      }
      local_38[0] = 0x104;
      local_38[1] = 0x104;
      local_38[2] = 0x104;
      if (0x1f < DAT_6000a3f0) {
        local_20 = 0;
      }
    } while (local_20 != 0);
    RegCloseKey(local_24);
    if (param_1 == (undefined *)0x0) {
      local_38[3] = 0x80070057;
    }
  }
  else {
    local_38[3] = 0x80004005;
  }
  *unaff_FS_OFFSET = local_14;
  return local_38[3];
}



/* ==== FUN_60002fd4 @ 60002fd4 ==== 
 * signature: undefined4 __stdcall FUN_60002fd4(void)
 * body: 60002fd4-60002fd9
 */

undefined4 FUN_60002fd4(void)

{
  return 1;
}



/* ==== FUN_60002fda @ 60002fda ==== 
 * signature: undefined4 __stdcall FUN_60002fda(void)
 * body: 60002fda-6000303f
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_60002fda(void)

{
  undefined4 uVar1;
  code *pcVar2;
  LSTATUS LVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar6 = *(undefined1 **)(unaff_EBP + -0x18);
  *(undefined4 *)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x28) = 0x8877005a;
  do {
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    puVar8 = puVar6;
    do {
      do {
        do {
          *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(unaff_EBP + -0x24);
          puVar10 = puVar8 + -8;
          *(undefined4 *)(puVar8 + -8) = 0x60002ffc;
          RegCloseKey(*(HKEY *)(puVar8 + -4));
          do {
            iVar4 = DAT_6000a3f0;
            *(undefined4 *)(unaff_EBP + -0x34) = 0x104;
            *(undefined4 *)(unaff_EBP + -0x30) = 0x104;
            *(undefined4 *)(unaff_EBP + -0x2c) = 0x104;
            if (0x1f < iVar4) {
              *(undefined4 *)(unaff_EBP + -0x1c) = 0;
            }
            puVar6 = puVar10;
            if (*(int *)(unaff_EBP + -0x1c) == 0) {
LAB_60003026:
              *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + -0x20);
              *(undefined4 *)(puVar6 + -8) = 0x60003030;
              RegCloseKey(*(HKEY *)(puVar6 + -4));
              uVar5 = *(undefined4 *)(unaff_EBP + -0x28);
              if (*(int *)(unaff_EBP + 8) == 0) {
                uVar5 = 0x80070057;
              }
              *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
              return uVar5;
            }
            *(int *)(puVar10 + -4) = unaff_EBP + -0x48;
            *(undefined4 *)(puVar10 + -8) = 0;
            *(undefined4 *)(puVar10 + -0xc) = 0;
            *(undefined4 *)(puVar10 + -0x10) = 0;
            *(int *)(puVar10 + -0x14) = unaff_EBP + -0x34;
            uVar5 = *(undefined4 *)(unaff_EBP + -0x3c);
            uVar1 = *(undefined4 *)(unaff_EBP + -0x20);
            *(undefined **)(puVar10 + -0x18) = &DAT_60004010 + iVar4 * 0x31c;
            *(undefined4 *)(puVar10 + -0x1c) = uVar5;
            *(undefined4 *)(puVar10 + -0x20) = uVar1;
            puVar6 = puVar10 + -0x24;
            *(undefined4 *)(puVar10 + -0x24) = 0x60002e5e;
            LVar3 = RegEnumKeyExA(*(HKEY *)(puVar10 + -0x20),*(DWORD *)(puVar10 + -0x1c),
                                  *(LPSTR *)(puVar10 + -0x18),*(LPDWORD *)(puVar10 + -0x14),
                                  *(LPDWORD *)(puVar10 + -0x10),*(LPSTR *)(puVar10 + -0xc),
                                  *(LPDWORD *)(puVar10 + -8),*(PFILETIME *)(puVar10 + -4));
            iVar4 = DAT_6000a3f0;
            if (LVar3 != 0) goto LAB_60003026;
            *(int *)(puVar6 + -4) = unaff_EBP + -0x24;
            *(int *)(unaff_EBP + -0x3c) = *(int *)(unaff_EBP + -0x3c) + 1;
            *(undefined4 *)(puVar6 + -8) = 0x20019;
            *(undefined4 *)(puVar6 + -0xc) = 0;
            uVar5 = *(undefined4 *)(unaff_EBP + -0x20);
            *(undefined **)(puVar6 + -0x10) = &DAT_60004010 + iVar4 * 0x31c;
            *(undefined4 *)(puVar6 + -0x14) = uVar5;
            puVar10 = puVar6 + -0x18;
            *(undefined4 *)(puVar6 + -0x18) = 0x60002e97;
            LVar3 = RegOpenKeyExA(*(HKEY *)(puVar6 + -0x14),*(LPCSTR *)(puVar6 + -0x10),
                                  *(DWORD *)(puVar6 + -0xc),*(REGSAM *)(puVar6 + -8),
                                  *(PHKEY *)(puVar6 + -4));
            iVar4 = DAT_6000a3f0;
          } while (LVar3 != 0);
          *(int *)(puVar10 + -4) = unaff_EBP + -0x30;
          uVar5 = *(undefined4 *)(unaff_EBP + -0x24);
          *(undefined **)(puVar10 + -8) = &DAT_60004114 + iVar4 * 0x31c;
          *(int *)(puVar10 + -0xc) = unaff_EBP + -0x40;
          *(undefined4 *)(puVar10 + -0x10) = 0;
          *(undefined **)(puVar10 + -0x14) = &DAT_6000a404;
          *(undefined4 *)(puVar10 + -0x18) = uVar5;
          puVar7 = puVar10 + -0x1c;
          *(undefined4 *)(puVar10 + -0x1c) = 0x60002ed1;
          LVar3 = RegQueryValueExA(*(HKEY *)(puVar10 + -0x18),*(LPCSTR *)(puVar10 + -0x14),
                                   *(LPDWORD *)(puVar10 + -0x10),*(LPDWORD *)(puVar10 + -0xc),
                                   *(LPBYTE *)(puVar10 + -8),*(LPDWORD *)(puVar10 + -4));
          iVar4 = DAT_6000a3f0;
          puVar8 = puVar7;
        } while (LVar3 != 0);
        *(int *)(puVar7 + -4) = unaff_EBP + -0x2c;
        uVar5 = *(undefined4 *)(unaff_EBP + -0x24);
        *(undefined **)(puVar7 + -8) = &DAT_60004218 + iVar4 * 0x31c;
        *(undefined4 *)(puVar7 + -0xc) = 0;
        *(undefined4 *)(puVar7 + -0x10) = 0;
        *(char **)(puVar7 + -0x14) = s_Description_6000a3f8;
        *(undefined4 *)(puVar7 + -0x18) = uVar5;
        puVar8 = puVar7 + -0x1c;
        *(undefined4 *)(puVar7 + -0x1c) = 0x60002f09;
        LVar3 = RegQueryValueExA(*(HKEY *)(puVar7 + -0x18),*(LPCSTR *)(puVar7 + -0x14),
                                 *(LPDWORD *)(puVar7 + -0x10),*(LPDWORD *)(puVar7 + -0xc),
                                 *(LPBYTE *)(puVar7 + -8),*(LPDWORD *)(puVar7 + -4));
      } while (LVar3 != 0);
      if (*(int *)(unaff_EBP + -0x40) == 2) {
        *(undefined **)(puVar8 + -4) = &DAT_60004114 + DAT_6000a3f0 * 0x31c;
        *(int *)(puVar8 + -8) = unaff_EBP + -0x14c;
        puVar9 = puVar8 + -0xc;
        *(undefined4 *)(puVar8 + -0xc) = 0x60002f3d;
        lstrcpyA(*(LPSTR *)(puVar8 + -8),*(LPCSTR *)(puVar8 + -4));
        *(undefined4 *)(puVar9 + -4) = 0x104;
        *(undefined **)(puVar9 + -8) = &DAT_60004114 + DAT_6000a3f0 * 0x31c;
        *(int *)(puVar9 + -0xc) = unaff_EBP + -0x14c;
        puVar8 = puVar9 + -0x10;
        *(undefined4 *)(puVar9 + -0x10) = 0x60002f67;
        ExpandEnvironmentStringsA
                  (*(LPCSTR *)(puVar9 + -0xc),*(LPSTR *)(puVar9 + -8),*(DWORD *)(puVar9 + -4));
      }
      iVar4 = DAT_6000a3f0 * 0x31c;
      *(undefined1 **)(puVar8 + -4) = &DAT_60004000 + iVar4;
      *(undefined **)(puVar8 + -8) = &DAT_60004010 + iVar4;
      *(undefined4 *)(puVar8 + -0xc) = 0x60002f8d;
      FUN_60002d00(*(int *)(puVar8 + -8),*(int *)(puVar8 + -4));
      iVar4 = DAT_6000a3f0 + 1;
      DAT_6000a3f0 = iVar4;
    } while (*(int *)(unaff_EBP + 8) == 0);
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(unaff_EBP + 0xc);
    *(undefined4 *)(puVar8 + -8) = 1;
    *(undefined4 *)(puVar8 + -0xc) = 1;
    *(int *)(puVar8 + -0x10) = iVar4 * 0x31c + 0x60003efc;
    *(int *)(puVar8 + -0x14) = iVar4 * 0x31c + 0x60003ce4;
    pcVar2 = *(code **)(unaff_EBP + 8);
    puVar6 = puVar8 + -0x18;
    *(undefined4 *)(puVar8 + -0x18) = 0x60002fcf;
    uVar5 = (*pcVar2)();
    *(undefined4 *)(unaff_EBP + -0x1c) = uVar5;
  } while( true );
}



/* ==== FUN_60003040 @ 60003040 ==== 
 * signature: undefined4 __stdcall FUN_60003040(void)
 * body: 60003040-60003057
 */

undefined4 FUN_60003040(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80004005;
}



/* ==== __global_unwind2 @ 60003058 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 60003058-60003077
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x60003070,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_60003078 @ 60003078 ==== 
 * signature: undefined4 __cdecl FUN_60003078(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 60003078-60003099
 */

undefined4 __cdecl
FUN_60003078(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 6000309a ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 6000309a-60003101
 * note: Library Function - Single Match  __local_unwind2  Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual Studio 2003 Release
 */

/* Library Function - Single Match
    __local_unwind2
   
   Libraries: Visual Studio 1998 Debug, Visual Studio 1998 Release, Visual Studio 2003 Debug, Visual
   Studio 2003 Release */

void __cdecl __local_unwind2(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_1c;
  code *pcStack_18;
  undefined4 local_14;
  int iStack_10;
  
  iStack_10 = param_1;
  pcStack_18 = FUN_60003078;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_6000312e();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_60003102 @ 60003102 ==== 
 * signature: undefined4 __stdcall FUN_60003102(void)
 * body: 60003102-60003124
 */

undefined4 FUN_60003102(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_60003078) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_60003125 @ 60003125 ==== 
 * signature: undefined __fastcall FUN_60003125(undefined4 param_1)
 * body: 60003125-6000312d
 */

void __fastcall FUN_60003125(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_6000a414 = param_1;
  DAT_6000a410 = in_EAX;
  DAT_6000a418 = unaff_EBP;
  return;
}



/* ==== FUN_6000312e @ 6000312e ==== 
 * signature: undefined __stdcall FUN_6000312e(void)
 * body: 6000312e-60003145
 */

void FUN_6000312e(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_6000a414 = *(undefined4 *)(unaff_EBP + 8);
  DAT_6000a410 = in_EAX;
  DAT_6000a418 = unaff_EBP;
  return;
}



/* ==== FUN_60003150 @ 60003150 ==== 
 * signature: undefined4 __cdecl FUN_60003150(int param_1, PVOID param_2, undefined4 param_3)
 * body: 60003150-6000320c
 */

undefined4 __cdecl FUN_60003150(int param_1,PVOID param_2,undefined4 param_3)

{
  int iVar1;
  int extraout_ECX;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  int local_c;
  undefined4 local_8;
  
  puVar4 = &stack0xfffffffc;
  puVar2 = &stack0xfffffffc;
  if ((*(uint *)(param_1 + 4) & 6) == 0) {
    local_c = param_1;
    local_8 = param_3;
    *(int **)((int)param_2 + -4) = &local_c;
    iVar1 = *(int *)((int)param_2 + 8);
    for (iVar3 = *(int *)((int)param_2 + 0xc); iVar3 != -1; iVar3 = *(int *)(iVar1 + iVar3 * 0xc)) {
      if (*(int *)(iVar1 + 4 + iVar3 * 0xc) != 0) {
        iVar1 = (**(code **)(iVar1 + 4 + iVar3 * 0xc))(puVar2,iVar3,puVar4);
        param_2 = *(PVOID *)(puVar2 + 0xc);
        if (iVar1 != 0) {
          if (iVar1 < 0) {
            return 0;
          }
          iVar1 = *(int *)((int)param_2 + 8);
          __global_unwind2(param_2);
          puVar2 = (undefined1 *)((int)param_2 + 0x10);
          __local_unwind2((int)param_2,iVar3);
          FUN_6000312e();
          *(undefined4 *)((int)param_2 + 0xc) = *(undefined4 *)(iVar1 + extraout_ECX * 4);
          (**(code **)(iVar1 + 8 + extraout_ECX * 4))();
        }
      }
      iVar1 = *(int *)((int)param_2 + 8);
    }
  }
  else {
    __local_unwind2((int)param_2,-1);
  }
  return 1;
}



/* ==== FUN_6000320d @ 6000320d ==== 
 * signature: undefined __stdcall FUN_6000320d(int param_1)
 * body: 6000320d-60003227
 */

void FUN_6000320d(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 60003228 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 60003228-6000322d
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x60003228. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


