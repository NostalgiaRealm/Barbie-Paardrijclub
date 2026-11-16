/* Ghidra 12.1.4 generated C-like pseudocode for dpwsock.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 100010b0 ==== 
 * signature: undefined4 __stdcall entry(undefined4 param_1, int param_2)
 * body: 100010b0-100010c3
 */

undefined4 entry(undefined4 param_1,int param_2)

{
  if (param_2 == 0) {
    FUN_100010d0();
  }
  return 1;
}



/* ==== FUN_100010d0 @ 100010d0 ==== 
 * signature: undefined __stdcall FUN_100010d0(void)
 * body: 100010d0-100010ee
 */

void FUN_100010d0(void)

{
  if (DAT_10006020 != (int *)0x0) {
    (**(code **)(*DAT_10006020 + 0x10))(DAT_10006020,0x80000000);
  }
  DAT_10006020 = (int *)0x0;
  return;
}



/* ==== FUN_100010f0 @ 100010f0 ==== 
 * signature: undefined4 __stdcall FUN_100010f0(void)
 * body: 100010f0-100010f7
 */

undefined4 FUN_100010f0(void)

{
  return 0x88770005;
}



/* ==== FUN_10001100 @ 10001100 ==== 
 * signature: undefined __cdecl FUN_10001100(SIZE_T param_1)
 * body: 10001100-1000110d
 */

void __cdecl FUN_10001100(SIZE_T param_1)

{
  LocalAlloc(0,param_1);
  return;
}



/* ==== FUN_10001110 @ 10001110 ==== 
 * signature: undefined __cdecl FUN_10001110(HLOCAL param_1)
 * body: 10001110-1000111b
 */

void __cdecl FUN_10001110(HLOCAL param_1)

{
  LocalFree(param_1);
  return;
}



/* ==== FUN_10001120 @ 10001120 ==== 
 * signature: undefined __fastcall FUN_10001120(int param_1)
 * body: 10001120-10001144
 */

void __fastcall FUN_10001120(int param_1)

{
  ushort uVar1;
  
  uVar1 = *(ushort *)(param_1 + 0x71dc) % 0xc739;
  *(ushort *)(param_1 + 0x71dc) = uVar1;
  *(ushort *)(param_1 + 0x71dc) = uVar1 + 1;
  return;
}



/* ==== FUN_10001150 @ 10001150 ==== 
 * signature: undefined __thiscall FUN_10001150(void * this, ushort param_1)
 * body: 10001150-1000116c
 */

void __thiscall FUN_10001150(void *this,ushort param_1)

{
  if (*(ushort *)((int)this + 0x71dc) < param_1) {
    *(ushort *)((int)this + 0x71dc) = param_1;
  }
  FUN_10001120((int)this);
  return;
}



/* ==== FUN_10001170 @ 10001170 ==== 
 * signature: undefined4 * __fastcall FUN_10001170(undefined4 * param_1)
 * body: 10001170-10001357
 */

undefined4 * __fastcall FUN_10001170(undefined4 *param_1)

{
  HANDLE pvVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_10001000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[4] = pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[5] = pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[6] = pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[7] = pvVar1;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[8] = pvVar1;
  param_1[9] = 1;
  param_1[10] = 1;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  puVar3 = param_1 + 0x10;
  for (iVar2 = 0x1c00; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x1c10] = 0xffffffff;
  puVar3 = param_1 + 0x1c11;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x1c30] = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c31));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c37));
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c3d));
  puVar3 = param_1 + 0x1c43;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x1c43] = 0x1c;
  param_1[0x1c44] = 0;
  param_1[0x1c4a] = 0;
  param_1[0x1c4b] = 0;
  param_1[0x1c4c] = 0;
  param_1[0x1c4d] = 0;
  param_1[0x1c4e] = 0;
  param_1[0x1c4f] = 0;
  *(undefined1 *)(param_1 + 0x1c50) = 0;
  param_1[0x1c60] = 0;
  param_1[0x1c61] = 0;
  param_1[0x1c62] = 0;
  param_1[0x1c46] = 0x40;
  *(undefined2 *)(param_1 + 0x1c63) = 0;
  param_1[0x1c64] = 0;
  *(undefined2 *)((int)param_1 + 0x718e) = 0;
  param_1[0x1c65] = 0;
  param_1[0x1c66] = 0;
  param_1[0x1c67] = 0;
  param_1[0x1c6c] = 0;
  param_1[0x1c6b] = 0;
  param_1[0x1c6d] = 0;
  param_1[0x1c47] = 0x100;
  param_1[0x1c48] = 100000;
  param_1[0x1c68] = 0xffffffff;
  param_1[0x1c6a] = 0xffffffff;
  param_1[0x1c69] = 0xffffffff;
  param_1[0x1c6e] = 0;
  param_1[0x1c6f] = 0;
  param_1[0x1c70] = 0;
  param_1[0x1c71] = 0;
  param_1[0x1c72] = 0;
  param_1[0x1c73] = 0;
  param_1[0x1c74] = 0;
  param_1[0x1c75] = 0;
  param_1[0x1c76] = 0;
  *(undefined2 *)(param_1 + 0x1c77) = 1;
  param_1[0x1c78] = 0;
  *(undefined2 *)((int)param_1 + 0x71de) = 0;
  param_1[0x1c79] = 0;
  param_1[0x1c7a] = 1;
  puVar3 = param_1 + 0x1c7b;
  for (iVar2 = 0x25; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined2 *)puVar3 = 0;
  puVar3 = (undefined4 *)((int)param_1 + 0x7282);
  for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  return param_1;
}



/* ==== FUN_10001360 @ 10001360 ==== 
 * signature: undefined __stdcall FUN_10001360(void * param_1)
 * body: 10001360-1000136b
 */

void FUN_10001360(void *param_1)

{
  FUN_100016d0(param_1);
  return;
}



/* ==== FUN_10001370 @ 10001370 ==== 
 * signature: undefined4 * __cdecl FUN_10001370(undefined4 param_1)
 * body: 10001370-100013cf
 */

undefined4 * __cdecl FUN_10001370(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  iVar1 = FUN_100054c0();
  if (iVar1 != 0) {
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_10004e60(0x40,0x20c,0x100);
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  puVar2 = (undefined4 *)FUN_10001100(0x72fa);
  puVar3 = (undefined4 *)0x0;
  if (puVar2 != (undefined4 *)0x0) {
    puVar3 = FUN_10001170(puVar2);
  }
  if (puVar3 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  puVar3[0x1c45] = 0x200;
  puVar3[0x1c4e] = param_1;
  return puVar3;
}



/* ==== CreateNewDirectPlay @ 100013d0 ==== 
 * signature: undefined4 * __cdecl CreateNewDirectPlay(char * param_1)
 * body: 100013d0-10001433
 */

undefined4 * __cdecl CreateNewDirectPlay(char *param_1)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  bool bVar5;
  
                    /* 0x13d0  1  CreateNewDirectPlay */
  if (DAT_10006020 != (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar2 = 0x10;
  bVar5 = true;
  pcVar3 = &DAT_10006028;
  pcVar4 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar5 = *pcVar3 == *pcVar4;
    pcVar3 = pcVar3 + 1;
    pcVar4 = pcVar4 + 1;
  } while (bVar5);
  if (bVar5) {
    uVar1 = 2;
  }
  else {
    iVar2 = 0x10;
    pcVar3 = &DAT_10006038;
    do {
      if (iVar2 == 0) break;
      iVar2 = iVar2 + -1;
      bVar5 = *pcVar3 == *param_1;
      pcVar3 = pcVar3 + 1;
      param_1 = param_1 + 1;
    } while (bVar5);
    if (!bVar5) {
      return (undefined4 *)0x0;
    }
    uVar1 = 6;
  }
  DAT_10006020 = FUN_10001370(uVar1);
  if (DAT_10006020 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  return DAT_10006020;
}



/* ==== FUN_10001440 @ 10001440 ==== 
 * signature: undefined4 __stdcall FUN_10001440(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 10001440-10001473
 */

undefined4 FUN_10001440(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  BOOL BVar1;
  
  if (param_3 != (undefined4 *)0x0) {
    BVar1 = IsBadWritePtr(param_3,4);
    if (BVar1 == 0) {
      (**(code **)(*param_1 + 4))(param_1);
      *param_3 = param_1;
      return 0;
    }
  }
  return 0x80070057;
}



/* ==== FUN_10001480 @ 10001480 ==== 
 * signature: undefined __stdcall FUN_10001480(int param_1)
 * body: 10001480-10001493
 */

void FUN_10001480(int param_1)

{
  *(int *)(param_1 + 0x70c0) = *(int *)(param_1 + 0x70c0) + 1;
  return;
}



/* ==== FUN_100014a0 @ 100014a0 ==== 
 * signature: int __stdcall FUN_100014a0(int * param_1)
 * body: 100014a0-100014da
 */

int FUN_100014a0(int *param_1)

{
  int iVar1;
  
  iVar1 = param_1[0x1c30] + -1;
  param_1[0x1c30] = iVar1;
  if (iVar1 == 0) {
    (**(code **)(*param_1 + 0x10))(param_1,0x80000000);
    if (param_1 != (int *)0x0) {
      FUN_100014e0(param_1);
      FUN_10001110(param_1);
    }
  }
  return iVar1;
}



/* ==== FUN_100014e0 @ 100014e0 ==== 
 * signature: undefined __fastcall FUN_100014e0(undefined4 * param_1)
 * body: 100014e0-100015ae
 */

void __fastcall FUN_100014e0(undefined4 *param_1)

{
  HLOCAL hMem;
  int iVar1;
  undefined4 *puVar2;
  
  *param_1 = &PTR_FUN_10001000;
  if (param_1[0x1c4b] != 0) {
    iVar1 = param_1[0x1c4c];
    if (iVar1 != 0) {
      puVar2 = (undefined4 *)param_1[0x1c4b];
      do {
        hMem = (HLOCAL)*puVar2;
        puVar2 = puVar2 + 1;
        LocalFree(hMem);
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
    }
    LocalFree((HLOCAL)param_1[0x1c4b]);
    param_1[0x1c4c] = 0;
    param_1[0x1c4d] = 0;
  }
  if ((HLOCAL)param_1[0x1c78] != (HLOCAL)0x0) {
    LocalFree((HLOCAL)param_1[0x1c78]);
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c31));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c37));
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x1c3d));
  CloseHandle((HANDLE)param_1[4]);
  CloseHandle((HANDLE)param_1[5]);
  CloseHandle((HANDLE)param_1[6]);
  CloseHandle((HANDLE)param_1[7]);
  CloseHandle((HANDLE)param_1[8]);
  FUN_100058d0();
  DAT_10006020 = 0;
  FUN_10004fa0();
  return;
}



/* ==== FUN_100015b0 @ 100015b0 ==== 
 * signature: undefined __fastcall FUN_100015b0(int param_1)
 * body: 100015b0-100015bd
 */

void __fastcall FUN_100015b0(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70c4));
  return;
}



/* ==== FUN_100015c0 @ 100015c0 ==== 
 * signature: undefined __fastcall FUN_100015c0(int param_1)
 * body: 100015c0-100015cd
 */

void __fastcall FUN_100015c0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70c4));
  return;
}



/* ==== FUN_100015d0 @ 100015d0 ==== 
 * signature: undefined __fastcall FUN_100015d0(int param_1)
 * body: 100015d0-100015dd
 */

void __fastcall FUN_100015d0(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70dc));
  return;
}



/* ==== FUN_100015e0 @ 100015e0 ==== 
 * signature: undefined __fastcall FUN_100015e0(int param_1)
 * body: 100015e0-100015ed
 */

void __fastcall FUN_100015e0(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70dc));
  return;
}



/* ==== FUN_100015f0 @ 100015f0 ==== 
 * signature: undefined __fastcall FUN_100015f0(int param_1)
 * body: 100015f0-100015fd
 */

void __fastcall FUN_100015f0(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70f4));
  return;
}



/* ==== FUN_10001600 @ 10001600 ==== 
 * signature: undefined __fastcall FUN_10001600(int param_1)
 * body: 10001600-1000160d
 */

void __fastcall FUN_10001600(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70f4));
  return;
}



/* ==== FUN_10001610 @ 10001610 ==== 
 * signature: undefined __stdcall FUN_10001610(void * param_1)
 * body: 10001610-1000161b
 */

void FUN_10001610(void *param_1)

{
  FUN_100019f0(param_1);
  return;
}



/* ==== FUN_10001620 @ 10001620 ==== 
 * signature: undefined4 __thiscall FUN_10001620(void * this, short * param_1, undefined4 param_2, int * param_3, int param_4)
 * body: 10001620-100016c1
 */

undefined4 __thiscall
FUN_10001620(void *this,short *param_1,undefined4 param_2,int *param_3,int param_4)

{
  int iVar1;
  short sVar2;
  DWORD DVar3;
  
  iVar1 = *(int *)((int)this + 0x7138);
  param_1[0] = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  *param_1 = (short)iVar1;
  if (iVar1 == 2) {
    sVar2 = Ordinal_9(param_3);
    param_1[1] = sVar2;
    if (param_4 == 0) goto LAB_10001693;
    param_1[2] = -1;
    param_1[3] = -1;
  }
  else {
    if (iVar1 != 6) {
      return 0;
    }
    sVar2 = Ordinal_9(param_3);
    param_1[6] = sVar2;
    if (param_4 == 0) goto LAB_10001693;
    param_1[3] = -1;
    param_1[4] = -1;
    param_1[5] = -1;
  }
  if (param_4 != 0) {
    return 1;
  }
LAB_10001693:
  param_1[0] = 0x10;
  param_1[1] = 0;
  DVar3 = FUN_10005700(iVar1,param_1,(undefined4 *)param_1,param_3);
  if (DVar3 == 0) {
    return 1;
  }
  return 0;
}



/* ==== FUN_100016d0 @ 100016d0 ==== 
 * signature: undefined4 __fastcall FUN_100016d0(void * param_1)
 * body: 100016d0-100019e1
 */

undefined4 __fastcall FUN_100016d0(void *param_1)

{
  HANDLE hThread;
  DWORD DVar1;
  undefined2 extraout_var;
  int iVar2;
  uint local_818;
  uint local_814;
  uint local_810;
  int local_80c;
  int local_808;
  undefined4 local_804;
  int local_800;
  int local_7fc;
  undefined4 local_7f8;
  
  local_80c = 0;
  local_808 = 0;
  local_804 = 0;
  local_810 = *(uint *)((int)param_1 + 0x7138) & 0xffff;
  if ((*(int *)((int)param_1 + 0x2c) == 0) && (*(short *)((int)param_1 + 0x718c) == 0)) {
    return 0;
  }
  iVar2 = 0xf;
  hThread = GetCurrentThread();
  SetThreadPriority(hThread,iVar2);
  if (*(short *)((int)param_1 + 0x718c) == 0) {
    DVar1 = FUN_10005700(*(int *)((int)param_1 + 0x7138),(short *)0x0,(undefined4 *)0x0,
                         (int *)((int)param_1 + 0x71a8));
    if (DVar1 != 0) {
      SetEvent(*(HANDLE *)((int)param_1 + 0x10));
      return 0;
    }
    *(undefined4 *)((int)param_1 + 0x71ac) = 1;
    SetEvent(*(HANDLE *)((int)param_1 + 0x10));
    local_818 = 0x10;
    Ordinal_6(*(undefined4 *)((int)param_1 + 0x71a8),&local_810,&local_818);
    iVar2 = *(int *)((int)param_1 + 0x30);
    while (iVar2 != 0) {
      DVar1 = FUN_10005850(*(undefined4 *)((int)param_1 + 0x71a8),&stack0xfffff7e4,&stack0xfffff7dc,
                           &local_80c,(int *)&stack0xfffff7e0);
      if (DVar1 == 0) {
        if ((local_80c == 0x6172794b) && (local_808 == 0x6c6c6148)) {
          FUN_10001150(param_1,(ushort)local_804);
          FUN_10004a90(param_1,0x800,&local_80c,0x800,&stack0xfffff7e4,0x10);
        }
        else if (((short)local_80c == 0x484b) && ((local_804._2_2_ == 0x6c && (local_800 == 0x26))))
        {
          FUN_10003aa0(param_1,(short *)&local_80c,0x800,(undefined4 *)&stack0xfffff7e4,0x10);
        }
      }
      iVar2 = *(int *)((int)param_1 + 0x30);
    }
    FUN_100015b0((int)param_1);
    if (*(int *)((int)param_1 + 0x71a8) != -1) {
      FUN_10005690(*(int *)((int)param_1 + 0x71a8),2);
    }
    *(undefined4 *)((int)param_1 + 0x71a8) = 0xffffffff;
    FUN_100015c0((int)param_1);
  }
  else {
    iVar2 = FUN_10001620(param_1,(short *)&local_810,&local_818,
                         (int *)CONCAT22(extraout_var,*(short *)((int)param_1 + 0x718c)),
                         (int)param_1 + 0x71a4);
    if (iVar2 == 0) {
      SetEvent(*(HANDLE *)((int)param_1 + 0x10));
      return 0;
    }
    *(undefined4 *)((int)param_1 + 0x71b0) = 1;
    SetEvent(*(HANDLE *)((int)param_1 + 0x10));
    iVar2 = *(int *)((int)param_1 + 0x7180);
    while (iVar2 == 0) {
      local_814 = 0x800;
      DVar1 = FUN_10005850(*(undefined4 *)((int)param_1 + 0x71a4),&local_810,&local_818,&local_800,
                           (int *)&local_814);
      if (DVar1 == 0) {
        if ((local_800 == 0x6172794b) && (local_7fc == 0x6c6c6148)) {
          FUN_10001150(param_1,(ushort)local_7f8);
          FUN_10004a90(param_1,local_814,&local_800,local_814,(char *)&local_810,local_818);
        }
        else if (((short)local_800 == 0x4841) ||
                (((short)local_800 == 0x484b || ((short)local_800 == 0x484a)))) {
          FUN_10001150(param_1,(ushort)local_7f8);
          FUN_10003aa0(param_1,(short *)&local_800,local_814,&local_810,local_818);
        }
      }
      iVar2 = *(int *)((int)param_1 + 0x7180);
    }
    FUN_100015f0((int)param_1);
    if (*(int *)((int)param_1 + 0x71a4) != -1) {
      FUN_10005690(*(int *)((int)param_1 + 0x71a4),2);
    }
    *(undefined4 *)((int)param_1 + 0x71a4) = 0xffffffff;
    FUN_10001600((int)param_1);
  }
  return 0;
}



/* ==== FUN_100019f0 @ 100019f0 ==== 
 * signature: undefined4 __fastcall FUN_100019f0(void * param_1)
 * body: 100019f0-10001c46
 */

undefined4 __fastcall FUN_100019f0(void *param_1)

{
  int iVar1;
  HANDLE hThread;
  uint uVar2;
  DWORD DVar3;
  ushort uVar4;
  uint uVar5;
  uint local_820;
  uint local_81c;
  undefined4 local_818;
  DWORD local_814;
  uint local_810;
  undefined4 local_80c;
  undefined4 local_808;
  undefined4 local_804;
  int local_800;
  int local_7fc;
  undefined4 local_7f8;
  
  local_818 = 0;
  *(undefined4 *)((int)param_1 + 8) = 0;
  local_80c = 0;
  local_808 = 0;
  local_804 = 0;
  local_810 = *(uint *)((int)param_1 + 0x7138) & 0xffff;
  iVar1 = FUN_10001620(param_1,(short *)&local_810,&local_820,(int *)0x2253,(int)param_1 + 0x71a0);
  if (iVar1 == 0) {
    *(undefined4 *)((int)param_1 + 0x7184) = 0;
    local_818 = 0x80004005;
    SetEvent(*(HANDLE *)((int)param_1 + 0x10));
  }
  else {
    iVar1 = 0xf;
    hThread = GetCurrentThread();
    SetThreadPriority(hThread,iVar1);
    *(undefined4 *)((int)param_1 + 0x713c) = 0x10;
    local_814 = 0x40;
    uVar5 = 0;
    GetComputerNameA((LPSTR)((int)param_1 + 0x7140),&local_814);
    local_820 = *(uint *)((int)param_1 + 0x713c);
    uVar2 = 0;
    *(undefined4 *)((int)param_1 + 8) = 1;
    do {
      iVar1 = uVar2 + 0x7044;
      uVar2 = uVar2 + 1;
      uVar5 = uVar5 + *(byte *)((int)param_1 + iVar1);
    } while (uVar2 < 0x7c);
    DVar3 = GetTickCount();
    uVar4 = (short)(uVar5 % 0x4b + 1) * ((short)((ulonglong)DVar3 % 0x4b) + 1) + 2000;
    *(ushort *)((int)param_1 + 0x718c) = uVar4;
    *(short *)((int)param_1 + 0x718e) =
         ((short)((ulonglong)uVar5 % 0xeb) + 1) * ((short)((ulonglong)DVar3 % 0xeb) + 1);
    FUN_10001620(param_1,(short *)((int)param_1 + 0x71cc),0,(int *)(uint)uVar4,0);
    SetEvent(*(HANDLE *)((int)param_1 + 0x10));
    iVar1 = *(int *)((int)param_1 + 0x7180);
    while (iVar1 == 0) {
      local_81c = 0x800;
      DVar3 = FUN_10005850(*(undefined4 *)((int)param_1 + 0x71a0),&local_810,&local_820,&local_800,
                           (int *)&local_81c);
      if (DVar3 == 0) {
        if ((local_800 == 0x6172794b) && (local_7fc == 0x6c6c6148)) {
          FUN_10001150(param_1,(ushort)local_7f8);
          FUN_10004a90(param_1,local_81c,&local_800,local_81c,(char *)&local_810,local_820);
        }
        else if (((short)local_800 == 0x4841) ||
                (((short)local_800 == 0x484b || ((short)local_800 == 0x484a)))) {
          FUN_10001150(param_1,(ushort)local_7f8);
          FUN_10003aa0(param_1,(short *)&local_800,local_81c,&local_810,local_820);
        }
      }
      else {
        *(undefined4 *)((int)param_1 + 0x7180) = 1;
        FUN_100015f0((int)param_1);
        if (*(int *)((int)param_1 + 0x71a0) == -1) {
          FUN_10005690(*(int *)((int)param_1 + 0x71a0),2);
        }
        *(undefined4 *)((int)param_1 + 0x71a0) = 0xffffffff;
        FUN_10001600((int)param_1);
      }
      iVar1 = *(int *)((int)param_1 + 0x7180);
    }
  }
  return local_818;
}



/* ==== FUN_10001c50 @ 10001c50 ==== 
 * signature: undefined4 __stdcall FUN_10001c50(void * param_1, undefined4 * param_2)
 * body: 10001c50-10001c7d
 */

undefined4 FUN_10001c50(void *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  puVar2 = (undefined4 *)((int)param_1 + 0x710c);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  if (*(int *)((int)param_1 + 0x7124) == 0) {
    FUN_100045c0(param_1);
  }
  return 0;
}



/* ==== FUN_10001c80 @ 10001c80 ==== 
 * signature: uint __stdcall FUN_10001c80(void * param_1, undefined4 * param_2)
 * body: 10001c80-10001fd7
 */

/* WARNING: Type propagation algorithm not settling */

uint FUN_10001c80(void *param_1,undefined4 *param_2)

{
  DWORD DVar1;
  HLOCAL pvVar2;
  HANDLE pvVar3;
  uint uVar4;
  int iVar5;
  undefined4 *puVar6;
  int local_9c [3];
  undefined2 local_90;
  undefined4 local_8c;
  undefined4 local_88 [31];
  undefined4 local_c;
  undefined2 local_8;
  undefined2 local_6;
  undefined2 local_4;
  
  if (*(int *)((int)param_1 + 0x7198) != 0) {
    *(undefined4 *)((int)param_1 + 0x30) = 0;
    SetThreadPriority(*(HANDLE *)((int)param_1 + 0x7198),0);
    FUN_100015b0((int)param_1);
    if (*(int *)((int)param_1 + 0x71a8) != 0) {
      FUN_10005690(*(int *)((int)param_1 + 0x71a8),2);
    }
    *(undefined4 *)((int)param_1 + 0x71a8) = 0xffffffff;
    FUN_100015c0((int)param_1);
    DVar1 = WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x7198),4000);
    if (DVar1 == 0x102) {
      TerminateThread(*(HANDLE *)((int)param_1 + 0x7198),0);
    }
    *(undefined4 *)((int)param_1 + 0x71ac) = 0;
    *(undefined4 *)((int)param_1 + 0x7198) = 0;
  }
  if ((param_2[8] & 2) == 0) {
    if ((param_2[8] & 1) == 0) {
      uVar4 = 0x80004001;
    }
    else {
      iVar5 = FUN_10004960(param_1,param_2[5]);
      if (iVar5 == 0) {
        uVar4 = 0x887700fa;
      }
      else if ((*(int *)((int)param_1 + 8) == 0) && (*(short *)((int)param_1 + 0x718c) != 0)) {
        ResetEvent(*(HANDLE *)((int)param_1 + 0x10));
        pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10001360,param_1,0,
                              (LPDWORD)((int)param_1 + 0x7194));
        *(HANDLE *)((int)param_1 + 0x7190) = pvVar3;
        DVar1 = WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x10),9000);
        if (DVar1 == 0x102) {
          uVar4 = 0x80004005;
        }
        else {
          local_9c[1] = 0x6172794b;
          local_9c[2] = 0x6c6c6148;
          local_90 = FUN_10001120((int)param_1);
          local_8c = 0;
          puVar6 = local_88;
          for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar6 = *param_2;
            param_2 = param_2 + 1;
            puVar6 = puVar6 + 1;
          }
          local_8 = *(undefined2 *)((int)param_1 + 0x718c);
          local_c = *(undefined4 *)((int)param_1 + 0x71e8);
          local_6 = 1;
          local_9c[0] = 0x96;
          local_4 = 1;
          ResetEvent(*(HANDLE *)((int)param_1 + 0x10));
          FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a4),(int)param_1 + 0x71b8,
                       *(undefined4 *)((int)param_1 + 0x71c8),local_9c + 1,local_9c);
          WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x10),9000);
          FUN_100015b0((int)param_1);
          if (*(int *)((int)param_1 + 0x712c) != 0) {
            iVar5 = *(int *)((int)param_1 + 0x7130);
            if (iVar5 != 0) {
              puVar6 = *(undefined4 **)((int)param_1 + 0x712c);
              do {
                pvVar2 = (HLOCAL)*puVar6;
                puVar6 = puVar6 + 1;
                LocalFree(pvVar2);
                iVar5 = iVar5 + -1;
              } while (iVar5 != 0);
            }
            LocalFree(*(HLOCAL *)((int)param_1 + 0x712c));
            *(undefined4 *)((int)param_1 + 0x712c) = 0;
            *(undefined4 *)((int)param_1 + 0x7130) = 0;
            *(undefined4 *)((int)param_1 + 0x7134) = 0;
          }
          FUN_100015c0((int)param_1);
          uVar4 = -(uint)(*(int *)((int)param_1 + 4) == 0) & 0x80004005;
        }
      }
      else {
        uVar4 = 0x80004005;
      }
    }
  }
  else if ((*(int *)((int)param_1 + 0x7184) == 0) && (*(int *)((int)param_1 + 0x71e0) == 0)) {
    pvVar2 = LocalAlloc(0,0x1000);
    *(HLOCAL *)((int)param_1 + 0x71e0) = pvVar2;
    *(undefined4 *)((int)param_1 + 0x71e4) = 0;
    puVar6 = (undefined4 *)((int)param_1 + 0x7044);
    for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
      *puVar6 = *param_2;
      param_2 = param_2 + 1;
      puVar6 = puVar6 + 1;
    }
    *(undefined4 *)((int)param_1 + 0x7060) = 0;
    *(undefined4 *)((int)param_1 + 0x7098) = 0;
    *(undefined4 *)((int)param_1 + 0x70ac) = 0;
    ResetEvent(*(HANDLE *)((int)param_1 + 0x10));
    pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10001610,param_1,0,
                          (LPDWORD)((int)param_1 + 0x7188));
    *(HANDLE *)((int)param_1 + 0x7184) = pvVar3;
    if (pvVar3 == (HANDLE)0x0) {
      uVar4 = 0x80004005;
    }
    else {
      pvVar3 = *(HANDLE *)((int)param_1 + 0x10);
      DVar1 = WaitForSingleObject(pvVar3,0xffffffff);
      if (DVar1 == 0x102) {
        uVar4 = 0x80004005;
      }
      else {
        ResetEvent(pvVar3);
        if (*(int *)((int)param_1 + 8) == 1) {
          pvVar3 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10001360,param_1,0,
                                (LPDWORD)((int)param_1 + 0x7194));
          *(HANDLE *)((int)param_1 + 0x7190) = pvVar3;
          uVar4 = 0;
        }
        else {
          uVar4 = 0x80004005;
        }
      }
    }
  }
  else {
    uVar4 = 0x80004005;
  }
  return uVar4;
}



/* ==== FUN_10001fe0 @ 10001fe0 ==== 
 * signature: uint __fastcall FUN_10001fe0(int param_1)
 * body: 10001fe0-1000201c
 */

uint __fastcall FUN_10001fe0(int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  FUN_100015f0(param_1);
  piVar1 = (int *)(param_1 + 0x94);
  do {
    if (*piVar1 == 0) {
      FUN_10001600(param_1);
      return uVar2;
    }
    piVar1 = piVar1 + 0x1c;
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x100);
  FUN_10001600(param_1);
  return 0xffffffff;
}



/* ==== FUN_10002020 @ 10002020 ==== 
 * signature: undefined __thiscall FUN_10002020(void * this, int param_1, undefined4 * param_2, uint param_3)
 * body: 10002020-1000208c
 */

void __thiscall FUN_10002020(void *this,int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  FUN_100015f0((int)this);
  piVar2 = (int *)((int)this + 0x94);
  do {
    if ((((iVar1 != param_1) && (*piVar2 != 0)) && (piVar2[1] != 0)) && (piVar2[-1] != 0)) {
      FUN_10005000(param_2,param_3,piVar2[-0x15],0,0);
    }
    piVar2 = piVar2 + 0x1c;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x100);
  FUN_10001600((int)this);
  return;
}



/* ==== FUN_10002090 @ 10002090 ==== 
 * signature: undefined4 __thiscall FUN_10002090(void * this, undefined4 param_1)
 * body: 10002090-100020df
 */

undefined4 __thiscall FUN_10002090(void *this,undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_100015f0((int)this);
  iVar1 = *(int *)((int)this + 0x71e4);
  if (iVar1 != 0) {
    iVar2 = *(int *)((int)this + 0x71e0);
    do {
      FUN_10005890(*(undefined4 *)((int)this + 0x71a4),iVar2,0x10,param_1,(int *)&stack0x00000008);
      iVar1 = iVar1 + -1;
      iVar2 = iVar2 + 0x10;
    } while (iVar1 != 0);
  }
  FUN_10001600((int)this);
  return 1;
}



/* ==== FUN_100020e0 @ 100020e0 ==== 
 * signature: bool __thiscall FUN_100020e0(void * this, int param_1, undefined4 param_2)
 * body: 100020e0-1000211d
 */

bool __thiscall FUN_100020e0(void *this,int param_1,undefined4 param_2)

{
  DWORD DVar1;
  
  DVar1 = FUN_10005890(*(undefined4 *)((int)this + 0x71a4),(int)this + param_1 * 0x70 + 0xa0,0x10,
                       param_2,(int *)&stack0x0000000c);
  return DVar1 == 0;
}



/* ==== FUN_10002120 @ 10002120 ==== 
 * signature: bool __thiscall FUN_10002120(void * this, undefined4 param_1)
 * body: 10002120-1000214b
 */

bool __thiscall FUN_10002120(void *this,undefined4 param_1)

{
  DWORD DVar1;
  
  DVar1 = FUN_10005890(*(undefined4 *)((int)this + 0x71a4),(int)this + 0x71b8,0x10,param_1,
                       (int *)&stack0x00000008);
  return DVar1 == 0;
}



/* ==== FUN_10002150 @ 10002150 ==== 
 * signature: undefined4 __stdcall FUN_10002150(void * param_1, int * param_2, LPCSTR param_3, LPCSTR param_4, undefined4 * param_5, int param_6)
 * body: 10002150-10002541
 */

/* WARNING: Removing unreachable block (ram,0x1000248e) */

undefined4
FUN_10002150(void *param_1,int *param_2,LPCSTR param_3,LPCSTR param_4,undefined4 *param_5,
            int param_6)

{
  HANDLE hHandle;
  undefined4 uVar1;
  HANDLE hObject;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  int *piVar7;
  int *piVar8;
  int local_d4;
  int local_d0 [3];
  CHAR local_c4 [52];
  CHAR local_90 [20];
  undefined4 local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  int local_6c [22];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 local_4;
  
  if ((*(int *)((int)param_1 + 4) == 0) && (*(int *)((int)param_1 + 8) != 1)) {
    uVar1 = 0x887700aa;
  }
  else if ((*(int *)((int)param_1 + 0x28) == 0) && (param_6 == 1)) {
    uVar1 = 0x8877003c;
  }
  else {
    if (*(uint *)((int)param_1 + 0x7060) < *(uint *)((int)param_1 + 0x705c)) {
      if (*(int *)((int)param_1 + 0x7040) != -1) {
        return 0x80004005;
      }
      if (*(int *)((int)param_1 + 0x7128) != 0) {
        return 0x80004005;
      }
      hObject = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
      if (hObject == (HANDLE)0x0) {
        return 0x80004005;
      }
      FUN_100015f0((int)param_1);
      uVar2 = FUN_10001fe0((int)param_1);
      if (uVar2 == 0xffffffff) {
        FUN_10001600((int)param_1);
        return 0x80004005;
      }
      local_7c = *(undefined4 *)((int)param_1 + 0x7060);
      local_d0[1] = param_6;
      local_d0[0] = 3;
      local_d0[2] = 0;
      lstrcpyA(local_90,param_3);
      lstrcpyA(local_c4,param_4);
      local_70 = FUN_10001120((int)param_1);
      local_78 = 0x484b;
      local_74 = 0;
      local_72 = 0;
      local_6e = 0x6c;
      local_76 = *(undefined2 *)((int)param_1 + 0x718e);
      local_4 = *(undefined4 *)((int)param_1 + 0x71e8);
      local_14 = 0;
      local_10 = 0;
      local_c = 0;
      local_8 = 0;
      if (*(int *)((int)param_1 + 8) != 0) {
        if (param_6 == 0) {
          puVar3 = LocalAlloc(0,0x400);
          *(undefined4 **)((int)param_1 + uVar2 * 0x70 + 0x9c) = puVar3;
          if (puVar3 == (undefined4 *)0x0) {
            FUN_10001600((int)param_1);
            return 0x8007000e;
          }
          for (iVar4 = 0x100; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar3 = 0;
            puVar3 = puVar3 + 1;
          }
        }
        *(int *)((int)param_1 + 0x7060) = *(int *)((int)param_1 + 0x7060) + 1;
        iVar4 = uVar2 * 0x70;
        *(undefined4 *)(iVar4 + 0x40 + (int)param_1) = *(undefined4 *)((int)param_1 + 0x24);
        *(int *)((int)param_1 + 0x24) = *(int *)((int)param_1 + 0x24) + 1;
        lstrcpyA((LPSTR)(iVar4 + 0x44 + (int)param_1),param_3);
        lstrcpyA((LPSTR)((int)param_1 + iVar4 + 0x58),param_4);
        *(undefined4 *)((int)param_1 + iVar4 + 0x94) = 1;
        *(int *)((int)param_1 + iVar4 + 0x90) = param_6;
        *(HANDLE *)((int)param_1 + iVar4 + 0x8c) = hObject;
        *(undefined4 *)((int)param_1 + iVar4 + 0x98) = 1;
        *(undefined4 *)((int)param_1 + iVar4 + 0xa0) = 0;
        *(undefined4 *)((int)param_1 + iVar4 + 0xa4) = 0;
        *(undefined4 *)((int)param_1 + iVar4 + 0xa8) = 0;
        *(undefined4 *)((int)param_1 + iVar4 + 0xac) = 0;
        local_d0[2] = *(undefined4 *)((int)param_1 + iVar4 + 0x40);
        local_7c = *(undefined4 *)((int)param_1 + 0x7060);
        FUN_10002020(param_1,uVar2,local_d0,0x58);
        piVar7 = local_d0;
        piVar8 = local_6c;
        for (iVar5 = 0x16; iVar5 != 0; iVar5 = iVar5 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_10002090(param_1,&local_78);
        iVar5 = *(int *)((int)param_1 + iVar4 + 0x40);
        *param_2 = iVar5;
        if (param_5 != (undefined4 *)0x0) {
          *param_5 = *(undefined4 *)((int)param_1 + iVar4 + 0x8c);
        }
        FUN_10005430(iVar5,*(undefined4 *)((int)param_1 + iVar4 + 0x8c));
        FUN_10001600((int)param_1);
        return 0;
      }
      FUN_10001600((int)param_1);
      local_d4 = 0;
      *(HANDLE *)((int)param_1 + 0x7128) = hObject;
      puVar6 = &local_78;
      do {
        piVar7 = local_d0;
        piVar8 = (int *)(puVar6 + 6);
        for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
          *piVar8 = *piVar7;
          piVar7 = piVar7 + 1;
          piVar8 = piVar8 + 1;
        }
        FUN_10002120(param_1,puVar6);
        hHandle = *(HANDLE *)((int)param_1 + 0x7128);
        WaitForSingleObject(hHandle,0x5dc);
        if (*(int *)((int)param_1 + 0x7040) != -1) {
          uVar1 = *(undefined4 *)((int)param_1 + 0x7128);
          iVar4 = *(int *)((int)param_1 + 0x7040) * 0x70;
          FUN_10005430(*(int *)(iVar4 + 0x40 + (int)param_1),uVar1);
          *(undefined4 *)((int)param_1 + iVar4 + 0x8c) = uVar1;
          if (param_5 != (undefined4 *)0x0) {
            *param_5 = *(undefined4 *)(*(int *)((int)param_1 + 0x7040) * 0x70 + 0x8c + (int)param_1)
            ;
          }
          *(undefined4 *)((int)param_1 + 0x7128) = 0;
          iVar4 = *(int *)(*(int *)((int)param_1 + 0x7040) * 0x70 + 0x40 + (int)param_1);
          *(undefined4 *)((int)param_1 + 0x7040) = 0xffffffff;
          *param_2 = iVar4;
          return 0;
        }
        ResetEvent(hHandle);
        local_d4 = local_d4 + 1;
        puVar6 = (undefined2 *)0x0;
      } while (local_d4 == 0);
      *(undefined4 *)((int)param_1 + 0x7128) = 0;
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
      }
    }
    uVar1 = 0x88770028;
  }
  return uVar1;
}



/* ==== FUN_10002550 @ 10002550 ==== 
 * signature: uint __thiscall FUN_10002550(void * this, int param_1)
 * body: 10002550-10002599
 */

uint __thiscall FUN_10002550(void *this,int param_1)

{
  int *piVar1;
  uint uVar2;
  
  uVar2 = 0;
  FUN_100015f0((int)this);
  piVar1 = (int *)((int)this + 0x94);
  while ((*piVar1 == 0 || (piVar1[-0x15] != param_1))) {
    piVar1 = piVar1 + 0x1c;
    uVar2 = uVar2 + 1;
    if (0xff < uVar2) {
      FUN_10001600((int)this);
      return 0xffffffff;
    }
  }
  FUN_10001600((int)this);
  return uVar2;
}



/* ==== FUN_100025a0 @ 100025a0 ==== 
 * signature: undefined4 __stdcall FUN_100025a0(void * param_1, int param_2, int param_3)
 * body: 100025a0-1000270d
 */

undefined4 FUN_100025a0(void *param_1,int param_2,int param_3)

{
  HLOCAL hMem;
  int *piVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_1c;
  undefined4 local_18;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  FUN_100015f0((int)param_1);
  uVar2 = FUN_10002550(param_1,param_2);
  if ((uVar2 == 0xffffffff) || (*(int *)((int)param_1 + uVar2 * 0x70 + 0x90) != param_3)) {
    FUN_10001600((int)param_1);
    return 0x88770096;
  }
  local_1c = 5;
  if (param_3 == 0) {
    local_1c = 0x20;
  }
  local_18 = *(undefined4 *)((int)param_1 + uVar2 * 0x70 + 0x40);
  if (*(int *)((int)param_1 + uVar2 * 0x70 + 0x98) != 0) {
    CloseHandle(*(HANDLE *)((int)param_1 + uVar2 * 0x70 + 0x8c));
    FUN_100053b0(param_2);
  }
  *(undefined4 *)((int)param_1 + uVar2 * 0x70 + 0x94) = 0;
  *(int *)((int)param_1 + 0x7060) = *(int *)((int)param_1 + 0x7060) + -1;
  hMem = *(HLOCAL *)((int)param_1 + uVar2 * 0x70 + 0x9c);
  if (hMem != (HLOCAL)0x0) {
    LocalFree(hMem);
  }
  FUN_10002020(param_1,uVar2,&local_1c,8);
  local_12 = *(undefined2 *)((int)param_1 + 0x718e);
  local_14 = 0x484b;
  local_10 = 0;
  local_a = 8;
  local_e = 0;
  local_8 = local_1c;
  local_4 = local_18;
  if (*(int *)((int)param_1 + 8) == 0) {
    FUN_10002120(param_1,&local_14);
  }
  else {
    FUN_10002090(param_1,&local_14);
  }
  piVar4 = (int *)((int)param_1 + 0x9c);
  iVar3 = 0x100;
  do {
    if (((piVar4[-2] == 1) && (piVar4[-3] == 0)) && (piVar1 = (int *)*piVar4, piVar1 != (int *)0x0))
    {
      uVar2 = 0;
      piVar5 = piVar1;
      do {
        if (*piVar5 == param_2) {
          piVar1[uVar2] = 0;
          break;
        }
        piVar5 = piVar5 + 1;
        uVar2 = uVar2 + 1;
      } while (uVar2 < 0x100);
    }
    piVar4 = piVar4 + 0x1c;
    iVar3 = iVar3 + -1;
    if (iVar3 == 0) {
      FUN_10001600((int)param_1);
      return 0;
    }
  } while( true );
}



/* ==== FUN_10002710 @ 10002710 ==== 
 * signature: undefined4 __stdcall FUN_10002710(int * param_1, int param_2)
 * body: 10002710-1000291b
 */

undefined4 FUN_10002710(int *param_1,int param_2)

{
  HANDLE pvVar1;
  DWORD DVar2;
  int *piVar3;
  int iVar4;
  code *pcVar5;
  
  iVar4 = 0x100;
  GetTickCount();
  piVar3 = param_1 + 0x25;
  FUN_100015f0((int)param_1);
  do {
    if (*piVar3 != 0) {
      if ((piVar3[1] != 0) && (piVar3[-1] == 1)) {
        (**(code **)(*param_1 + 0x1c))(param_1,piVar3[-0x15],1);
      }
      *piVar3 = 0;
    }
    piVar3 = piVar3 + 0x1c;
    iVar4 = iVar4 + -1;
  } while (iVar4 != 0);
  param_1[0x1c60] = 1;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xc] = 0;
  if ((param_1[0x1c61] != 0) && (param_1[0x1c68] != -1)) {
    FUN_10005690(param_1[0x1c68],2);
  }
  param_1[0x1c68] = -1;
  if ((param_1[0x1c64] != 0) && (param_1[0x1c69] != -1)) {
    FUN_10005690(param_1[0x1c69],2);
  }
  param_1[0x1c69] = -1;
  FUN_10001600((int)param_1);
  if ((HLOCAL)param_1[0x1c78] != (HLOCAL)0x0) {
    LocalFree((HLOCAL)param_1[0x1c78]);
    param_1[0x1c78] = 0;
    param_1[0x1c79] = 0;
  }
  pvVar1 = (HANDLE)param_1[0x1c61];
  pcVar5 = TerminateThread_exref;
  if (pvVar1 != (HANDLE)0x0) {
    DVar2 = WaitForSingleObject(pvVar1,4000);
    pcVar5 = TerminateThread_exref;
    if (DVar2 == 0x102) {
      TerminateThread(pvVar1,0);
    }
    param_1[0x1c61] = 0;
  }
  if (param_1[0x1c66] != 0) {
    SetThreadPriority((HANDLE)param_1[0x1c66],0);
    FUN_100015b0((int)param_1);
    if (param_1[0x1c6a] != 0) {
      FUN_10005690(param_1[0x1c6a],2);
    }
    param_1[0x1c6a] = -1;
    FUN_100015c0((int)param_1);
    DVar2 = WaitForSingleObject((HANDLE)param_1[0x1c66],4000);
    if (DVar2 == 0x102) {
      (*pcVar5)(param_1[0x1c66],0);
    }
    param_1[0x1c6b] = 0;
    param_1[0x1c66] = 0;
  }
  pvVar1 = (HANDLE)param_1[0x1c64];
  if (pvVar1 != (HANDLE)0x0) {
    SetThreadPriority(pvVar1,0);
    DVar2 = WaitForSingleObject(pvVar1,4000);
    if (DVar2 == 0x102) {
      (*pcVar5)(pvVar1,0);
    }
    param_1[0x1c6c] = 0;
    param_1[0x1c64] = 0;
  }
  FUN_100058d0();
  if (param_2 == 0) {
    FUN_100054c0();
    param_1[0x1c60] = 0;
  }
  return 0;
}



/* ==== FUN_10002920 @ 10002920 ==== 
 * signature: undefined4 __stdcall FUN_10002920(void * param_1, int param_2, LPSTR param_3, int * param_4, LPSTR param_5, int * param_6)
 * body: 10002920-100029a5
 */

undefined4
FUN_10002920(void *param_1,int param_2,LPSTR param_3,int *param_4,LPSTR param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  FUN_100015f0((int)param_1);
  uVar1 = FUN_10002550(param_1,param_2);
  if ((uVar1 == 0xffffffff) ||
     (iVar2 = uVar1 * 0x70, *(int *)(iVar2 + 0x40 + (int)param_1) != param_2)) {
    uVar3 = 0x88770096;
  }
  else {
    lstrcpyA(param_3,(LPCSTR)((int)param_1 + iVar2 + 0x44));
    lstrcpyA(param_5,(LPCSTR)((int)param_1 + iVar2 + 0x58));
    iVar2 = lstrlenA(param_3);
    *param_4 = iVar2 + 1;
    iVar2 = lstrlenA(param_5);
    *param_6 = iVar2 + 1;
  }
  FUN_10001600((int)param_1);
  return uVar3;
}



/* ==== FUN_100029b0 @ 100029b0 ==== 
 * signature: int __stdcall FUN_100029b0(void * param_1, int param_2, undefined * param_3, undefined4 param_4)
 * body: 100029b0-10002aa7
 */

int FUN_100029b0(void *param_1,int param_2,undefined *param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int local_4;
  
  local_4 = 0;
  FUN_100015f0((int)param_1);
  uVar2 = FUN_10002550(param_1,param_2);
  if ((uVar2 == 0xffffffff) || (*(int *)(uVar2 * 0x70 + 0x40 + (int)param_1) != param_2)) {
    local_4 = -0x7788ff6a;
  }
  if (*(int *)((int)param_1 + uVar2 * 0x70 + 0x90) != 0) {
    local_4 = -0x7788ff6a;
  }
  if (local_4 == 0) {
    uVar4 = 0;
    do {
      iVar1 = *(int *)(*(int *)((int)param_1 + uVar2 * 0x70 + 0x9c) + uVar4);
      if (iVar1 != 0) {
        uVar3 = FUN_10002550(param_1,iVar1);
        if (uVar3 == 0xffffffff) {
          *(undefined4 *)(*(int *)((int)param_1 + uVar2 * 0x70 + 0x9c) + uVar4) = 0;
        }
        else {
          (*(code *)param_3)(*(undefined4 *)((int)param_1 + uVar3 * 0x70 + 0x40),
                             (int)param_1 + uVar3 * 0x70 + 0x44,(int)param_1 + uVar3 * 0x70 + 0x58,
                             (-(*(int *)((int)param_1 + uVar3 * 0x70 + 0x98) == 0) & 8U) + 8 |
                             -(*(int *)((int)param_1 + uVar3 * 0x70 + 0x90) == 0) & 0x20U,param_4);
        }
      }
      uVar4 = uVar4 + 4;
    } while (uVar4 < 0x400);
  }
  FUN_10001600((int)param_1);
  return local_4;
}



/* ==== FUN_10002ab0 @ 10002ab0 ==== 
 * signature: undefined4 __stdcall FUN_10002ab0(void * param_1, int param_2, undefined * param_3, undefined4 param_4, uint param_5)
 * body: 10002ab0-10002c89
 */

undefined4
FUN_10002ab0(void *param_1,int param_2,undefined *param_3,undefined4 param_4,uint param_5)

{
  undefined4 uVar1;
  int iVar2;
  DWORD DVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined2 local_48;
  undefined2 local_46;
  undefined2 local_44;
  undefined2 local_42;
  undefined2 local_40;
  undefined2 local_3e;
  undefined4 local_3c;
  int local_38;
  undefined4 *local_34;
  undefined4 *local_30;
  DWORD local_2c;
  undefined4 *local_28;
  undefined4 *local_24;
  int local_20;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_1060;
  pcStack_10 = FUN_100059fc;
  *unaff_FS_OFFSET = &uStack_14;
  local_20 = 0;
  local_1c = &stack0xffffffac;
  if ((param_5 & 4) != 0) {
    uVar1 = 0x80004001;
    goto LAB_10002d50;
  }
  if ((param_5 & 0x80) == 0) {
    uVar6 = 0;
    FUN_100015f0((int)param_1);
    piVar4 = (int *)((int)param_1 + 0x90);
    do {
      if ((piVar4[1] != 0) &&
         ((((iVar2 = *piVar4, iVar2 == 0 && ((param_5 & 0x20) != 0)) ||
           ((iVar2 == 1 && ((param_5 & 0x80000000) == 0)))) &&
          (iVar2 = (*(code *)param_3)(piVar4[-0x14],piVar4 + -0x13,piVar4 + -0xe,
                                      (-(piVar4[2] == 0) & 8U) + 8 | -(iVar2 == 0) & 0x20U,param_4),
          iVar2 == 0)))) break;
      piVar4 = piVar4 + 0x1c;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x100);
    FUN_10001600((int)param_1);
  }
  else {
    if (((*(int *)((int)param_1 + 4) != 0) || (*(int *)((int)param_1 + 0x2c) != 0)) ||
       (*(int *)((int)param_1 + 8) != 0)) {
      uVar1 = 0x80004001;
      goto LAB_10002d50;
    }
    local_1c = &stack0xffffffac;
    iVar2 = FUN_10004960(param_1,param_2);
    if (iVar2 == 0) {
      uVar1 = 0x88770082;
      goto LAB_10002d50;
    }
    local_38 = 0x10;
    *(undefined **)((int)param_1 + 0x34) = param_3;
    local_24 = (undefined4 *)((int)param_1 + 0x34);
    local_44 = 0;
    local_42 = 0;
    local_30 = (undefined4 *)((int)param_1 + 0x3c);
    local_46 = 0;
    local_48 = 0x484b;
    local_3e = 4;
    *local_30 = param_4;
    local_40 = FUN_10001120((int)param_1);
    local_3c = 0x25;
    FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a8),(int)param_1 + 0x71b8,
                 *(undefined4 *)((int)param_1 + 0x71c8),&local_48,&local_38);
    puVar5 = (undefined4 *)((int)param_1 + 0x7282);
    for (iVar2 = 0x1e; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    local_28 = (undefined4 *)((int)param_1 + 0x1c);
    ResetEvent((HANDLE)*local_28);
    local_34 = (undefined4 *)((int)param_1 + 0x20);
    ResetEvent((HANDLE)*local_34);
    local_2c = 1000;
    do {
      DVar3 = WaitForSingleObject((HANDLE)*local_28,local_2c);
      FUN_100015d0((int)param_1);
      ResetEvent((HANDLE)*local_28);
      SetEvent((HANDLE)*local_34);
      if ((code *)*local_24 == (code *)0x0) {
        local_20 = 1;
      }
      else {
        if (DVar3 == 0x102) {
          *local_24 = 0;
          uVar1 = FUN_10002cac();
          return uVar1;
        }
        local_8 = 0;
        iVar2 = (*(code *)*local_24)
                          (*(undefined4 *)((int)param_1 + 0x7296),(int)param_1 + 0x72ce,
                           (int)param_1 + 0x729a,0,*local_30);
        if (iVar2 == 0) {
          *local_24 = 0;
          local_20 = 1;
        }
        else {
          local_2c = 0xfa;
        }
        local_8 = 0xffffffff;
      }
      FUN_100015e0((int)param_1);
    } while (local_20 == 0);
  }
  uVar1 = 0;
LAB_10002d50:
  *unaff_FS_OFFSET = uStack_14;
  return uVar1;
}



/* ==== FUN_10002c8a @ 10002c8a ==== 
 * signature: undefined4 __stdcall FUN_10002c8a(void)
 * body: 10002c8a-10002c8f
 */

undefined4 FUN_10002c8a(void)

{
  return 1;
}



/* ==== FUN_10002c90 @ 10002c90 ==== 
 * signature: undefined4 __stdcall FUN_10002c90(void)
 * body: 10002c90-10002cab
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

undefined4 FUN_10002c90(void)

{
  undefined4 *puVar1;
  code *pcVar2;
  DWORD DVar3;
  undefined4 uVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  undefined4 *puVar9;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  puVar8 = *(undefined1 **)(unaff_EBP + -0x18);
  **(undefined4 **)(unaff_EBP + -0x20) = 0;
  *(undefined4 *)(unaff_EBP + -0x1c) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  while( true ) {
    while( true ) {
      iVar5 = *(int *)(unaff_EBP + 8);
      *(undefined4 *)(puVar8 + -4) = 0x10002cbb;
      FUN_100015e0(iVar5);
      if (*(int *)(unaff_EBP + -0x1c) != 0) {
        *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
        return 0;
      }
      puVar1 = *(undefined4 **)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar8 + -4) = *(undefined4 *)(unaff_EBP + -0x28);
      *(undefined4 *)(puVar8 + -8) = *puVar1;
      puVar6 = puVar8 + -0xc;
      *(undefined4 *)(puVar8 + -0xc) = 0x10002bf8;
      DVar3 = WaitForSingleObject(*(HANDLE *)(puVar8 + -8),*(DWORD *)(puVar8 + -4));
      iVar5 = *(int *)(unaff_EBP + 8);
      *(undefined4 *)(puVar6 + -4) = 0x10002c02;
      FUN_100015d0(iVar5);
      *(undefined4 *)(puVar6 + -4) = **(undefined4 **)(unaff_EBP + -0x24);
      puVar7 = puVar6 + -8;
      *(undefined4 *)(puVar6 + -8) = 0x10002c0e;
      ResetEvent(*(HANDLE *)(puVar6 + -4));
      *(undefined4 *)(puVar7 + -4) = **(undefined4 **)(unaff_EBP + -0x30);
      puVar8 = puVar7 + -8;
      *(undefined4 *)(puVar7 + -8) = 0x10002c1a;
      SetEvent(*(HANDLE *)(puVar7 + -4));
      pcVar2 = (code *)**(undefined4 **)(unaff_EBP + -0x20);
      if (pcVar2 != (code *)0x0) break;
      *(undefined4 *)(unaff_EBP + -0x1c) = 1;
    }
    if (DVar3 == 0x102) break;
    *(undefined4 *)(unaff_EBP + -4) = 0;
    *(undefined4 *)(puVar8 + -4) = **(undefined4 **)(unaff_EBP + -0x2c);
    *(undefined4 *)(puVar8 + -8) = 0;
    *(int *)(puVar8 + -0xc) = *(int *)(unaff_EBP + 8) + 0x729a;
    *(int *)(puVar8 + -0x10) = *(int *)(unaff_EBP + 8) + 0x72ce;
    *(undefined4 *)(puVar8 + -0x14) = *(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x7296);
    puVar9 = (undefined4 *)(puVar8 + -0x18);
    puVar8 = puVar8 + -0x18;
    *puVar9 = 0x10002c64;
    iVar5 = (*pcVar2)();
    if (iVar5 == 0) {
      **(undefined4 **)(unaff_EBP + -0x20) = 0;
      *(undefined4 *)(unaff_EBP + -0x1c) = 1;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x28) = 0xfa;
    }
    *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  }
  **(undefined4 **)(unaff_EBP + -0x20) = 0;
  uVar4 = FUN_10002cac();
  return uVar4;
}



/* ==== FUN_10002cac @ 10002cac ==== 
 * signature: undefined4 __stdcall FUN_10002cac(void)
 * body: 10002cac-10002cc9
 */

undefined4 FUN_10002cac(void)

{
  code *pcVar1;
  DWORD DVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  do {
    *(undefined4 *)(unaff_EBP + -0x1c) = 1;
    while( true ) {
      FUN_100015e0(*(int *)(unaff_EBP + 8));
      if (*(int *)(unaff_EBP + -0x1c) != 0) {
        *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
        return 0;
      }
      DVar2 = WaitForSingleObject((HANDLE)**(undefined4 **)(unaff_EBP + -0x24),
                                  *(DWORD *)(unaff_EBP + -0x28));
      FUN_100015d0(*(int *)(unaff_EBP + 8));
      ResetEvent((HANDLE)**(undefined4 **)(unaff_EBP + -0x24));
      SetEvent((HANDLE)**(undefined4 **)(unaff_EBP + -0x30));
      pcVar1 = (code *)**(undefined4 **)(unaff_EBP + -0x20);
      if (pcVar1 == (code *)0x0) break;
      if (DVar2 == 0x102) {
        **(undefined4 **)(unaff_EBP + -0x20) = 0;
        uVar3 = FUN_10002cac();
        return uVar3;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0;
      iVar4 = (*pcVar1)(*(undefined4 *)(*(int *)(unaff_EBP + 8) + 0x7296),
                        *(int *)(unaff_EBP + 8) + 0x72ce,*(int *)(unaff_EBP + 8) + 0x729a,0,
                        **(undefined4 **)(unaff_EBP + -0x2c));
      if (iVar4 == 0) {
        **(undefined4 **)(unaff_EBP + -0x20) = 0;
        *(undefined4 *)(unaff_EBP + -0x1c) = 1;
      }
      else {
        *(undefined4 *)(unaff_EBP + -0x28) = 0xfa;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  } while( true );
}



/* ==== FUN_10002cca @ 10002cca ==== 
 * signature: undefined4 __stdcall FUN_10002cca(void)
 * body: 10002cca-10002cd0
 */

undefined4 FUN_10002cca(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x88770082;
}



/* ==== FUN_10002cd1 @ 10002cd1 ==== 
 * signature: undefined4 __stdcall FUN_10002cd1(void)
 * body: 10002cd1-10002cd7
 */

undefined4 FUN_10002cd1(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80004001;
}



/* ==== FUN_10002cd8 @ 10002cd8 ==== 
 * signature: undefined4 __stdcall FUN_10002cd8(void)
 * body: 10002cd8-10002d62
 */

undefined4 FUN_10002cd8(void)

{
  int iVar1;
  int *piVar2;
  int unaff_EBP;
  uint unaff_ESI;
  uint uVar3;
  undefined4 *unaff_FS_OFFSET;
  
  uVar3 = 0;
  FUN_100015f0(*(int *)(unaff_EBP + 8));
  piVar2 = (int *)(*(int *)(unaff_EBP + 8) + 0x90);
  do {
    if ((piVar2[1] != 0) &&
       (((iVar1 = *piVar2, iVar1 == 0 && ((unaff_ESI & 0x20) != 0)) ||
        ((iVar1 == 1 && ((unaff_ESI & 0x80000000) == 0)))))) {
      iVar1 = (**(code **)(unaff_EBP + 0x10))
                        (piVar2[-0x14],piVar2 + -0x13,piVar2 + -0xe,
                         (-(piVar2[2] == 0) & 8U) + 8 | -(iVar1 == 0) & 0x20U,
                         *(undefined4 *)(unaff_EBP + 0x14));
      if (iVar1 == 0) break;
    }
    piVar2 = piVar2 + 0x1c;
    uVar3 = uVar3 + 1;
  } while (uVar3 < 0x100);
  FUN_10001600(*(int *)(unaff_EBP + 8));
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0;
}



/* ==== FUN_10002d70 @ 10002d70 ==== 
 * signature: uint __stdcall FUN_10002d70(void * param_1, undefined4 * param_2, DWORD param_3, int param_4, undefined4 param_5, byte param_6)
 * body: 10002d70-10003066
 */

uint FUN_10002d70(void *param_1,undefined4 *param_2,DWORD param_3,int param_4,undefined4 param_5,
                 byte param_6)

{
  HLOCAL hMem;
  HANDLE pvVar1;
  DWORD DVar2;
  uint uVar3;
  undefined4 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e4;
  undefined4 local_e0 [31];
  undefined4 local_64;
  undefined2 local_60;
  undefined2 local_5e;
  undefined2 local_5c;
  short local_58 [8];
  int local_48;
  int *local_44;
  undefined4 *local_40;
  undefined4 *local_3c;
  int local_38;
  undefined4 *local_34;
  DWORD DStack_30;
  DWORD local_2c;
  undefined4 *local_28;
  int local_24;
  int *local_20;
  undefined1 *local_1c;
  undefined4 uStack_14;
  code *pcStack_10;
  byte *pbStack_c;
  undefined4 local_8;
  
  uStack_14 = *unaff_FS_OFFSET;
  local_8 = 0xffffffff;
  pbStack_c = helper_seh_scope_1070;
  pcStack_10 = FUN_100059fc;
  *unaff_FS_OFFSET = &uStack_14;
  local_1c = &stack0xffffff04;
  local_2c = GetTickCount();
  local_38 = 0;
  local_24 = 0;
  if ((((param_6 & 4) == 0) && (*(int *)((int)param_1 + 4) == 0)) &&
     (*(int *)((int)param_1 + 8) == 0)) {
    FUN_100015b0((int)param_1);
    piVar5 = (int *)((int)param_1 + 0x712c);
    if (*piVar5 != 0) {
      local_44 = (int *)((int)param_1 + 0x7130);
      iVar6 = *local_44;
      if (iVar6 != 0) {
        puVar4 = (undefined4 *)*piVar5;
        do {
          hMem = (HLOCAL)*puVar4;
          puVar4 = puVar4 + 1;
          LocalFree(hMem);
          iVar6 = iVar6 + -1;
        } while (iVar6 != 0);
      }
      LocalFree((HLOCAL)*piVar5);
      *piVar5 = 0;
      *local_44 = 0;
      *(undefined4 *)((int)param_1 + 0x7134) = 0;
    }
    if (*(int *)((int)param_1 + 0x30) == 0) {
      *(undefined2 *)((int)param_1 + 0x718c) = 0;
      *(undefined4 *)((int)param_1 + 0x71b8) = 0;
      *(undefined4 *)((int)param_1 + 0x71bc) = 0;
      *(undefined4 *)((int)param_1 + 0x71c0) = 0;
      *(undefined4 *)((int)param_1 + 0x71c4) = 0;
      ResetEvent(*(HANDLE *)((int)param_1 + 0x10));
      local_20 = (int *)((int)param_1 + 0x2c);
      *local_20 = param_4;
      local_28 = (undefined4 *)((int)param_1 + 0x38);
      *(int *)((int)param_1 + 0x30) = 1;
      *(undefined4 *)((int)param_1 + 0x71b4) = 1;
      *local_28 = param_5;
      pvVar1 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_10001360,param_1,0,
                            (LPDWORD)((int)param_1 + 0x719c));
      *(HANDLE *)((int)param_1 + 0x7198) = pvVar1;
      DVar2 = WaitForSingleObject(*(HANDLE *)((int)param_1 + 0x10),9000);
      if ((DVar2 == 0x102) || (*(int *)((int)param_1 + 0x71ac) == 0)) {
        FUN_100015c0((int)param_1);
        uVar3 = 0x80004005;
        goto LAB_1000314d;
      }
    }
    else {
      local_20 = (int *)((int)param_1 + 0x2c);
      *local_20 = param_4;
      local_28 = (undefined4 *)((int)param_1 + 0x38);
      *local_28 = param_5;
    }
    FUN_100015c0((int)param_1);
    local_f0 = 0x6172794b;
    local_ec = 0x6c6c6148;
    local_e4 = 0x6172;
    puVar4 = local_e0;
    for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
      *puVar4 = *param_2;
      param_2 = param_2 + 1;
      puVar4 = puVar4 + 1;
    }
    local_60 = 0;
    local_5e = 1;
    local_64 = 0;
    local_5c = 1;
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    local_58[4] = 0;
    local_58[5] = 0;
    local_58[6] = 0;
    local_58[7] = 0;
    iVar6 = FUN_10001620(param_1,local_58,0,(int *)0x2253,0);
    if (iVar6 == 0) {
      uVar3 = 0x80004005;
    }
    else {
      local_48 = 0x96;
      local_3c = (undefined4 *)((int)param_1 + 0x71ec);
      puVar4 = local_3c;
      for (iVar6 = 0x25; iVar6 != 0; iVar6 = iVar6 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      *(undefined2 *)puVar4 = 0;
      local_34 = (undefined4 *)((int)param_1 + 0x14);
      ResetEvent((HANDLE)*local_34);
      local_40 = (undefined4 *)((int)param_1 + 0x18);
      ResetEvent((HANDLE)*local_40);
      FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a8),local_58,0x10,&local_f0,&local_48);
      do {
        DVar2 = WaitForSingleObject((HANDLE)*local_34,param_3);
        FUN_100015b0((int)param_1);
        ResetEvent((HANDLE)*local_34);
        SetEvent((HANDLE)*local_40);
        if (*local_20 == 0) {
          local_24 = 1;
        }
        else if (DVar2 == 0x102) {
          puVar4 = local_3c;
          for (iVar6 = 0x25; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar4 = 0;
            puVar4 = puVar4 + 1;
          }
          *(undefined2 *)puVar4 = 0;
          local_8 = 0;
          iVar6 = (*(code *)*local_20)(0,*local_28,&param_3,1);
          if (iVar6 == 0) {
            *local_20 = 0;
            local_24 = 1;
          }
          else {
            local_2c = GetTickCount();
          }
          local_8 = 0xffffffff;
        }
        else {
          local_38 = 1;
          local_8 = 1;
          iVar6 = (*(code *)*local_20)((int)param_1 + 0x71fc,*local_28,0,0);
          if (iVar6 == 0) {
            *local_20 = 0;
            local_24 = 1;
          }
          else if (param_3 != 0xffffffff) {
            DStack_30 = GetTickCount();
            if (param_3 < DStack_30 - local_2c) {
              param_3 = 0;
            }
            else {
              param_3 = param_3 + (local_2c - DStack_30);
              local_2c = DStack_30;
            }
          }
          local_8 = 0xffffffff;
        }
        FUN_100015c0((int)param_1);
      } while (local_24 == 0);
      uVar3 = -(uint)(local_38 == 0) & 0x887700dc;
    }
  }
  else {
    uVar3 = 0x80004001;
  }
LAB_1000314d:
  *unaff_FS_OFFSET = uStack_14;
  return uVar3;
}



/* ==== FUN_10003067 @ 10003067 ==== 
 * signature: undefined4 __stdcall FUN_10003067(void)
 * body: 10003067-1000306c
 */

undefined4 FUN_10003067(void)

{
  return 1;
}



/* ==== FUN_1000306d @ 1000306d ==== 
 * signature: uint __stdcall FUN_1000306d(void)
 * body: 1000306d-100030f8
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

uint FUN_1000306d(void)

{
  code *pcVar1;
  DWORD DVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_EBP;
  undefined4 *puVar11;
  undefined4 *unaff_FS_OFFSET;
  
  puVar6 = *(undefined1 **)(unaff_EBP + -0x18);
  **(undefined4 **)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  while( true ) {
    iVar3 = *(int *)(unaff_EBP + 8);
    *(undefined4 *)(puVar6 + -4) = 0x1000312a;
    FUN_100015c0(iVar3);
    if (*(int *)(unaff_EBP + -0x20) != 0) break;
    puVar11 = *(undefined4 **)(unaff_EBP + -0x30);
    *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(puVar6 + -8) = *puVar11;
    puVar4 = puVar6 + -0xc;
    *(undefined4 *)(puVar6 + -0xc) = 0x10002fe2;
    DVar2 = WaitForSingleObject(*(HANDLE *)(puVar6 + -8),*(DWORD *)(puVar6 + -4));
    iVar3 = *(int *)(unaff_EBP + 8);
    *(undefined4 *)(puVar4 + -4) = 0x10002fec;
    FUN_100015b0(iVar3);
    *(undefined4 *)(puVar4 + -4) = **(undefined4 **)(unaff_EBP + -0x30);
    puVar5 = puVar4 + -8;
    *(undefined4 *)(puVar4 + -8) = 0x10002ff8;
    ResetEvent(*(HANDLE *)(puVar4 + -4));
    *(undefined4 *)(puVar5 + -4) = **(undefined4 **)(unaff_EBP + -0x3c);
    puVar6 = puVar5 + -8;
    *(undefined4 *)(puVar5 + -8) = 0x10003004;
    SetEvent(*(HANDLE *)(puVar5 + -4));
    if (**(int **)(unaff_EBP + -0x1c) == 0) {
      *(undefined4 *)(unaff_EBP + -0x20) = 1;
    }
    else if (DVar2 == 0x102) {
      puVar11 = *(undefined4 **)(unaff_EBP + -0x38);
      for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      *(undefined2 *)puVar11 = 0;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(undefined4 *)(puVar6 + -4) = 1;
      *(int *)(puVar6 + -8) = unaff_EBP + 0x10;
      *(undefined4 *)(puVar6 + -0xc) = **(undefined4 **)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar6 + -0x10) = 0;
      pcVar1 = (code *)**(undefined4 **)(unaff_EBP + -0x1c);
      puVar7 = (undefined4 *)(puVar6 + -0x14);
      puVar6 = puVar6 + -0x14;
      *puVar7 = 0x1000303c;
      iVar3 = (*pcVar1)();
      if (iVar3 == 0) {
        **(undefined4 **)(unaff_EBP + -0x1c) = 0;
        *(undefined4 *)(unaff_EBP + -0x20) = 1;
      }
      else {
        puVar8 = (undefined4 *)(puVar6 + -4);
        puVar6 = puVar6 + -4;
        *puVar8 = 0x10003058;
        DVar2 = GetTickCount();
        *(DWORD *)(unaff_EBP + -0x28) = DVar2;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x34) = 1;
      *(undefined4 *)(unaff_EBP + -4) = 1;
      *(undefined4 *)(puVar6 + -4) = 0;
      *(undefined4 *)(puVar6 + -8) = 0;
      *(undefined4 *)(puVar6 + -0xc) = **(undefined4 **)(unaff_EBP + -0x24);
      *(int *)(puVar6 + -0x10) = *(int *)(unaff_EBP + 8) + 0x71fc;
      pcVar1 = (code *)**(undefined4 **)(unaff_EBP + -0x1c);
      puVar9 = (undefined4 *)(puVar6 + -0x14);
      puVar6 = puVar6 + -0x14;
      *puVar9 = 0x100030af;
      iVar3 = (*pcVar1)();
      if (iVar3 == 0) {
        **(undefined4 **)(unaff_EBP + -0x1c) = 0;
        *(undefined4 *)(unaff_EBP + -0x20) = 1;
      }
      else if (*(int *)(unaff_EBP + 0x10) != -1) {
        puVar10 = (undefined4 *)(puVar6 + -4);
        puVar6 = puVar6 + -4;
        *puVar10 = 0x100030cd;
        DVar2 = GetTickCount();
        *(DWORD *)(unaff_EBP + -0x2c) = DVar2;
        if (*(uint *)(unaff_EBP + 0x10) < DVar2 - *(int *)(unaff_EBP + -0x28)) {
          *(undefined4 *)(unaff_EBP + 0x10) = 0;
        }
        else {
          *(int *)(unaff_EBP + 0x10) =
               *(int *)(unaff_EBP + 0x10) +
               (*(int *)(unaff_EBP + -0x28) - *(int *)(unaff_EBP + -0x2c));
          *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x2c);
        }
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  }
  iVar3 = *(int *)(unaff_EBP + -0x34);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return -(uint)(iVar3 == 0) & 0x887700dc;
}



/* ==== FUN_100030f9 @ 100030f9 ==== 
 * signature: undefined4 __stdcall FUN_100030f9(void)
 * body: 100030f9-100030fe
 */

undefined4 FUN_100030f9(void)

{
  return 1;
}



/* ==== FUN_100030ff @ 100030ff ==== 
 * signature: uint __stdcall FUN_100030ff(void)
 * body: 100030ff-10003140
 */

/* WARNING: Stack frame is not setup normally: Input value of stackpointer is not used */

uint FUN_100030ff(void)

{
  code *pcVar1;
  DWORD DVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  int unaff_EBP;
  undefined4 *puVar11;
  undefined4 *unaff_FS_OFFSET;
  
  puVar6 = *(undefined1 **)(unaff_EBP + -0x18);
  **(undefined4 **)(unaff_EBP + -0x1c) = 0;
  *(undefined4 *)(unaff_EBP + -0x20) = 1;
  *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
  while( true ) {
    iVar3 = *(int *)(unaff_EBP + 8);
    *(undefined4 *)(puVar6 + -4) = 0x1000312a;
    FUN_100015c0(iVar3);
    if (*(int *)(unaff_EBP + -0x20) != 0) break;
    puVar11 = *(undefined4 **)(unaff_EBP + -0x30);
    *(undefined4 *)(puVar6 + -4) = *(undefined4 *)(unaff_EBP + 0x10);
    *(undefined4 *)(puVar6 + -8) = *puVar11;
    puVar4 = puVar6 + -0xc;
    *(undefined4 *)(puVar6 + -0xc) = 0x10002fe2;
    DVar2 = WaitForSingleObject(*(HANDLE *)(puVar6 + -8),*(DWORD *)(puVar6 + -4));
    iVar3 = *(int *)(unaff_EBP + 8);
    *(undefined4 *)(puVar4 + -4) = 0x10002fec;
    FUN_100015b0(iVar3);
    *(undefined4 *)(puVar4 + -4) = **(undefined4 **)(unaff_EBP + -0x30);
    puVar5 = puVar4 + -8;
    *(undefined4 *)(puVar4 + -8) = 0x10002ff8;
    ResetEvent(*(HANDLE *)(puVar4 + -4));
    *(undefined4 *)(puVar5 + -4) = **(undefined4 **)(unaff_EBP + -0x3c);
    puVar6 = puVar5 + -8;
    *(undefined4 *)(puVar5 + -8) = 0x10003004;
    SetEvent(*(HANDLE *)(puVar5 + -4));
    if (**(int **)(unaff_EBP + -0x1c) == 0) {
      *(undefined4 *)(unaff_EBP + -0x20) = 1;
    }
    else if (DVar2 == 0x102) {
      puVar11 = *(undefined4 **)(unaff_EBP + -0x38);
      for (iVar3 = 0x25; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + 1;
      }
      *(undefined2 *)puVar11 = 0;
      *(undefined4 *)(unaff_EBP + -4) = 0;
      *(undefined4 *)(puVar6 + -4) = 1;
      *(int *)(puVar6 + -8) = unaff_EBP + 0x10;
      *(undefined4 *)(puVar6 + -0xc) = **(undefined4 **)(unaff_EBP + -0x24);
      *(undefined4 *)(puVar6 + -0x10) = 0;
      pcVar1 = (code *)**(undefined4 **)(unaff_EBP + -0x1c);
      puVar7 = (undefined4 *)(puVar6 + -0x14);
      puVar6 = puVar6 + -0x14;
      *puVar7 = 0x1000303c;
      iVar3 = (*pcVar1)();
      if (iVar3 == 0) {
        **(undefined4 **)(unaff_EBP + -0x1c) = 0;
        *(undefined4 *)(unaff_EBP + -0x20) = 1;
      }
      else {
        puVar8 = (undefined4 *)(puVar6 + -4);
        puVar6 = puVar6 + -4;
        *puVar8 = 0x10003058;
        DVar2 = GetTickCount();
        *(DWORD *)(unaff_EBP + -0x28) = DVar2;
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
    else {
      *(undefined4 *)(unaff_EBP + -0x34) = 1;
      *(undefined4 *)(unaff_EBP + -4) = 1;
      *(undefined4 *)(puVar6 + -4) = 0;
      *(undefined4 *)(puVar6 + -8) = 0;
      *(undefined4 *)(puVar6 + -0xc) = **(undefined4 **)(unaff_EBP + -0x24);
      *(int *)(puVar6 + -0x10) = *(int *)(unaff_EBP + 8) + 0x71fc;
      pcVar1 = (code *)**(undefined4 **)(unaff_EBP + -0x1c);
      puVar9 = (undefined4 *)(puVar6 + -0x14);
      puVar6 = puVar6 + -0x14;
      *puVar9 = 0x100030af;
      iVar3 = (*pcVar1)();
      if (iVar3 == 0) {
        **(undefined4 **)(unaff_EBP + -0x1c) = 0;
        *(undefined4 *)(unaff_EBP + -0x20) = 1;
      }
      else if (*(int *)(unaff_EBP + 0x10) != -1) {
        puVar10 = (undefined4 *)(puVar6 + -4);
        puVar6 = puVar6 + -4;
        *puVar10 = 0x100030cd;
        DVar2 = GetTickCount();
        *(DWORD *)(unaff_EBP + -0x2c) = DVar2;
        if (*(uint *)(unaff_EBP + 0x10) < DVar2 - *(int *)(unaff_EBP + -0x28)) {
          *(undefined4 *)(unaff_EBP + 0x10) = 0;
        }
        else {
          *(int *)(unaff_EBP + 0x10) =
               *(int *)(unaff_EBP + 0x10) +
               (*(int *)(unaff_EBP + -0x28) - *(int *)(unaff_EBP + -0x2c));
          *(undefined4 *)(unaff_EBP + -0x28) = *(undefined4 *)(unaff_EBP + -0x2c);
        }
      }
      *(undefined4 *)(unaff_EBP + -4) = 0xffffffff;
    }
  }
  iVar3 = *(int *)(unaff_EBP + -0x34);
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return -(uint)(iVar3 == 0) & 0x887700dc;
}



/* ==== FUN_10003141 @ 10003141 ==== 
 * signature: undefined4 __stdcall FUN_10003141(void)
 * body: 10003141-10003147
 */

undefined4 FUN_10003141(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80004005;
}



/* ==== FUN_10003148 @ 10003148 ==== 
 * signature: undefined4 __stdcall FUN_10003148(void)
 * body: 10003148-1000315f
 */

undefined4 FUN_10003148(void)

{
  int unaff_EBP;
  undefined4 *unaff_FS_OFFSET;
  
  *unaff_FS_OFFSET = *(undefined4 *)(unaff_EBP + -0x10);
  return 0x80004001;
}



/* ==== FUN_10003160 @ 10003160 ==== 
 * signature: undefined __thiscall FUN_10003160(void * this, int param_1, int param_2, uint param_3, undefined4 * param_4, uint param_5)
 * body: 10003160-100032d6
 */

void __thiscall
FUN_10003160(void *this,int param_1,int param_2,uint param_3,undefined4 *param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  short local_20c;
  undefined2 local_20a;
  undefined2 local_208;
  undefined2 local_206;
  undefined2 local_202;
  undefined4 local_200 [128];
  
  FUN_100015f0((int)this);
  if (*(int *)((int)this + param_2 * 0x70 + 0x90) == 0) {
    uVar3 = 0;
    do {
      iVar1 = *(int *)(*(int *)((int)this + param_2 * 0x70 + 0x9c) + uVar3);
      if ((iVar1 != 0) && (uVar2 = FUN_10002550(this,iVar1), uVar2 != 0xffffffff)) {
        FUN_10003160(this,param_1,uVar2,param_3,param_4,param_5);
      }
      uVar3 = uVar3 + 4;
    } while (uVar3 < 0x400);
  }
  else if (*(int *)((int)this + param_2 * 0x70 + 0x98) == 0) {
    local_208 = (undefined2)*(undefined4 *)((int)this + param_2 * 0x70 + 0x40);
    local_20c = (-(ushort)((param_3 & 2) == 0) & 0xfff7) + 0x484a;
    local_20a = *(undefined2 *)((int)this + 0x718e);
    local_206 = (undefined2)*(undefined4 *)(param_1 * 0x70 + 0x40 + (int)this);
    local_202 = (undefined2)param_5;
    puVar4 = local_200;
    for (uVar3 = param_5 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *puVar4 = *param_4;
      param_4 = param_4 + 1;
      puVar4 = puVar4 + 1;
    }
    for (uVar3 = param_5 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(undefined1 *)puVar4 = *(undefined1 *)param_4;
      param_4 = (undefined4 *)((int)param_4 + 1);
      puVar4 = (undefined4 *)((int)puVar4 + 1);
    }
    FUN_100020e0(this,param_2,&local_20c);
  }
  else {
    FUN_10005000(param_4,param_5,*(uint *)((int)this + param_2 * 0x70 + 0x40),
                 *(uint *)(param_1 * 0x70 + 0x40 + (int)this),param_3 & 2);
  }
  FUN_10001600((int)this);
  return;
}



/* ==== FUN_100032e0 @ 100032e0 ==== 
 * signature: uint __stdcall FUN_100032e0(void * param_1, int param_2, int param_3, uint param_4, undefined4 * param_5, uint param_6)
 * body: 100032e0-100033e2
 */

uint FUN_100032e0(void *param_1,int param_2,int param_3,uint param_4,undefined4 *param_5,
                 uint param_6)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  
  bVar1 = false;
  if (param_2 == 0) {
    return 0x88770096;
  }
  if (0x20c < param_6) {
    return 0x887700e6;
  }
  FUN_100015f0((int)param_1);
  uVar2 = FUN_10002550(param_1,param_2);
  if ((uVar2 != 0xffffffff) && (*(int *)(uVar2 * 0x70 + 0x98 + (int)param_1) != 0)) {
    uVar3 = 0;
    piVar4 = (int *)((int)param_1 + 0x40);
    do {
      if (((piVar4[0x15] != 0) && (param_2 != *piVar4)) &&
         (((param_3 == 0 && (piVar4[0x14] == 1)) || (param_3 == *piVar4)))) {
        FUN_10003160(param_1,uVar2,uVar3,param_4,param_5,param_6);
        bVar1 = true;
      }
      piVar4 = piVar4 + 0x1c;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    FUN_10001600((int)param_1);
    return -(uint)!bVar1 & 0x88770096;
  }
  FUN_10001600((int)param_1);
  return 0x88770096;
}



/* ==== FUN_100033f0 @ 100033f0 ==== 
 * signature: undefined4 __stdcall FUN_100033f0(void * param_1, uint * param_2, uint * param_3, uint param_4, undefined4 * param_5, uint * param_6)
 * body: 100033f0-100034a8
 */

undefined4
FUN_100033f0(void *param_1,uint *param_2,uint *param_3,uint param_4,undefined4 *param_5,
            uint *param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  FUN_100015f0((int)param_1);
  if ((param_4 & 2) != 0) {
    uVar2 = FUN_10002550(param_1,*param_3);
    if ((uVar2 == 0xffffffff) || (*(int *)(uVar2 * 0x70 + 0x90 + (int)param_1) == 0)) {
      bVar1 = false;
    }
  }
  if (((param_4 & 4) != 0) && (*param_2 != 0)) {
    uVar2 = FUN_10002550(param_1,*param_2);
    if ((uVar2 == 0xffffffff) || (*(int *)(uVar2 * 0x70 + 0x90 + (int)param_1) == 0)) {
      bVar1 = false;
    }
  }
  FUN_10001600((int)param_1);
  if (!bVar1) {
    return 0x88770096;
  }
  uVar3 = FUN_100051b0(param_5,param_6,param_3,param_2,param_4);
  return uVar3;
}



/* ==== FUN_100034b0 @ 100034b0 ==== 
 * signature: undefined4 __stdcall FUN_100034b0(void * param_1, int param_2, LPCSTR param_3, LPCSTR param_4, int param_5)
 * body: 100034b0-1000360e
 */

undefined4 FUN_100034b0(void *param_1,int param_2,LPCSTR param_3,LPCSTR param_4,int param_5)

{
  uint uVar1;
  int iVar2;
  undefined4 local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_6e;
  undefined4 local_6c;
  int local_68;
  undefined4 local_64;
  CHAR local_60 [52];
  CHAR local_2c [20];
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  FUN_100015f0((int)param_1);
  uVar1 = FUN_10002550(param_1,param_2);
  if (uVar1 != 0xffffffff) {
    iVar2 = uVar1 * 0x70;
    if (*(int *)(iVar2 + 0x90 + (int)param_1) == param_5) {
      lstrcpynA((LPSTR)((int)param_1 + iVar2 + 0x44),param_3,0x14);
      lstrcpynA((LPSTR)((int)param_1 + iVar2 + 0x58),param_4,0x34);
      local_78._0_2_ = 0x484b;
      local_6c = 0xf;
      local_78._2_2_ = *(undefined2 *)((int)param_1 + 0x718e);
      local_68 = param_5;
      local_64 = *(undefined4 *)((int)param_1 + iVar2 + 0x40);
      local_18 = *(undefined4 *)((int)param_1 + 0x7060);
      local_74 = 0;
      local_72 = 0;
      local_6e = 0x6c;
      lstrcpyA(local_2c,param_3);
      lstrcpyA(local_60,param_4);
      local_14 = *(undefined4 *)((int)param_1 + iVar2 + 0xa0);
      local_10 = *(undefined4 *)((int)param_1 + iVar2 + 0xa4);
      local_c = *(undefined4 *)((int)param_1 + iVar2 + 0xa8);
      local_8 = *(undefined4 *)((int)param_1 + iVar2 + 0xac);
      if (*(int *)((int)param_1 + 8) == 0) {
        FUN_10002120(param_1,&local_78);
      }
      else {
        FUN_10002020(param_1,uVar1,&local_78,0x58);
        FUN_10002090(param_1,&local_78);
      }
      FUN_10001600((int)param_1);
      return 0;
    }
  }
  FUN_10001600((int)param_1);
  return 0x88770096;
}



/* ==== FUN_10003610 @ 10003610 ==== 
 * signature: undefined4 __stdcall FUN_10003610(void)
 * body: 10003610-10003617
 */

undefined4 FUN_10003610(void)

{
  return 0x80004001;
}



/* ==== FUN_10003620 @ 10003620 ==== 
 * signature: undefined4 __stdcall FUN_10003620(void)
 * body: 10003620-10003627
 */

undefined4 FUN_10003620(void)

{
  return 0x80004001;
}



/* ==== FUN_10003630 @ 10003630 ==== 
 * signature: undefined4 __stdcall FUN_10003630(void)
 * body: 10003630-10003637
 */

undefined4 FUN_10003630(void)

{
  return 0x80004001;
}



/* ==== FUN_10003640 @ 10003640 ==== 
 * signature: undefined4 __stdcall FUN_10003640(void * param_1, undefined4 param_2)
 * body: 10003640-100036a8
 */

undefined4 FUN_10003640(void *param_1,undefined4 param_2)

{
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_a;
  undefined4 local_8;
  undefined4 local_4;
  
  local_10 = 0;
  *(undefined4 *)((int)param_1 + 0x28) = param_2;
  local_e = 0;
  local_12 = *(undefined2 *)((int)param_1 + 0x718e);
  local_4 = param_2;
  local_14 = 0x484b;
  local_8 = 0x23;
  local_a = 8;
  if (*(int *)((int)param_1 + 8) == 0) {
    FUN_10002120(param_1,&local_14);
    return 0;
  }
  FUN_10002090(param_1,&local_14);
  return 0;
}



/* ==== FUN_100036b0 @ 100036b0 ==== 
 * signature: undefined4 __stdcall FUN_100036b0(void * param_1, int param_2, undefined4 * param_3)
 * body: 100036b0-10003712
 */

undefined4 FUN_100036b0(void *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_10002550(param_1,param_2);
  if ((uVar1 != 0xffffffff) && (*(int *)((int)param_1 + uVar1 * 0x70 + 0x90) != 0)) {
    puVar3 = (undefined4 *)((int)param_1 + 0x710c);
    puVar4 = param_3;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if (*(int *)((int)param_1 + uVar1 * 0x70 + 0x98) != 0) {
      param_3[6] = 1;
    }
    return 0;
  }
  return 0x88770096;
}



/* ==== FUN_10003720 @ 10003720 ==== 
 * signature: undefined4 __stdcall FUN_10003720(void * param_1, int param_2, undefined4 * param_3)
 * body: 10003720-10003781
 */

undefined4 FUN_10003720(void *param_1,int param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_10002550(param_1,param_2);
  if ((uVar1 != 0xffffffff) && (*(int *)((int)param_1 + uVar1 * 0x70 + 0x90) != 0)) {
    if (*(int *)((int)param_1 + uVar1 * 0x70 + 0x98) == 0) {
      return 0x88770096;
    }
    uVar2 = FUN_10005480(param_2);
    *param_3 = uVar2;
    return 0;
  }
  return 0x88770096;
}



/* ==== FUN_10003790 @ 10003790 ==== 
 * signature: undefined4 __stdcall FUN_10003790(void * param_1, int param_2, int param_3)
 * body: 10003790-1000392f
 */

undefined4 FUN_10003790(void *param_1,int param_2,int param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  int *piVar5;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  FUN_100015f0((int)param_1);
  uVar1 = FUN_10002550(param_1,param_2);
  uVar2 = FUN_10002550(param_1,param_3);
  if ((((uVar1 != 0xffffffff) && (*(int *)((int)param_1 + uVar1 * 0x70 + 0x90) != 1)) &&
      (uVar2 != 0xffffffff)) && (*(int *)((int)param_1 + uVar2 * 0x70 + 0x90) != 0)) {
    uVar3 = 0;
    piVar4 = *(int **)((int)param_1 + uVar1 * 0x70 + 0x9c);
    local_1c = *(int *)((int)param_1 + uVar2 * 0x70 + 0x40);
    piVar5 = piVar4;
    do {
      if (*piVar5 == local_1c) {
        FUN_10001600((int)param_1);
        return 0x88770096;
      }
      piVar5 = piVar5 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    uVar3 = 0;
    do {
      if (*piVar4 == 0) {
        local_20 = *(undefined4 *)((int)param_1 + uVar1 * 0x70 + 0x40);
        local_24 = 7;
        FUN_10001600((int)param_1);
        local_18 = 0x484b;
        local_16 = *(undefined2 *)((int)param_1 + 0x718e);
        local_14 = 0;
        local_12 = 0;
        local_e = 0xc;
        local_c = local_24;
        local_8 = local_20;
        local_4 = local_1c;
        if (*(int *)((int)param_1 + 8) != 0) {
          *(undefined4 *)(*(int *)((int)param_1 + uVar1 * 0x70 + 0x9c) + uVar3 * 4) =
               *(undefined4 *)((int)param_1 + uVar2 * 0x70 + 0x40);
          FUN_10002020(param_1,uVar1,&local_24,0xc);
          FUN_10002090(param_1,&local_18);
          return 0;
        }
        FUN_10002120(param_1,&local_18);
        return 0;
      }
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + 1;
    } while (uVar3 < 0x100);
    FUN_10001600((int)param_1);
    return 0x80004005;
  }
  FUN_10001600((int)param_1);
  return 0x88770096;
}



/* ==== FUN_10003930 @ 10003930 ==== 
 * signature: undefined4 __stdcall FUN_10003930(void * param_1, int param_2, int param_3)
 * body: 10003930-10003a91
 */

undefined4 FUN_10003930(void *param_1,int param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  uint uVar3;
  int *piVar4;
  uint uVar5;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  undefined2 local_18;
  undefined2 local_16;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_e;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  FUN_100015f0((int)param_1);
  uVar2 = FUN_10002550(param_1,param_2);
  uVar3 = FUN_10002550(param_1,param_3);
  if ((((uVar2 != 0xffffffff) && (*(int *)((int)param_1 + uVar2 * 0x70 + 0x90) != 1)) &&
      (uVar3 != 0xffffffff)) && (*(int *)((int)param_1 + uVar3 * 0x70 + 0x90) != 0)) {
    uVar5 = 0;
    piVar1 = *(int **)((int)param_1 + uVar2 * 0x70 + 0x9c);
    local_1c = *(int *)((int)param_1 + uVar3 * 0x70 + 0x40);
    piVar4 = piVar1;
    do {
      if (*piVar4 == local_1c) {
        local_20 = *(undefined4 *)((int)param_1 + uVar2 * 0x70 + 0x40);
        local_24 = 0x21;
        piVar1[uVar5] = 0;
        FUN_10001600((int)param_1);
        local_18 = 0x484b;
        local_16 = *(undefined2 *)((int)param_1 + 0x718e);
        local_e = 0xc;
        local_14 = 0;
        local_12 = 0;
        local_c = local_24;
        local_8 = local_20;
        local_4 = local_1c;
        if (*(int *)((int)param_1 + 8) != 0) {
          FUN_10002020(param_1,uVar2,&local_24,0xc);
          FUN_10002090(param_1,&local_18);
          return 0;
        }
        FUN_10002120(param_1,&local_18);
        return 0;
      }
      piVar4 = piVar4 + 1;
      uVar5 = uVar5 + 1;
    } while (uVar5 < 0x100);
    FUN_10001600((int)param_1);
    return 0x88770096;
  }
  FUN_10001600((int)param_1);
  return 0x88770096;
}



/* ==== FUN_10003aa0 @ 10003aa0 ==== 
 * signature: undefined __thiscall FUN_10003aa0(void * this, short * param_1, uint param_2, undefined4 * param_3, undefined4 param_4)
 * body: 10003aa0-1000455a
 */

void __thiscall
FUN_10003aa0(void *this,short *param_1,uint param_2,undefined4 *param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  HLOCAL hMem;
  undefined4 uVar3;
  undefined4 uVar4;
  HANDLE hHandle;
  short sVar5;
  uint uVar6;
  int *piVar7;
  DWORD DVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  int iVar11;
  int iVar12;
  void *pvVar13;
  int iVar14;
  short *psVar15;
  uint uVar16;
  uint uVar17;
  int *piVar18;
  uint local_7c;
  undefined4 local_78;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_6e;
  undefined4 local_6c;
  uint local_68;
  int local_64;
  CHAR local_60 [52];
  CHAR local_2c [20];
  undefined4 local_18;
  
  local_78 = (void *)0x0;
  sVar5 = *param_1;
  if (sVar5 != 0x4841) {
    if (sVar5 != 0x484a) {
      if (sVar5 != 0x484b) {
        return;
      }
      iVar14 = *(int *)(param_1 + 6);
      switch(iVar14) {
      case 3:
        if (param_1[5] != 0x6c) {
          return;
        }
        if ((*(int *)((int)this + 0x28) == 0) && (*(int *)(param_1 + 8) == 1)) {
          return;
        }
        if (*(int *)((int)this + 8) == 0) {
          uVar6 = FUN_10002550(this,*(int *)(param_1 + 10));
          if (uVar6 != 0xffffffff) {
            return;
          }
          FUN_100015f0((int)this);
          *(undefined4 *)((int)this + 0x7060) = *(undefined4 *)(param_1 + 0x30);
          FUN_10001fe0((int)this);
          local_7c = FUN_10001fe0((int)this);
          if (local_7c != 0xffffffff) {
            if (*(int *)(param_1 + 8) == 0) {
              iVar14 = local_7c * 0x70;
              puVar9 = LocalAlloc(0,0x400);
              *(undefined4 **)((int)this + iVar14 + 0x9c) = puVar9;
              if (puVar9 == (undefined4 *)0x0) {
                param_1[8] = 1;
                param_1[9] = 0;
              }
              else {
                for (iVar14 = 0x100; iVar14 != 0; iVar14 = iVar14 + -1) {
                  *puVar9 = 0;
                  puVar9 = puVar9 + 1;
                }
              }
            }
            iVar14 = local_7c * 0x70;
            lstrcpyA((LPSTR)(iVar14 + 0x44 + (int)this),(LPCSTR)(param_1 + 0x26));
            lstrcpyA((LPSTR)((int)this + iVar14 + 0x58),(LPCSTR)(param_1 + 0xc));
            uVar10 = *(undefined4 *)(param_1 + 8);
            psVar15 = param_1 + 0x32;
            *(undefined4 *)((int)this + iVar14 + 0x94) = 1;
            sVar5 = *psVar15;
            *(undefined4 *)((int)this + iVar14 + 0x90) = uVar10;
            if (sVar5 == 0) {
              psVar15 = (short *)((int)this + 0x71b8);
            }
            uVar10 = *(undefined4 *)(psVar15 + 2);
            *(undefined4 *)((int)this + iVar14 + 0xa0) = *(undefined4 *)psVar15;
            uVar4 = *(undefined4 *)(psVar15 + 4);
            *(undefined4 *)((int)this + iVar14 + 0xa4) = uVar10;
            uVar10 = *(undefined4 *)(psVar15 + 6);
            *(undefined4 *)((int)this + iVar14 + 0xa8) = uVar4;
            uVar4 = *(undefined4 *)(param_1 + 10);
            *(undefined4 *)((int)this + iVar14 + 0xac) = uVar10;
            *(undefined4 *)((int)this + iVar14 + 0x40) = uVar4;
            if ((*(int *)((int)this + 0x7128) == 0) ||
               (*(int *)(param_1 + 0x3a) != *(int *)((int)this + 0x71e8))) {
              *(undefined4 *)((int)this + iVar14 + 0x98) = 0;
            }
            else {
              *(undefined4 *)((int)this + iVar14 + 0x98) = 1;
              *(uint *)((int)this + 0x7040) = local_7c;
              SetEvent(*(HANDLE *)((int)this + 0x7128));
            }
            FUN_10002020(this,local_7c,(undefined4 *)(param_1 + 6),0x58);
          }
          FUN_10001600((int)this);
          return;
        }
        if (param_1[4] == *(short *)((int)this + 0x71de)) {
          return;
        }
        FUN_100015f0((int)this);
        if (((*(uint *)((int)this + 0x7060) <= *(uint *)((int)this + 0x705c)) &&
            (*(int *)(param_1 + 10) == 0)) &&
           (local_7c = FUN_10001fe0((int)this), local_7c != 0xffffffff)) {
          if (*(int *)(param_1 + 8) == 0) {
            iVar14 = local_7c * 0x70;
            puVar9 = LocalAlloc(0,0x400);
            *(undefined4 **)((int)this + iVar14 + 0x9c) = puVar9;
            if (puVar9 == (undefined4 *)0x0) {
              param_1[8] = 1;
              param_1[9] = 0;
            }
            else {
              for (iVar14 = 0x100; iVar14 != 0; iVar14 = iVar14 + -1) {
                *puVar9 = 0;
                puVar9 = puVar9 + 1;
              }
            }
          }
          iVar14 = *(int *)((int)this + 0x7060) + 1;
          *(int *)((int)this + 0x7060) = iVar14;
          *(int *)(param_1 + 0x30) = iVar14;
          iVar14 = local_7c * 0x70;
          *(undefined4 *)(iVar14 + 0x40 + (int)this) = *(undefined4 *)((int)this + 0x24);
          *(int *)((int)this + 0x24) = *(int *)((int)this + 0x24) + 1;
          lstrcpyA((LPSTR)(iVar14 + 0x44 + (int)this),(LPCSTR)(param_1 + 0x26));
          lstrcpyA((LPSTR)((int)this + iVar14 + 0x58),(LPCSTR)(param_1 + 0xc));
          uVar10 = *(undefined4 *)(param_1 + 8);
          *(undefined4 *)((int)this + iVar14 + 0x94) = 1;
          uVar4 = *param_3;
          uVar3 = param_3[1];
          *(undefined4 *)((int)this + iVar14 + 0x90) = uVar10;
          *(undefined4 *)((int)this + iVar14 + 0x98) = 0;
          *(undefined4 *)((int)this + iVar14 + 0xa0) = uVar4;
          uVar10 = param_3[2];
          *(undefined4 *)((int)this + iVar14 + 0xa4) = uVar3;
          uVar4 = param_3[3];
          *(undefined4 *)((int)this + iVar14 + 0xa8) = uVar10;
          uVar10 = *param_3;
          *(undefined4 *)((int)this + iVar14 + 0xac) = uVar4;
          uVar4 = param_3[1];
          *(undefined4 *)(param_1 + 0x32) = uVar10;
          uVar10 = param_3[2];
          *(undefined4 *)(param_1 + 0x34) = uVar4;
          uVar4 = param_3[3];
          *(undefined4 *)(param_1 + 0x36) = uVar10;
          *(undefined4 *)(param_1 + 0x38) = uVar4;
          *(undefined4 *)(param_1 + 10) = *(undefined4 *)((int)this + iVar14 + 0x40);
          *(short *)((int)this + 0x71de) = param_1[4];
          sVar5 = FUN_10001120((int)this);
          param_1[4] = sVar5;
          psVar15 = param_1;
          puVar9 = &local_78;
          for (iVar14 = 0x1e; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar9 = *(undefined4 *)psVar15;
            psVar15 = psVar15 + 2;
            puVar9 = puVar9 + 1;
          }
          FUN_10002090(this,&local_78);
          FUN_10002020(this,local_7c,(undefined4 *)(param_1 + 6),0x58);
        }
        FUN_10001600((int)this);
        return;
      default:
        return;
      case 5:
      case 0x20:
        if (param_1[5] != 8) {
          return;
        }
        FUN_100015f0((int)this);
        local_7c = FUN_10002550(this,*(int *)(param_1 + 8));
        if (local_7c != 0xffffffff) {
          if (*(int *)((int)this + 8) != 0) {
            psVar15 = param_1;
            puVar9 = &local_78;
            for (iVar14 = 5; iVar14 != 0; iVar14 = iVar14 + -1) {
              *puVar9 = *(undefined4 *)psVar15;
              psVar15 = psVar15 + 2;
              puVar9 = puVar9 + 1;
            }
            FUN_10002090(this,&local_78);
          }
          uVar6 = local_7c;
          *(int *)((int)this + 0x7060) = *(int *)((int)this + 0x7060) + -1;
          if (*(int *)((int)this + local_7c * 0x70 + 0x98) != 0) {
            CloseHandle(*(HANDLE *)((int)this + local_7c * 0x70 + 0x8c));
            FUN_100053b0(*(int *)((int)this + uVar6 * 0x70 + 0x40));
          }
          *(undefined4 *)((int)this + uVar6 * 0x70 + 0x94) = 0;
          hMem = *(HLOCAL *)((int)this + uVar6 * 0x70 + 0x9c);
          if (hMem != (HLOCAL)0x0) {
            LocalFree(hMem);
          }
          FUN_10002020(this,local_7c,(undefined4 *)(param_1 + 6),8);
          if (*(int *)(param_1 + 6) == 5) {
            piVar7 = (int *)((int)this + 0x9c);
            iVar14 = 0x100;
            do {
              if (((piVar7[-2] == 1) && (piVar7[-3] == 0)) && (*piVar7 != 0)) {
                uVar6 = 0;
                piVar18 = (int *)*piVar7;
                do {
                  if (*piVar18 == *(int *)(param_1 + 8)) {
                    *(undefined4 *)(*piVar7 + uVar6 * 4) = 0;
                    break;
                  }
                  piVar18 = piVar18 + 1;
                  uVar6 = uVar6 + 1;
                } while (uVar6 < 0x100);
              }
              piVar7 = piVar7 + 0x1c;
              iVar14 = iVar14 + -1;
            } while (iVar14 != 0);
          }
        }
        FUN_10001600((int)this);
        return;
      case 7:
      case 0x21:
      case 0x29:
        if (param_1[5] != 0xc) {
          return;
        }
        FUN_100015f0((int)this);
        local_78 = (void *)FUN_10002550(this,*(int *)(param_1 + 8));
        uVar6 = FUN_10002550(this,*(int *)(param_1 + 10));
        if ((((local_78 != (void *)0xffffffff) &&
             (*(int *)((int)this + (int)local_78 * 0x70 + 0x90) != 1)) && (uVar6 != 0xffffffff)) &&
           (*(int *)((int)this + uVar6 * 0x70 + 0x90) != 0)) {
          if ((iVar14 == 7) || (iVar14 == 0x29)) {
            uVar16 = 0;
            piVar7 = *(int **)((int)this + (int)local_78 * 0x70 + 0x9c);
            do {
              if (*piVar7 == 0) {
                *(undefined4 *)(*(int *)((int)this + (int)local_78 * 0x70 + 0x9c) + uVar16 * 4) =
                     *(undefined4 *)((int)this + uVar6 * 0x70 + 0x40);
                break;
              }
              piVar7 = piVar7 + 1;
              uVar16 = uVar16 + 1;
            } while (uVar16 < 0x100);
          }
          else {
            piVar7 = *(int **)((int)this + (int)local_78 * 0x70 + 0x9c);
            iVar12 = *(int *)((int)this + uVar6 * 0x70 + 0x40);
            iVar11 = 0x100;
            do {
              if (*piVar7 == iVar12) {
                *piVar7 = 0;
              }
              piVar7 = piVar7 + 1;
              iVar11 = iVar11 + -1;
            } while (iVar11 != 0);
          }
          if ((iVar14 != 0x29) &&
             (FUN_10002020(this,(int)local_78,(undefined4 *)(param_1 + 6),0xc),
             *(int *)((int)this + 8) != 0)) {
            FUN_10002090(this,param_1);
          }
        }
        FUN_10001600((int)this);
        return;
      case 9:
        iVar14 = *(int *)(param_1 + 8);
        if (*(int *)((int)this + 8) == 0) {
          return;
        }
        FUN_100015f0((int)this);
        uVar6 = FUN_10002550(this,iVar14);
        if (uVar6 != 0xffffffff) {
          local_6c = 0xf;
          local_74 = 0;
          local_72 = 0;
          iVar12 = uVar6 * 0x70;
          local_78 = (void *)CONCAT22(local_78._2_2_,0x484b);
          local_68 = *(undefined4 *)(iVar12 + 0x90 + (int)this);
          local_18 = *(undefined4 *)((int)this + 0x7060);
          local_6e = 0x6c;
          local_64 = iVar14;
          lstrcpyA(local_2c,(LPCSTR)(iVar12 + 0x44 + (int)this));
          lstrcpyA(local_60,(LPCSTR)((int)this + iVar12 + 0x58));
          param_2 = 0x78;
          FUN_10005890(*(undefined4 *)((int)this + 0x71a4),param_3,param_4,&local_78,(int *)&param_2
                      );
        }
        FUN_10001600((int)this);
        return;
      case 0xc:
        if (param_1[5] != 8) {
          return;
        }
        iVar14 = *(int *)((int)this + 0xc);
        if (*(int *)(param_1 + 8) != iVar14) {
          local_7c = 0x14;
          puVar9 = &local_78;
          for (iVar14 = 5; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar9 = *(undefined4 *)param_1;
            param_1 = param_1 + 2;
            puVar9 = puVar9 + 1;
          }
          FUN_10005890(*(undefined4 *)((int)this + 0x71a4),param_3,param_4,&local_78,
                       (int *)&local_7c);
          return;
        }
        DVar8 = GetTickCount();
        *(DWORD *)((int)this + 0x7124) = DVar8 - iVar14 >> 1;
        *(undefined4 *)((int)this + 0xc) = 0;
        return;
      case 0xf:
        goto switchD_10003ba8_caseD_f;
      case 0x10:
        if (param_1[5] != 0x80) {
          return;
        }
        psVar15 = param_1 + 8;
        puVar9 = (undefined4 *)((int)this + 0x7044);
        for (iVar14 = 0x1f; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar9 = *(undefined4 *)psVar15;
          psVar15 = psVar15 + 2;
          puVar9 = puVar9 + 1;
        }
        return;
      case 0x23:
        if (param_1[5] != 8) {
          return;
        }
        if ((*(int *)((int)this + 8) != 0) && (*(int *)(param_1 + 8) != *(int *)((int)this + 0x28)))
        {
          FUN_10002090(this,param_1);
        }
        *(undefined4 *)((int)this + 0x28) = *(undefined4 *)(param_1 + 8);
        return;
      case 0x25:
        if (*(int *)((int)this + 8) == 0) {
          return;
        }
        local_6c = 0x26;
        local_68 = 1;
        local_78 = (void *)0x484b;
        local_18 = *(undefined4 *)((int)this + 0x7060);
        piVar7 = (int *)((int)this + 0x94);
        local_74 = 0;
        local_72 = 0;
        local_6e = 0x6c;
        iVar14 = 0x100;
        FUN_100015f0((int)this);
        puVar9 = param_3;
        do {
          if ((*piVar7 != 0) && (piVar7[-1] != 0)) {
            local_64 = piVar7[-0x15];
            lstrcpyA(local_2c,(LPCSTR)(piVar7 + -0x14));
            lstrcpyA(local_60,(LPCSTR)(piVar7 + -0xf));
            param_2 = 0x78;
            FUN_10005890(*(undefined4 *)((int)this + 0x71a4),puVar9,param_4,&local_78,
                         (int *)&param_2);
          }
          piVar7 = piVar7 + 0x1c;
          iVar14 = iVar14 + -1;
        } while (iVar14 != 0);
        FUN_10001600((int)this);
        return;
      case 0x26:
        FUN_100015d0((int)this);
        if (*(int *)((int)this + 0x34) == 0) {
          FUN_100015e0((int)this);
          return;
        }
        puVar9 = (undefined4 *)((int)this + 0x7282);
        for (iVar14 = 0x1e; iVar14 != 0; iVar14 = iVar14 + -1) {
          *puVar9 = *(undefined4 *)param_1;
          param_1 = param_1 + 2;
          puVar9 = puVar9 + 1;
        }
        SetEvent(*(HANDLE *)((int)this + 0x1c));
        FUN_100015e0((int)this);
        hHandle = *(HANDLE *)((int)this + 0x20);
        WaitForSingleObject(hHandle,5000);
        ResetEvent(hHandle);
        return;
      }
    }
    local_78 = (void *)0x1;
  }
  uVar1 = param_1[2];
  uVar2 = param_1[3];
  uVar17 = uVar1 & 0xff;
  param_2 = (uint)(ushort)param_1[5];
  uVar16 = uVar2 & 0xff;
  uVar6 = FUN_10002550(this,uVar17);
  if (((uVar1 & 0xff) == 0) || (uVar6 != 0xffffffff)) {
    FUN_10005000((undefined4 *)(param_1 + 6),param_2,uVar17,uVar16,(int)local_78);
  }
  uVar6 = FUN_10002550(this,uVar16);
  if (((uVar2 & 0xff) != 0) && (uVar6 == 0xffffffff)) {
    local_6c = 9;
    local_74 = 0;
    local_6e = 8;
    local_72 = 0;
    local_78 = (void *)CONCAT22(*(undefined2 *)((int)this + 0x718e),0x484b);
    local_68 = uVar16;
    FUN_10002120(this,&local_78);
  }
  return;
switchD_10003ba8_caseD_f:
  if (param_1[5] != 0x6c) {
    return;
  }
  FUN_100015f0((int)this);
  uVar6 = FUN_10002550(this,*(int *)(param_1 + 10));
  if (uVar6 == 0xffffffff) {
    if (*(int *)((int)this + 8) == 0) {
      uVar6 = FUN_10001fe0((int)this);
      if (uVar6 == 0xffffffff) goto LAB_100043c0;
      if (*(int *)(param_1 + 8) == 0) {
        puVar9 = LocalAlloc(0,0x400);
        *(undefined4 **)((int)this + uVar6 * 0x70 + 0x9c) = puVar9;
        if (puVar9 == (undefined4 *)0x0) {
          param_1[8] = 1;
          param_1[9] = 0;
        }
        else {
          for (iVar14 = 0x100; iVar14 != 0; iVar14 = iVar14 + -1) {
            *puVar9 = 0;
            puVar9 = puVar9 + 1;
          }
        }
      }
      local_78 = (void *)(uVar6 * 0x70 + (int)this);
      lstrcpyA((LPSTR)((int)local_78 + 0x44),(LPCSTR)(param_1 + 0x26));
      lstrcpyA((LPSTR)((int)local_78 + 0x58),(LPCSTR)(param_1 + 0xc));
      uVar10 = *(undefined4 *)(param_1 + 8);
      *(undefined4 *)((int)local_78 + 0x94) = 1;
      uVar4 = *param_3;
      *(undefined4 *)((int)local_78 + 0x90) = uVar10;
      *(undefined4 *)((int)local_78 + 0x98) = 0;
      uVar10 = param_3[1];
      *(undefined4 *)((int)local_78 + 0xa0) = uVar4;
      uVar4 = param_3[2];
      *(undefined4 *)((int)local_78 + 0xa4) = uVar10;
      uVar10 = param_3[3];
      uVar3 = *(undefined4 *)(param_1 + 10);
      *(undefined4 *)((int)local_78 + 0xa8) = uVar4;
      uVar4 = *(undefined4 *)(param_1 + 0x30);
      *(undefined4 *)((int)local_78 + 0xac) = uVar10;
      *(undefined4 *)((int)local_78 + 0x40) = uVar3;
      *(undefined4 *)((int)this + 0x7060) = uVar4;
    }
  }
  else {
    iVar14 = uVar6 * 0x70;
    if (*(int *)(iVar14 + 0x90 + (int)this) == *(int *)(param_1 + 8)) {
      lstrcpynA((LPSTR)((int)this + iVar14 + 0x44),(LPCSTR)(param_1 + 0x26),0x14);
      lstrcpynA((LPSTR)((int)this + iVar14 + 0x58),(LPCSTR)(param_1 + 0xc),0x34);
      *(undefined4 *)((int)this + 0x7060) = *(undefined4 *)(param_1 + 0x30);
    }
  }
  if (uVar6 != 0xffffffff) {
    if (param_1[0x32] == 0) {
      pvVar13 = (void *)(uVar6 * 0x70 + (int)this);
      *(undefined4 *)((int)pvVar13 + 0xa0) = *(undefined4 *)((int)this + 0x71b8);
      *(undefined4 *)((int)pvVar13 + 0xa4) = *(undefined4 *)((int)this + 0x71bc);
      *(undefined4 *)((int)pvVar13 + 0xa8) = *(undefined4 *)((int)this + 0x71c0);
      uVar10 = *(undefined4 *)((int)this + 0x71c4);
    }
    else {
      uVar10 = *(undefined4 *)(param_1 + 0x34);
      uVar4 = *(undefined4 *)(param_1 + 0x36);
      pvVar13 = (void *)(uVar6 * 0x70 + (int)this);
      *(undefined4 *)((int)pvVar13 + 0xa0) = *(undefined4 *)(param_1 + 0x32);
      *(undefined4 *)((int)pvVar13 + 0xa4) = uVar10;
      *(undefined4 *)((int)pvVar13 + 0xa8) = uVar4;
      uVar10 = *(undefined4 *)(param_1 + 0x38);
    }
    *(undefined4 *)((int)pvVar13 + 0xac) = uVar10;
  }
LAB_100043c0:
  FUN_10001600((int)this);
  return;
}



/* ==== FUN_100045c0 @ 100045c0 ==== 
 * signature: undefined __fastcall FUN_100045c0(void * param_1)
 * body: 100045c0-10004635
 */

void __fastcall FUN_100045c0(void *param_1)

{
  int iVar1;
  DWORD DVar2;
  undefined2 local_14;
  undefined2 local_12;
  undefined2 local_10;
  undefined2 local_e;
  undefined2 local_a;
  undefined4 local_8;
  DWORD local_4;
  
  if (*(int *)((int)param_1 + 4) != 0) {
    iVar1 = *(int *)((int)param_1 + 0xc);
    if ((iVar1 != 0) && (DVar2 = GetTickCount(), DVar2 < iVar1 + 2000U)) {
      return;
    }
    local_12 = *(undefined2 *)((int)param_1 + 0x718e);
    local_10 = 0;
    *(undefined4 *)((int)param_1 + 0xc) = 0;
    local_8 = 0xc;
    local_14 = 0x484b;
    local_a = 8;
    local_e = 0;
    local_4 = GetTickCount();
    *(DWORD *)((int)param_1 + 0xc) = local_4;
    FUN_10002120(param_1,&local_14);
  }
  return;
}



/* ==== FUN_10004640 @ 10004640 ==== 
 * signature: undefined __thiscall FUN_10004640(void * this, undefined4 param_1, undefined4 param_2)
 * body: 10004640-10004863
 */

void __thiscall FUN_10004640(void *this,undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined4 *puVar5;
  uint uVar6;
  int local_100 [3];
  undefined4 local_f4;
  undefined2 local_f0;
  undefined2 local_ee;
  undefined2 local_ec;
  undefined2 local_ea;
  undefined4 local_e8;
  int local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  int local_d8;
  undefined4 local_d4;
  undefined4 local_d0 [3];
  CHAR local_c4 [52];
  CHAR local_90 [20];
  undefined4 local_7c;
  undefined2 local_78;
  undefined2 local_76;
  undefined2 local_74;
  undefined2 local_72;
  undefined2 local_70;
  undefined2 local_6e;
  undefined4 local_6c [22];
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
  local_100[0] = 0x78;
  local_100[1] = 0x18;
  local_d0[0] = 0xf;
  local_d0[2] = 0;
  local_dc = 0x29;
  puVar2 = (undefined4 *)((int)this + 0x40);
  FUN_100015f0((int)this);
  local_f4 = 0x100;
  do {
    if (puVar2[0x15] != 0) {
      local_d0[2] = *puVar2;
      local_d0[1] = puVar2[0x14];
      lstrcpyA(local_90,(LPCSTR)(puVar2 + 1));
      lstrcpyA(local_c4,(LPCSTR)(puVar2 + 6));
      local_78 = 0x484b;
      local_76 = *(undefined2 *)((int)this + 0x718e);
      local_7c = *(undefined4 *)((int)this + 0x7060);
      local_74 = (undefined2)*puVar2;
      local_72 = 0;
      local_6e = 0x6c;
      local_70 = FUN_10001120((int)this);
      puVar3 = local_d0;
      puVar5 = local_6c;
      for (iVar1 = 0x16; iVar1 != 0; iVar1 = iVar1 + -1) {
        *puVar5 = *puVar3;
        puVar3 = puVar3 + 1;
        puVar5 = puVar5 + 1;
      }
      local_10 = puVar2[0x19];
      local_c = puVar2[0x1a];
      local_14 = puVar2[0x18];
      local_8 = puVar2[0x1b];
      FUN_10005890(*(undefined4 *)((int)this + 0x71a4),param_1,param_2,&local_78,local_100);
    }
    puVar2 = puVar2 + 0x1c;
    local_f4 = local_f4 + -1;
  } while (local_f4 != 0);
  piVar4 = (int *)((int)this + 0x9c);
  local_100[2] = 0x100;
  local_f4 = 0;
  do {
    if (((piVar4[-2] != 0) && (piVar4[-3] == 0)) && (*piVar4 != 0)) {
      uVar6 = 0;
      do {
        if (*(int *)(*piVar4 + uVar6) != 0) {
          local_f0 = 0;
          local_ee = 0;
          local_ea = 0xc;
          local_f4 = CONCAT22(*(undefined2 *)((int)this + 0x718e),0x484b);
          local_ec = FUN_10001120((int)this);
          local_e4 = piVar4[-0x17];
          local_e0 = *(undefined4 *)(*piVar4 + uVar6);
          local_e8 = local_dc;
          local_d8 = local_e4;
          local_d4 = local_e0;
          FUN_10005890(*(undefined4 *)((int)this + 0x71a4),param_1,param_2,&local_f4,local_100 + 1);
        }
        uVar6 = uVar6 + 4;
      } while (uVar6 < 0x400);
    }
    piVar4 = piVar4 + 0x1c;
    local_100[2] = local_100[2] + -1;
  } while (local_100[2] != 0);
  FUN_10001600((int)this);
  return;
}



/* ==== FUN_10004870 @ 10004870 ==== 
 * signature: undefined4 __thiscall FUN_10004870(void * this, int param_1, int param_2)
 * body: 10004870-10004954
 */

undefined4 __thiscall FUN_10004870(void *this,int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  bool bVar4;
  
  if (param_1 == 0) {
    iVar1 = 0x10;
    bVar4 = true;
    pcVar2 = (char *)((int)this + 0x7048);
    pcVar3 = (char *)(param_2 + 4);
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if ((((bVar4) && (*(int *)((int)this + 0x28) == 1)) &&
        (*(uint *)((int)this + 0x7060) < *(uint *)((int)this + 0x705c))) &&
       ((*(LPCSTR)((int)this + 0x709c) == '\0' ||
        (iVar1 = lstrcmpA((LPCSTR)((int)this + 0x709c),(LPCSTR)(param_2 + 0x58)), iVar1 == 0)))) {
      return 1;
    }
  }
  if ((param_1 == 0x6172) &&
     (bVar4 = *(uint *)((int)this + 0x71e4) == 0x100, *(uint *)((int)this + 0x71e4) < 0x100)) {
    iVar1 = 0x10;
    pcVar2 = (char *)((int)this + 0x7048);
    pcVar3 = (char *)(param_2 + 4);
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      bVar4 = *pcVar2 == *pcVar3;
      pcVar2 = pcVar2 + 1;
      pcVar3 = pcVar3 + 1;
    } while (bVar4);
    if (!bVar4) {
      iVar1 = 0x10;
      pcVar2 = &DAT_10006048;
      pcVar3 = (char *)(param_2 + 4);
      do {
        if (iVar1 == 0) break;
        iVar1 = iVar1 + -1;
        bVar4 = *pcVar2 == *pcVar3;
        pcVar2 = pcVar2 + 1;
        pcVar3 = pcVar3 + 1;
      } while (bVar4);
      if (!bVar4) {
        return 0;
      }
    }
    if (((*(byte *)(param_2 + 0x20) & 2) != 0) ||
       (((*(uint *)((int)this + 0x7060) < *(uint *)((int)this + 0x705c) &&
         (*(int *)((int)this + 0x28) == 1)) &&
        ((*(LPCSTR)((int)this + 0x709c) == '\0' ||
         (iVar1 = lstrcmpA((LPCSTR)((int)this + 0x709c),(LPCSTR)(param_2 + 0x58)), iVar1 == 0))))))
    {
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_10004960 @ 10004960 ==== 
 * signature: undefined4 __thiscall FUN_10004960(void * this, int param_1)
 * body: 10004960-100049d6
 */

undefined4 __thiscall FUN_10004960(void *this,int param_1)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  
  uVar7 = 0;
  if (*(uint *)((int)this + 0x7130) != 0) {
    piVar6 = *(int **)((int)this + 0x712c);
    do {
      iVar2 = *piVar6;
      if (*(int *)(iVar2 + 0x14) == param_1) {
        uVar3 = *(undefined4 *)(iVar2 + 0x80);
        *(undefined4 *)((int)this + 0x71b8) = *(undefined4 *)(iVar2 + 0x7c);
        uVar4 = *(undefined4 *)(iVar2 + 0x84);
        uVar5 = *(undefined4 *)(iVar2 + 0x88);
        *(undefined4 *)((int)this + 0x71bc) = uVar3;
        uVar1 = *(undefined2 *)(iVar2 + 0x90);
        *(undefined4 *)((int)this + 0x71c0) = uVar4;
        uVar3 = *(undefined4 *)(iVar2 + 0x8c);
        *(undefined4 *)((int)this + 0x71c4) = uVar5;
        *(undefined2 *)((int)this + 0x718c) = uVar1;
        *(undefined4 *)((int)this + 0x71e8) = uVar3;
        return 1;
      }
      piVar6 = piVar6 + 1;
      uVar7 = uVar7 + 1;
    } while (uVar7 < *(uint *)((int)this + 0x7130));
  }
  return 0;
}



/* ==== FUN_100049e0 @ 100049e0 ==== 
 * signature: undefined __thiscall FUN_100049e0(void * this, undefined4 * param_1)
 * body: 100049e0-10004a89
 */

void __thiscall FUN_100049e0(void *this,undefined4 *param_1)

{
  undefined4 *hMem;
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  
  iVar4 = *(int *)((int)this + 0x7134);
  if (*(int *)((int)this + 0x7130) == iVar4) {
    *(int *)((int)this + 0x7134) = iVar4 + 0x10;
    puVar2 = LocalAlloc(0,iVar4 * 4 + 0x40);
    if (puVar2 == (undefined4 *)0x0) {
      *(int *)((int)this + 0x7134) = iVar4;
      return;
    }
    hMem = *(undefined4 **)((int)this + 0x712c);
    if (hMem != (undefined4 *)0x0) {
      puVar5 = hMem;
      puVar6 = puVar2;
      for (uVar3 = *(uint *)((int)this + 0x7130) & 0x3fffffff; uVar3 != 0; uVar3 = uVar3 - 1) {
        *puVar6 = *puVar5;
        puVar5 = puVar5 + 1;
        puVar6 = puVar6 + 1;
      }
      LocalFree(hMem);
    }
    *(undefined4 **)((int)this + 0x712c) = puVar2;
  }
  iVar4 = *(int *)((int)this + 0x7130);
  iVar1 = *(int *)((int)this + 0x712c);
  puVar2 = LocalAlloc(0,0x92);
  *(undefined4 **)(iVar4 * 4 + iVar1) = puVar2;
  if (puVar2 != (undefined4 *)0x0) {
    for (iVar4 = 0x24; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar2 = *param_1;
      param_1 = param_1 + 1;
      puVar2 = puVar2 + 1;
    }
    *(undefined2 *)puVar2 = *(undefined2 *)param_1;
    *(int *)((int)this + 0x7130) = *(int *)((int)this + 0x7130) + 1;
  }
  return;
}



/* ==== FUN_10004a90 @ 10004a90 ==== 
 * signature: undefined __fastcall FUN_10004a90(void * param_1, undefined4 param_2, undefined4 * param_3, int param_4, char * param_5, uint param_6)
 * body: 10004a90-10004e50
 */

void __fastcall
FUN_10004a90(void *param_1,undefined4 param_2,undefined4 *param_3,int param_4,char *param_5,
            uint param_6)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  char *pcVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  undefined4 *puVar10;
  char *pcVar11;
  bool bVar12;
  HANDLE pvVar13;
  undefined4 local_94 [31];
  char local_18 [16];
  undefined4 local_8;
  undefined2 local_4;
  
  if (param_4 == 0x96) {
    if (*(int *)((int)param_1 + 8) == 0) {
      iVar5 = param_3[3];
      if (iVar5 == 2) {
        FUN_100015b0((int)param_1);
        if (*(int *)((int)param_1 + 0x2c) == 0) {
          FUN_100015c0((int)param_1);
        }
        else {
          *(undefined2 *)((int)param_1 + 0x718c) = *(undefined2 *)(param_3 + 0x24);
          uVar7 = param_6 >> 2;
          *(int *)((int)param_1 + 0x71b4) = *(int *)((int)param_1 + 0x71b4) + 1;
          *(uint *)((int)param_1 + 0x71c8) = param_6;
          pcVar4 = param_5;
          pcVar9 = (char *)((int)param_1 + 0x71b8);
          for (; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar7 = param_6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar9 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            pcVar9 = pcVar9 + 1;
          }
          param_3[9] = *(undefined4 *)((int)param_1 + 0x71b4);
          puVar6 = param_3 + 4;
          puVar10 = local_94;
          for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar10 = puVar10 + 1;
          }
          uVar7 = *(uint *)((int)param_1 + 0x71c8);
          pcVar4 = param_5;
          pcVar9 = local_18;
          for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar9 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            pcVar9 = pcVar9 + 1;
          }
          local_4 = *(undefined2 *)(param_3 + 0x24);
          local_8 = param_3[0x23];
          FUN_100049e0(param_1,local_94);
          puVar6 = (undefined4 *)((int)param_1 + 0x71ec);
          for (iVar5 = 0x25; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar6 = *param_3;
            param_3 = param_3 + 1;
            puVar6 = puVar6 + 1;
          }
          *(undefined2 *)puVar6 = *(undefined2 *)param_3;
          SetEvent(*(HANDLE *)((int)param_1 + 0x14));
          FUN_100015c0((int)param_1);
          pvVar13 = *(HANDLE *)((int)param_1 + 0x18);
          WaitForSingleObject(pvVar13,5000);
          ResetEvent(pvVar13);
        }
      }
      else {
        if (iVar5 == 0x30) {
          pvVar13 = *(HANDLE *)((int)param_1 + 0x10);
        }
        else {
          if (iVar5 != 0x484b) {
            return;
          }
          *(undefined2 *)((int)param_1 + 0x718c) = *(undefined2 *)(param_3 + 0x24);
          *(undefined4 *)((int)param_1 + 4) = 1;
          *(uint *)((int)param_1 + 0x71c8) = param_6;
          pcVar4 = param_5;
          pcVar9 = (char *)((int)param_1 + 0x71b8);
          for (uVar7 = param_6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
            *(undefined4 *)pcVar9 = *(undefined4 *)pcVar4;
            pcVar4 = pcVar4 + 4;
            pcVar9 = pcVar9 + 4;
          }
          for (uVar7 = param_6 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
            *pcVar9 = *pcVar4;
            pcVar4 = pcVar4 + 1;
            pcVar9 = pcVar9 + 1;
          }
          puVar6 = param_3 + 4;
          puVar10 = (undefined4 *)((int)param_1 + 0x7044);
          for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
            *puVar10 = *puVar6;
            puVar6 = puVar6 + 1;
            puVar10 = puVar10 + 1;
          }
          FUN_10001620(param_1,(short *)((int)param_1 + 0x71cc),0,
                       (int *)CONCAT22((short)((uint)param_2 >> 0x10),
                                       *(undefined2 *)((int)param_1 + 0x718c)),0);
          pvVar13 = *(HANDLE *)((int)param_1 + 0x10);
        }
        SetEvent(pvVar13);
      }
    }
    else if (param_3[3] == 0) {
      puVar6 = param_3 + 4;
      *(undefined2 *)(param_3 + 0x24) = *(undefined2 *)((int)param_1 + 0x718c);
      iVar5 = FUN_10004870(param_1,0,(int)puVar6);
      if (iVar5 == 0) {
        param_3[3] = 0x30;
        puVar10 = (undefined4 *)((int)param_1 + 0x7044);
        for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar6 = puVar6 + 1;
        }
        uVar3 = FUN_10001120((int)param_1);
        *(undefined2 *)(param_3 + 2) = uVar3;
        FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a4),param_5,param_6,param_3,&param_4);
      }
      else {
        param_3[3] = 0x484b;
        puVar10 = (undefined4 *)((int)param_1 + 0x7044);
        for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar6 = *puVar10;
          puVar10 = puVar10 + 1;
          puVar6 = puVar6 + 1;
        }
        FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a4),param_5,param_6,param_3,&param_4);
        if (*(int *)((int)param_1 + 0x7060) != 0) {
          FUN_10004640(param_1,param_5,param_6);
        }
        uVar8 = 0;
        uVar7 = *(uint *)((int)param_1 + 0x71e4);
        bVar12 = uVar7 == 0;
        if (!bVar12) {
          pcVar4 = *(char **)((int)param_1 + 0x71e0);
          do {
            iVar5 = 0x10;
            pcVar9 = pcVar4;
            pcVar11 = param_5;
            do {
              if (iVar5 == 0) break;
              iVar5 = iVar5 + -1;
              bVar12 = *pcVar9 == *pcVar11;
              pcVar9 = pcVar9 + 1;
              pcVar11 = pcVar11 + 1;
            } while (bVar12);
            if (bVar12) {
              return;
            }
            pcVar4 = pcVar4 + 0x10;
            uVar8 = uVar8 + 1;
            bVar12 = uVar8 == uVar7;
          } while (uVar8 < uVar7);
        }
        puVar6 = (undefined4 *)(uVar7 * 0x10 + *(int *)((int)param_1 + 0x71e0));
        uVar1 = *(undefined4 *)(param_5 + 4);
        *puVar6 = *(undefined4 *)param_5;
        uVar2 = *(undefined4 *)(param_5 + 8);
        puVar6[1] = uVar1;
        uVar1 = *(undefined4 *)(param_5 + 0xc);
        puVar6[2] = uVar2;
        puVar6[3] = uVar1;
        *(uint *)((int)param_1 + 0x71e4) = uVar7 + 1;
      }
    }
    else if (((param_3[3] == 0x6172) && (*(short *)((int)param_3 + 0x92) == 1)) &&
            (*(short *)(param_3 + 0x25) == 1)) {
      iVar5 = FUN_10004870(param_1,0x6172,(int)(param_3 + 4));
      if (iVar5 != 0) {
        param_3[3] = 2;
        puVar6 = (undefined4 *)((int)param_1 + 0x7044);
        puVar10 = param_3 + 4;
        for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
          *puVar10 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar10 = puVar10 + 1;
        }
        uVar3 = *(undefined2 *)((int)param_1 + 0x718c);
        param_3[0x1a] = 0;
        param_3[0x1b] = 0;
        param_3[0x1c] = 0;
        param_3[0x1d] = 0;
        param_3[0x1e] = 0;
        iVar5 = *(int *)((int)param_1 + 0x71e8);
        *(undefined2 *)(param_3 + 0x24) = uVar3;
        iVar5 = iVar5 + 1;
        *(int *)((int)param_1 + 0x71e8) = iVar5;
        param_3[0x23] = iVar5;
        uVar3 = FUN_10001120((int)param_1);
        *(undefined2 *)(param_3 + 2) = uVar3;
        FUN_10005890(*(undefined4 *)((int)param_1 + 0x71a4),param_5,param_6,param_3,&param_4);
      }
    }
  }
  return;
}



/* ==== FUN_10004e60 @ 10004e60 ==== 
 * signature: undefined4 __cdecl FUN_10004e60(uint param_1, int param_2, int param_3)
 * body: 10004e60-10004f98
 */

undefined4 __cdecl FUN_10004e60(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (DAT_10006064 != (HLOCAL)0x0) {
    return 0;
  }
  DAT_10006064 = LocalAlloc(0,param_2 * param_1);
  DAT_10006068 = LocalAlloc(0,param_1 * 0x18);
  DAT_1000606c = LocalAlloc(0,param_3 * 0xc);
  puVar4 = DAT_10006068;
  if (((DAT_10006064 != (HLOCAL)0x0) && (DAT_10006068 != (undefined4 *)0x0)) &&
     (iVar1 = param_3, puVar2 = DAT_1000606c, DAT_1000606c != (undefined4 *)0x0)) {
    for (; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2 = puVar2 + 3;
    }
    uVar3 = 0;
    if (param_1 != 0) {
      do {
        *puVar4 = 0;
        puVar4[2] = 0;
        puVar4[3] = uVar3;
        uVar3 = uVar3 + 1;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4 = puVar4 + 6;
      } while (uVar3 < param_1);
    }
    DAT_10006018 = param_1;
    DAT_1000605c = 0;
    DAT_10006060 = 0;
    DAT_10006074 = param_2;
    DAT_10006058 = 1;
    DAT_10006078 = param_3;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
    return 1;
  }
  if (DAT_10006064 != (HLOCAL)0x0) {
    LocalFree(DAT_10006064);
  }
  if (DAT_10006068 != (undefined4 *)0x0) {
    LocalFree(DAT_10006068);
  }
  if (DAT_1000606c != (undefined4 *)0x0) {
    LocalFree(DAT_1000606c);
  }
  DAT_10006064 = (HLOCAL)0x0;
  DAT_10006068 = (undefined4 *)0x0;
  DAT_1000606c = (undefined4 *)0x0;
  return 0;
}



/* ==== FUN_10004fa0 @ 10004fa0 ==== 
 * signature: undefined4 __stdcall FUN_10004fa0(void)
 * body: 10004fa0-10004ff5
 */

undefined4 FUN_10004fa0(void)

{
  if (DAT_10006064 != (HLOCAL)0x0) {
    LocalFree(DAT_10006064);
  }
  if (DAT_10006068 != (HLOCAL)0x0) {
    LocalFree(DAT_10006068);
  }
  if (DAT_1000606c != (HLOCAL)0x0) {
    LocalFree(DAT_1000606c);
  }
  DAT_10006064 = (HLOCAL)0x0;
  DAT_10006068 = (HLOCAL)0x0;
  DAT_1000606c = (HLOCAL)0x0;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
  return 1;
}



/* ==== FUN_10005000 @ 10005000 ==== 
 * signature: undefined4 __cdecl FUN_10005000(undefined4 * param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 10005000-100051ae
 */

undefined4 __cdecl
FUN_10005000(undefined4 *param_1,uint param_2,uint param_3,uint param_4,int param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint *puVar6;
  int *piVar7;
  undefined4 *puVar8;
  uint local_4;
  
  if (DAT_10006074 < param_2) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
  uVar1 = DAT_10006078;
  puVar4 = DAT_10006068;
  DAT_10006058 = DAT_10006058 + 1;
  if (DAT_10006018 == DAT_1000605c) {
    uVar3 = 0xffffffff;
    uVar5 = 0;
    puVar6 = DAT_10006068;
    if (DAT_10006018 != 0) {
      do {
        uVar2 = *puVar6;
        if (uVar3 <= *puVar6) {
          uVar2 = uVar3;
        }
        uVar3 = uVar2;
        if (*puVar6 == uVar3) {
          local_4 = uVar5;
        }
        uVar5 = uVar5 + 1;
        puVar6 = puVar6 + 6;
      } while (uVar5 < DAT_10006018);
    }
    uVar3 = DAT_10006068[local_4 * 6 + 4];
    DAT_10006068[local_4 * 6 + 2] = 0;
    piVar7 = DAT_1000606c;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (piVar7[1] == uVar3) {
        *piVar7 = *piVar7 + -1;
      }
      piVar7 = piVar7 + 3;
    }
    DAT_1000605c = DAT_1000605c - 1;
  }
  else {
    uVar3 = 0;
    DAT_1000605c = DAT_1000605c + 1;
    local_4 = DAT_10006060;
    if (DAT_10006018 != 0) {
      do {
        local_4 = DAT_10006060;
        if (DAT_10006068[DAT_10006060 * 6 + 2] != 1) break;
        uVar3 = uVar3 + 1;
        DAT_10006060 = (DAT_10006060 + 1) % DAT_10006018;
        local_4 = DAT_10006060;
      } while (uVar3 < DAT_10006018);
    }
  }
  puVar4 = puVar4 + local_4 * 6;
  *puVar4 = DAT_10006058;
  puVar4[1] = param_2;
  puVar4[2] = 1;
  puVar4[4] = param_3;
  puVar4[5] = param_4;
  if (param_5 != 0) {
    *puVar4 = *puVar4 + 0x80000000;
  }
  puVar8 = (undefined4 *)(DAT_10006064 + DAT_10006074 * local_4);
  for (uVar3 = param_2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar8 = *param_1;
    param_1 = param_1 + 1;
    puVar8 = puVar8 + 1;
  }
  for (uVar3 = param_2 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar8 = *(undefined1 *)param_1;
    param_1 = (undefined4 *)((int)param_1 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  if ((param_3 != 0) && (uVar3 = 0, uVar1 != 0)) {
    puVar4 = (uint *)(DAT_1000606c + 1);
    do {
      if (*puVar4 == param_3) {
        InterlockedIncrement(DAT_1000606c + uVar3 * 3);
        if ((HANDLE)DAT_1000606c[uVar3 * 3 + 2] != (HANDLE)0x0) {
          SetEvent((HANDLE)DAT_1000606c[uVar3 * 3 + 2]);
        }
        break;
      }
      puVar4 = puVar4 + 3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
  return 1;
}



/* ==== FUN_100051b0 @ 100051b0 ==== 
 * signature: undefined4 __cdecl FUN_100051b0(undefined4 * param_1, uint * param_2, uint * param_3, uint * param_4, uint param_5)
 * body: 100051b0-100053a0
 */

undefined4 __cdecl
FUN_100051b0(undefined4 *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

{
  uint uVar1;
  HANDLE hEvent;
  uint *puVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint local_c;
  uint local_8;
  undefined4 local_4;
  
  local_4 = 0;
  if (DAT_1000605c == 0) {
    return 0x887700be;
  }
  if ((param_1 == (undefined4 *)0x0) && (param_2 == (uint *)0x0)) {
    return 0x80070057;
  }
  uVar7 = 0xffffffff;
  uVar8 = 0xffffffff;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
  puVar2 = DAT_10006068;
  uVar5 = 0;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  puVar3 = DAT_10006068;
  if (DAT_10006018 != 0) {
    do {
      if ((puVar3[2] != 0) &&
         ((((param_5 & 1) != 0 || (((param_5 & 2) != 0 && (puVar3[4] == *param_3)))) ||
          (((param_5 & 4) != 0 && (puVar3[5] == *param_4)))))) {
        uVar1 = *puVar3;
        if ((uVar1 & 0x80000000) == 0) {
          if (uVar1 < uVar7) {
            uVar7 = uVar1;
            uVar8 = uVar5;
          }
        }
        else if (uVar1 < local_c) {
          local_c = uVar1;
          local_8 = uVar5;
        }
      }
      uVar5 = uVar5 + 1;
      puVar3 = puVar3 + 6;
    } while (uVar5 < DAT_10006018);
  }
  if (local_8 != 0xffffffff) {
    uVar8 = local_8;
  }
  if (uVar8 == 0xffffffff) {
    local_4 = 0x887700be;
  }
  else {
    iVar6 = 0;
    if (param_1 != (undefined4 *)0x0) {
      uVar7 = DAT_10006068[uVar8 * 6 + 1];
      if (uVar7 <= *param_2) {
        puVar9 = (undefined4 *)(DAT_10006064 + DAT_10006074 * uVar8);
        for (uVar5 = uVar7 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
          *param_1 = *puVar9;
          puVar9 = puVar9 + 1;
          param_1 = param_1 + 1;
        }
        for (uVar5 = uVar7 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
          *(undefined1 *)param_1 = *(undefined1 *)puVar9;
          puVar9 = (undefined4 *)((int)puVar9 + 1);
          param_1 = (undefined4 *)((int)param_1 + 1);
        }
        *param_2 = uVar7;
        *param_3 = puVar2[uVar8 * 6 + 4];
        *param_4 = puVar2[uVar8 * 6 + 5];
        if ((param_5 & 8) == 0) {
          uVar7 = 0;
          DAT_1000605c = DAT_1000605c + -1;
          puVar2[uVar8 * 6 + 2] = 0;
          iVar4 = DAT_1000606c;
          if (DAT_10006078 != 0) {
            do {
              if (DAT_10006068[uVar8 * 6 + 4] == *(uint *)(iVar6 + 4 + iVar4)) {
                InterlockedDecrement((LONG *)(iVar4 + iVar6));
                iVar4 = DAT_1000606c;
                if ((*(int *)(iVar6 + DAT_1000606c) == 0) &&
                   (hEvent = (HANDLE)((int *)(iVar6 + DAT_1000606c))[2], hEvent != (HANDLE)0x0)) {
                  ResetEvent(hEvent);
                  iVar4 = DAT_1000606c;
                }
              }
              iVar6 = iVar6 + 0xc;
              uVar7 = uVar7 + 1;
            } while (uVar7 < DAT_10006078);
          }
        }
        goto LAB_1000538a;
      }
    }
    local_4 = 0x8877001e;
    *param_2 = DAT_10006068[uVar8 * 6 + 1];
  }
LAB_1000538a:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
  return local_4;
}



/* ==== FUN_100053b0 @ 100053b0 ==== 
 * signature: undefined __cdecl FUN_100053b0(int param_1)
 * body: 100053b0-1000542e
 */

void __cdecl FUN_100053b0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
  if (DAT_10006078 != 0) {
    piVar2 = (int *)(DAT_1000606c + 8);
    iVar1 = DAT_10006078;
    do {
      if ((piVar2[-1] == param_1) && (piVar2[-2] = 0, *piVar2 != 0)) {
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (DAT_10006018 != 0) {
    piVar2 = (int *)(DAT_10006068 + 8);
    iVar1 = DAT_10006018;
    do {
      if ((*piVar2 != 0) && (piVar2[2] == param_1)) {
        DAT_1000605c = DAT_1000605c + -1;
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 6;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_10006000);
  return;
}



/* ==== FUN_10005430 @ 10005430 ==== 
 * signature: undefined4 __cdecl FUN_10005430(int param_1, undefined4 param_2)
 * body: 10005430-1000547d
 */

undefined4 __cdecl FUN_10005430(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = DAT_1000606c;
  if (param_1 == 0) {
    return 0;
  }
  uVar2 = 0;
  if (DAT_10006078 != 0) {
    piVar3 = (int *)(DAT_1000606c + 4);
    do {
      if (*piVar3 == 0) {
        *(int *)(DAT_1000606c + 4 + uVar2 * 0xc) = param_1;
        *(undefined4 *)(iVar1 + uVar2 * 0xc + 8) = param_2;
        return 1;
      }
      piVar3 = piVar3 + 3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_10006078);
  }
  return 0;
}



/* ==== FUN_10005480 @ 10005480 ==== 
 * signature: undefined4 __cdecl FUN_10005480(int param_1)
 * body: 10005480-100054b3
 */

undefined4 __cdecl FUN_10005480(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (DAT_10006078 != 0) {
    piVar2 = (int *)(DAT_1000606c + 4);
    do {
      if (*piVar2 == param_1) {
        return *(undefined4 *)(DAT_1000606c + uVar1 * 0xc);
      }
      piVar2 = piVar2 + 3;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_10006078);
  }
  return 0;
}



/* ==== FUN_100054c0 @ 100054c0 ==== 
 * signature: int __stdcall FUN_100054c0(void)
 * body: 100054c0-100054f5
 */

int FUN_100054c0(void)

{
  int iVar1;
  undefined1 local_190 [400];
  
  DAT_1000601c = 0;
  iVar1 = Ordinal_115(0x101,local_190);
  if (iVar1 == 0) {
    DAT_1000601c = 1;
    iVar1 = 0;
  }
  return iVar1;
}



/* ==== FUN_10005500 @ 10005500 ==== 
 * signature: undefined4 __cdecl FUN_10005500(undefined4 param_1, undefined4 param_2, int * param_3)
 * body: 10005500-1000559d
 */

undefined4 __cdecl FUN_10005500(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_10;
  
  if (DAT_1000601c == 0) {
    uStack_10 = 0x10005520;
    SetLastError(0x276d);
    return 0;
  }
  if (*param_3 != -1) {
    uStack_10 = 0x1000553b;
    SetLastError(0x2740);
    return 0;
  }
  uStack_10 = 2;
  iVar1 = Ordinal_23(param_1);
  *param_3 = iVar1;
  if (iVar1 == -1) {
    return 0;
  }
  iVar2 = Ordinal_21(iVar1,0xffff,0x20,&uStack_10,4);
  if (iVar2 == -1) {
    GetLastError();
    FUN_10005690(iVar1,0);
    return 0;
  }
  return 1;
}



/* ==== FUN_100055a0 @ 100055a0 ==== 
 * signature: DWORD __cdecl FUN_100055a0(int param_1, int param_2, undefined4 param_3, int param_4, undefined4 * param_5)
 * body: 100055a0-10005688
 */

DWORD __cdecl
FUN_100055a0(int param_1,int param_2,undefined4 param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  DWORD DVar2;
  
  if (param_1 == -1) {
    SetLastError(0x2736);
    return 0;
  }
  if ((param_4 != 0) && (param_5 != (undefined4 *)0x0)) {
    iVar1 = Ordinal_2(param_1,param_4,*param_5);
    if (iVar1 == -1) {
      DVar2 = GetLastError();
      return DVar2;
    }
    return 0;
  }
  if (param_2 == 2) {
    Ordinal_9(param_3);
    iVar1 = Ordinal_2(param_1,&stack0xffffffec,0x10);
    if (iVar1 == -1) {
      DVar2 = GetLastError();
      return DVar2;
    }
    return 0;
  }
  if (param_2 != 6) {
    return 0x32;
  }
  Ordinal_9(param_3);
  iVar1 = Ordinal_2(param_1,&stack0xffffffec,0xe);
  if (iVar1 == -1) {
    DVar2 = GetLastError();
    return DVar2;
  }
  return 0;
}



/* ==== FUN_10005690 @ 10005690 ==== 
 * signature: undefined4 __cdecl FUN_10005690(int param_1, undefined2 param_2)
 * body: 10005690-100056f8
 */

undefined4 __cdecl FUN_10005690(int param_1,undefined2 param_2)

{
  int iVar1;
  undefined2 local_4;
  undefined2 local_2;
  
  if (param_1 == -1) {
    SetLastError(0x2736);
    return 0;
  }
  local_2 = param_2;
  local_4 = 1;
  Ordinal_21(param_1,0xffff,0x80,&local_4,4);
  iVar1 = Ordinal_3(param_1);
  if (iVar1 == -1) {
    GetLastError();
    return 0;
  }
  return 1;
}



/* ==== FUN_10005700 @ 10005700 ==== 
 * signature: DWORD __cdecl FUN_10005700(int param_1, short * param_2, undefined4 * param_3, int * param_4)
 * body: 10005700-10005845
 */

DWORD __cdecl FUN_10005700(int param_1,short *param_2,undefined4 *param_3,int *param_4)

{
  int iVar1;
  DWORD DVar2;
  
  if ((param_2 != (short *)0x0) && (param_3 != (undefined4 *)0x0)) {
    if (param_1 == 2) {
      iVar1 = FUN_10005500((int)*param_2,0x11,param_4);
      if (iVar1 == 0) {
        DVar2 = GetLastError();
        return DVar2;
      }
      DVar2 = FUN_100055a0(*param_4,0,0,(int)param_2,param_3);
      if (DVar2 != 0) {
        return DVar2;
      }
    }
    else {
      if (param_1 != 6) {
        return 0x32;
      }
      iVar1 = FUN_10005500((int)*param_2,1000,param_4);
      if (iVar1 == 0) {
        DVar2 = GetLastError();
        return DVar2;
      }
      DVar2 = FUN_100055a0(*param_4,0,0,(int)param_2,param_3);
      if (DVar2 != 0) {
        return DVar2;
      }
    }
    return 0;
  }
  if (param_1 == 2) {
    iVar1 = FUN_10005500(2,0x11,param_4);
    if (iVar1 == 0) {
      DVar2 = GetLastError();
      return DVar2;
    }
    DVar2 = FUN_100055a0(*param_4,2,0,0,(undefined4 *)0x0);
    if (DVar2 != 0) {
      return DVar2;
    }
  }
  else {
    if (param_1 != 6) {
      return 0x32;
    }
    iVar1 = FUN_10005500(6,1000,param_4);
    if (iVar1 == 0) {
      DVar2 = GetLastError();
      return DVar2;
    }
    DVar2 = FUN_100055a0(*param_4,6,0,0,(undefined4 *)0x0);
    if (DVar2 != 0) {
      return DVar2;
    }
  }
  return 0;
}



/* ==== FUN_10005850 @ 10005850 ==== 
 * signature: DWORD __cdecl FUN_10005850(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 10005850-10005885
 */

DWORD __cdecl
FUN_10005850(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = Ordinal_17(param_1,param_4,*param_5,0,param_2,param_3);
  if (iVar1 == -1) {
    DVar2 = GetLastError();
    return DVar2;
  }
  *param_5 = iVar1;
  return 0;
}



/* ==== FUN_10005890 @ 10005890 ==== 
 * signature: DWORD __cdecl FUN_10005890(undefined4 param_1, undefined4 param_2, undefined4 param_3, undefined4 param_4, int * param_5)
 * body: 10005890-100058c5
 */

DWORD __cdecl
FUN_10005890(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            int *param_5)

{
  int iVar1;
  DWORD DVar2;
  
  iVar1 = Ordinal_20(param_1,param_4,*param_5,0,param_2,param_3);
  if (iVar1 == -1) {
    DVar2 = GetLastError();
    return DVar2;
  }
  *param_5 = iVar1;
  return 0;
}



/* ==== FUN_100058d0 @ 100058d0 ==== 
 * signature: DWORD __stdcall FUN_100058d0(void)
 * body: 100058d0-10005903
 */

DWORD FUN_100058d0(void)

{
  int iVar1;
  DWORD DVar2;
  
  if (DAT_1000601c == 0) {
    SetLastError(0x276d);
    return 0;
  }
  iVar1 = Ordinal_116();
  if (iVar1 == -1) {
                    /* WARNING: Could not recover jumptable at 0x100058f1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    DVar2 = GetLastError();
    return DVar2;
  }
  DAT_1000601c = 0;
  return 0;
}



/* ==== __global_unwind2 @ 10005904 ==== 
 * signature: undefined __cdecl __global_unwind2(PVOID param_1)
 * body: 10005904-10005923
 * note: Library Function - Single Match  __global_unwind2  Library: Visual Studio
 */

/* Library Function - Single Match
    __global_unwind2
   
   Library: Visual Studio */

void __cdecl __global_unwind2(PVOID param_1)

{
  RtlUnwind(param_1,(PVOID)0x1000591c,(PEXCEPTION_RECORD)0x0,(PVOID)0x0);
  return;
}



/* ==== FUN_10005924 @ 10005924 ==== 
 * signature: undefined4 __cdecl FUN_10005924(int param_1, undefined4 param_2, undefined4 param_3, undefined4 * param_4)
 * body: 10005924-10005945
 */

undefined4 __cdecl
FUN_10005924(int param_1,undefined4 param_2,undefined4 param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if ((*(uint *)(param_1 + 4) & 6) != 0) {
    *param_4 = param_2;
    uVar1 = 3;
  }
  return uVar1;
}



/* ==== __local_unwind2 @ 10005946 ==== 
 * signature: undefined __cdecl __local_unwind2(int param_1, int param_2)
 * body: 10005946-100059ad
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
  pcStack_18 = FUN_10005924;
  uStack_1c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_1c;
  while( true ) {
    iVar1 = *(int *)(param_1 + 8);
    iVar2 = *(int *)(param_1 + 0xc);
    if ((iVar2 == -1) || (iVar2 == param_2)) break;
    local_14 = *(undefined4 *)(iVar1 + iVar2 * 0xc);
    *(undefined4 *)(param_1 + 0xc) = local_14;
    if (*(int *)(iVar1 + 4 + iVar2 * 0xc) == 0) {
      FUN_100059da();
      (**(code **)(iVar1 + 8 + iVar2 * 0xc))();
    }
  }
  *unaff_FS_OFFSET = uStack_1c;
  return;
}



/* ==== FUN_100059ae @ 100059ae ==== 
 * signature: undefined4 __stdcall FUN_100059ae(void)
 * body: 100059ae-100059d0
 */

undefined4 FUN_100059ae(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_FS_OFFSET;
  
  uVar2 = 0;
  iVar1 = *unaff_FS_OFFSET;
  if ((*(code **)(iVar1 + 4) == FUN_10005924) &&
     (*(int *)(iVar1 + 8) == *(int *)(*(int *)(iVar1 + 0xc) + 0xc))) {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== FUN_100059d1 @ 100059d1 ==== 
 * signature: undefined __fastcall FUN_100059d1(undefined4 param_1)
 * body: 100059d1-100059d9
 */

void __fastcall FUN_100059d1(undefined4 param_1)

{
  undefined4 in_EAX;
  undefined4 unaff_EBP;
  
  DAT_10006084 = param_1;
  DAT_10006080 = in_EAX;
  DAT_10006088 = unaff_EBP;
  return;
}



/* ==== FUN_100059da @ 100059da ==== 
 * signature: undefined __stdcall FUN_100059da(void)
 * body: 100059da-100059f1
 */

void FUN_100059da(void)

{
  undefined4 in_EAX;
  int unaff_EBP;
  
  DAT_10006084 = *(undefined4 *)(unaff_EBP + 8);
  DAT_10006080 = in_EAX;
  DAT_10006088 = unaff_EBP;
  return;
}



/* ==== FUN_100059fc @ 100059fc ==== 
 * signature: undefined4 __cdecl FUN_100059fc(int param_1, PVOID param_2, undefined4 param_3)
 * body: 100059fc-10005ab8
 */

undefined4 __cdecl FUN_100059fc(int param_1,PVOID param_2,undefined4 param_3)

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
          FUN_100059da();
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



/* ==== FUN_10005ab9 @ 10005ab9 ==== 
 * signature: undefined __stdcall FUN_10005ab9(int param_1)
 * body: 10005ab9-10005ad3
 */

void FUN_10005ab9(int param_1)

{
  __local_unwind2(*(int *)(param_1 + 0x18),*(int *)(param_1 + 0x1c));
  return;
}



/* ==== WSOCK32.DLL::Ordinal_9 @ 10005ad4 ==== 
 * signature: undefined Ordinal_9(void)
 * body: 10005ad4-10005ad9
 * thunk to: WSOCK32.DLL::Ordinal_9
 */

void Ordinal_9(void)

{
                    /* WARNING: Could not recover jumptable at 0x10005ad4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_9();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_6 @ 10005ada ==== 
 * signature: undefined Ordinal_6(void)
 * body: 10005ada-10005adf
 * thunk to: WSOCK32.DLL::Ordinal_6
 */

void Ordinal_6(void)

{
                    /* WARNING: Could not recover jumptable at 0x10005ada. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_6();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_115 @ 10005ae0 ==== 
 * signature: undefined Ordinal_115(void)
 * body: 10005ae0-10005ae5
 * thunk to: WSOCK32.DLL::Ordinal_115
 */

void Ordinal_115(void)

{
                    /* WARNING: Could not recover jumptable at 0x10005ae0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_115();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_21 @ 10005ae6 ==== 
 * signature: undefined Ordinal_21(void)
 * body: 10005ae6-10005aeb
 * thunk to: WSOCK32.DLL::Ordinal_21
 */

void Ordinal_21(void)

{
                    /* WARNING: Could not recover jumptable at 0x10005ae6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_21();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_23 @ 10005aec ==== 
 * signature: undefined Ordinal_23(void)
 * body: 10005aec-10005af1
 * thunk to: WSOCK32.DLL::Ordinal_23
 */

void Ordinal_23(void)

{
                    /* WARNING: Could not recover jumptable at 0x10005aec. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_23();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_2 @ 10005af2 ==== 
 * signature: undefined Ordinal_2(void)
 * body: 10005af2-10005af7
 * thunk to: WSOCK32.DLL::Ordinal_2
 */

void Ordinal_2(void)

{
                    /* WARNING: Could not recover jumptable at 0x10005af2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_2();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_3 @ 10005af8 ==== 
 * signature: undefined Ordinal_3(void)
 * body: 10005af8-10005afd
 * thunk to: WSOCK32.DLL::Ordinal_3
 */

void Ordinal_3(void)

{
                    /* WARNING: Could not recover jumptable at 0x10005af8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_3();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_17 @ 10005afe ==== 
 * signature: undefined Ordinal_17(void)
 * body: 10005afe-10005b03
 * thunk to: WSOCK32.DLL::Ordinal_17
 */

void Ordinal_17(void)

{
                    /* WARNING: Could not recover jumptable at 0x10005afe. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_17();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_20 @ 10005b04 ==== 
 * signature: undefined Ordinal_20(void)
 * body: 10005b04-10005b09
 * thunk to: WSOCK32.DLL::Ordinal_20
 */

void Ordinal_20(void)

{
                    /* WARNING: Could not recover jumptable at 0x10005b04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_20();
  return;
}



/* ==== WSOCK32.DLL::Ordinal_116 @ 10005b0a ==== 
 * signature: undefined Ordinal_116(void)
 * body: 10005b0a-10005b0f
 * thunk to: WSOCK32.DLL::Ordinal_116
 */

void Ordinal_116(void)

{
                    /* WARNING: Could not recover jumptable at 0x10005b0a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  Ordinal_116();
  return;
}



/* ==== KERNEL32.DLL::RtlUnwind @ 10005b10 ==== 
 * signature: void __stdcall RtlUnwind(PVOID TargetFrame, PVOID TargetIp, PEXCEPTION_RECORD ExceptionRecord, PVOID ReturnValue)
 * body: 10005b10-10005b15
 * thunk to: KERNEL32.DLL::RtlUnwind
 */

void RtlUnwind(PVOID TargetFrame,PVOID TargetIp,PEXCEPTION_RECORD ExceptionRecord,PVOID ReturnValue)

{
                    /* WARNING: Could not recover jumptable at 0x10005b10. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  RtlUnwind(TargetFrame,TargetIp,ExceptionRecord,ReturnValue);
  return;
}


