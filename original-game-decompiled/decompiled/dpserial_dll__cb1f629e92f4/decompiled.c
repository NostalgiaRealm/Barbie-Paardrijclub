/* Ghidra 12.1.4 generated C-like pseudocode for dpserial.dll.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== entry @ 61001080 ==== 
 * signature: undefined4 __stdcall entry(undefined4 param_1)
 * body: 61001080-61001090
 */

undefined4 entry(undefined4 param_1)

{
  DAT_61008444 = param_1;
  return 1;
}



/* ==== FUN_610010a0 @ 610010a0 ==== 
 * signature: undefined4 __stdcall FUN_610010a0(HANDLE param_1)
 * body: 610010a0-61001180
 */

undefined4 FUN_610010a0(HANDLE param_1)

{
  bool bVar1;
  int iVar2;
  BOOL BVar3;
  void *pvVar4;
  void *pvVar5;
  undefined4 *puVar6;
  tagMSG local_1c;
  
  bVar1 = false;
  if (param_1 == (HANDLE)0x0) {
    return 0;
  }
  iVar2 = FUN_610039a0();
  if (iVar2 == 0) {
    return 0;
  }
  SetEvent(param_1);
  pvVar4 = (void *)0x0;
  do {
    BVar3 = GetMessageA(&local_1c,(HWND)0x0,0,0);
    if (BVar3 == 0) break;
    pvVar5 = (void *)local_1c.wParam;
    if (local_1c.message != 0x7002) {
      pvVar5 = pvVar4;
      if (local_1c.message == 0x7003) {
        *(undefined4 *)((int)pvVar4 + 4) = 0;
        *(undefined4 *)((int)pvVar4 + 8) = 0;
        DAT_61008f08 = 0;
        FUN_61003840(pvVar4);
        puVar6 = (undefined4 *)((int)pvVar4 + 0xae8);
        for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
          *puVar6 = 0;
          puVar6 = puVar6 + 1;
        }
        iVar2 = FUN_61003ba0();
        if (iVar2 == 0) {
          bVar1 = true;
        }
        DAT_61008460 = 0;
      }
      else if (local_1c.message == 0x7004) {
        bVar1 = true;
      }
      else {
        TranslateMessage(&local_1c);
        DispatchMessageA(&local_1c);
      }
    }
    pvVar4 = pvVar5;
  } while (!bVar1);
  FUN_61003af0();
  return 0;
}



/* ==== FUN_61001190 @ 61001190 ==== 
 * signature: undefined __stdcall FUN_61001190(void)
 * body: 61001190-610011ac
 */

void FUN_61001190(void)

{
  if (DAT_61008f38 != 0) {
    FUN_610011e0(DAT_61008f38);
    return;
  }
  FUN_61003b70();
  return;
}



/* ==== FUN_610011b0 @ 610011b0 ==== 
 * signature: undefined4 __stdcall FUN_610011b0(void)
 * body: 610011b0-610011b7
 */

undefined4 FUN_610011b0(void)

{
  return 0x88770005;
}



/* ==== FUN_610011c0 @ 610011c0 ==== 
 * signature: undefined __cdecl FUN_610011c0(SIZE_T param_1)
 * body: 610011c0-610011cd
 */

void __cdecl FUN_610011c0(SIZE_T param_1)

{
  LocalAlloc(0,param_1);
  return;
}



/* ==== FUN_610011d0 @ 610011d0 ==== 
 * signature: undefined __cdecl FUN_610011d0(HLOCAL param_1)
 * body: 610011d0-610011db
 */

void __cdecl FUN_610011d0(HLOCAL param_1)

{
  LocalFree(param_1);
  return;
}



/* ==== FUN_610011e0 @ 610011e0 ==== 
 * signature: undefined __fastcall FUN_610011e0(int param_1)
 * body: 610011e0-61001204
 */

void __fastcall FUN_610011e0(int param_1)

{
  DAT_61008460 = 1;
  if (*(DWORD *)(param_1 + 0xba4) != 0) {
    PostThreadMessageA(*(DWORD *)(param_1 + 0xba4),0x7003,0,0);
  }
  return;
}



/* ==== FUN_61001210 @ 61001210 ==== 
 * signature: undefined4 * __stdcall FUN_61001210(void)
 * body: 61001210-61001382
 */

undefined4 * FUN_61001210(void)

{
  int iVar1;
  HANDLE lpParameter;
  undefined4 *puVar2;
  HANDLE hHandle;
  DWORD DVar3;
  DWORD DVar4;
  undefined4 *wParam;
  DWORD local_4;
  
  DAT_61008f08 = 0;
  if (DAT_61008f38 != (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar1 = FUN_61007770(0x40,0x204,0x10);
  if (iVar1 == 0) {
    return (undefined4 *)0x0;
  }
  lpParameter = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  if (lpParameter == (HANDLE)0x0) {
    return (undefined4 *)0x0;
  }
  wParam = (undefined4 *)0x0;
  puVar2 = (undefined4 *)FUN_610011c0(0xbb4);
  if (puVar2 != (undefined4 *)0x0) {
    wParam = FUN_61001610(puVar2);
  }
  if (wParam == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  hHandle = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_610010a0,lpParameter,0,&local_4);
  if (hHandle == (HANDLE)0x0) {
    if (wParam != (undefined4 *)0x0) {
      FUN_610016f0(wParam);
      FUN_610011d0(wParam);
    }
    return (undefined4 *)0x0;
  }
  DVar3 = WaitForSingleObject(lpParameter,10000);
  CloseHandle(lpParameter);
  DVar4 = WaitForSingleObject(hHandle,0);
  if (DVar3 == 0x102) {
    if (DVar4 == 0x102) {
      TerminateThread(hHandle,0);
      Sleep(200);
    }
  }
  else if (DVar4 == 0x102) {
    PostThreadMessageA(local_4,0x7002,(WPARAM)wParam,0);
    wParam[0x2e8] = hHandle;
    wParam[0x2e2] = 0x200;
    DAT_61008f38 = wParam;
    wParam[0x2e9] = local_4;
    return wParam;
  }
  CloseHandle(hHandle);
  if (wParam != (undefined4 *)0x0) {
    FUN_610016f0(wParam);
    FUN_610011d0(wParam);
  }
  return (undefined4 *)0x0;
}



/* ==== CreateNewDirectPlay @ 61001390 ==== 
 * signature: undefined4 * __cdecl CreateNewDirectPlay(char * param_1)
 * body: 61001390-61001425
 */

undefined4 * __cdecl CreateNewDirectPlay(char *param_1)

{
  DWORD DVar1;
  int iVar2;
  char *pcVar3;
  bool bVar4;
  
                    /* 0x1390  1  CreateNewDirectPlay */
  if ((DAT_61008448 != (undefined4 *)0x0) || (DAT_6100844c != (HANDLE)0x0)) {
    return (undefined4 *)0x0;
  }
  DAT_6100844c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,1,s_DPSERIAL_UNIQUE_61008464);
  if (DAT_6100844c == (HANDLE)0x0) {
    return (undefined4 *)0x0;
  }
  DVar1 = GetLastError();
  if (DVar1 == 0xb7) {
    CloseHandle(DAT_6100844c);
    DAT_6100844c = (HANDLE)0x0;
    return (undefined4 *)0x0;
  }
  iVar2 = 0x10;
  bVar4 = false;
  pcVar3 = &DAT_61008450;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    bVar4 = *pcVar3 == *param_1;
    pcVar3 = pcVar3 + 1;
    param_1 = param_1 + 1;
  } while (bVar4);
  if (!bVar4) {
    return (undefined4 *)0x0;
  }
  DAT_61008448 = FUN_61001210();
  if (DAT_61008448 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  return DAT_61008448;
}



/* ==== FUN_61001430 @ 61001430 ==== 
 * signature: undefined4 __stdcall FUN_61001430(int * param_1, undefined4 param_2, undefined4 * param_3)
 * body: 61001430-61001463
 */

undefined4 FUN_61001430(int *param_1,undefined4 param_2,undefined4 *param_3)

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



/* ==== FUN_61001470 @ 61001470 ==== 
 * signature: int __stdcall FUN_61001470(int param_1)
 * body: 61001470-61001497
 */

int FUN_61001470(int param_1)

{
  int iVar1;
  
  FUN_61001700(param_1);
  iVar1 = *(int *)(param_1 + 0xb64) + 1;
  *(int *)(param_1 + 0xb64) = iVar1;
  FUN_61001710(param_1);
  return iVar1;
}



/* ==== FUN_610014a0 @ 610014a0 ==== 
 * signature: int __stdcall FUN_610014a0(int * param_1)
 * body: 610014a0-61001601
 */

int FUN_610014a0(int *param_1)

{
  HANDLE pvVar1;
  HLOCAL hMem;
  DWORD DVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  
  uVar3 = 0;
  FUN_61001700((int)param_1);
  iVar6 = param_1[0x2d9] + -1;
  param_1[0x2d9] = iVar6;
  FUN_61001710((int)param_1);
  if (iVar6 == 0) {
    (**(code **)(*param_1 + 0x10))(param_1,0x80000000);
    if (param_1[0x2e9] != 0) {
      iVar4 = param_1[0x2e8];
      while ((iVar4 != 0 && (uVar3 < 4000))) {
        PostThreadMessageA(param_1[0x2e9],0x7004,0,0);
        pvVar1 = (HANDLE)param_1[0x2e8];
        DVar2 = WaitForSingleObject(pvVar1,100);
        if (DVar2 == 0x102) {
          uVar3 = uVar3 + 100;
        }
        else {
          CloseHandle(pvVar1);
          param_1[0x2e8] = 0;
        }
        iVar4 = param_1[0x2e8];
      }
    }
    if (param_1[0x2ea] != 0) {
      iVar4 = param_1[0x2eb];
      if (iVar4 != 0) {
        puVar5 = (undefined4 *)param_1[0x2ea];
        do {
          hMem = (HLOCAL)*puVar5;
          puVar5 = puVar5 + 1;
          LocalFree(hMem);
          iVar4 = iVar4 + -1;
        } while (iVar4 != 0);
      }
      LocalFree((HLOCAL)param_1[0x2ea]);
    }
    pvVar1 = (HANDLE)param_1[0x2e8];
    if ((pvVar1 != (HANDLE)0x0) && (DVar2 = WaitForSingleObject(pvVar1,100), DVar2 == 0x102)) {
      TerminateThread(pvVar1,0);
      Sleep(200);
      CloseHandle(pvVar1);
    }
    DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2da));
    FUN_610078b0();
    DAT_61008f38 = 0;
    DAT_61008444 = 0;
    DAT_61008448 = 0;
    if (param_1 != (int *)0x0) {
      FUN_610016f0(param_1);
      FUN_610011d0(param_1);
    }
    DAT_61008448 = 0;
    CloseHandle(DAT_6100844c);
    DAT_6100844c = (HANDLE)0x0;
  }
  return iVar6;
}



/* ==== FUN_61001610 @ 61001610 ==== 
 * signature: undefined4 * __fastcall FUN_61001610(undefined4 * param_1)
 * body: 61001610-610016ed
 */

undefined4 * __fastcall FUN_61001610(undefined4 *param_1)

{
  HANDLE pvVar1;
  int iVar2;
  undefined4 *puVar3;
  
  *param_1 = &PTR_FUN_61001000;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  pvVar1 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  param_1[5] = pvVar1;
  param_1[6] = 1;
  param_1[7] = 1;
  puVar3 = param_1 + 8;
  for (iVar2 = 0x270; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  *(undefined1 *)(param_1 + 0x278) = 0;
  *(undefined1 *)(param_1 + 0x298) = 0;
  param_1[0x2b9] = 0xffffffff;
  param_1[0x2b8] = 0;
  puVar3 = param_1 + 0x2ba;
  for (iVar2 = 0x1f; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x2d9] = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x2da));
  puVar3 = param_1 + 0x2e0;
  for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  param_1[0x2e0] = 0x1c;
  param_1[0x2e1] = 0;
  param_1[0x2e5] = 0;
  param_1[0x2e7] = 0;
  param_1[0x2e8] = 0;
  param_1[0x2e9] = 0;
  param_1[0x2ea] = 0;
  param_1[0x2eb] = 0;
  param_1[0x2ec] = 0;
  param_1[0x2e3] = 0x40;
  param_1[0x2e4] = 0x10;
  return param_1;
}



/* ==== FUN_610016f0 @ 610016f0 ==== 
 * signature: undefined __fastcall FUN_610016f0(undefined4 * param_1)
 * body: 610016f0-610016f6
 */

void __fastcall FUN_610016f0(undefined4 *param_1)

{
  *param_1 = &PTR_FUN_61001000;
  return;
}



/* ==== FUN_61001700 @ 61001700 ==== 
 * signature: undefined __fastcall FUN_61001700(int param_1)
 * body: 61001700-6100170d
 */

void __fastcall FUN_61001700(int param_1)

{
  EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xb68));
  return;
}



/* ==== FUN_61001710 @ 61001710 ==== 
 * signature: undefined __fastcall FUN_61001710(int param_1)
 * body: 61001710-6100171d
 */

void __fastcall FUN_61001710(int param_1)

{
  LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0xb68));
  return;
}



/* ==== FUN_61001720 @ 61001720 ==== 
 * signature: undefined4 __stdcall FUN_61001720(int param_1, undefined4 * param_2)
 * body: 61001720-61001761
 */

undefined4 FUN_61001720(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(uint *)(param_1 + 0xb94) = DAT_610087c8 / 100;
  puVar2 = (undefined4 *)(param_1 + 0xb80);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  if (*(int *)(param_1 + 0xb98) == 0) {
    FUN_61003610(param_1);
  }
  return 0;
}



/* ==== FUN_61001770 @ 61001770 ==== 
 * signature: undefined4 __thiscall FUN_61001770(void * this, int param_1)
 * body: 61001770-610017e3
 */

undefined4 __thiscall FUN_61001770(void *this,int param_1)

{
  uint uVar1;
  
  *(LPSTR)((int)this + 0x9e0) = '\0';
  if (param_1 == 0) {
    *(undefined1 *)((int)this + 0xa60) = 0;
    return 1;
  }
  uVar1 = param_1 - 1;
  if (*(uint *)((int)this + 0xbac) <= uVar1) {
    return 0;
  }
  lstrcpyA((LPSTR)((int)this + 0xa60),
           (LPCSTR)(*(int *)(*(int *)((int)this + 0xba8) + uVar1 * 4) + 4));
  lstrcpyA((LPSTR)((int)this + 0x9e0),
           (LPCSTR)(*(int *)(*(int *)((int)this + 0xba8) + uVar1 * 4) + 4));
  return 1;
}



/* ==== FUN_610017f0 @ 610017f0 ==== 
 * signature: int __stdcall FUN_610017f0(int * param_1, int * param_2)
 * body: 610017f0-61001a25
 */

int FUN_610017f0(int *param_1,int *param_2)

{
  HANDLE pvVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  DWORD DVar5;
  uint *puVar6;
  uint uVar7;
  
  uVar7 = 0;
  piVar3 = param_1 + 0x1d;
  do {
    if (*piVar3 != 0) {
      return -0x7788ffec;
    }
    piVar3 = piVar3 + 0x27;
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x10);
  if ((param_2[8] & 2U) != 0) {
    iVar4 = FUN_61003d90();
    if (iVar4 != 0) {
      param_1[2] = 1;
      piVar3 = param_1 + 0x2ba;
      for (iVar4 = 0x1f; iVar4 != 0; iVar4 = iVar4 + -1) {
        *piVar3 = *param_2;
        param_2 = param_2 + 1;
        piVar3 = piVar3 + 1;
      }
      param_1[0x2c1] = 0;
      param_1[0x2cf] = 0;
      param_1[0x2d4] = 0;
      return 0;
    }
    return -0x7fffbffb;
  }
  if ((param_2[8] & 1U) == 0) {
    return -0x7fffbfff;
  }
  iVar4 = FUN_61001770(param_1,param_2[5]);
  if (iVar4 == 0) {
    return -0x7fffbffb;
  }
  DAT_61008f08 = 1;
  pvVar1 = (HANDLE)param_1[5];
  ResetEvent(pvVar1);
  iVar4 = FUN_61003eb0((LPSTR)(param_1 + 0x278),(LPSTR)(param_1 + 0x298),(DWORD *)(param_1 + 0x2b8),
                       pvVar1);
  if (iVar4 == 0) {
    return (-(uint)(DAT_610087cc == 0) & 0xf7893eed) + 0x88770118;
  }
  pvVar1 = (HANDLE)param_1[5];
  DVar5 = WaitForSingleObject(pvVar1,60000);
  if ((DVar5 == 0x102) || (DAT_61008f40 == 0)) {
    return -0x7788ff56;
  }
  uVar7 = 0;
  Sleep(1000);
  DAT_61008f08 = 0;
  ResetEvent(pvVar1);
  do {
    if (((param_1[1] != 0) || (DAT_61008f0c != 0)) || (DAT_61008f40 == 0)) break;
    puVar6 = LocalAlloc(0,0x10);
    *(undefined2 *)(puVar6 + 1) = 1;
    uVar2 = *puVar6;
    *puVar6 = uVar2 & 0xffffff00;
    DAT_61008f08 = 0;
    puVar6[2] = 0x6172794b;
    puVar6[3] = 0x6c6c6148;
    *(undefined2 *)((int)puVar6 + 6) = 1;
    *puVar6 = uVar2 & 0xffff0000;
    *puVar6 = uVar2 & 0xfc0c0000 | 0xc0000;
    *puVar6 = 0x3c0c0000;
    FUN_61006910((LPARAM)puVar6,0x10);
    WaitForSingleObject(pvVar1,6000);
    if (DAT_61008f0c != 0) {
      ResetEvent(pvVar1);
      WaitForSingleObject(pvVar1,10000);
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 10);
  if ((param_1[1] != 0) && (param_1[0x2c0] != 0)) {
    FUN_61003610((int)param_1);
    return 0;
  }
  (**(code **)(*param_1 + 0x10))(param_1,0);
  return -0x7788ff56;
}



/* ==== FUN_61001a30 @ 61001a30 ==== 
 * signature: uint __fastcall FUN_61001a30(int param_1)
 * body: 61001a30-61001a4b
 */

uint __fastcall FUN_61001a30(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)(param_1 + 0x74);
  do {
    if (*piVar2 == 0) {
      return uVar1;
    }
    piVar2 = piVar2 + 0x27;
    uVar1 = uVar1 + 1;
  } while (uVar1 < 0x10);
  return 0xffffffff;
}



/* ==== FUN_61001a50 @ 61001a50 ==== 
 * signature: undefined __thiscall FUN_61001a50(void * this, int param_1, undefined4 * param_2, uint param_3)
 * body: 61001a50-61001a9d
 */

void __thiscall FUN_61001a50(void *this,int param_1,undefined4 *param_2,uint param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0;
  piVar2 = (int *)((int)this + 0x74);
  do {
    if ((((param_1 != iVar1) && (*piVar2 != 0)) && (piVar2[1] != 0)) && (piVar2[-1] != 0)) {
      FUN_61007910(param_2,param_3,piVar2[-0x15],0,0);
    }
    piVar2 = piVar2 + 0x27;
    iVar1 = iVar1 + 1;
  } while (iVar1 < 0x10);
  return;
}



/* ==== FUN_61001aa0 @ 61001aa0 ==== 
 * signature: undefined __stdcall FUN_61001aa0(undefined4 param_1, uint * param_2, uint param_3)
 * body: 61001aa0-61001b0f
 */

void FUN_61001aa0(undefined4 param_1,uint *param_2,uint param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  
  puVar1 = LocalAlloc(0,param_3 + 4);
  if (puVar1 != (uint *)0x0) {
    uVar2 = *puVar1;
    *puVar1 = uVar2 & 0x3ffffff | 0x1c000000;
    *puVar1 = uVar2 & 0x3ffff00 | 0x1c000000;
    uVar2 = uVar2 & 0x3ff0000 | 0x1c000000;
    *puVar1 = uVar2;
    *puVar1 = (param_3 << 0x10 ^ uVar2) & 0x3ff0000 ^ uVar2;
    puVar3 = puVar1;
    for (uVar2 = param_3 >> 2; puVar3 = puVar3 + 1, uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar3 = *param_2;
      param_2 = param_2 + 1;
    }
    for (uVar2 = param_3 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
      *(char *)puVar3 = (char)*param_2;
      param_2 = (uint *)((int)param_2 + 1);
      puVar3 = (uint *)((int)puVar3 + 1);
    }
    FUN_61006910((LPARAM)puVar1,param_3 + 4);
  }
  return;
}



/* ==== FUN_61001b10 @ 61001b10 ==== 
 * signature: undefined4 __stdcall FUN_61001b10(void * param_1, uint * param_2, LPCSTR param_3, LPCSTR param_4, undefined4 * param_5, int param_6)
 * body: 61001b10-61001e88
 */

/* WARNING: Removing unreachable block (ram,0x61001dce) */

undefined4
FUN_61001b10(void *param_1,uint *param_2,LPCSTR param_3,LPCSTR param_4,undefined4 *param_5,
            int param_6)

{
  uint uVar1;
  HANDLE hHandle;
  uint *puVar2;
  int iVar3;
  int iVar4;
  uint *puVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  uint *puVar8;
  uint local_5c;
  uint local_58 [3];
  CHAR local_4c [52];
  CHAR local_18 [24];
  
  if (0x100 < *(uint *)((int)param_1 + 0x18)) {
    return 0x8877003c;
  }
  if ((*(int *)((int)param_1 + 4) == 0) && (*(int *)((int)param_1 + 8) != 1)) {
    return 0x887700aa;
  }
  if ((*(int *)((int)param_1 + 0x1c) == 0) && (param_6 == 1)) {
    return 0x8877003c;
  }
  if (*(int *)((int)param_1 + 0xb00) == *(int *)((int)param_1 + 0xb04)) {
    return 0x88770028;
  }
  if (*(int *)((int)param_1 + 0xae4) != -1) {
    return 0x80004005;
  }
  uVar1 = FUN_61001a30((int)param_1);
  if (uVar1 == 0xffffffff) {
    return 0x80004005;
  }
  if (*(int *)((int)param_1 + 0xb9c) != 0) {
    return 0x80004005;
  }
  hHandle = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
  if (hHandle == (HANDLE)0x0) {
    return 0x80004005;
  }
  local_58[1] = param_6;
  local_58[0] = 3;
  local_58[2] = 0;
  lstrcpyA(local_18,param_3);
  lstrcpyA(local_4c,param_4);
  if (*(int *)((int)param_1 + 8) != 0) {
    *(int *)((int)param_1 + 0xb04) = *(int *)((int)param_1 + 0xb04) + 1;
    iVar4 = uVar1 * 0x9c;
    *(undefined4 *)(iVar4 + 0x20 + (int)param_1) = *(undefined4 *)((int)param_1 + 0x18);
    *(int *)((int)param_1 + 0x18) = *(int *)((int)param_1 + 0x18) + 1;
    lstrcpyA((LPSTR)(iVar4 + 0x24 + (int)param_1),param_3);
    lstrcpyA((LPSTR)((int)param_1 + iVar4 + 0x38),param_4);
    *(undefined4 *)((int)param_1 + iVar4 + 0x74) = 1;
    *(int *)((int)param_1 + iVar4 + 0x70) = param_6;
    *(HANDLE *)((int)param_1 + iVar4 + 0x6c) = hHandle;
    *(undefined4 *)((int)param_1 + iVar4 + 0x78) = 1;
    puVar7 = (undefined4 *)(iVar4 + 0x7c + (int)param_1);
    for (iVar3 = 0x10; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    local_58[2] = *(undefined4 *)((int)param_1 + iVar4 + 0x20);
    FUN_61001a50(param_1,uVar1,local_58,0x58);
    FUN_61001aa0(uVar1,local_58,0x58);
    uVar1 = *(uint *)((int)param_1 + iVar4 + 0x20);
    *param_2 = uVar1 & 0xffff;
    if (param_5 != (undefined4 *)0x0) {
      *param_5 = *(undefined4 *)((int)param_1 + iVar4 + 0x6c);
    }
    FUN_61007d40(uVar1,*(undefined4 *)((int)param_1 + iVar4 + 0x6c));
    return 0;
  }
  local_5c = 0;
  *(HANDLE *)((int)param_1 + 0xb9c) = hHandle;
  do {
    puVar2 = LocalAlloc(0,0x5c);
    if (puVar2 == (uint *)0x0) {
      uVar6 = 0x8007000e;
      goto LAB_61001dc0;
    }
    uVar1 = *puVar2;
    *puVar2 = uVar1 & 0x3ffffff | 0x1c000000;
    *puVar2 = uVar1 & 0x3ffff00 | 0x1c000000;
    *puVar2 = uVar1 & 0x3ff0000 | 0x1c000000;
    *puVar2 = 0x1c580000;
    puVar5 = local_58;
    puVar8 = puVar2;
    for (iVar4 = 0x16; puVar8 = puVar8 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar8 = *puVar5;
      puVar5 = puVar5 + 1;
    }
    FUN_61006910((LPARAM)puVar2,0x5c);
    WaitForSingleObject(hHandle,0x1194);
    if (*(int *)((int)param_1 + 0xae4) != -1) {
      iVar4 = *(int *)((int)param_1 + 0xae4);
      FUN_61007d40(*(int *)((int)param_1 + iVar4 * 0x9c + 0x20),hHandle);
      *(HANDLE *)((int)param_1 + iVar4 * 0x9c + 0x6c) = hHandle;
      if (param_5 != (undefined4 *)0x0) {
        *param_5 = *(undefined4 *)((int)param_1 + *(int *)((int)param_1 + 0xae4) * 0x9c + 0x6c);
      }
      *(undefined4 *)((int)param_1 + 0xb9c) = 0;
      *param_2 = *(uint *)((int)param_1 + *(int *)((int)param_1 + 0xae4) * 0x9c + 0x20) & 0xffff;
      *(undefined4 *)((int)param_1 + 0xae4) = 0xffffffff;
      return 0;
    }
    ResetEvent(hHandle);
    local_5c = local_5c + 1;
  } while (local_5c < 3);
  uVar6 = 0x88770028;
LAB_61001dc0:
  *(undefined4 *)((int)param_1 + 0xb9c) = 0;
  if (hHandle != (HANDLE)0x0) {
    CloseHandle(hHandle);
  }
  return uVar6;
}



/* ==== FUN_61001e90 @ 61001e90 ==== 
 * signature: uint __thiscall FUN_61001e90(void * this, uint param_1)
 * body: 61001e90-61001ebc
 */

uint __thiscall FUN_61001e90(void *this,uint param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  piVar2 = (int *)((int)this + 0x74);
  while ((*piVar2 == 0 || (piVar2[-0x15] != (param_1 & 0xffff)))) {
    piVar2 = piVar2 + 0x27;
    uVar1 = uVar1 + 1;
    if (0xf < uVar1) {
      return 0xffffffff;
    }
  }
  return uVar1;
}



/* ==== FUN_61001ec0 @ 61001ec0 ==== 
 * signature: undefined4 __stdcall FUN_61001ec0(void * param_1, uint param_2, int param_3)
 * body: 61001ec0-6100200b
 */

undefined4 FUN_61001ec0(void *param_1,uint param_2,int param_3)

{
  uint uVar1;
  uint *puVar2;
  uint uVar3;
  int *piVar4;
  uint local_8;
  uint local_4;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  if (uVar1 == 0xffffffff) {
    return 0x88770096;
  }
  if (*(int *)((int)param_1 + uVar1 * 0x9c + 0x70) != param_3) {
    return 0x88770096;
  }
  local_8 = 5;
  if (param_3 == 0) {
    local_8 = 0x20;
  }
  *(int *)((int)param_1 + 0xb04) = *(int *)((int)param_1 + 0xb04) + -1;
  local_4 = *(uint *)((int)param_1 + uVar1 * 0x9c + 0x20);
  if (*(int *)((int)param_1 + 8) != 0) {
    if (*(int *)((int)param_1 + uVar1 * 0x9c + 0x78) != 0) {
      FUN_61007cc0(param_2);
      CloseHandle(*(HANDLE *)((int)param_1 + uVar1 * 0x9c + 0x6c));
    }
    *(undefined4 *)((int)param_1 + uVar1 * 0x9c + 0x74) = 0;
    FUN_61001a50(param_1,uVar1,&local_8,8);
  }
  puVar2 = LocalAlloc(0,0xc);
  if (puVar2 != (uint *)0x0) {
    uVar1 = *puVar2;
    *puVar2 = uVar1 & 0x3ffffff | 0x1c000000;
    *puVar2 = uVar1 & 0x3ffff00 | 0x1c000000;
    *puVar2 = uVar1 & 0x3ff0000 | 0x1c000000;
    *puVar2 = 0x1c080000;
    puVar2[1] = local_8;
    puVar2[2] = local_4;
    FUN_61006910((LPARAM)puVar2,0xc);
  }
  uVar1 = 0;
  piVar4 = (int *)((int)param_1 + 0x74);
  do {
    if (((*piVar4 == 1) && (piVar4[-1] == 0)) && (piVar4 != (int *)0xfffffff8)) {
      uVar3 = 0;
      puVar2 = (uint *)(piVar4 + 2);
      do {
        if (*puVar2 == param_2) {
          *(undefined4 *)((int)param_1 + (uVar3 + uVar1) * 4 + 0x7c) = 0;
          break;
        }
        puVar2 = puVar2 + 1;
        uVar3 = uVar3 + 1;
      } while (uVar3 < 0x10);
    }
    uVar1 = uVar1 + 0x27;
    piVar4 = piVar4 + 0x27;
    if (0x26f < uVar1) {
      return 0;
    }
  } while( true );
}



/* ==== FUN_61002010 @ 61002010 ==== 
 * signature: undefined4 __stdcall FUN_61002010(int param_1)
 * body: 61002010-6100206d
 */

undefined4 FUN_61002010(int param_1)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = 0x10;
  piVar2 = (int *)(param_1 + 0x74);
  do {
    if (((*piVar2 != 0) && (*piVar2 = 0, piVar2[1] != 0)) && (piVar2[-1] != 0)) {
      FUN_61007cc0(piVar2[-0x15]);
      CloseHandle((HANDLE)piVar2[-2]);
    }
    piVar2 = piVar2 + 0x27;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  DAT_61008f08 = 0;
  *(undefined4 *)(param_1 + 8) = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  FUN_610011e0(param_1);
  return 0;
}



/* ==== FUN_61002070 @ 61002070 ==== 
 * signature: undefined4 __stdcall FUN_61002070(void * param_1, uint param_2, LPSTR param_3, int * param_4, LPSTR param_5, int * param_6)
 * body: 61002070-610020dc
 */

undefined4
FUN_61002070(void *param_1,uint param_2,LPSTR param_3,int *param_4,LPSTR param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  if (uVar1 != 0xffffffff) {
    lstrcpyA(param_3,(LPCSTR)((int)param_1 + uVar1 * 0x9c + 0x24));
    lstrcpyA(param_5,(LPCSTR)((int)param_1 + uVar1 * 0x9c + 0x38));
    iVar2 = lstrlenA(param_3);
    *param_4 = iVar2 + 1;
    iVar2 = lstrlenA(param_5);
    *param_6 = iVar2 + 1;
    return 0;
  }
  return 0x88770096;
}



/* ==== FUN_610020e0 @ 610020e0 ==== 
 * signature: undefined4 __stdcall FUN_610020e0(void * param_1, uint param_2, undefined * param_3, undefined4 param_4)
 * body: 610020e0-61002191
 */

undefined4 FUN_610020e0(void *param_1,uint param_2,undefined *param_3,undefined4 param_4)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  if (uVar1 == 0xffffffff) {
    return 0x88770096;
  }
  if (*(int *)(uVar1 * 0x9c + 0x70 + (int)param_1) != 0) {
    return 0x88770096;
  }
  puVar2 = (uint *)(uVar1 * 0x9c + 0x7c + (int)param_1);
  iVar3 = 0x10;
  do {
    if (*puVar2 != 0) {
      uVar1 = FUN_61001e90(param_1,*puVar2);
      if (uVar1 == 0xffffffff) {
        *puVar2 = 0;
      }
      else {
        (*(code *)param_3)(*(undefined4 *)((int)param_1 + uVar1 * 0x9c + 0x20),
                           (int)param_1 + uVar1 * 0x9c + 0x24,(int)param_1 + uVar1 * 0x9c + 0x38,
                           (-(*(int *)((int)param_1 + uVar1 * 0x9c + 0x78) == 0) & 8U) + 8 |
                           -(*(int *)((int)param_1 + uVar1 * 0x9c + 0x70) == 0) & 0x20U,param_4);
      }
    }
    puVar2 = puVar2 + 1;
    iVar3 = iVar3 + -1;
  } while (iVar3 != 0);
  return 0;
}



/* ==== FUN_610021a0 @ 610021a0 ==== 
 * signature: undefined4 __stdcall FUN_610021a0(int param_1, undefined4 param_2, undefined * param_3, undefined4 param_4, uint param_5)
 * body: 610021a0-6100222b
 */

undefined4
FUN_610021a0(int param_1,undefined4 param_2,undefined *param_3,undefined4 param_4,uint param_5)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  if ((param_5 & 4) != 0) {
    return 0x80004001;
  }
  uVar2 = 0;
  piVar3 = (int *)(param_1 + 0x70);
  while (((piVar3[1] == 0 ||
          (((iVar1 = *piVar3, iVar1 != 0 || ((param_5 & 0x20) == 0)) &&
           ((iVar1 != 1 || ((param_5 & 0x80000000) != 0)))))) ||
         (iVar1 = (*(code *)param_3)(piVar3[-0x14],piVar3 + -0x13,piVar3 + -0xe,
                                     (-(piVar3[2] == 0) & 8U) + 8 | -(iVar1 == 0) & 0x20U,param_4),
         iVar1 != 0))) {
    piVar3 = piVar3 + 0x27;
    uVar2 = uVar2 + 1;
    if (0xf < uVar2) {
      return 0;
    }
  }
  return 0;
}



/* ==== FUN_61002230 @ 61002230 ==== 
 * signature: undefined4 __stdcall FUN_61002230(undefined4 param_1, uint param_2, undefined4 param_3, undefined * param_4, undefined4 param_5)
 * body: 61002230-6100231e
 */

undefined4
FUN_61002230(undefined4 param_1,uint param_2,undefined4 param_3,undefined *param_4,
            undefined4 param_5)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  code *unaff_retaddr;
  undefined4 local_7c;
  uint local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  CHAR local_68 [51];
  undefined1 uStack_35;
  int iStack_c;
  
  local_78 = *(undefined4 *)(param_2 + 4);
  local_74 = *(undefined4 *)(param_2 + 8);
  local_70 = *(undefined4 *)(param_2 + 0xc);
  local_6c = *(undefined4 *)(param_2 + 0x10);
  local_68[0] = '\0';
  local_68[1] = '\0';
  local_68[2] = '\0';
  local_68[3] = '\0';
  local_68[4] = '\x10';
  local_68[5] = '\0';
  local_68[6] = '\0';
  local_68[7] = '\0';
  local_68[8] = '\0';
  local_68[9] = '\0';
  local_68[10] = '\0';
  local_68[0xb] = '\0';
  local_68[0xc] = '\0';
  local_68[0xd] = '\0';
  local_68[0xe] = '\0';
  local_68[0xf] = '\0';
  local_7c = 0x7c;
  LoadStringA(DAT_61008444,0x7d6,local_68 + 0x10,0x20);
  (*(code *)param_4)(&local_7c,param_5,0,0);
  uVar2 = *(uint *)(iStack_c + 0xbac);
  if (((uVar2 != 0) && ((param_2 & 4) != 0)) && (uVar4 = 0, uVar2 != 0)) {
    do {
      uVar1 = uVar4 + 1;
      piVar3 = *(int **)(*(int *)(iStack_c + 0xba8) + uVar4 * 4);
      local_78 = uVar1;
      lstrcpynA(local_68,(LPCSTR)((int)piVar3 + *piVar3 + 4),0x34);
      uStack_35 = 0;
      (*unaff_retaddr)(&stack0xffffff74,param_5,0,0);
      uVar4 = uVar1;
    } while (uVar1 < uVar2);
  }
  return 0;
}



/* ==== FUN_61002320 @ 61002320 ==== 
 * signature: undefined4 __thiscall FUN_61002320(void * this, int param_1, int param_2, uint param_3, uint * param_4, uint param_5)
 * body: 61002320-610024d0
 */

undefined4 __thiscall
FUN_61002320(void *this,int param_1,int param_2,uint param_3,uint *param_4,uint param_5)

{
  byte bVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint *puVar7;
  
  iVar4 = param_2 * 0x9c;
  bVar2 = true;
  if (*(int *)((int)this + iVar4 + 0x70) == 0) {
    uVar6 = 0;
    puVar5 = (uint *)(iVar4 + 0x7c + (int)this);
    do {
      if (*puVar5 != 0) {
        uVar3 = FUN_61001e90(this,*puVar5);
        if (uVar3 != 0xffffffff) {
          iVar4 = FUN_61002320(this,param_1,uVar3,param_3,param_4,param_5);
          if (iVar4 < 0) {
            bVar2 = false;
          }
        }
      }
      if (!bVar2) {
        return 0x8877010e;
      }
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x10);
  }
  else if (*(int *)((int)this + iVar4 + 0x78) == 0) {
    puVar5 = LocalAlloc(0,param_5 + 4);
    if (puVar5 == (uint *)0x0) {
      return 0x80004005;
    }
    uVar6 = *puVar5 & 0x3ffffff ^ ((-(uint)((param_3 & 2) == 0) & 0xfffffffe) + 0xd) * 0x4000000;
    bVar1 = *(byte *)((int)this + iVar4 + 0x20);
    *puVar5 = uVar6;
    uVar6 = (bVar1 ^ uVar6) & 0xff ^ uVar6;
    *puVar5 = uVar6;
    uVar6 = ((uint)*(byte *)((int)this + param_1 * 0x9c + 0x20) << 8 ^ uVar6) & 0xff00 ^ uVar6;
    *puVar5 = uVar6;
    *puVar5 = (param_5 << 0x10 ^ uVar6) & 0x3ff0000 ^ uVar6;
    puVar7 = puVar5;
    for (uVar6 = param_5 >> 2; puVar7 = puVar7 + 1, uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar7 = *param_4;
      param_4 = param_4 + 1;
    }
    for (uVar6 = param_5 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(char *)puVar7 = (char)*param_4;
      param_4 = (uint *)((int)param_4 + 1);
      puVar7 = (uint *)((int)puVar7 + 1);
    }
    iVar4 = FUN_61006910((LPARAM)puVar5,param_5 + 4);
    if (iVar4 == 0) {
      return 0x8877010e;
    }
  }
  else {
    FUN_61007910(param_4,param_5,*(uint *)((int)this + iVar4 + 0x20),
                 *(uint *)((int)this + param_1 * 0x9c + 0x20),param_3 & 2);
  }
  return 0;
}



/* ==== FUN_610024e0 @ 610024e0 ==== 
 * signature: int __stdcall FUN_610024e0(void * param_1, uint param_2, uint param_3, uint param_4, uint * param_5, uint param_6)
 * body: 610024e0-610025e9
 */

int FUN_610024e0(void *param_1,uint param_2,uint param_3,uint param_4,uint *param_5,uint param_6)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint *puVar5;
  
  bVar1 = false;
  if (*(uint *)((int)param_1 + 0xb8c) < *(uint *)((int)param_1 + 0xc)) {
    return -0x7788fef2;
  }
  if (0x204 < param_6) {
    return -0x7ff8ffa9;
  }
  if (param_2 == 0) {
    return -0x7788ff6a;
  }
  uVar2 = FUN_61001e90(param_1,param_2);
  if ((uVar2 != 0xffffffff) && (*(int *)((int)param_1 + uVar2 * 0x9c + 0x78) != 0)) {
    uVar4 = 0;
    puVar5 = (uint *)((int)param_1 + 0x20);
    do {
      if (((puVar5[0x15] != 0) && (param_2 != *puVar5)) &&
         (((param_3 == 0 && (puVar5[0x14] == 1)) || (param_3 == *puVar5)))) {
        iVar3 = FUN_61002320(param_1,uVar2,uVar4,param_4,param_5,param_6);
        if (iVar3 < 0) {
          return iVar3;
        }
        bVar1 = true;
      }
      puVar5 = puVar5 + 0x27;
      uVar4 = uVar4 + 1;
    } while (uVar4 < 0x10);
    if (!bVar1) {
      return -0x7788ff6a;
    }
    return *(int *)((int)param_1 + 0xc);
  }
  return -0x7788ff6a;
}



/* ==== FUN_610025f0 @ 610025f0 ==== 
 * signature: undefined4 __stdcall FUN_610025f0(void * param_1, uint * param_2, uint * param_3, uint param_4, undefined4 * param_5, uint * param_6)
 * body: 610025f0-61002698
 */

undefined4
FUN_610025f0(void *param_1,uint *param_2,uint *param_3,uint param_4,undefined4 *param_5,
            uint *param_6)

{
  bool bVar1;
  uint uVar2;
  undefined4 uVar3;
  
  bVar1 = true;
  if (((param_4 & 2) != 0) &&
     ((uVar2 = FUN_61001e90(param_1,*param_3), uVar2 == 0xffffffff ||
      (*(int *)((int)param_1 + uVar2 * 0x9c + 0x70) == 0)))) {
    bVar1 = false;
  }
  if ((((param_4 & 4) != 0) && (*param_2 != 0)) &&
     ((uVar2 = FUN_61001e90(param_1,*param_2), uVar2 == 0xffffffff ||
      (*(int *)((int)param_1 + uVar2 * 0x9c + 0x70) == 0)))) {
    bVar1 = false;
  }
  if (bVar1) {
    uVar3 = FUN_61007ac0(param_5,param_6,param_3,param_2,param_4);
    return uVar3;
  }
  return 0x88770096;
}



/* ==== FUN_610026a0 @ 610026a0 ==== 
 * signature: undefined4 __stdcall FUN_610026a0(void * param_1, uint param_2, LPCSTR param_3, LPCSTR param_4, uint param_5)
 * body: 610026a0-61002785
 */

undefined4 FUN_610026a0(void *param_1,uint param_2,LPCSTR param_3,LPCSTR param_4,uint param_5)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
  uVar2 = FUN_61001e90(param_1,param_2);
  if (uVar2 == 0xffffffff) {
    return 0x88770096;
  }
  if (*(uint *)((int)param_1 + uVar2 * 0x9c + 0x70) != param_5) {
    return 0x88770096;
  }
  lstrcpynA((LPSTR)((int)param_1 + uVar2 * 0x9c + 0x24),param_3,0x14);
  lstrcpynA((LPSTR)((int)param_1 + uVar2 * 0x9c + 0x38),param_4,0x34);
  puVar3 = LocalAlloc(0,0x5c);
  if (puVar3 == (uint *)0x0) {
    return 0x8007000e;
  }
  uVar1 = *puVar3;
  *puVar3 = uVar1 & 0x3ffffff | 0x1c000000;
  puVar3[1] = 0xf;
  *puVar3 = uVar1 & 0x3ffff00 | 0x1c000000;
  puVar3[2] = param_5;
  uVar2 = *(uint *)((int)param_1 + uVar2 * 0x9c + 0x20);
  *puVar3 = uVar1 & 0x3ff0000 | 0x1c000000;
  puVar3[3] = uVar2;
  *puVar3 = 0x1c580000;
  lstrcpyA((LPSTR)(puVar3 + 0x11),param_3);
  lstrcpyA((LPSTR)(puVar3 + 4),param_4);
  FUN_61006910((LPARAM)puVar3,0x5c);
  return 0;
}



/* ==== FUN_61002790 @ 61002790 ==== 
 * signature: undefined4 __stdcall FUN_61002790(int param_1, LPSTR param_2, uint * param_3)
 * body: 61002790-61002807
 */

undefined4 FUN_61002790(int param_1,LPSTR param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  LPCSTR lpString;
  
  if (*(int *)(param_1 + 4) == 0) {
    return 0x887700aa;
  }
  if (*(int *)(param_1 + 8) != 0) {
    return 0x80004001;
  }
  lpString = (LPCSTR)(param_1 + 0xa60);
  if (*lpString == '\0') {
    return 0x80004005;
  }
  iVar2 = lstrlenA(lpString);
  uVar1 = iVar2 + 1;
  if (*param_3 < uVar1) {
    *param_3 = uVar1;
    return 0x8877001e;
  }
  if (param_2 != (LPSTR)0x0) {
    lstrcpyA(param_2,lpString);
    *param_3 = uVar1;
  }
  return 0;
}



/* ==== FUN_61002810 @ 61002810 ==== 
 * signature: undefined4 __stdcall FUN_61002810(int param_1, LPCSTR param_2, uint * param_3, uint param_4)
 * body: 61002810-6100290a
 */

undefined4 FUN_61002810(int param_1,LPCSTR param_2,uint *param_3,uint param_4)

{
  int iVar1;
  undefined4 *hMem;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  
  iVar1 = *(int *)(param_1 + 0xbb0);
  if (iVar1 == *(int *)(param_1 + 0xbac)) {
    *(int *)(param_1 + 0xbb0) = iVar1 + 0x10;
    puVar3 = LocalAlloc(0,iVar1 * 4 + 0x40);
    if (puVar3 == (undefined4 *)0x0) {
      *(int *)(param_1 + 0xbb0) = iVar1;
      return 0x8007000e;
    }
    hMem = *(undefined4 **)(param_1 + 0xba8);
    if (hMem != (undefined4 *)0x0) {
      uVar7 = *(uint *)(param_1 + 0xbac);
      puVar8 = hMem;
      puVar9 = puVar3;
      for (uVar6 = uVar7 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *puVar9 = *puVar8;
        puVar8 = puVar8 + 1;
        puVar9 = puVar9 + 1;
      }
      for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
        *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
        puVar8 = (undefined4 *)((int)puVar8 + 1);
        puVar9 = (undefined4 *)((int)puVar9 + 1);
      }
      LocalFree(hMem);
    }
    *(undefined4 **)(param_1 + 0xba8) = puVar3;
  }
  iVar4 = lstrlenA(param_2);
  iVar1 = *(int *)(param_1 + 0xba8);
  iVar2 = *(int *)(param_1 + 0xbac);
  puVar5 = LocalAlloc(0,param_4 + iVar4 + 5);
  *(uint **)(iVar1 + iVar2 * 4) = puVar5;
  if (puVar5 != (uint *)0x0) {
    *puVar5 = param_4;
    puVar10 = puVar5;
    for (uVar7 = param_4 >> 2; puVar10 = puVar10 + 1, uVar7 != 0; uVar7 = uVar7 - 1) {
      *puVar10 = *param_3;
      param_3 = param_3 + 1;
    }
    for (uVar7 = param_4 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
      *(char *)puVar10 = (char)*param_3;
      param_3 = (uint *)((int)param_3 + 1);
      puVar10 = (uint *)((int)puVar10 + 1);
    }
    lstrcpyA((LPSTR)((int)puVar5 + param_4 + 4),param_2);
    *(int *)(param_1 + 0xbac) = *(int *)(param_1 + 0xbac) + 1;
    return 0;
  }
  return 0x8007000e;
}



/* ==== FUN_61002910 @ 61002910 ==== 
 * signature: undefined4 __stdcall FUN_61002910(void)
 * body: 61002910-61002917
 */

undefined4 FUN_61002910(void)

{
  return 0x80004001;
}



/* ==== FUN_61002920 @ 61002920 ==== 
 * signature: undefined4 __stdcall FUN_61002920(int param_1, uint param_2)
 * body: 61002920-61002988
 */

undefined4 FUN_61002920(int param_1,uint param_2)

{
  uint uVar1;
  uint *puVar2;
  
  puVar2 = LocalAlloc(0,0xc);
  if (puVar2 != (uint *)0x0) {
    *(uint *)(param_1 + 0x1c) = param_2;
    uVar1 = *puVar2;
    *puVar2 = uVar1 & 0x3ffffff | 0x1c000000;
    puVar2[1] = 0x23;
    *puVar2 = uVar1 & 0x3ffff00 | 0x1c000000;
    puVar2[2] = param_2;
    *puVar2 = uVar1 & 0x3ff0000 | 0x1c000000;
    *puVar2 = 0x1c080000;
    FUN_61006910((LPARAM)puVar2,0xc);
    return 0;
  }
  return 0x8007000e;
}



/* ==== FUN_61002990 @ 61002990 ==== 
 * signature: undefined4 __stdcall FUN_61002990(void * param_1, uint param_2, undefined4 * param_3)
 * body: 61002990-610029fc
 */

undefined4 FUN_61002990(void *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  if ((uVar1 != 0xffffffff) && (*(int *)((int)param_1 + uVar1 * 0x9c + 0x70) != 0)) {
    *(uint *)((int)param_1 + 0xb94) = DAT_610087c8 / 100;
    puVar3 = (undefined4 *)((int)param_1 + 0xb80);
    puVar4 = param_3;
    for (iVar2 = 7; iVar2 != 0; iVar2 = iVar2 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    if (*(int *)((int)param_1 + uVar1 * 0x9c + 0x78) != 0) {
      param_3[6] = 1;
    }
    return 0;
  }
  return 0x88770096;
}



/* ==== FUN_61002a00 @ 61002a00 ==== 
 * signature: undefined4 __stdcall FUN_61002a00(void * param_1, uint param_2, undefined4 * param_3)
 * body: 61002a00-61002a57
 */

undefined4 FUN_61002a00(void *param_1,uint param_2,undefined4 *param_3)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  if ((uVar1 != 0xffffffff) && (*(int *)((int)param_1 + uVar1 * 0x9c + 0x70) != 0)) {
    if (*(int *)((int)param_1 + uVar1 * 0x9c + 0x78) == 0) {
      return 0x88770096;
    }
    uVar2 = FUN_61007d90(param_2);
    *param_3 = uVar2;
    return 0;
  }
  return 0x88770096;
}



/* ==== FUN_61002a60 @ 61002a60 ==== 
 * signature: undefined4 __stdcall FUN_61002a60(void * param_1, uint param_2, uint param_3)
 * body: 61002a60-61002bde
 */

undefined4 FUN_61002a60(void *param_1,uint param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint *puVar5;
  uint uVar6;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar1 = FUN_61001e90(param_1,param_2);
  uVar2 = FUN_61001e90(param_1,param_3);
  if ((uVar1 == 0xffffffff) || (iVar4 = uVar1 * 0x9c, *(int *)(iVar4 + 0x70 + (int)param_1) == 1)) {
    return 0x88770096;
  }
  if ((uVar2 != 0xffffffff) && (*(int *)((int)param_1 + uVar2 * 0x9c + 0x70) != 0)) {
    uVar6 = 0;
    local_4 = *(uint *)((int)param_1 + uVar2 * 0x9c + 0x20);
    puVar3 = (uint *)(iVar4 + 0x7c + (int)param_1);
    puVar5 = puVar3;
    do {
      if (*puVar5 == local_4) {
        return 0x88770096;
      }
      puVar5 = puVar5 + 1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x10);
    uVar6 = 0;
    do {
      if (*puVar3 == 0) {
        local_c = 7;
        local_8 = *(uint *)(iVar4 + 0x20 + (int)param_1);
        FUN_61001a50(param_1,uVar1,&local_c,0xc);
        *(undefined4 *)((int)param_1 + (uVar1 * 0x27 + uVar6) * 4 + 0x7c) =
             *(undefined4 *)((int)param_1 + uVar2 * 0x9c + 0x20);
        puVar3 = LocalAlloc(0,0x10);
        if (puVar3 != (uint *)0x0) {
          uVar1 = *puVar3;
          *puVar3 = uVar1 & 0x3ffffff | 0x1c000000;
          *puVar3 = uVar1 & 0x3ffff00 | 0x1c000000;
          *puVar3 = uVar1 & 0x3ff0000 | 0x1c000000;
          *puVar3 = 0x1c0c0000;
          puVar3[1] = local_c;
          puVar3[2] = local_8;
          puVar3[3] = local_4;
          FUN_61006910((LPARAM)puVar3,0x10);
          return 0;
        }
        return 0x8007000e;
      }
      puVar3 = puVar3 + 1;
      uVar6 = uVar6 + 1;
    } while (uVar6 < 0x10);
    return 0x80004005;
  }
  return 0x88770096;
}



/* ==== FUN_61002be0 @ 61002be0 ==== 
 * signature: undefined4 __stdcall FUN_61002be0(void * param_1, uint param_2, uint param_3)
 * body: 61002be0-61002d38
 */

undefined4 FUN_61002be0(void *param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint local_c;
  uint local_8;
  uint local_4;
  
  uVar2 = FUN_61001e90(param_1,param_2);
  uVar3 = FUN_61001e90(param_1,param_3);
  if (uVar2 != 0xffffffff) {
    iVar1 = uVar2 * 0x9c;
    if (*(int *)((int)param_1 + iVar1 + 0x70) != 1) {
      if ((uVar3 != 0xffffffff) && (*(int *)((int)param_1 + uVar3 * 0x9c + 0x70) != 0)) {
        uVar5 = 0;
        puVar4 = (uint *)(iVar1 + 0x7c + (int)param_1);
        local_4 = *(uint *)((int)param_1 + uVar3 * 0x9c + 0x20);
        do {
          if (*puVar4 == local_4) {
            local_8 = *(uint *)((int)param_1 + iVar1 + 0x20);
            local_c = 0x21;
            FUN_61001a50(param_1,uVar2,&local_c,0xc);
            *(undefined4 *)((int)param_1 + (uVar2 * 0x27 + uVar5) * 4 + 0x7c) = 0;
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 != (uint *)0x0) {
              uVar2 = *puVar4;
              *puVar4 = uVar2 & 0x3ffffff | 0x1c000000;
              *puVar4 = uVar2 & 0x3ffff00 | 0x1c000000;
              *puVar4 = uVar2 & 0x3ff0000 | 0x1c000000;
              *puVar4 = 0x1c0c0000;
              puVar4[1] = local_c;
              puVar4[2] = local_8;
              puVar4[3] = local_4;
              FUN_61006910((LPARAM)puVar4,0x10);
              return 0;
            }
            return 0x8007000e;
          }
          puVar4 = puVar4 + 1;
          uVar5 = uVar5 + 1;
        } while (uVar5 < 0x10);
        return 0x88770096;
      }
      return 0x88770096;
    }
  }
  return 0x88770096;
}



/* ==== FUN_61002d40 @ 61002d40 ==== 
 * signature: undefined __thiscall FUN_61002d40(void * this, uint * param_1)
 * body: 61002d40-6100350f
 */

void __thiscall FUN_61002d40(void *this,uint *param_1)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  DWORD DVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  int iVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int local_8;
  uint *local_4;
  
  iVar8 = 0;
  uVar5 = *param_1;
  switch(uVar5 >> 0x1a) {
  case 7:
    uVar10 = param_1[1];
    switch(uVar10) {
    case 3:
      if (((uVar5 & 0x3ff0000) == 0x580000) &&
         ((*(int *)((int)this + 0x1c) != 0 || (param_1[2] != 1)))) {
        if (*(int *)((int)this + 8) == 0) {
          uVar5 = FUN_61001e90(this,param_1[3]);
          if ((uVar5 == 0xffffffff) && (uVar5 = FUN_61001a30((int)this), uVar5 != 0xffffffff)) {
            iVar8 = uVar5 * 0x9c;
            lstrcpyA((LPSTR)((int)this + uVar5 * 0x9c + 0x24),(LPCSTR)(param_1 + 0x11));
            lstrcpyA((LPSTR)(iVar8 + 0x38 + (int)this),(LPCSTR)(param_1 + 4));
            uVar10 = param_1[2];
            *(undefined4 *)(iVar8 + 0x74 + (int)this) = 1;
            *(uint *)(iVar8 + 0x70 + (int)this) = uVar10;
            puVar11 = (undefined4 *)(iVar8 + 0x7c + (int)this);
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
            *(uint *)(iVar8 + 0x20 + (int)this) = param_1[3];
            FUN_61001a50(this,uVar5,param_1 + 1,0x58);
            if (*(int *)((int)this + 0xb9c) != 0) {
              *(undefined4 *)(iVar8 + 0x78 + (int)this) = 1;
              *(uint *)((int)this + 0xae4) = uVar5;
              SetEvent(*(HANDLE *)((int)this + 0xb9c));
              return;
            }
            *(undefined4 *)(iVar8 + 0x78 + (int)this) = 0;
            return;
          }
        }
        else if ((((*(uint *)((int)this + 0xb04) <= *(uint *)((int)this + 0xb00)) &&
                  (param_1[3] == 0)) && (uVar5 = FUN_61001a30((int)this), uVar5 != 0xffffffff)) &&
                (*(uint *)((int)this + 0x18) < 0x100)) {
          *(int *)((int)this + 0xb04) = *(int *)((int)this + 0xb04) + 1;
          *(uint *)((int)this + uVar5 * 0x9c + 0x20) = *(uint *)((int)this + 0x18);
          iVar8 = uVar5 * 0x9c;
          *(int *)((int)this + 0x18) = *(int *)((int)this + 0x18) + 1;
          lstrcpyA((LPSTR)(iVar8 + 0x24 + (int)this),(LPCSTR)(param_1 + 0x11));
          lstrcpyA((LPSTR)(iVar8 + 0x38 + (int)this),(LPCSTR)(param_1 + 4));
          uVar10 = param_1[2];
          *(undefined4 *)(iVar8 + 0x74 + (int)this) = 1;
          *(uint *)(iVar8 + 0x70 + (int)this) = uVar10;
          *(undefined4 *)(iVar8 + 0x78 + (int)this) = 0;
          puVar11 = (undefined4 *)(iVar8 + 0x7c + (int)this);
          for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
            *puVar11 = 0;
            puVar11 = puVar11 + 1;
          }
          param_1[3] = *(uint *)(iVar8 + 0x20 + (int)this);
          puVar6 = LocalAlloc(0,0x5c);
          if (puVar6 != (uint *)0x0) {
            puVar9 = param_1;
            puVar12 = puVar6;
            for (iVar8 = 0x17; iVar8 != 0; iVar8 = iVar8 + -1) {
              *puVar12 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar12 = puVar12 + 1;
            }
            FUN_61006910((LPARAM)puVar6,0x5c);
          }
          FUN_61001a50(this,uVar5,param_1 + 1,0x58);
          return;
        }
      }
      break;
    case 5:
    case 0x20:
      if (((uVar5 & 0x3ff0000) == 0x80000) &&
         (uVar5 = FUN_61001e90(this,param_1[2]), uVar5 != 0xffffffff)) {
        if ((*(int *)((int)this + 8) != 0) && (puVar6 = LocalAlloc(0,0xc), puVar6 != (uint *)0x0)) {
          uVar10 = param_1[1];
          uVar2 = param_1[2];
          *puVar6 = *param_1;
          puVar6[1] = uVar10;
          puVar6[2] = uVar2;
          FUN_61006910((LPARAM)puVar6,0xc);
        }
        if (*(int *)((int)this + uVar5 * 0x9c + 0x78) != 0) {
          CloseHandle(*(HANDLE *)((int)this + uVar5 * 0x9c + 0x6c));
          FUN_61007cc0(*(int *)((int)this + uVar5 * 0x9c + 0x20));
        }
        *(undefined4 *)((int)this + uVar5 * 0x9c + 0x74) = 0;
        FUN_61001a50(this,uVar5,param_1 + 1,8);
        *(int *)((int)this + 0xb04) = *(int *)((int)this + 0xb04) + -1;
        if (param_1[1] == 5) {
          uVar5 = 0;
          piVar3 = (int *)((int)this + 0x74);
          do {
            if (((*piVar3 == 1) && (piVar3[-1] == 0)) && (piVar3 != (int *)0xfffffff8)) {
              uVar10 = 0;
              puVar6 = (uint *)(piVar3 + 2);
              do {
                if (*puVar6 == param_1[2]) {
                  *(undefined4 *)((int)this + (uVar10 + uVar5) * 4 + 0x7c) = 0;
                  break;
                }
                puVar6 = puVar6 + 1;
                uVar10 = uVar10 + 1;
              } while (uVar10 < 0x10);
            }
            uVar5 = uVar5 + 0x27;
            piVar3 = piVar3 + 0x27;
            if (0x26f < uVar5) {
              return;
            }
          } while( true );
        }
      }
      break;
    case 7:
    case 0x21:
      if ((uVar5 & 0x3ff0000) == 0xc0000) {
        uVar5 = FUN_61001e90(this,param_1[2]);
        uVar2 = FUN_61001e90(this,param_1[3]);
        if ((((uVar5 != 0xffffffff) &&
             (iVar8 = uVar5 * 0x9c, *(int *)(iVar8 + 0x70 + (int)this) != 1)) &&
            (uVar2 != 0xffffffff)) && (*(int *)((int)this + uVar2 * 0x9c + 0x70) != 0)) {
          if (uVar10 != 7) {
            local_8 = 0x10;
            piVar3 = (int *)(iVar8 + 0x7c + (int)this);
            do {
              if (*piVar3 == *(int *)((int)this + uVar2 * 0x9c + 0x20)) {
                *piVar3 = 0;
                FUN_61001a50(this,uVar5,param_1 + 1,0xc);
              }
              piVar3 = piVar3 + 1;
              local_8 = local_8 + -1;
            } while (local_8 != 0);
            return;
          }
          uVar10 = 0;
          piVar3 = (int *)(iVar8 + 0x7c + (int)this);
          do {
            if (*piVar3 == 0) {
              *(undefined4 *)((int)this + (uVar5 * 0x27 + uVar10) * 4 + 0x7c) =
                   *(undefined4 *)((int)this + uVar2 * 0x9c + 0x20);
              FUN_61001a50(this,uVar5,param_1 + 1,0xc);
              return;
            }
            piVar3 = piVar3 + 1;
            uVar10 = uVar10 + 1;
          } while (uVar10 < 0x10);
          return;
        }
      }
      break;
    case 9:
      uVar5 = param_1[2];
      if ((*(int *)((int)this + 8) != 0) &&
         (uVar10 = FUN_61001e90(this,uVar5), uVar10 != 0xffffffff)) {
        puVar6 = LocalAlloc(0,0x5c);
        uVar2 = *puVar6;
        *puVar6 = uVar2 & 0x3ffffff | 0x1c000000;
        puVar6[1] = 0xf;
        *puVar6 = uVar2 & 0x3ffff00 | 0x1c000000;
        *puVar6 = uVar2 & 0x3ff0000 | 0x1c000000;
        *puVar6 = 0x1c580000;
        puVar6[3] = uVar5;
        puVar6[2] = *(uint *)((int)this + uVar10 * 0x9c + 0x70);
        lstrcpyA((LPSTR)(puVar6 + 0x11),(LPCSTR)((int)this + uVar10 * 0x9c + 0x24));
        lstrcpyA((LPSTR)(puVar6 + 4),(LPCSTR)((int)this + uVar10 * 0x9c + 0x38));
        FUN_61006910((LPARAM)puVar6,0x5c);
        return;
      }
      break;
    case 0xc:
      if ((uVar5 & 0x3ff0000) == 0x80000) {
        uVar5 = *(uint *)((int)this + 0x10);
        if (param_1[2] == uVar5) {
          DVar4 = GetTickCount();
          *(undefined4 *)((int)this + 0x10) = 0;
          *(DWORD *)((int)this + 0xb98) = DVar4 - uVar5 >> 1;
          return;
        }
        puVar6 = LocalAlloc(0,0xc);
        if (puVar6 != (uint *)0x0) {
          uVar5 = param_1[1];
          uVar10 = param_1[2];
          *puVar6 = *param_1;
          puVar6[1] = uVar5;
          puVar6[2] = uVar10;
          FUN_61006910((LPARAM)puVar6,0xc);
          return;
        }
      }
      break;
    case 0xf:
      if ((uVar5 & 0x3ff0000) == 0x580000) {
        uVar5 = FUN_61001e90(this,param_1[3]);
        if (uVar5 == 0xffffffff) {
          if ((*(int *)((int)this + 8) == 0) &&
             (uVar5 = FUN_61001a30((int)this), uVar5 != 0xffffffff)) {
            iVar8 = uVar5 * 0x9c;
            lstrcpyA((LPSTR)(iVar8 + 0x24 + (int)this),(LPCSTR)(param_1 + 0x11));
            lstrcpyA((LPSTR)((int)this + iVar8 + 0x38),(LPCSTR)(param_1 + 4));
            uVar5 = param_1[2];
            *(undefined4 *)((int)this + iVar8 + 0x74) = 1;
            *(uint *)((int)this + iVar8 + 0x70) = uVar5;
            *(undefined4 *)((int)this + iVar8 + 0x78) = 0;
            puVar11 = (undefined4 *)(iVar8 + 0x7c + (int)this);
            for (iVar7 = 0x10; iVar7 != 0; iVar7 = iVar7 + -1) {
              *puVar11 = 0;
              puVar11 = puVar11 + 1;
            }
            *(uint *)((int)this + iVar8 + 0x20) = param_1[3];
            return;
          }
        }
        else if (param_1[2] == *(uint *)((int)this + uVar5 * 0x9c + 0x70)) {
          lstrcpynA((LPSTR)((int)this + uVar5 * 0x9c + 0x24),(LPCSTR)(param_1 + 0x11),0x14);
          lstrcpynA((LPSTR)((int)this + uVar5 * 0x9c + 0x38),(LPCSTR)(param_1 + 4),0x34);
          return;
        }
      }
      break;
    case 0x10:
      if ((uVar5 & 0x3ff0000) == 0x800000) {
        puVar6 = param_1 + 2;
        puVar9 = (uint *)((int)this + 0xae8);
        for (iVar8 = 0x1f; iVar8 != 0; iVar8 = iVar8 + -1) {
          *puVar9 = *puVar6;
          puVar6 = puVar6 + 1;
          puVar9 = puVar9 + 1;
        }
        return;
      }
      break;
    case 0x23:
      if ((uVar5 & 0x3ff0000) == 0x80000) {
        *(uint *)((int)this + 0x1c) = param_1[2];
        return;
      }
      break;
    case 0x29:
      if (((uVar5 & 0x3ff0000) == 0x150000) &&
         (uVar5 = FUN_61001e90(this,(uint)(byte)param_1[2]), uVar5 != 0xffffffff)) {
        uVar10 = 0;
        local_4 = (uint *)((int)this + uVar5 * 0x9c + 0x7c);
        do {
          bVar1 = *(byte *)((int)param_1 + uVar10 + 9);
          if (bVar1 != 0) {
            uVar5 = FUN_61001e90(this,(uint)bVar1);
            if (uVar5 != 0xffffffff) {
              *local_4 = (uint)bVar1;
              local_4 = local_4 + 1;
            }
          }
          uVar10 = uVar10 + 1;
        } while (uVar10 < 0x10);
        return;
      }
    }
    break;
  case 0xd:
    iVar8 = 1;
  case 0xb:
    uVar10 = uVar5 >> 8 & 0xff;
    FUN_61007910(param_1 + 1,(uVar5 & 0x3ff0000) >> 0x10,uVar5 & 0xff,uVar10,iVar8);
    if (((uVar10 != 0) && (uVar5 = FUN_61001e90(this,uVar10), uVar5 == 0xffffffff)) &&
       (puVar6 = LocalAlloc(0,0xc), puVar6 != (uint *)0x0)) {
      uVar5 = *puVar6;
      *puVar6 = uVar5 & 0x3ffffff | 0x1c000000;
      puVar6[1] = 9;
      *puVar6 = uVar5 & 0x3ffff00 | 0x1c000000;
      *puVar6 = uVar5 & 0x3ff0000 | 0x1c000000;
      puVar6[2] = uVar10;
      *puVar6 = 0x1c080000;
      FUN_61006910((LPARAM)puVar6,0xc);
    }
    break;
  case 0xf:
    if (((((uVar5 & 0x3ff0000) == 0xc0000) && ((short)param_1[1] == 1)) &&
        (*(short *)((int)param_1 + 6) == 1)) &&
       ((param_1[2] == 0x6172794b && (param_1[3] == 0x6c6c6148)))) {
      FUN_610038c0(this);
      return;
    }
  }
  return;
}



/* ==== FUN_61003590 @ 61003590 ==== 
 * signature: undefined __thiscall FUN_61003590(void * this, uint * param_1)
 * body: 61003590-61003604
 */

void __thiscall FUN_61003590(void *this,uint *param_1)

{
  uint uVar1;
  uint *puVar2;
  int iVar3;
  uint *puVar4;
  
  if ((*(int *)((int)this + 4) != 0) && (*(int *)((int)this + 8) != 0)) {
    puVar2 = LocalAlloc(0,0x84);
    if (puVar2 != (uint *)0x0) {
      uVar1 = *puVar2;
      *puVar2 = uVar1 & 0x3ffffff | 0x1c000000;
      puVar2[1] = 0x10;
      *puVar2 = uVar1 & 0x3ffff00 | 0x1c000000;
      *puVar2 = uVar1 & 0x3ff0000 | 0x1c000000;
      *puVar2 = 0x1c800000;
      puVar4 = puVar2 + 2;
      for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = *param_1;
        param_1 = param_1 + 1;
        puVar4 = puVar4 + 1;
      }
      FUN_61006910((LPARAM)puVar2,0x84);
    }
  }
  return;
}



/* ==== FUN_61003610 @ 61003610 ==== 
 * signature: undefined __fastcall FUN_61003610(int param_1)
 * body: 61003610-61003690
 */

void __fastcall FUN_61003610(int param_1)

{
  int iVar1;
  uint uVar2;
  DWORD DVar3;
  uint *puVar4;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar1 = *(int *)(param_1 + 0x10);
    if ((iVar1 != 0) && (DVar3 = GetTickCount(), DVar3 < iVar1 + 2000U)) {
      return;
    }
    *(undefined4 *)(param_1 + 0x10) = 0;
    puVar4 = LocalAlloc(0,0xc);
    if (puVar4 != (uint *)0x0) {
      uVar2 = *puVar4;
      *puVar4 = uVar2 & 0x3ffffff | 0x1c000000;
      puVar4[1] = 0xc;
      *puVar4 = uVar2 & 0x3ffff00 | 0x1c000000;
      *puVar4 = uVar2 & 0x3ff0000 | 0x1c000000;
      *puVar4 = 0x1c080000;
      DVar3 = GetTickCount();
      *(DWORD *)(param_1 + 0x10) = DVar3;
      puVar4[2] = DVar3;
      FUN_61006910((LPARAM)puVar4,0xc);
    }
  }
  return;
}



/* ==== FUN_610036a0 @ 610036a0 ==== 
 * signature: undefined __fastcall FUN_610036a0(int param_1)
 * body: 610036a0-61003837
 */

void __fastcall FUN_610036a0(int param_1)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  byte *pbVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  int local_60;
  uint local_58 [3];
  CHAR local_4c [52];
  CHAR local_18 [24];
  
  local_58[0] = 0xf;
  local_58[2] = 0;
  local_60 = 0x10;
  pbVar6 = (byte *)(param_1 + 0x20);
  do {
    if ((*(int *)(pbVar6 + 0x54) != 0) && (*(int *)(pbVar6 + 0x58) != 0)) {
      puVar1 = LocalAlloc(0,0x5c);
      if (puVar1 != (uint *)0x0) {
        local_58[2] = *(uint *)pbVar6;
        local_58[1] = *(uint *)(pbVar6 + 0x50);
        lstrcpyA(local_18,(LPCSTR)(pbVar6 + 4));
        lstrcpyA(local_4c,(LPCSTR)(pbVar6 + 0x18));
        uVar2 = *puVar1 & 0x3ffffff | 0x1c000000;
        uVar3 = (*pbVar6 ^ uVar2) & 0xff ^ uVar2;
        *puVar1 = uVar2;
        *puVar1 = uVar3;
        *puVar1 = uVar3 & 0xffff00ff;
        *puVar1 = uVar3 & 0xfc5800ff | 0x580000;
        puVar7 = local_58;
        puVar9 = puVar1;
        for (iVar4 = 0x16; puVar9 = puVar9 + 1, iVar4 != 0; iVar4 = iVar4 + -1) {
          *puVar9 = *puVar7;
          puVar7 = puVar7 + 1;
        }
        FUN_61006910((LPARAM)puVar1,0x5c);
      }
    }
    pbVar6 = pbVar6 + 0x9c;
    local_60 = local_60 + -1;
  } while (local_60 != 0);
  local_60 = 0x10;
  piVar8 = (int *)(param_1 + 0x74);
  do {
    if (((*piVar8 != 0) && (piVar8[1] != 0)) && (piVar8[-1] == 0)) {
      puVar1 = LocalAlloc(0,0x19);
      if (puVar1 != (uint *)0x0) {
        uVar2 = *puVar1;
        *puVar1 = uVar2 & 0x3ffffff | 0x1c000000;
        puVar1[1] = 0x29;
        iVar4 = piVar8[-0x15];
        *puVar1 = uVar2 & 0x3ffff00 | 0x1c000000;
        *(char *)(puVar1 + 2) = (char)iVar4;
        *puVar1 = uVar2 & 0x3ff0000 | 0x1c000000;
        uVar3 = 0;
        uVar2 = 0;
        *puVar1 = 0x1c150000;
        piVar5 = piVar8 + 2;
        *(undefined4 *)((int)puVar1 + 9) = 0;
        *(undefined4 *)((int)puVar1 + 0xd) = 0;
        *(undefined4 *)((int)puVar1 + 0x11) = 0;
        *(undefined4 *)((int)puVar1 + 0x15) = 0;
        do {
          if (0xf < uVar3) break;
          if (*piVar5 != 0) {
            *(char *)(uVar3 + 9 + (int)puVar1) = (char)*piVar5;
            uVar3 = uVar3 + 1;
          }
          piVar5 = piVar5 + 1;
          uVar2 = uVar2 + 1;
        } while (uVar2 < 0x10);
        FUN_61006910((LPARAM)puVar1,0x19);
      }
    }
    piVar8 = piVar8 + 0x27;
    local_60 = local_60 + -1;
    if (local_60 == 0) {
      return;
    }
  } while( true );
}



/* ==== FUN_61003840 @ 61003840 ==== 
 * signature: undefined __fastcall FUN_61003840(void * param_1)
 * body: 61003840-610038b1
 */

void __fastcall FUN_61003840(void *param_1)

{
  int iVar1;
  int *piVar2;
  undefined4 local_c;
  undefined4 local_8;
  int local_4;
  
  local_8 = 5;
  local_c = 0x31;
  iVar1 = 0x10;
  piVar2 = (int *)((int)param_1 + 0x74);
  do {
    if (((*piVar2 != 0) && (piVar2[1] == 0)) && (piVar2[-1] == 1)) {
      *piVar2 = 0;
      *(int *)((int)param_1 + 0xb04) = *(int *)((int)param_1 + 0xb04) + -1;
      local_4 = piVar2[-0x15];
      FUN_61001a50(param_1,-1,&local_8,8);
    }
    piVar2 = piVar2 + 0x27;
    iVar1 = iVar1 + -1;
  } while (iVar1 != 0);
  FUN_61001a50(param_1,-1,&local_c,4);
  return;
}



/* ==== FUN_610038c0 @ 610038c0 ==== 
 * signature: undefined __fastcall FUN_610038c0(void * param_1)
 * body: 610038c0-61003996
 */

void __fastcall FUN_610038c0(void *param_1)

{
  uint uVar1;
  uint *puVar2;
  undefined4 local_4;
  
  if ((*(int *)((int)param_1 + 4) == 0) && (*(int *)((int)param_1 + 0xb00) != 0)) {
    *(undefined4 *)((int)param_1 + 4) = 1;
    SetEvent(*(HANDLE *)((int)param_1 + 0x14));
  }
  if (*(int *)((int)param_1 + 8) != 0) {
    puVar2 = LocalAlloc(0,0x10);
    FUN_61003610((int)param_1);
    FUN_61003590(param_1,(uint *)((int)param_1 + 0xae8));
    if (puVar2 != (uint *)0x0) {
      uVar1 = *puVar2;
      *puVar2 = uVar1 & 0xffffff00;
      *puVar2 = uVar1 & 0xffff0000;
      *puVar2 = uVar1 & 0xfc0c0000 | 0xc0000;
      puVar2[2] = 0x6172794b;
      *puVar2 = 0x3c0c0000;
      puVar2[3] = 0x6c6c6148;
      *(undefined2 *)(puVar2 + 1) = 1;
      *(undefined2 *)((int)puVar2 + 6) = 1;
      FUN_61006910((LPARAM)puVar2,0x10);
      local_4 = 0x484b;
      FUN_61007910(&local_4,4,0,0,0);
    }
    if (*(int *)((int)param_1 + 0xb04) != 0) {
      FUN_610036a0((int)param_1);
    }
  }
  return;
}



/* ==== FUN_610039a0 @ 610039a0 ==== 
 * signature: undefined4 __stdcall FUN_610039a0(void)
 * body: 610039a0-61003ae8
 */

undefined4 FUN_610039a0(void)

{
  bool bVar1;
  bool bVar2;
  LONG LVar3;
  DWORD DVar4;
  DWORD DVar5;
  uint uVar6;
  BOOL BVar7;
  undefined3 extraout_var;
  int iVar8;
  tagMSG local_1c;
  
  bVar1 = true;
  if (DAT_6100852c != 0) {
    return 1;
  }
  if (DAT_61008540 == 0) {
    DAT_61008540 = 1;
    do {
      LVar3 = lineInitialize((LPHLINEAPP)&DAT_6100852c,DAT_61008444,FUN_610047d0,
                             s_DPlayComm_61008cdc,&DAT_61008530);
      if (LVar3 == -0x7fffffae) {
        if (!bVar1) {
          DAT_61008540 = 0;
          return 0;
        }
        DVar4 = GetTickCount();
        DVar5 = GetTickCount();
        uVar6 = DVar5 - DVar4;
        while (uVar6 < 5000) {
          BVar7 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
          if (BVar7 != 0) {
            TranslateMessage(&local_1c);
            DispatchMessageA(&local_1c);
          }
          DVar5 = GetTickCount();
          uVar6 = DVar5 - DVar4;
        }
        bVar1 = false;
      }
      else if (LVar3 == -0x7fffffbe) {
        bVar2 = FUN_610051b0();
        if (CONCAT31(extraout_var,bVar2) == 0) {
          DAT_61008540 = 0;
          return 0;
        }
      }
      else {
        iVar8 = FUN_61005090(LVar3);
        if (iVar8 == 0) {
          DAT_61008540 = 0;
          return 0;
        }
      }
    } while (LVar3 != 0);
    DAT_61008524 = 0;
    DAT_61008528 = 0;
    DAT_61008548 = 0;
    DAT_6100854c = 0;
    DAT_61008540 = 0;
    return 1;
  }
  return 0;
}



/* ==== FUN_61003af0 @ 61003af0 ==== 
 * signature: undefined4 __stdcall FUN_61003af0(void)
 * body: 61003af0-61003b6c
 */

undefined4 FUN_61003af0(void)

{
  LONG LVar1;
  int iVar2;
  
  if (DAT_6100852c == 0) {
    return 1;
  }
  if (DAT_61008538 == 0) {
    DAT_61008538 = 1;
    FUN_61003b70();
    do {
      LVar1 = lineShutdown(DAT_6100852c);
      iVar2 = FUN_61005090(LVar1);
      if (iVar2 == 0) {
        DAT_6100852c = 0;
        DAT_61008538 = 0;
        DAT_61008544 = 0;
        DAT_61008548 = 0;
        DAT_6100854c = 0;
        DAT_610086e0 = 0;
        return 1;
      }
    } while (LVar1 != 0);
    DAT_61008544 = 0;
    DAT_610086e0 = 0;
    DAT_6100852c = 0;
    DAT_61008548 = 0;
    DAT_6100854c = 0;
    DAT_61008538 = 0;
    return 1;
  }
  return 1;
}



/* ==== FUN_61003b70 @ 61003b70 ==== 
 * signature: undefined4 __stdcall FUN_61003b70(void)
 * body: 61003b70-61003b93
 */

undefined4 FUN_61003b70(void)

{
  undefined4 uVar1;
  
  if (DAT_61008520 != (HANDLE)0x0) {
    SetEvent(DAT_61008520);
  }
  if (DAT_61008460 != 0) {
    return 1;
  }
  uVar1 = FUN_61003ba0();
  return uVar1;
}



/* ==== FUN_61003ba0 @ 61003ba0 ==== 
 * signature: undefined4 __stdcall FUN_61003ba0(void)
 * body: 61003ba0-61003d07
 */

undefined4 FUN_61003ba0(void)

{
  LONG LVar1;
  int iVar2;
  int iVar3;
  HLINE HVar4;
  LPLINECALLSTATUS hMem;
  
  hMem = (LPLINECALLSTATUS)0x0;
  if (DAT_6100853c != 0) {
    return 1;
  }
  if (DAT_61008534 != (HWND)0x0) {
    PostMessageA(DAT_61008534,0x111,2,0);
  }
  if (DAT_61008544 == 0) {
    return 1;
  }
  DAT_6100853c = 1;
  FUN_61006810();
  HVar4 = DAT_6100854c;
  if (DAT_61008548 != 0) {
    hMem = FUN_61004e90((LPLINECALLSTATUS)0x0,DAT_61008548);
    if (hMem == (LPLINECALLSTATUS)0x0) {
      FUN_61003af0();
      DAT_6100853c = 0;
      return 0;
    }
    if ((hMem->dwCallState & 1) == 0) {
      while( true ) {
        LVar1 = lineDrop(DAT_61008548,(LPCSTR)0x0,0);
        iVar2 = FUN_61004620(LVar1);
        if (((iVar2 == 2) || (iVar2 == 1)) || (iVar2 == -0x7fffffe4)) break;
        iVar3 = FUN_61005090(iVar2);
        if ((iVar3 == 0) || (iVar2 == 0)) break;
      }
      FUN_610046f0(1);
    }
    do {
      LVar1 = lineDeallocateCall(DAT_61008548);
      iVar2 = FUN_61005090(LVar1);
      HVar4 = DAT_6100854c;
      if (iVar2 == 0) break;
    } while (LVar1 != 0);
  }
  do {
    if (HVar4 == 0) break;
    HVar4 = lineClose(DAT_6100854c);
    iVar2 = FUN_61005090(HVar4);
  } while (iVar2 != 0);
  if (DAT_610086e4 != (HLOCAL)0x0) {
    LocalFree(DAT_610086e4);
  }
  DAT_610086e4 = (HLOCAL)0x0;
  DAT_61008548 = 0;
  DAT_6100854c = 0;
  DAT_610086e0 = 0;
  DAT_61008544 = 0;
  DAT_6100853c = 0;
  if (hMem != (LPLINECALLSTATUS)0x0) {
    LocalFree(hMem);
  }
  return 1;
}



/* ==== FUN_61003d10 @ 61003d10 ==== 
 * signature: DWORD __stdcall FUN_61003d10(void)
 * body: 61003d10-61003d8a
 */

DWORD FUN_61003d10(void)

{
  DWORD DVar1;
  int iVar2;
  DWORD DVar3;
  DWORD DVar4;
  LPLINEDEVCAPS hMem;
  
  DVar3 = 0xffffffff;
  hMem = (LPLINEDEVCAPS)0x0;
  DVar4 = 0;
  if (DAT_61008530 != 0) {
    do {
      if (DVar3 != 0xffffffff) break;
      DVar1 = FUN_61005230(DVar4);
      if ((((DVar1 != 0) && (hMem = FUN_61004da0(hMem,DVar4,DVar1), hMem != (LPLINEDEVCAPS)0x0)) &&
          ((hMem->dwMediaModes & 0x10) != 0)) && (iVar2 = FUN_61005290(DVar4), iVar2 == 0)) {
        DVar3 = DVar4;
      }
      DVar4 = DVar4 + 1;
    } while (DVar4 < DAT_61008530);
  }
  if (hMem != (LPLINEDEVCAPS)0x0) {
    LocalFree(hMem);
  }
  if (DVar3 != 0xffffffff) {
    return DVar3;
  }
  return 0xffffffff;
}



/* ==== FUN_61003d90 @ 61003d90 ==== 
 * signature: undefined4 __stdcall FUN_61003d90(void)
 * body: 61003d90-61003ead
 */

undefined4 FUN_61003d90(void)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  DWORD DVar3;
  LONG LVar4;
  
  if (DAT_61008544 != 0) {
    return 0;
  }
  if ((DAT_6100852c == 0) && (iVar2 = FUN_610039a0(), iVar2 == 0)) {
    return 0;
  }
  if ((DAT_61008530 == 0) && (bVar1 = FUN_610051b0(), CONCAT31(extraout_var,bVar1) == 0)) {
    return 0;
  }
  DAT_61008544 = 1;
  DVar3 = FUN_61003d10();
  if ((int)DVar3 < 0) {
    return 0;
  }
  DAT_61008550 = DVar3;
  DAT_61008554 = FUN_61004ce0(DVar3);
  if (DAT_61008554 != 0) {
    while( true ) {
      LVar4 = lineOpen(DAT_6100852c,DAT_61008550,&DAT_6100854c,DAT_61008554,0,0,4,0x10,
                       (LPLINECALLPARAMS)0x0);
      if (LVar4 == -0x7fffffff) {
        FUN_61003b70();
        return DAT_61008544;
      }
      iVar2 = FUN_61005090(LVar4);
      if (iVar2 == 0) break;
      if (LVar4 == 0) {
        do {
          LVar4 = lineSetStatusMessages(DAT_6100854c,0xbfffff,0x1ff);
          iVar2 = FUN_61005090(LVar4);
          if (iVar2 == 0) {
            return 1;
          }
        } while (LVar4 != 0);
        return 1;
      }
    }
    FUN_61003b70();
    return DAT_61008544;
  }
  FUN_61003b70();
  return DAT_61008544;
}



/* ==== FUN_61003eb0 @ 61003eb0 ==== 
 * signature: undefined4 __cdecl FUN_61003eb0(LPSTR param_1, LPSTR param_2, DWORD * param_3, undefined4 param_4)
 * body: 61003eb0-6100416c
 */

undefined4 __cdecl FUN_61003eb0(LPSTR param_1,LPSTR param_2,DWORD *param_3,undefined4 param_4)

{
  bool bVar1;
  int iVar2;
  undefined3 extraout_var;
  HWND hWnd;
  DWORD DVar3;
  LONG LVar4;
  LPLINEDEVCAPS hMem;
  LPLINEADDRESSSTATUS hMem_00;
  DWORD local_4;
  
  hMem = (LPLINEDEVCAPS)0x0;
  hMem_00 = (LPLINEADDRESSSTATUS)0x0;
  DAT_610087cc = 0;
  if (DAT_61008544 != 0) {
    return 0;
  }
  DAT_61008520 = param_4;
  if ((DAT_6100852c == 0) && (iVar2 = FUN_610039a0(), iVar2 == 0)) {
    return 0;
  }
  if ((DAT_61008530 == 0) && (bVar1 = FUN_610051b0(), CONCAT31(extraout_var,bVar1) == 0)) {
    return 0;
  }
  DAT_61008544 = 1;
  hWnd = GetActiveWindow();
  DVar3 = GetCurrentProcessId();
  GetWindowThreadProcessId(hWnd,&local_4);
  if (DVar3 == local_4) {
LAB_61003f61:
    DAT_61008528 = hWnd;
  }
  else {
    hWnd = GetTopWindow((HWND)0x0);
    GetWindowThreadProcessId(hWnd,&local_4);
    if (DVar3 == local_4) goto LAB_61003f61;
  }
  if (*param_2 == '\0') {
    iVar2 = FUN_61005fe0();
    if (iVar2 != 0) {
      lstrcpyA(param_1,(LPCSTR)&DAT_610085e0);
      lstrcpyA(param_2,(LPCSTR)&DAT_61008660);
      *param_3 = DAT_61008550;
      DVar3 = DAT_61008550;
      goto LAB_61003fd3;
    }
    DAT_610087cc = 1;
  }
  else {
    lstrcpyA((LPSTR)&DAT_61008660,param_2);
    DVar3 = FUN_61003d10();
    if ((int)DVar3 < 0) {
      return 0;
    }
LAB_61003fd3:
    DAT_61008550 = DVar3;
    DAT_61008554 = FUN_61004ce0(DVar3);
    if ((((DAT_61008554 != 0) &&
         (hMem = FUN_61004da0((LPLINEDEVCAPS)0x0,DAT_61008550,DAT_61008554),
         hMem != (LPLINEDEVCAPS)0x0)) && ((hMem->dwBearerModes & 1) != 0)) &&
       (((hMem->dwMediaModes & 0x10) != 0 && ((hMem->dwLineFeatures & 8) != 0)))) {
      do {
        LVar4 = lineOpen(DAT_6100852c,DAT_61008550,&DAT_6100854c,DAT_61008554,0,0,1,0x10,
                         (LPLINECALLPARAMS)0x0);
        if ((LVar4 == -0x7fffffff) || (iVar2 = FUN_61005090(LVar4), iVar2 == 0)) goto LAB_6100413c;
      } while (LVar4 != 0);
      do {
        LVar4 = lineSetStatusMessages(DAT_6100854c,0xbfffff,0x1ff);
        iVar2 = FUN_61005090(LVar4);
        if (iVar2 == 0) break;
      } while (LVar4 != 0);
      hMem_00 = FUN_61004e20((LPLINEADDRESSSTATUS)0x0,DAT_6100854c,0);
      if ((hMem_00 != (LPLINEADDRESSSTATUS)0x0) && ((hMem_00->dwAddressFeatures & 2) != 0)) {
        if (DAT_610086e4 != (LPVOID)0x0) {
          lineSetDevConfig(DAT_61008550,DAT_610086e4,DAT_61008008,s_comm_datamodem_61008ce8);
        }
        iVar2 = FUN_61004170((int)hMem,(char *)&DAT_61008660,(char *)&DAT_610085e0);
        if (iVar2 != 0) goto LAB_61004144;
      }
    }
  }
LAB_6100413c:
  FUN_61003b70();
LAB_61004144:
  if (hMem_00 != (LPLINEADDRESSSTATUS)0x0) {
    LocalFree(hMem_00);
  }
  if (hMem != (LPLINEDEVCAPS)0x0) {
    LocalFree(hMem);
  }
  return DAT_61008544;
}



/* ==== FUN_61004170 @ 61004170 ==== 
 * signature: undefined4 __cdecl FUN_61004170(int param_1, char * param_2, char * param_3)
 * body: 61004170-610044ec
 */

undefined4 __cdecl FUN_61004170(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  byte bVar2;
  bool bVar3;
  LPLINEADDRESSCAPS hMem;
  LPLINECALLPARAMS lpCallParams;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  undefined **ppuVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  uint *puVar13;
  byte *pbVar14;
  LPCSTR lpText;
  byte *pbVar15;
  undefined4 *puVar16;
  char *pcVar17;
  char *pcVar18;
  byte *pbVar19;
  LPLINECALLSTATUS local_178;
  int local_170;
  byte local_158;
  undefined4 local_157 [20];
  CHAR local_104 [260];
  
  local_158 = DAT_61008cf8;
  local_178 = (LPLINECALLSTATUS)0x0;
  puVar16 = local_157;
  for (iVar8 = 0x14; iVar8 != 0; iVar8 = iVar8 + -1) {
    *puVar16 = 0;
    puVar16 = puVar16 + 1;
  }
  local_170 = 0;
  bVar3 = true;
  hMem = FUN_61005010((LPLINEADDRESSCAPS)0x0,DAT_61008550,0,DAT_61008554,0);
  if (hMem == (LPLINEADDRESSCAPS)0x0) {
    return 0;
  }
  lpCallParams = (LPLINECALLPARAMS)FUN_61004580((SIZE_T *)0x0,param_3);
  if (lpCallParams == (LPLINECALLPARAMS)0x0) {
    return 0;
  }
  puVar13 = &DAT_610086ec;
  uVar11 = *(uint *)(param_1 + 0x70);
  do {
    if ((*puVar13 & uVar11) == 0) {
      uVar9 = 0xffffffff;
      pcVar17 = (char *)puVar13[1];
      do {
        pcVar18 = pcVar17;
        if (uVar9 == 0) break;
        uVar9 = uVar9 - 1;
        pcVar18 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar17 = pcVar18;
      } while (cVar1 != '\0');
      uVar9 = ~uVar9;
      iVar8 = -1;
      pbVar15 = &local_158;
      do {
        pbVar4 = pbVar15;
        if (iVar8 == 0) break;
        iVar8 = iVar8 + -1;
        pbVar4 = pbVar15 + 1;
        bVar2 = *pbVar15;
        pbVar15 = pbVar4;
      } while (bVar2 != 0);
      pbVar15 = (byte *)(pcVar18 + -uVar9);
      pbVar4 = pbVar4 + -1;
      for (uVar10 = uVar9 >> 2; uVar10 != 0; uVar10 = uVar10 - 1) {
        *(undefined4 *)pbVar4 = *(undefined4 *)pbVar15;
        pbVar15 = pbVar15 + 4;
        pbVar4 = pbVar4 + 4;
      }
      for (uVar9 = uVar9 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
        *pbVar4 = *pbVar15;
        pbVar15 = pbVar15 + 1;
        pbVar4 = pbVar4 + 1;
      }
    }
    puVar13 = puVar13 + 4;
  } while (puVar13 < &DAT_6100873c);
  uVar11 = 0xffffffff;
  pcVar17 = param_2;
  do {
    if (uVar11 == 0) break;
    uVar11 = uVar11 - 1;
    cVar1 = *pcVar17;
    pcVar17 = pcVar17 + 1;
  } while (cVar1 != '\0');
  iVar8 = ~uVar11 - 1;
  pbVar4 = LocalAlloc(0x40,~uVar11);
  pbVar15 = pbVar4;
  if (pbVar4 == (byte *)0x0) {
    FUN_61005180();
LAB_6100427b:
    if (local_178 != (LPLINECALLSTATUS)0x0) {
      LocalFree(local_178);
    }
    if (pbVar4 != (byte *)0x0) {
      LocalFree(pbVar4);
    }
    if (lpCallParams != (LPLINECALLPARAMS)0x0) {
      LocalFree(lpCallParams);
    }
    if (hMem != (LPLINEADDRESSCAPS)0x0) {
      LocalFree(hMem);
    }
    return 0;
  }
LAB_610043ff:
  pbVar14 = pbVar15;
  if (iVar8 <= local_170) {
    LocalFree(lpCallParams);
    LocalFree(pbVar4);
    LocalFree(hMem);
    if (local_178 != (LPLINECALLSTATUS)0x0) {
      LocalFree(local_178);
    }
    return 1;
  }
LAB_61004409:
  pbVar15 = (byte *)(param_2 + local_170);
  uVar11 = FUN_610044f0(pbVar15,&local_158);
  if ((int)(local_170 + uVar11) < iVar8) {
    if ((hMem->dwAddrCapFlags & 0x10000) == 0) goto LAB_6100427b;
    cVar1 = param_2[local_170 + uVar11];
    pbVar19 = pbVar14;
    for (uVar9 = uVar11 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pbVar19 = *(undefined4 *)pbVar15;
      pbVar15 = pbVar15 + 4;
      pbVar19 = pbVar19 + 4;
    }
    for (uVar9 = uVar11 & 3; uVar9 != 0; uVar9 = uVar9 - 1) {
      *pbVar19 = *pbVar15;
      pbVar15 = pbVar15 + 1;
      pbVar19 = pbVar19 + 1;
    }
    pbVar14[uVar11] = 0x3b;
    (pbVar14 + uVar11)[1] = 0;
    pbVar15 = pbVar14;
    local_170 = local_170 + uVar11 + 1;
  }
  else {
    cVar1 = '\0';
    local_170 = iVar8;
  }
  do {
    if (bVar3) {
      iVar5 = lineMakeCall(DAT_6100854c,&DAT_61008548,(LPCSTR)pbVar15,0,lpCallParams);
    }
    else {
      iVar5 = lineDial(DAT_61008548,(LPCSTR)pbVar15,0);
    }
    iVar5 = FUN_61004620(iVar5);
    if (-0x7ffffff9 < iVar5) {
      if (iVar5 < -0x7ffffff4) break;
      if (iVar5 == 1) goto LAB_6100427b;
    }
    iVar6 = FUN_61005090(iVar5);
    if (iVar6 == 0) goto LAB_6100427b;
    if (iVar5 == 0) {
      bVar3 = false;
      if (cVar1 == '\0') goto LAB_610043ff;
      lpText = (LPCSTR)&DAT_61008cf8;
      goto LAB_61004329;
    }
  } while( true );
  piVar12 = &DAT_610086e8;
  do {
    if (*piVar12 == iVar5) {
      uVar11 = 0xffffffff;
      pcVar17 = (char *)piVar12[2];
      do {
        pcVar18 = pcVar17;
        if (uVar11 == 0) break;
        uVar11 = uVar11 - 1;
        pcVar18 = pcVar17 + 1;
        cVar1 = *pcVar17;
        pcVar17 = pcVar18;
      } while (cVar1 != '\0');
      uVar11 = ~uVar11;
      iVar6 = -1;
      pbVar14 = &local_158;
      do {
        pbVar19 = pbVar14;
        if (iVar6 == 0) break;
        iVar6 = iVar6 + -1;
        pbVar19 = pbVar14 + 1;
        bVar2 = *pbVar14;
        pbVar14 = pbVar19;
      } while (bVar2 != 0);
      pbVar14 = (byte *)(pcVar18 + -uVar11);
      pbVar19 = pbVar19 + -1;
      for (uVar9 = uVar11 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
        *(undefined4 *)pbVar19 = *(undefined4 *)pbVar14;
        pbVar14 = pbVar14 + 4;
        pbVar19 = pbVar19 + 4;
      }
      for (uVar11 = uVar11 & 3; uVar11 != 0; uVar11 = uVar11 - 1) {
        *pbVar19 = *pbVar14;
        pbVar14 = pbVar14 + 1;
        pbVar19 = pbVar19 + 1;
      }
    }
    piVar12 = piVar12 + 4;
    pbVar14 = pbVar15;
  } while (piVar12 < &DAT_61008738);
  goto LAB_61004409;
LAB_61004329:
  local_178 = FUN_61004e90(local_178,DAT_61008548);
  if (local_178 == (LPLINECALLSTATUS)0x0) goto LAB_6100427b;
  if ((local_178->dwCallFeatures & 0x40) != 0) goto LAB_610043ac;
  iVar5 = FUN_610046f0(0);
  if (iVar5 != 0) goto LAB_6100427b;
  goto LAB_61004329;
LAB_610043ac:
  ppuVar7 = &PTR_DAT_610086f0;
  do {
    if (**ppuVar7 == cVar1) {
      lpText = ppuVar7[1];
    }
    ppuVar7 = ppuVar7 + 4;
  } while (ppuVar7 < &DAT_61008740);
  LoadStringA(DAT_61008444,0x7d1,local_104,0x104);
  MessageBoxA(DAT_61008528,lpText,local_104,0);
  goto LAB_610043ff;
}



/* ==== FUN_610044f0 @ 610044f0 ==== 
 * signature: int __cdecl FUN_610044f0(byte * param_1, byte * param_2)
 * body: 610044f0-61004579
 */

int __cdecl FUN_610044f0(byte *param_1,byte *param_2)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  byte *pbVar4;
  byte local_20 [32];
  
  pbVar4 = local_20;
  for (iVar3 = 8; iVar3 != 0; iVar3 = iVar3 + -1) {
    pbVar4[0] = 0;
    pbVar4[1] = 0;
    pbVar4[2] = 0;
    pbVar4[3] = 0;
    pbVar4 = pbVar4 + 4;
  }
  bVar1 = *param_2;
  while (bVar1 != 0) {
    bVar1 = *param_2;
    param_2 = param_2 + 1;
    local_20[bVar1 >> 3] = local_20[bVar1 >> 3] | '\x01' << (bVar1 & 7);
    bVar1 = *param_2;
  }
  iVar3 = 0;
  local_20[0] = local_20[0] | 1;
  uVar2 = 1 << (*param_1 & 7) & (uint)local_20[*param_1 >> 3];
  while (uVar2 == 0) {
    pbVar4 = param_1 + 1;
    iVar3 = iVar3 + 1;
    param_1 = param_1 + 1;
    uVar2 = 1 << (*pbVar4 & 7) & (uint)local_20[*pbVar4 >> 3];
  }
  return iVar3;
}



/* ==== FUN_61004580 @ 61004580 ==== 
 * signature: SIZE_T * __cdecl FUN_61004580(SIZE_T * param_1, char * param_2)
 * body: 61004580-6100461f
 */

SIZE_T * __cdecl FUN_61004580(SIZE_T *param_1,char *param_2)

{
  char cVar1;
  SIZE_T *pSVar2;
  uint uVar3;
  uint uVar4;
  SIZE_T *pSVar5;
  char *pcVar6;
  SIZE_T *pSVar7;
  
  if (param_2 == (char *)0x0) {
    param_2 = &DAT_61008cf8;
  }
  uVar3 = 0xffffffff;
  pcVar6 = param_2;
  do {
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  pSVar2 = FUN_61004c70(param_1,~uVar3 + 0x70);
  if (pSVar2 == (SIZE_T *)0x0) {
    return (SIZE_T *)0x0;
  }
  pSVar2[4] = 0x10;
  pSVar2[5] = 2;
  pSVar2[1] = 1;
  pSVar2[6] = 1;
  pSVar2[7] = 0;
  pSVar2[0xc] = 0;
  pSVar2[0xd] = 0;
  pSVar2[9] = 0;
  pSVar2[10] = 0;
  pSVar2[8] = 0;
  uVar4 = 0xffffffff;
  pSVar2[0xb] = 0;
  pSVar2[0xe] = ~uVar3;
  pSVar2[0xf] = 0x70;
  do {
    pcVar6 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar6 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar6;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pSVar5 = (SIZE_T *)(pcVar6 + -uVar4);
  pSVar7 = pSVar2 + 0x1c;
  for (uVar3 = uVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pSVar7 = *pSVar5;
    pSVar5 = pSVar5 + 1;
    pSVar7 = pSVar7 + 1;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(char *)pSVar7 = (char)*pSVar5;
    pSVar5 = (SIZE_T *)((int)pSVar5 + 1);
    pSVar7 = (SIZE_T *)((int)pSVar7 + 1);
  }
  return pSVar2;
}



/* ==== FUN_61004620 @ 61004620 ==== 
 * signature: int __cdecl FUN_61004620(int param_1)
 * body: 61004620-610046eb
 */

int __cdecl FUN_61004620(int param_1)

{
  BOOL BVar1;
  tagMSG local_1c;
  
  DAT_61008018 = 0;
  if (param_1 < 1) {
    DAT_61008018 = 1;
    return param_1;
  }
  DAT_61008014 = 0;
  DAT_61008004 = param_1;
  DAT_6100800c = -0x7fffffb8;
  GetTickCount();
  do {
    if (DAT_61008014 != 0) {
      DAT_61008018 = 1;
      return DAT_6100800c;
    }
    BVar1 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
    if (BVar1 != 0) {
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
  } while ((DAT_61008544 != 0) && (DAT_61008018 == 0));
  DAT_61008018 = 1;
  return 1;
}



/* ==== FUN_610046f0 @ 610046f0 ==== 
 * signature: undefined4 __cdecl FUN_610046f0(int param_1)
 * body: 610046f0-610047cc
 */

undefined4 __cdecl FUN_610046f0(int param_1)

{
  DWORD DVar1;
  BOOL BVar2;
  DWORD DVar3;
  tagMSG local_1c;
  
  DAT_61008000 = 0;
  DVar1 = GetTickCount();
  DAT_61008010 = 0;
  while( true ) {
    if ((param_1 != 0) && (DAT_61008558 == param_1)) {
      DAT_61008000 = 1;
      return 0;
    }
    BVar2 = PeekMessageA(&local_1c,(HWND)0x0,0,0,1);
    if (BVar2 != 0) {
      TranslateMessage(&local_1c);
      DispatchMessageA(&local_1c);
    }
    if ((param_1 == 0) && (DAT_61008010 != 0)) break;
    if ((DAT_61008544 == 0) || (DAT_61008000 != 0)) {
      DAT_61008000 = 1;
      return 1;
    }
    DVar3 = GetTickCount();
    if (30000 < DVar3 - DVar1) {
      DAT_61008000 = 1;
      return 2;
    }
  }
  DAT_61008000 = 1;
  return 0;
}



/* ==== FUN_610047d0 @ 610047d0 ==== 
 * signature: undefined __stdcall FUN_610047d0(HCALL param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, int param_6)
 * body: 610047d0-610048a7
 */

void FUN_610047d0(HCALL param_1,undefined4 param_2,undefined4 param_3,uint param_4,
                 undefined4 param_5,int param_6)

{
  switch(param_2) {
  case 2:
    FUN_61004a10(param_1,param_2,param_3,param_4,param_5,param_6);
    return;
  case 3:
    FUN_61004910();
    return;
  case 8:
    FUN_61004930();
    return;
  case 0xc:
    FUN_610048e0();
    return;
  case 0x13:
    FUN_610049e0();
  }
  return;
}



/* ==== FUN_610048e0 @ 610048e0 ==== 
 * signature: undefined __stdcall FUN_610048e0(void)
 * body: 610048e0-61004900
 */

void FUN_610048e0(void)

{
  int in_stack_00000010;
  undefined4 in_stack_00000014;
  
  if (in_stack_00000010 == DAT_61008004) {
    DAT_61008014 = 1;
    DAT_6100800c = in_stack_00000014;
  }
  return;
}



/* ==== FUN_61004910 @ 61004910 ==== 
 * signature: undefined __stdcall FUN_61004910(void)
 * body: 61004910-61004929
 */

void FUN_61004910(void)

{
  DAT_6100854c = 0;
  DAT_61008548 = 0;
  FUN_61003b70();
  return;
}



/* ==== FUN_61004930 @ 61004930 ==== 
 * signature: undefined __stdcall FUN_61004930(void)
 * body: 61004930-610049dc
 */

void FUN_61004930(void)

{
  uint in_stack_00000010;
  int in_stack_00000014;
  uint in_stack_00000018;
  
  while( true ) {
    if (in_stack_00000010 < 0x81) {
      if (in_stack_00000010 == 0x80) {
        FUN_61003b70();
        return;
      }
      if (in_stack_00000010 != 8) {
        return;
      }
      FUN_61003b70();
      return;
    }
    if (in_stack_00000010 == 0x100) {
      FUN_61003b70();
      return;
    }
    if (in_stack_00000010 != 0x40000) {
      if (in_stack_00000010 != 0x400000) {
        return;
      }
      if (DAT_61008534 != (HWND)0x0) {
        PostMessageA(DAT_61008534,0x111,0x4b1,0);
      }
      return;
    }
    if (in_stack_00000014 == 0) {
      FUN_61003af0();
      return;
    }
    if (in_stack_00000014 != 8) break;
    in_stack_00000014 = 0;
    in_stack_00000010 = in_stack_00000018;
    in_stack_00000018 = 0;
  }
  if (in_stack_00000014 != 0x13) {
    return;
  }
  FUN_610049e0();
  return;
}



/* ==== FUN_610049e0 @ 610049e0 ==== 
 * signature: undefined __stdcall FUN_610049e0(void)
 * body: 610049e0-61004a0e
 */

void FUN_610049e0(void)

{
  uint in_stack_00000010;
  
  if (DAT_61008530 <= in_stack_00000010) {
    DAT_61008530 = in_stack_00000010 + 1;
  }
  if (DAT_61008534 != (HWND)0x0) {
    PostMessageA(DAT_61008534,0x111,0x4b2,0);
  }
  return;
}



/* ==== FUN_61004a10 @ 61004a10 ==== 
 * signature: undefined __cdecl FUN_61004a10(HCALL param_1, undefined4 param_2, undefined4 param_3, uint param_4, undefined4 param_5, int param_6)
 * body: 61004a10-61004c64
 */

void __cdecl
FUN_61004a10(HCALL param_1,undefined4 param_2,undefined4 param_3,uint param_4,undefined4 param_5,
            int param_6)

{
  LONG LVar1;
  int iVar2;
  LPLINECALLINFO hMem;
  SIZE_T SVar3;
  LPVARSTRING lpDeviceID;
  HANDLE hObject;
  
  DAT_61008558 = param_4;
  DAT_61008010 = 1;
  if (param_6 != 0) {
    if (param_6 == 2) {
      FUN_61003b70();
      return;
    }
    if (param_6 != 4) {
      FUN_61003b70();
      return;
    }
  }
  if (param_4 < 0x11) {
    if (param_4 != 0x10) {
      if (param_4 != 1) {
        if (param_4 == 2) {
          DAT_61008548 = param_1;
          lineAccept(param_1,(LPCSTR)0x0,0);
          lineAnswer(DAT_61008548,(LPCSTR)0x0,0);
          return;
        }
        if (param_4 == 4) {
          DAT_61008548 = param_1;
          lineAnswer(param_1,(LPCSTR)0x0,0);
          return;
        }
        return;
      }
      FUN_61003b70();
      if (DAT_61008520 != (HANDLE)0x0) {
        SetEvent(DAT_61008520);
        return;
      }
    }
  }
  else if (param_4 < 0x81) {
    if (param_4 == 0x80) {
      FUN_61003b70();
      if (DAT_61008520 != (HANDLE)0x0) {
        SetEvent(DAT_61008520);
        return;
      }
    }
    else {
      if (param_4 != 0x40) {
        return;
      }
      FUN_61003b70();
      if (DAT_61008520 != (HANDLE)0x0) {
        SetEvent(DAT_61008520);
        return;
      }
    }
  }
  else if (param_4 == 0x100) {
    lpDeviceID = (LPVARSTRING)0x0;
    SVar3 = 0x98;
    hObject = (HANDLE)0x0;
    if (DAT_610086e0 == 0) {
      DAT_610086e0 = 1;
      do {
        lpDeviceID = (LPVARSTRING)FUN_61004c70(&lpDeviceID->dwTotalSize,SVar3);
        if (lpDeviceID == (LPVARSTRING)0x0) goto LAB_61004bff;
        LVar1 = lineGetID(0,0,DAT_61008548,4,lpDeviceID,s_comm_datamodem_61008ce8);
        iVar2 = FUN_61005090(LVar1);
        if (iVar2 == 0) goto LAB_61004bff;
        if (lpDeviceID->dwTotalSize < lpDeviceID->dwNeededSize) {
          LVar1 = -1;
          SVar3 = lpDeviceID->dwNeededSize;
        }
      } while (LVar1 != 0);
      hObject = *(HANDLE *)((int)&lpDeviceID->dwTotalSize + lpDeviceID->dwStringOffset);
      hMem = FUN_61004d40((LPLINECALLINFO)0x0);
      if (hMem != (LPLINECALLINFO)0x0) {
        DAT_610087c8 = hMem->dwRate;
        LocalFree(hMem);
      }
      iVar2 = FUN_610065b0(hObject,DAT_61008520);
      if (iVar2 != 0) {
        LocalFree(lpDeviceID);
        return;
      }
LAB_61004bff:
      if (hObject != (HANDLE)0x0) {
        CloseHandle(hObject);
      }
      FUN_61003b70();
      if (lpDeviceID != (LPVARSTRING)0x0) {
        LocalFree(lpDeviceID);
        return;
      }
    }
  }
  else {
    if (param_4 != 0x4000) {
      return;
    }
    FUN_61001190();
    if (DAT_61008520 != (HANDLE)0x0) {
      SetEvent(DAT_61008520);
      return;
    }
  }
  return;
}



/* ==== FUN_61004c70 @ 61004c70 ==== 
 * signature: SIZE_T * __cdecl FUN_61004c70(SIZE_T * param_1, SIZE_T param_2)
 * body: 61004c70-61004cdd
 */

SIZE_T * __cdecl FUN_61004c70(SIZE_T *param_1,SIZE_T param_2)

{
  SIZE_T SVar1;
  uint uVar2;
  SIZE_T *pSVar3;
  
  do {
    if (param_1 == (SIZE_T *)0x0) {
      param_1 = LocalAlloc(0x40,param_2);
      if (param_1 == (SIZE_T *)0x0) {
        FUN_61005180();
        return (SIZE_T *)0x0;
      }
LAB_61004cd4:
      *param_1 = param_2;
      return param_1;
    }
    SVar1 = LocalSize(param_1);
    if (SVar1 == 0) {
      return (SIZE_T *)0x0;
    }
    if (param_2 <= SVar1) {
      pSVar3 = param_1;
      for (uVar2 = SVar1 >> 2; uVar2 != 0; uVar2 = uVar2 - 1) {
        *pSVar3 = 0;
        pSVar3 = pSVar3 + 1;
      }
      for (uVar2 = SVar1 & 3; param_2 = SVar1, uVar2 != 0; uVar2 = uVar2 - 1) {
        *(undefined1 *)pSVar3 = 0;
        pSVar3 = (SIZE_T *)((int)pSVar3 + 1);
      }
      goto LAB_61004cd4;
    }
    LocalFree(param_1);
    param_1 = (SIZE_T *)0x0;
  } while( true );
}



/* ==== FUN_61004ce0 @ 61004ce0 ==== 
 * signature: DWORD __cdecl FUN_61004ce0(DWORD param_1)
 * body: 61004ce0-61004d3d
 */

DWORD __cdecl FUN_61004ce0(DWORD param_1)

{
  LONG LVar1;
  int iVar2;
  DWORD local_14;
  lineextensionid_tag local_10;
  
  while( true ) {
    LVar1 = lineNegotiateAPIVersion(DAT_6100852c,param_1,0x10004,0x10004,&local_14,&local_10);
    if (LVar1 == -0x7ffffff4) {
      return 0;
    }
    iVar2 = FUN_61005090(LVar1);
    if (iVar2 == 0) break;
    if (LVar1 == 0) {
      return local_14;
    }
  }
  return 0;
}



/* ==== FUN_61004d40 @ 61004d40 ==== 
 * signature: LPLINECALLINFO __cdecl FUN_61004d40(LPLINECALLINFO param_1)
 * body: 61004d40-61004d9d
 */

LPLINECALLINFO __cdecl FUN_61004d40(LPLINECALLINFO param_1)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  uVar1 = 0x1a8;
  do {
    param_1 = (LPLINECALLINFO)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINECALLINFO)0x0) {
      return (LPLINECALLINFO)0x0;
    }
    do {
      LVar2 = lineGetCallInfo(DAT_61008548,param_1);
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINECALLINFO)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
  } while (param_1->dwTotalSize < uVar1);
  return param_1;
}



/* ==== FUN_61004da0 @ 61004da0 ==== 
 * signature: LPLINEDEVCAPS __cdecl FUN_61004da0(LPLINEDEVCAPS param_1, DWORD param_2, DWORD param_3)
 * body: 61004da0-61004e11
 */

LPLINEDEVCAPS __cdecl FUN_61004da0(LPLINEDEVCAPS param_1,DWORD param_2,DWORD param_3)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  uVar1 = 0x170;
  do {
    param_1 = (LPLINEDEVCAPS)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINEDEVCAPS)0x0) {
      return (LPLINEDEVCAPS)0x0;
    }
    do {
      LVar2 = lineGetDevCaps(DAT_6100852c,param_2,param_3,0,param_1);
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINEDEVCAPS)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
  } while (param_1->dwTotalSize < uVar1);
  return param_1;
}



/* ==== FUN_61004e20 @ 61004e20 ==== 
 * signature: LPLINEADDRESSSTATUS __cdecl FUN_61004e20(LPLINEADDRESSSTATUS param_1, HLINE param_2, DWORD param_3)
 * body: 61004e20-61004e89
 */

LPLINEADDRESSSTATUS __cdecl FUN_61004e20(LPLINEADDRESSSTATUS param_1,HLINE param_2,DWORD param_3)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  uVar1 = 0xc0;
  do {
    param_1 = (LPLINEADDRESSSTATUS)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINEADDRESSSTATUS)0x0) {
      return (LPLINEADDRESSSTATUS)0x0;
    }
    do {
      LVar2 = lineGetAddressStatus(param_2,param_3,param_1);
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINEADDRESSSTATUS)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
  } while (param_1->dwTotalSize < uVar1);
  return param_1;
}



/* ==== FUN_61004e90 @ 61004e90 ==== 
 * signature: LPLINECALLSTATUS __cdecl FUN_61004e90(LPLINECALLSTATUS param_1, HCALL param_2)
 * body: 61004e90-61004ef0
 */

LPLINECALLSTATUS __cdecl FUN_61004e90(LPLINECALLSTATUS param_1,HCALL param_2)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  uVar1 = 0xa4;
  do {
    param_1 = (LPLINECALLSTATUS)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINECALLSTATUS)0x0) {
      return (LPLINECALLSTATUS)0x0;
    }
    do {
      LVar2 = lineGetCallStatus(param_2,param_1);
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINECALLSTATUS)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
  } while (param_1->dwTotalSize < uVar1);
  return param_1;
}



/* ==== FUN_61004f00 @ 61004f00 ==== 
 * signature: LPLINETRANSLATEOUTPUT __cdecl FUN_61004f00(LPLINETRANSLATEOUTPUT param_1, DWORD param_2, DWORD param_3, LPCSTR param_4)
 * body: 61004f00-61005002
 */

LPLINETRANSLATEOUTPUT __cdecl
FUN_61004f00(LPLINETRANSLATEOUTPUT param_1,DWORD param_2,DWORD param_3,LPCSTR param_4)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  CHAR local_208 [260];
  CHAR local_104 [260];
  
  uVar1 = 0xa8;
  do {
    param_1 = (LPLINETRANSLATEOUTPUT)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINETRANSLATEOUTPUT)0x0) {
      return (LPLINETRANSLATEOUTPUT)0x0;
    }
    do {
      LVar2 = lineTranslateAddress(DAT_6100852c,param_2,param_3,param_4,0,2,param_1);
      if (LVar2 == -0x7ffffff0) {
        LoadStringA(DAT_61008444,0x7d2,local_208,0x104);
        LoadStringA(DAT_61008444,0x7d3,local_104,0x104);
        MessageBoxA(DAT_61008528,local_104,local_208,0);
      }
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINETRANSLATEOUTPUT)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
    if (uVar1 <= param_1->dwTotalSize) {
      return param_1;
    }
  } while( true );
}



/* ==== FUN_61005010 @ 61005010 ==== 
 * signature: LPLINEADDRESSCAPS __cdecl FUN_61005010(LPLINEADDRESSCAPS param_1, DWORD param_2, DWORD param_3, DWORD param_4, DWORD param_5)
 * body: 61005010-6100508a
 */

LPLINEADDRESSCAPS __cdecl
FUN_61005010(LPLINEADDRESSCAPS param_1,DWORD param_2,DWORD param_3,DWORD param_4,DWORD param_5)

{
  uint uVar1;
  LONG LVar2;
  int iVar3;
  
  uVar1 = 0x134;
  do {
    param_1 = (LPLINEADDRESSCAPS)FUN_61004c70(&param_1->dwTotalSize,uVar1);
    if (param_1 == (LPLINEADDRESSCAPS)0x0) {
      return (LPLINEADDRESSCAPS)0x0;
    }
    do {
      LVar2 = lineGetAddressCaps(DAT_6100852c,param_2,param_3,param_4,param_5,param_1);
      iVar3 = FUN_61005090(LVar2);
      if (iVar3 == 0) {
        LocalFree(param_1);
        return (LPLINEADDRESSCAPS)0x0;
      }
    } while (LVar2 != 0);
    uVar1 = param_1->dwNeededSize;
  } while (param_1->dwTotalSize < uVar1);
  return param_1;
}



/* ==== FUN_61005090 @ 61005090 ==== 
 * signature: undefined4 __cdecl FUN_61005090(int param_1)
 * body: 61005090-6100511d;61005120-61005140;61005150-61005152;61005160-61005162;61005170-61005177
 */

undefined4 __cdecl FUN_61005090(int param_1)

{
  undefined4 uVar1;
  
  if (0 < param_1) {
    return 0;
  }
  if (param_1 < -0x7fffffe1) {
    if ((param_1 != -0x7fffffe2) && (param_1 != -0x7ffffff2)) {
      return 0;
    }
  }
  else {
    if (-0x7fffffbd < param_1) {
      if (param_1 < -0x7fffffb7) {
        if (param_1 == -0x7fffffb8) {
          uVar1 = FUN_61005190();
          return uVar1;
        }
        if (param_1 != -0x7fffffbc) {
          return 0;
        }
        uVar1 = FUN_61005180();
        return uVar1;
      }
      if (-0x7fffffae < param_1) {
        if (param_1 == -0x7fffffaa) {
          return 0;
        }
        if (param_1 != 0) {
          return 0;
        }
        return 1;
      }
      if (param_1 == -0x7fffffae) {
        FUN_61003af0();
        return 0;
      }
      if (param_1 != -0x7fffffb5) {
        return 0;
      }
      uVar1 = FUN_610051a0();
      return uVar1;
    }
    if (param_1 == -0x7fffffbd) {
      return 0;
    }
    if (param_1 != -0x7fffffd3) {
      return 0;
    }
  }
  lineTranslateDialog(DAT_6100852c,0,0x10004,DAT_61008528,(LPCSTR)0x0);
  return 1;
}



/* ==== FUN_61005180 @ 61005180 ==== 
 * signature: undefined4 __stdcall FUN_61005180(void)
 * body: 61005180-61005182
 */

undefined4 FUN_61005180(void)

{
  return 0;
}



/* ==== FUN_61005190 @ 61005190 ==== 
 * signature: undefined4 __stdcall FUN_61005190(void)
 * body: 61005190-61005192
 */

undefined4 FUN_61005190(void)

{
  return 0;
}



/* ==== FUN_610051a0 @ 610051a0 ==== 
 * signature: undefined4 __stdcall FUN_610051a0(void)
 * body: 610051a0-610051a2
 */

undefined4 FUN_610051a0(void)

{
  return 0;
}



/* ==== FUN_610051b0 @ 610051b0 ==== 
 * signature: bool __stdcall FUN_610051b0(void)
 * body: 610051b0-610051bb
 */

bool FUN_610051b0(void)

{
  int iVar1;
  
  iVar1 = FUN_610051c0();
  return (bool)('\x01' - (iVar1 == 0));
}



/* ==== FUN_610051c0 @ 610051c0 ==== 
 * signature: undefined4 __stdcall FUN_610051c0(void)
 * body: 610051c0-6100522c
 */

undefined4 FUN_610051c0(void)

{
  BOOL BVar1;
  _PROCESS_INFORMATION local_54;
  _STARTUPINFOA local_44;
  
  local_44.lpReserved = (LPSTR)0x0;
  local_44.cbReserved2 = 0;
  local_44.wShowWindow = 1;
  local_44.lpDesktop = (LPSTR)0x0;
  local_44.lpTitle = (LPSTR)0x0;
  local_44.dwFlags = 1;
  local_44.lpReserved2 = (LPBYTE)0x0;
  local_44.cb = 0x44;
  BVar1 = CreateProcessA((LPCSTR)0x0,s_CONTROL_EXE_MODEM_CPL__ADD_61008d90,
                         (LPSECURITY_ATTRIBUTES)0x0,(LPSECURITY_ATTRIBUTES)0x0,0,0x20,(LPVOID)0x0,
                         (LPCSTR)0x0,&local_44,&local_54);
  if (BVar1 != 0) {
    CloseHandle(local_54.hThread);
    CloseHandle(local_54.hProcess);
  }
  return 0;
}



/* ==== FUN_61005230 @ 61005230 ==== 
 * signature: DWORD __cdecl FUN_61005230(DWORD param_1)
 * body: 61005230-6100528d
 */

DWORD __cdecl FUN_61005230(DWORD param_1)

{
  LONG LVar1;
  int iVar2;
  DWORD local_14;
  lineextensionid_tag local_10;
  
  while( true ) {
    LVar1 = lineNegotiateAPIVersion(DAT_6100852c,param_1,0x10003,0x10004,&local_14,&local_10);
    if (LVar1 == -0x7ffffff4) {
      return 0;
    }
    iVar2 = FUN_61005090(LVar1);
    if (iVar2 == 0) break;
    if (LVar1 == 0) {
      return local_14;
    }
  }
  return 0;
}



/* ==== FUN_61005290 @ 61005290 ==== 
 * signature: undefined4 __cdecl FUN_61005290(DWORD param_1)
 * body: 61005290-6100543b
 */

undefined4 __cdecl FUN_61005290(DWORD param_1)

{
  DWORD dwAPIVersion;
  LPLINEDEVCAPS hMem;
  LONG LVar1;
  int iVar2;
  LPVARSTRING lpDeviceID;
  LPLINEADDRESSSTATUS hMem_00;
  undefined4 local_c;
  HLINE local_4;
  
  lpDeviceID = (LPVARSTRING)0x0;
  hMem_00 = (LPLINEADDRESSSTATUS)0x0;
  local_c = 0;
  local_4 = 0;
  dwAPIVersion = FUN_61004ce0(param_1);
  if (dwAPIVersion == 0) {
    return 1;
  }
  hMem = FUN_61004da0((LPLINEDEVCAPS)0x0,param_1,dwAPIVersion);
  if (hMem == (LPLINEDEVCAPS)0x0) {
    return 1;
  }
  if ((hMem->dwBearerModes & 1) == 0) {
    local_c = 2;
  }
  else if ((hMem->dwMediaModes & 0x10) == 0) {
    local_c = 3;
  }
  else if ((hMem->dwLineFeatures & 8) == 0) {
    local_c = 4;
  }
  else {
    do {
      LVar1 = lineOpen(DAT_6100852c,param_1,&local_4,dwAPIVersion,0,0,1,0x10,(LPLINECALLPARAMS)0x0);
      if (LVar1 == -0x7fffffff) {
        local_c = 5;
        goto LAB_610053f5;
      }
      iVar2 = FUN_61005090(LVar1);
      if (iVar2 == 0) goto LAB_610053ed;
    } while (LVar1 != 0);
    hMem_00 = FUN_61004e20((LPLINEADDRESSSTATUS)0x0,local_4,0);
    if (hMem_00 == (LPLINEADDRESSSTATUS)0x0) {
LAB_610053ed:
      local_c = 1;
    }
    else if ((hMem_00->dwAddressFeatures & 2) == 0) {
      local_c = 6;
    }
    else {
      do {
        lpDeviceID = (LPVARSTRING)FUN_61004c70(&lpDeviceID->dwTotalSize,0x18);
        if (lpDeviceID == (LPVARSTRING)0x0) goto LAB_610053ed;
        LVar1 = lineGetID(local_4,0,0,1,lpDeviceID,s_comm_datamodem_61008ce8);
        iVar2 = FUN_61005090(LVar1);
        if (iVar2 == 0) {
          local_c = 7;
          break;
        }
      } while (LVar1 != 0);
    }
  }
LAB_610053f5:
  if (local_4 != 0) {
    lineClose(local_4);
  }
  if (hMem_00 != (LPLINEADDRESSSTATUS)0x0) {
    LocalFree(hMem_00);
  }
  if (hMem != (LPLINEDEVCAPS)0x0) {
    LocalFree(hMem);
  }
  if (lpDeviceID != (LPVARSTRING)0x0) {
    LocalFree(lpDeviceID);
  }
  return local_c;
}



/* ==== FUN_61005440 @ 61005440 ==== 
 * signature: undefined __cdecl FUN_61005440(HWND param_1)
 * body: 61005440-610055ec
 */

void __cdecl FUN_61005440(HWND param_1)

{
  LRESULT LVar1;
  DWORD DVar2;
  int iVar3;
  DWORD DVar4;
  char *lParam;
  LPLINEDEVCAPS hMem;
  DWORD wParam;
  char local_38 [4];
  char local_34 [4];
  char local_30 [4];
  char local_2c [4];
  char local_28;
  char local_24 [4];
  char local_20 [4];
  char local_1c [4];
  char local_18;
  char local_14 [4];
  char local_10 [4];
  char local_c [4];
  char local_8 [4];
  char local_4 [2];
  char local_2;
  
  hMem = (LPLINEDEVCAPS)0x0;
  local_38 = (char  [4])s_Line_Unavailable_61008df0._0_4_;
  local_34 = (char  [4])s_Line_Unavailable_61008df0._4_4_;
  local_30 = (char  [4])s_Line_Unavailable_61008df0._8_4_;
  local_2c = (char  [4])s_Line_Unavailable_61008df0._12_4_;
  local_28 = s_Line_Unavailable_61008df0[0x10];
  local_24 = (char  [4])s_Line_Unnamed_61008de0._0_4_;
  local_20 = (char  [4])s_Line_Unnamed_61008de0._4_4_;
  local_1c = (char  [4])s_Line_Unnamed_61008de0._8_4_;
  local_18 = s_Line_Unnamed_61008de0[0xc];
  local_14 = (char  [4])s_Line_Name_is_Empty_61008dcc._0_4_;
  local_10 = (char  [4])s_Line_Name_is_Empty_61008dcc._4_4_;
  wParam = 0xffffffff;
  local_c = (char  [4])s_Line_Name_is_Empty_61008dcc._8_4_;
  local_8 = (char  [4])s_Line_Name_is_Empty_61008dcc._12_4_;
  local_4 = (char  [2])s_Line_Name_is_Empty_61008dcc._16_2_;
  local_2 = s_Line_Name_is_Empty_61008dcc[0x12];
  LVar1 = SendDlgItemMessageA(param_1,0x3e9,0x146,0,0);
  if (LVar1 != 0) {
    wParam = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
    SendDlgItemMessageA(param_1,0x3e9,0x14b,0,0);
  }
  DVar4 = 0;
  if (DAT_61008530 != 0) {
    do {
      DVar2 = FUN_61005230(DVar4);
      if (DVar2 == 0) {
LAB_61005576:
        lParam = local_38;
      }
      else {
        hMem = FUN_61004da0(hMem,DVar4,DVar2);
        if (hMem == (LPLINEDEVCAPS)0x0) goto LAB_61005576;
        if (((hMem->dwLineNameSize == 0) || (hMem->dwLineNameOffset == 0)) ||
           (hMem->dwStringFormat != 1)) {
          lParam = local_24;
        }
        else {
          lParam = (char *)((int)&hMem->dwTotalSize + hMem->dwLineNameOffset);
          if (*lParam == '\0') {
            lParam = local_14;
          }
          else if (lParam[hMem->dwLineNameSize - 1] != '\0') {
            lParam[hMem->dwLineNameSize - 1] = '\0';
          }
        }
      }
      SendDlgItemMessageA(param_1,0x3e9,0x143,0,(LPARAM)lParam);
      if ((lParam != local_38) && (wParam == 0xffffffff)) {
        iVar3 = FUN_61005290(DVar4);
        if (iVar3 == 0) {
          wParam = DVar4;
        }
      }
      DVar4 = DVar4 + 1;
    } while (DVar4 < DAT_61008530);
  }
  if (hMem != (LPLINEDEVCAPS)0x0) {
    LocalFree(hMem);
  }
  if (wParam == 0xffffffff) {
    wParam = 0;
  }
  SendDlgItemMessageA(param_1,0x3e9,0x14e,wParam,0);
  return;
}



/* ==== FUN_610055f0 @ 610055f0 ==== 
 * signature: undefined4 __cdecl FUN_610055f0(HWND param_1)
 * body: 610055f0-61005707
 */

undefined4 __cdecl FUN_610055f0(HWND param_1)

{
  DWORD dwDeviceID;
  LONG LVar1;
  int iVar2;
  HWND pHVar3;
  LRESULT LVar4;
  UINT Msg;
  HICON wParam;
  char *lParam;
  BOOL BVar5;
  HICON local_4;
  
  local_4 = (HICON)0x0;
  dwDeviceID = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
  LVar1 = lineGetIcon(dwDeviceID,&DAT_61008e10,&local_4);
  if (LVar1 == 0) {
    lParam = (char *)0x0;
    Msg = 0x170;
    wParam = local_4;
  }
  else {
    lParam = s_TapiComm_61008e04;
    wParam = (HICON)0x0;
    Msg = 0xc;
  }
  SendDlgItemMessageA(param_1,0x3fe,Msg,(WPARAM)wParam,(LPARAM)lParam);
  iVar2 = FUN_61005290(dwDeviceID);
  pHVar3 = GetDlgItem(param_1,0x3ed);
  DAT_61008560._0_1_ = 0;
  EnableWindow(pHVar3,(uint)(iVar2 == 0));
  if (iVar2 == 1) {
    BVar5 = 0;
    pHVar3 = GetDlgItem(param_1,0x3ea);
    EnableWindow(pHVar3,BVar5);
    BVar5 = 0;
  }
  else {
    BVar5 = 1;
    pHVar3 = GetDlgItem(param_1,0x3ea);
    EnableWindow(pHVar3,BVar5);
    LVar4 = SendDlgItemMessageA(param_1,0x3f0,0xf0,0,0);
    if (LVar4 == 0) goto LAB_610056d5;
    BVar5 = 1;
  }
  pHVar3 = GetDlgItem(param_1,0x3eb);
  EnableWindow(pHVar3,BVar5);
LAB_610056d5:
  switch(iVar2) {
  case 0:
    DAT_61008550 = dwDeviceID;
    return 1;
  default:
    DAT_61008550 = 0xffffffff;
    return 0;
  }
}



/* ==== FUN_61005730 @ 61005730 ==== 
 * signature: undefined __cdecl FUN_61005730(HWND param_1, int param_2)
 * body: 61005730-61005822
 */

void __cdecl FUN_61005730(HWND param_1,int param_2)

{
  LONG LVar1;
  int iVar2;
  WPARAM wParam;
  uint uVar3;
  SIZE_T SVar4;
  undefined4 *puVar5;
  LPLINECOUNTRYLIST lpLineCountryList;
  CHAR local_100 [256];
  
  SVar4 = 0x18;
  lpLineCountryList = (LPLINECOUNTRYLIST)0x0;
  while( true ) {
    lpLineCountryList = (LPLINECOUNTRYLIST)FUN_61004c70(&lpLineCountryList->dwTotalSize,SVar4);
    if (lpLineCountryList == (LPLINECOUNTRYLIST)0x0) {
      return;
    }
    LVar1 = lineGetCountry(0,0x10004,lpLineCountryList);
    iVar2 = FUN_61005090(LVar1);
    if (iVar2 == 0) break;
    if (lpLineCountryList->dwTotalSize < lpLineCountryList->dwNeededSize) {
      LVar1 = -1;
      SVar4 = lpLineCountryList->dwNeededSize;
    }
    if (LVar1 == 0) {
      uVar3 = 0;
      if (lpLineCountryList->dwNumCountries != 0) {
        puVar5 = (undefined4 *)
                 ((int)&lpLineCountryList->dwNeededSize + lpLineCountryList->dwCountryListOffset);
        do {
          wsprintfA(local_100,s__s___lu__61008e18,(int)&lpLineCountryList->dwTotalSize + puVar5[3],
                    *puVar5);
          wParam = SendDlgItemMessageA(param_1,1000,0x143,0,(LPARAM)local_100);
          if (puVar5[-1] == param_2) {
            SendDlgItemMessageA(param_1,1000,0x14e,wParam,0);
          }
          puVar5 = puVar5 + 0xb;
          uVar3 = uVar3 + 1;
        } while (uVar3 < lpLineCountryList->dwNumCountries);
      }
      LocalFree(lpLineCountryList);
      return;
    }
  }
  LocalFree(lpLineCountryList);
  return;
}



/* ==== FUN_61005830 @ 61005830 ==== 
 * signature: undefined __cdecl FUN_61005830(HWND param_1, byte * param_2, DWORD * param_3, char * param_4)
 * body: 61005830-61005aff
 */

void __cdecl FUN_61005830(HWND param_1,byte *param_2,DWORD *param_3,char *param_4)

{
  char cVar1;
  byte bVar2;
  DWORD DVar3;
  LONG LVar4;
  int iVar5;
  int *piVar6;
  WPARAM wParam;
  DWORD *pDVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  LPLINETRANSLATECAPS lpTranslateCaps;
  SIZE_T SVar11;
  byte *pbVar12;
  char *pcVar13;
  DWORD *pDVar14;
  DWORD DVar15;
  char *pcVar16;
  bool bVar17;
  uint local_108;
  CHAR local_104 [260];
  
  lpTranslateCaps = (LPLINETRANSLATECAPS)0x0;
  SVar11 = 0x2c;
  DVar15 = 0xffffffff;
  do {
    lpTranslateCaps = (LPLINETRANSLATECAPS)FUN_61004c70(&lpTranslateCaps->dwTotalSize,SVar11);
    if (lpTranslateCaps == (LPLINETRANSLATECAPS)0x0) {
      return;
    }
    LVar4 = lineGetTranslateCaps(DAT_6100852c,0x10004,lpTranslateCaps);
    iVar5 = FUN_61005090(LVar4);
    if (iVar5 == 0) {
      LocalFree(lpTranslateCaps);
      return;
    }
    if (lpTranslateCaps->dwTotalSize < lpTranslateCaps->dwNeededSize) {
      LVar4 = -1;
      SVar11 = lpTranslateCaps->dwNeededSize;
    }
  } while (LVar4 != 0);
  DVar3 = lpTranslateCaps->dwLocationListOffset;
  if (param_2 == (byte *)0x0) {
    SendDlgItemMessageA(param_1,0x3f1,0x14b,0,0);
    local_108 = 0;
    if (lpTranslateCaps->dwNumLocations != 0) {
      piVar6 = (int *)((int)&lpTranslateCaps->dwUsedSize + DVar3);
      do {
        wParam = SendDlgItemMessageA(param_1,0x3f1,0x143,0,
                                     (int)&lpTranslateCaps->dwTotalSize + *piVar6);
        if (piVar6[-2] == lpTranslateCaps->dwCurrentLocationID) {
          if (param_3 != (DWORD *)0x0) {
            *param_3 = piVar6[0xb];
          }
          if (param_4 != (char *)0x0) {
            uVar10 = 0xffffffff;
            pcVar13 = (char *)((int)&lpTranslateCaps->dwTotalSize + piVar6[3]);
            do {
              pcVar16 = pcVar13;
              if (uVar10 == 0) break;
              uVar10 = uVar10 - 1;
              pcVar16 = pcVar13 + 1;
              cVar1 = *pcVar13;
              pcVar13 = pcVar16;
            } while (cVar1 != '\0');
            uVar10 = ~uVar10;
            pcVar13 = pcVar16 + -uVar10;
            pcVar16 = param_4;
            for (uVar8 = uVar10 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
              *(undefined4 *)pcVar16 = *(undefined4 *)pcVar13;
              pcVar13 = pcVar13 + 4;
              pcVar16 = pcVar16 + 4;
            }
            for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
              *pcVar16 = *pcVar13;
              pcVar13 = pcVar13 + 1;
              pcVar16 = pcVar16 + 1;
            }
          }
          SendDlgItemMessageA(param_1,0x3f1,0x14e,wParam,0);
          DVar15 = piVar6[4];
        }
        piVar6 = piVar6 + 0x11;
        local_108 = local_108 + 1;
      } while (local_108 < lpTranslateCaps->dwNumLocations);
    }
    goto LAB_61005a98;
  }
  local_108 = 0;
  if (lpTranslateCaps->dwNumLocations != 0) {
    piVar6 = (int *)((int)&lpTranslateCaps->dwUsedSize + DVar3);
    do {
      pbVar9 = (byte *)((int)&lpTranslateCaps->dwTotalSize + *piVar6);
      pbVar12 = param_2;
      do {
        bVar2 = *pbVar9;
        bVar17 = bVar2 < *pbVar12;
        if (bVar2 != *pbVar12) {
LAB_610058e8:
          iVar5 = (1 - (uint)bVar17) - (uint)(bVar17 != 0);
          goto LAB_610058ed;
        }
        if (bVar2 == 0) break;
        bVar2 = pbVar9[1];
        bVar17 = bVar2 < pbVar12[1];
        if (bVar2 != pbVar12[1]) goto LAB_610058e8;
        pbVar9 = pbVar9 + 2;
        pbVar12 = pbVar12 + 2;
      } while (bVar2 != 0);
      iVar5 = 0;
LAB_610058ed:
      if (iVar5 == 0) {
        pDVar7 = (DWORD *)((int)lpTranslateCaps + local_108 * 0x44 + DVar3);
        lineSetCurrentLocation(DAT_6100852c,*pDVar7);
        if (param_3 != (DWORD *)0x0) {
          *param_3 = pDVar7[0xd];
        }
        if (param_4 == (char *)0x0) goto LAB_6100596a;
        uVar10 = 0xffffffff;
        pcVar13 = (char *)((int)&lpTranslateCaps->dwTotalSize + pDVar7[5]);
        goto code_r0x6100594d;
      }
      piVar6 = piVar6 + 0x11;
      local_108 = local_108 + 1;
    } while (local_108 < lpTranslateCaps->dwNumLocations);
  }
  goto LAB_6100596d;
  while( true ) {
    uVar10 = uVar10 - 1;
    pcVar16 = pcVar13 + 1;
    cVar1 = *pcVar13;
    pcVar13 = pcVar16;
    if (cVar1 == '\0') break;
code_r0x6100594d:
    pcVar16 = pcVar13;
    if (uVar10 == 0) break;
  }
  uVar10 = ~uVar10;
  pcVar13 = pcVar16 + -uVar10;
  for (uVar8 = uVar10 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)param_4 = *(undefined4 *)pcVar13;
    pcVar13 = pcVar13 + 4;
    param_4 = param_4 + 4;
  }
  for (uVar10 = uVar10 & 3; uVar10 != 0; uVar10 = uVar10 - 1) {
    *param_4 = *pcVar13;
    pcVar13 = pcVar13 + 1;
    param_4 = param_4 + 1;
  }
LAB_6100596a:
  DVar15 = pDVar7[6];
LAB_6100596d:
  if (DVar15 == 0xffffffff) {
    LoadStringA(DAT_61008444,0x7d5,local_104,0x104);
    SendDlgItemMessageA(param_1,0x3ef,0xc,0,(LPARAM)local_104);
    LocalFree(lpTranslateCaps);
    return;
  }
LAB_61005a98:
  uVar10 = 0;
  pDVar14 = (DWORD *)((int)&lpTranslateCaps->dwTotalSize + lpTranslateCaps->dwCardListOffset);
  pDVar7 = pDVar14;
  if (lpTranslateCaps->dwNumCards != 0) {
    do {
      if (*pDVar7 == DVar15) {
        SendDlgItemMessageA(param_1,0x3ef,0xc,0,
                            (int)&lpTranslateCaps->dwTotalSize + pDVar14[uVar10 * 0xb + 2]);
        break;
      }
      uVar10 = uVar10 + 1;
      pDVar7 = pDVar7 + 0xb;
    } while (uVar10 < lpTranslateCaps->dwNumCards);
  }
  LocalFree(lpTranslateCaps);
  return;
}



/* ==== FUN_61005b00 @ 61005b00 ==== 
 * signature: undefined __cdecl FUN_61005b00(HWND param_1)
 * body: 61005b00-61005bae
 */

void __cdecl FUN_61005b00(HWND param_1)

{
  LRESULT bEnable;
  HWND pHVar1;
  BOOL BVar2;
  
  bEnable = SendDlgItemMessageA(param_1,0x3f0,0xf0,0,0);
  pHVar1 = GetDlgItem(param_1,0x3f5);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,1000);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3f6);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3ee);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3f8);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3f1);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3f9);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3ef);
  EnableWindow(pHVar1,bEnable);
  pHVar1 = GetDlgItem(param_1,0x3ea);
  BVar2 = IsWindowEnabled(pHVar1);
  if (BVar2 != 0) {
    pHVar1 = GetDlgItem(param_1,0x3eb);
    EnableWindow(pHVar1,bEnable);
  }
  return;
}



/* ==== FUN_61005bb0 @ 61005bb0 ==== 
 * signature: undefined __cdecl FUN_61005bb0(HWND param_1)
 * body: 61005bb0-61005e3f
 */

void __cdecl FUN_61005bb0(HWND param_1)

{
  char cVar1;
  LRESULT LVar2;
  HWND pHVar3;
  WPARAM wParam;
  int iVar4;
  DWORD DVar5;
  LPLINETRANSLATEOUTPUT hMem;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  BOOL BVar12;
  CHAR local_280;
  char local_27f [125];
  char acStack_202 [514];
  
  local_280 = DAT_61008cf8;
  pcVar9 = local_27f;
  for (iVar6 = 0x1f; iVar6 != 0; iVar6 = iVar6 + -1) {
    pcVar9[0] = '\0';
    pcVar9[1] = '\0';
    pcVar9[2] = '\0';
    pcVar9[3] = '\0';
    pcVar9 = pcVar9 + 4;
  }
  pcVar9[0] = '\0';
  pcVar9[1] = '\0';
  iVar6 = 0;
  pcVar9[2] = '\0';
  LVar2 = SendDlgItemMessageA(param_1,0x3ec,0xe,0,0);
  if (LVar2 == 0) {
    BVar12 = 0;
    pHVar3 = GetDlgItem(param_1,0x3ed);
    EnableWindow(pHVar3,BVar12);
    return;
  }
  LVar2 = SendDlgItemMessageA(param_1,0x3f0,0xf0,0,0);
  if (LVar2 != 0) {
    local_280 = '+';
    wParam = SendDlgItemMessageA(param_1,1000,0x147,0,0);
    SendDlgItemMessageA(param_1,1000,0x148,wParam,(LPARAM)(acStack_202 + 2));
    uVar7 = 0xffffffff;
    pcVar9 = acStack_202 + 2;
    do {
      if (uVar7 == 0) break;
      uVar7 = uVar7 - 1;
      cVar1 = *pcVar9;
      pcVar9 = pcVar9 + 1;
    } while (cVar1 != '\0');
    uVar7 = ~uVar7;
    do {
      uVar8 = uVar7;
      uVar7 = uVar8 - 1;
    } while (acStack_202[uVar8] != '(');
    cVar1 = acStack_202[uVar8 + 1];
    iVar6 = 1;
    while (cVar1 != ')') {
      (&local_280)[iVar6] = acStack_202[uVar7 + 2];
      cVar1 = acStack_202[uVar7 + 3];
      iVar6 = iVar6 + 1;
      uVar7 = uVar7 + 1;
    }
    LVar2 = SendDlgItemMessageA(param_1,0x3ee,0xd,0x1fe,(LPARAM)(acStack_202 + 2));
    if (LVar2 != 0) {
      iVar4 = wsprintfA(&local_280 + iVar6,s___s__61008e4c,acStack_202 + 2);
      iVar6 = iVar6 + iVar4;
    }
    (&local_280)[iVar6] = ' ';
    iVar6 = iVar6 + 1;
  }
  SendDlgItemMessageA(param_1,0x3ec,0xd,0x1fe,(LPARAM)(acStack_202 + 2));
  uVar7 = 0xffffffff;
  pcVar9 = acStack_202 + 2;
  do {
    pcVar11 = pcVar9;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar4 = -1;
  pcVar9 = &local_280 + iVar6;
  do {
    pcVar10 = pcVar9;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar11 + -uVar7;
  pcVar11 = pcVar10 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  DVar5 = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
  hMem = FUN_61004f00((LPLINETRANSLATEOUTPUT)0x0,DVar5,0x10004,&local_280);
  if (hMem == (LPLINETRANSLATEOUTPUT)0x0) {
    DAT_61008560._0_1_ = 0;
    DAT_610085e0._0_1_ = 0;
    DAT_61008660._0_1_ = 0;
    BVar12 = 0;
    pHVar3 = GetDlgItem(param_1,0x3ed);
    EnableWindow(pHVar3,BVar12);
    return;
  }
  if (DAT_61008550 != -1) {
    BVar12 = 1;
    pHVar3 = GetDlgItem(param_1,0x3ed);
    EnableWindow(pHVar3,BVar12);
  }
  uVar7 = 0xffffffff;
  pcVar9 = &local_280;
  do {
    pcVar11 = pcVar9;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar11 + -uVar7;
  pcVar11 = (char *)&DAT_61008560;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar9 = (char *)((int)&hMem->dwTotalSize + hMem->dwDialableStringOffset);
  do {
    pcVar11 = pcVar9;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar11 + -uVar7;
  pcVar11 = (char *)&DAT_61008660;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar9 = (char *)((int)&hMem->dwTotalSize + hMem->dwDisplayableStringOffset);
  do {
    pcVar11 = pcVar9;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar9 = pcVar11 + -uVar7;
  pcVar11 = (char *)&DAT_610085e0;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  LocalFree(hMem);
  return;
}



/* ==== FUN_61005e40 @ 61005e40 ==== 
 * signature: undefined __cdecl FUN_61005e40(HWND param_1, DWORD param_2)
 * body: 61005e40-61005fd6
 */

void __cdecl FUN_61005e40(HWND param_1,DWORD param_2)

{
  LONG LVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  LPVARSTRING lpDeviceConfig;
  SIZE_T SVar5;
  SIZE_T *pSVar6;
  SIZE_T *pSVar7;
  
  lpDeviceConfig = (LPVARSTRING)0x0;
  SVar5 = 0x18;
  uVar4 = DAT_61008008;
  if (DAT_610086e4 == (SIZE_T *)0x0) {
    do {
      lpDeviceConfig = (LPVARSTRING)FUN_61004c70(&lpDeviceConfig->dwTotalSize,SVar5);
      if (lpDeviceConfig == (LPVARSTRING)0x0) {
        return;
      }
      LVar1 = lineGetDevConfig(param_2,lpDeviceConfig,s_comm_datamodem_61008ce8);
      iVar2 = FUN_61005090(LVar1);
      if (iVar2 == 0) {
        LocalFree(lpDeviceConfig);
        return;
      }
      if (lpDeviceConfig->dwTotalSize < lpDeviceConfig->dwNeededSize) {
        LVar1 = -1;
        SVar5 = lpDeviceConfig->dwNeededSize;
      }
    } while (LVar1 != 0);
    DAT_61008008 = lpDeviceConfig->dwStringSize;
    DAT_610086e4 = FUN_61004c70(DAT_610086e4,DAT_61008008 + 1);
    uVar4 = DAT_61008008;
    if (DAT_610086e4 == (SIZE_T *)0x0) {
      LocalFree(lpDeviceConfig);
      return;
    }
    pSVar6 = (SIZE_T *)((int)&lpDeviceConfig->dwTotalSize + lpDeviceConfig->dwStringOffset);
    pSVar7 = DAT_610086e4;
    for (uVar3 = DAT_61008008 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
      *pSVar7 = *pSVar6;
      pSVar6 = pSVar6 + 1;
      pSVar7 = pSVar7 + 1;
    }
    for (uVar3 = uVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
      *(char *)pSVar7 = (char)*pSVar6;
      pSVar6 = (SIZE_T *)((int)pSVar6 + 1);
      pSVar7 = (SIZE_T *)((int)pSVar7 + 1);
    }
  }
  SVar5 = uVar4 * 5 + 5000;
  while( true ) {
    lpDeviceConfig = (LPVARSTRING)FUN_61004c70(&lpDeviceConfig->dwTotalSize,SVar5);
    if (lpDeviceConfig == (LPVARSTRING)0x0) {
      return;
    }
    LVar1 = lineConfigDialogEdit
                      (param_2,param_1,s_comm_datamodem_61008ce8,DAT_610086e4,DAT_61008008,
                       lpDeviceConfig);
    iVar2 = FUN_61005090(LVar1);
    if (iVar2 == 0) break;
    if (lpDeviceConfig->dwTotalSize < lpDeviceConfig->dwNeededSize) {
      SVar5 = lpDeviceConfig->dwNeededSize * 2;
      LVar1 = -1;
    }
    if (LVar1 == 0) {
      DAT_61008008 = lpDeviceConfig->dwStringSize;
      DAT_610086e4 = FUN_61004c70(DAT_610086e4,DAT_61008008 + 1);
      uVar4 = DAT_61008008;
      if (DAT_610086e4 == (SIZE_T *)0x0) {
        LocalFree(lpDeviceConfig);
        return;
      }
      pSVar6 = (SIZE_T *)((int)&lpDeviceConfig->dwTotalSize + lpDeviceConfig->dwStringOffset);
      pSVar7 = DAT_610086e4;
      for (uVar3 = DAT_61008008 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
        *pSVar7 = *pSVar6;
        pSVar6 = pSVar6 + 1;
        pSVar7 = pSVar7 + 1;
      }
      for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
        *(char *)pSVar7 = (char)*pSVar6;
        pSVar6 = (SIZE_T *)((int)pSVar6 + 1);
        pSVar7 = (SIZE_T *)((int)pSVar7 + 1);
      }
      LocalFree(lpDeviceConfig);
      return;
    }
  }
  LocalFree(lpDeviceConfig);
  return;
}



/* ==== FUN_61005fe0 @ 61005fe0 ==== 
 * signature: undefined __stdcall FUN_61005fe0(void)
 * body: 61005fe0-61006015
 */

void FUN_61005fe0(void)

{
  DialogBoxParamA(DAT_61008444,(LPCSTR)0xbb9,DAT_61008528,FUN_61006020,0);
  DAT_61008534 = 0;
  DAT_61008528 = (HWND)DAT_61008524;
  return;
}



/* ==== FUN_61006020 @ 61006020 ==== 
 * signature: undefined4 __stdcall FUN_61006020(HWND param_1, int param_2, uint param_3, HWND param_4)
 * body: 61006020-610064ac
 */

undefined4 FUN_61006020(HWND param_1,int param_2,uint param_3,HWND param_4)

{
  uint uVar1;
  DWORD DVar2;
  BOOL BVar3;
  int iVar4;
  WPARAM wParam;
  short sVar5;
  code *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  DWORD local_80 [32];
  
  if (param_2 == 0x110) {
    local_80[0] = 0;
    DAT_61008534 = param_1;
    DAT_61008528 = param_1;
    FUN_61005440(param_1);
    if (DAT_610086e4 != (HLOCAL)0x0) {
      LocalFree(DAT_610086e4);
      DAT_610086e4 = (HLOCAL)0x0;
    }
    if (DAT_61008cd8 == 0) {
      FUN_61005830(param_1,(byte *)0x0,local_80,&DAT_610089d0);
      FUN_61005730(param_1,local_80[0]);
      uVar9 = 1;
      uVar8 = 0xf1;
      uVar7 = 0x3f0;
      pcVar6 = SendDlgItemMessageA_exref;
    }
    else {
      FUN_61005830(param_1,(byte *)0x0,(DWORD *)0x0,(char *)0x0);
      FUN_61005730(param_1,0);
      pcVar6 = SendDlgItemMessageA_exref;
      SendDlgItemMessageA(param_1,1000,0x14d,0xffffffff,0x610087d0);
      SendDlgItemMessageA(param_1,0x3ec,0xc,0,0x61008ad0);
      SendDlgItemMessageA(param_1,0x3f0,0xf1,DAT_61008cd4,0);
      uVar8 = 0x14e;
      uVar7 = 0x3e9;
      uVar9 = DAT_61008550;
    }
    (*pcVar6)(param_1,uVar7,uVar8,uVar9,0);
    (*pcVar6)(param_1,0x3ee,0xc,0,&DAT_610089d0);
    FUN_61005b00(param_1);
    FUN_61005bb0(param_1);
    FUN_610055f0(param_1);
    return 1;
  }
  if (param_2 == 0x111) {
    uVar1 = param_3 & 0xffff;
    sVar5 = (short)(param_3 >> 0x10);
    if (uVar1 < 0x3e9) {
      if (uVar1 == 1000) {
        if (sVar5 == 9) {
          FUN_61005bb0(param_1);
        }
        return 1;
      }
      if (uVar1 == 2) {
        EndDialog(param_1,0);
        return 1;
      }
    }
    else {
      switch(uVar1) {
      case 0x3e9:
        if (sVar5 == 9) {
          if (DAT_610086e4 != (HLOCAL)0x0) {
            LocalFree(DAT_610086e4);
            DAT_610086e4 = (HLOCAL)0x0;
          }
          FUN_61005bb0(param_1);
          FUN_610055f0(param_1);
        }
        return 1;
      case 0x3ea:
        DVar2 = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
        FUN_61005e40(param_1,DVar2);
        FUN_61005bb0(param_1);
        return 1;
      case 0x3eb:
        DVar2 = SendDlgItemMessageA(param_1,0x3e9,0x147,0,0);
        lineTranslateDialog(DAT_6100852c,DVar2,0x10004,param_1,(LPCSTR)&DAT_61008560);
        FUN_61005830(param_1,(byte *)0x0,(DWORD *)0x0,(char *)0x0);
        FUN_61005bb0(param_1);
        return 1;
      case 0x3ec:
      case 0x3ee:
        if (sVar5 == 0x300) {
          FUN_61005bb0(param_1);
        }
        return 1;
      case 0x3ed:
        BVar3 = IsWindowEnabled(param_4);
        if ((BVar3 != 0) && (iVar4 = FUN_610055f0(param_1), iVar4 != 0)) {
          FUN_61005bb0(param_1);
          SendDlgItemMessageA(param_1,1000,0xd,0x1ff,0x610087d0);
          SendDlgItemMessageA(param_1,0x3ee,0xd,0xff,0x610089d0);
          SendDlgItemMessageA(param_1,0x3ec,0xd,0x1ff,0x61008ad0);
          DAT_61008cd4 = SendDlgItemMessageA(param_1,0x3f0,0xf0,0,0);
          DAT_61008cd8 = 1;
          EndDialog(param_1,1);
          return 1;
        }
        return 1;
      case 0x3f0:
        if (sVar5 == 0) {
          FUN_61005b00(param_1);
          FUN_61005bb0(param_1);
        }
        return 1;
      case 0x3f1:
        if (sVar5 == 8) {
          wParam = SendDlgItemMessageA(param_1,0x3f1,0x147,0,0);
          SendDlgItemMessageA(param_1,0x3f1,0x148,wParam,(LPARAM)local_80);
          FUN_61005830(param_1,(byte *)local_80,(DWORD *)0x0,(char *)0x0);
          FUN_61005bb0(param_1);
        }
        return 1;
      case 0x4b1:
        FUN_61005830(param_1,(byte *)0x0,(DWORD *)0x0,(char *)0x0);
        FUN_61005bb0(param_1);
        return 1;
      case 0x4b2:
        FUN_61005440(param_1);
        return 1;
      }
    }
  }
  return 0;
}



/* ==== FUN_610065b0 @ 610065b0 ==== 
 * signature: undefined4 __cdecl FUN_610065b0(HANDLE param_1, HANDLE param_2)
 * body: 610065b0-6100680c
 */

undefined4 __cdecl FUN_610065b0(HANDLE param_1,HANDLE param_2)

{
  DWORD DVar1;
  _COMMTIMEOUTS local_74;
  DWORD local_60;
  _DCB local_5c;
  _COMMPROP local_40;
  
  DVar1 = GetFileType(param_1);
  if (DVar1 != 2) {
    return 0;
  }
  if (DAT_61008f10 == (HANDLE)0x0) {
    DAT_61008f10 = param_1;
    GetCommState(param_1,&local_5c);
    GetCommProperties(param_1,&local_40);
    GetCommMask(DAT_61008f10,&local_60);
    GetCommTimeouts(DAT_61008f10,&local_74);
    local_74.ReadTotalTimeoutMultiplier = 0;
    local_74.ReadTotalTimeoutConstant = 0;
    local_74.WriteTotalTimeoutMultiplier = 0;
    local_74.WriteTotalTimeoutConstant = 0;
    local_74.ReadIntervalTimeout = 0xfa;
    SetCommTimeouts(DAT_61008f10,&local_74);
    local_5c.fAbortOnError = 0;
    SetCommState(param_1,&local_5c);
    DAT_61008f1c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f28 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f20 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f24 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f2c = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f30 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    DAT_61008f34 = CreateEventA((LPSECURITY_ATTRIBUTES)0x0,1,0,(LPCSTR)0x0);
    if ((((DAT_61008f1c != (HANDLE)0x0) && (DAT_61008f20 != (HANDLE)0x0)) &&
        (DAT_61008f28 != (HANDLE)0x0)) &&
       (((DAT_61008f24 != (HANDLE)0x0 && (DAT_61008f2c != (HANDLE)0x0)) &&
        ((DAT_61008f30 != (HANDLE)0x0 && (DAT_61008f34 != (HANDLE)0x0)))))) {
      DAT_61008f18 = CreateThread((LPSECURITY_ATTRIBUTES)0x0,0,FUN_61006960,(LPVOID)0x0,0,
                                  &DAT_61008f14);
      if (DAT_61008f18 != (HANDLE)0x0) {
        SetThreadPriority(DAT_61008f18,2);
        DAT_61008f40 = 1;
        if (param_2 != (HANDLE)0x0) {
          SetEvent(param_2);
        }
        return 1;
      }
      DAT_61008f14 = 0;
      DAT_61008f10 = (HANDLE)0x0;
      if (DAT_61008f1c != (HANDLE)0x0) {
        CloseHandle(DAT_61008f1c);
      }
      if (DAT_61008f28 != (HANDLE)0x0) {
        CloseHandle(DAT_61008f28);
      }
      if (DAT_61008f20 != (HANDLE)0x0) {
        CloseHandle(DAT_61008f20);
      }
      if (DAT_61008f24 != (HANDLE)0x0) {
        CloseHandle(DAT_61008f24);
      }
      if (DAT_61008f2c != (HANDLE)0x0) {
        CloseHandle(DAT_61008f2c);
      }
      if (DAT_61008f30 != (HANDLE)0x0) {
        CloseHandle(DAT_61008f30);
      }
      if (DAT_61008f34 != (HANDLE)0x0) {
        CloseHandle(DAT_61008f34);
      }
      DAT_61008f1c = (HANDLE)0x0;
      DAT_61008f28 = (HANDLE)0x0;
      DAT_61008f20 = (HANDLE)0x0;
      DAT_61008f24 = (HANDLE)0x0;
      DAT_61008f2c = (HANDLE)0x0;
      DAT_61008f30 = (HANDLE)0x0;
      DAT_61008f34 = (HANDLE)0x0;
      return 0;
    }
    DAT_61008f10 = (HANDLE)0x0;
    return 0;
  }
  return 0;
}



/* ==== FUN_61006810 @ 61006810 ==== 
 * signature: undefined __stdcall FUN_61006810(void)
 * body: 61006810-6100690d
 */

void FUN_61006810(void)

{
  HANDLE hEvent;
  DWORD DVar1;
  code *pcVar2;
  
  DAT_61008f40 = 0;
  if (DAT_61008f10 != (HANDLE)0x0) {
    pcVar2 = CloseHandle_exref;
    if (DAT_61008f18 != (HANDLE)0x0) {
      SetEvent(DAT_61008f1c);
      PurgeComm(DAT_61008f10,0xf);
      DVar1 = WaitForSingleObject(DAT_61008f18,10000);
      pcVar2 = CloseHandle_exref;
      if (DVar1 == 0x102) {
        TerminateThread(DAT_61008f18,0);
        pcVar2 = CloseHandle_exref;
        CloseHandle(DAT_61008f18);
        DAT_61008f18 = (HANDLE)0x0;
        DAT_61008f14 = 0;
      }
    }
    (*pcVar2)(DAT_61008f1c);
    (*pcVar2)(DAT_61008f20);
    hEvent = DAT_61008f24;
    (*pcVar2)();
    (*pcVar2)(DAT_61008f2c);
    (*pcVar2)(DAT_61008f30);
    (*pcVar2)(DAT_61008f34);
    DAT_61008f1c = (HANDLE)0x0;
    DAT_61008f20 = 0;
    DAT_61008f24 = (HANDLE)0x0;
    DAT_61008f2c = 0;
    DAT_61008f30 = 0;
    DAT_61008f34 = 0;
    (*pcVar2)(DAT_61008f10);
    DAT_61008f10 = (HANDLE)0x0;
    if (hEvent != (HANDLE)0x0) {
      SetEvent(hEvent);
    }
  }
  return;
}



/* ==== FUN_61006910 @ 61006910 ==== 
 * signature: undefined4 __cdecl FUN_61006910(LPARAM param_1, WPARAM param_2)
 * body: 61006910-61006954
 */

undefined4 __cdecl FUN_61006910(LPARAM param_1,WPARAM param_2)

{
  BOOL BVar1;
  
  if (DAT_61008f18 != 0) {
    BVar1 = PostThreadMessageA(DAT_61008f14,0x7001,param_2,param_1);
    if (BVar1 != 0) {
      if (DAT_61008f38 != 0) {
        InterlockedIncrement((LONG *)(DAT_61008f38 + 0xc));
      }
      return 1;
    }
  }
  return 0;
}



/* ==== FUN_61006960 @ 61006960 ==== 
 * signature: undefined4 __stdcall FUN_61006960(void)
 * body: 61006960-61006e77
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_61006960(void)

{
  BOOL BVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint *puVar5;
  undefined4 *puVar6;
  HANDLE hEvent;
  LPOVERLAPPED lpOverlapped;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  char cVar10;
  int iVar12;
  DWORD nNumberOfBytesToRead;
  bool bVar13;
  bool bVar14;
  DWORD local_90;
  uint local_8c;
  int local_88;
  _OVERLAPPED local_84;
  DWORD local_70;
  HANDLE local_6c;
  HANDLE local_68;
  HANDLE local_64;
  HANDLE local_60;
  HANDLE local_5c;
  _OVERLAPPED local_58;
  tagMSG local_44;
  _OVERLAPPED local_28;
  _OVERLAPPED local_14;
  char cVar11;
  
  iVar12 = 0;
  cVar11 = '\0';
  cVar10 = '\0';
  bVar7 = 0;
  local_28.Internal = 0;
  local_28.InternalHigh = 0;
  local_28.u.s.Offset = 0;
  local_28.u.s.OffsetHigh = 0;
  local_14.Internal = 0;
  local_14.InternalHigh = 0;
  local_14.u.s.Offset = 0;
  local_14.u.s.OffsetHigh = 0;
  local_58.Internal = 0;
  local_58.InternalHigh = 0;
  local_58.u.s.Offset = 0;
  local_58.u.s.OffsetHigh = 0;
  local_84.Internal = 0;
  local_84.InternalHigh = 0;
  local_84.u.s.Offset = 0;
  local_84.u.s.OffsetHigh = 0;
  local_88 = 1;
  PeekMessageA(&local_44,(HWND)0x0,0,0,0);
  local_6c = DAT_61008f1c;
  local_68 = DAT_61008f34;
  local_64 = DAT_61008f28;
  local_84.hEvent = DAT_61008f28;
  local_58.hEvent = DAT_61008f34;
  local_28.hEvent = DAT_61008f30;
  DAT_61008020 = 0;
  local_14.hEvent = DAT_61008f2c;
  DAT_61008024 = (HLOCAL)0x0;
  DAT_61008028 = 0;
  DAT_6100802c = 0;
  DAT_61008030 = (HLOCAL)0x0;
  DAT_61008034 = 0;
  BVar1 = SetCommMask(DAT_61008f10,0x80);
  if ((BVar1 != 0) && (iVar2 = FUN_61007560(&local_58,&local_70), iVar2 != 0)) {
    nNumberOfBytesToRead = 4;
    local_90 = 4;
    ReadFile(DAT_61008f10,&DAT_61008038,4,&local_90,&local_84);
    SetEvent(*(HANDLE *)((int)DAT_61008f38 + 0x14));
LAB_61006aab:
    if (iVar12 == 0) {
      local_60 = DAT_61008f20;
      local_5c = DAT_61008f2c;
      local_8c = MsgWaitForMultipleObjects(5,&local_6c,0,5000,0xff);
    }
    else if (iVar12 == 1) {
      if (DAT_61008020 == 0) {
        local_60 = DAT_61008f20;
        local_5c = DAT_61008f2c;
      }
      else {
        local_60 = DAT_61008f30;
        local_5c = DAT_61008f24;
      }
      local_8c = MsgWaitForMultipleObjects(5,&local_6c,0,0xffffffff,0xff);
    }
    else if (iVar12 == 2) {
      local_60 = DAT_61008f30;
      local_5c = DAT_61008f2c;
      local_8c = WaitForMultipleObjects(5,&local_6c,0,0xffffffff);
    }
    if (0x102 < local_8c) goto switchD_61006b76_default;
    switch(local_8c) {
    case 0:
      goto switchD_61006b76_caseD_0;
    case 1:
      iVar2 = FUN_610075e0(&local_58,(byte *)&local_70,1);
      if (iVar2 != 0) {
        iVar2 = FUN_61007560(&local_58,&local_70);
        if (iVar2 == 0) {
          uVar3 = FUN_61007490();
          return uVar3;
        }
        goto switchD_61006b76_default;
      }
      break;
    case 2:
      goto switchD_61006b76_caseD_2;
    case 3:
      hEvent = DAT_61008f30;
      if (DAT_61008020 == 1) {
        GetOverlappedResult(DAT_61008f10,&local_28,&local_90,0);
        DAT_61008020 = 0;
        if (local_90 == DAT_61008028) {
          LocalFree(DAT_61008024);
          hEvent = DAT_61008f30;
          if (iVar12 == 2) {
            iVar12 = 1;
          }
          else {
joined_r0x61007348:
            DAT_61008f30 = hEvent;
            if (iVar12 == 1) {
              iVar12 = 0;
            }
          }
        }
        else {
          LocalFree(DAT_61008024);
          hEvent = DAT_61008f30;
          if (iVar12 != 2) goto joined_r0x61007348;
          iVar12 = 1;
        }
      }
      goto LAB_610073c2;
    case 4:
      hEvent = DAT_61008f2c;
      if (DAT_6100802c == 1) {
        GetOverlappedResult(DAT_61008f10,&local_14,&local_90,0);
        DAT_6100802c = 0;
        if (local_90 == DAT_61008034) {
          LocalFree(DAT_61008030);
          if (iVar12 == 2) {
            iVar12 = 1;
            hEvent = DAT_61008f2c;
          }
          else {
joined_r0x610073b9:
            hEvent = DAT_61008f2c;
            if (iVar12 == 1) {
              iVar12 = 0;
            }
          }
        }
        else {
          LocalFree(DAT_61008030);
          if (iVar12 != 2) goto joined_r0x610073b9;
          iVar12 = 1;
          hEvent = DAT_61008f2c;
        }
      }
LAB_610073c2:
      ResetEvent(hEvent);
    default:
      goto switchD_61006b76_default;
    }
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006b76_caseD_2:
  GetOverlappedResult(DAT_61008f10,&local_84,&local_90,0);
  if (nNumberOfBytesToRead != local_90) {
    if (DAT_61008f08 == 0) {
      if (local_88 == 0) {
        puVar6 = LocalAlloc(0,4);
        if (puVar6 != (undefined4 *)0x0) {
          DAT_61008f0c = 1;
          *puVar6 = 0x6e686f4a;
          cVar11 = '\x02';
          cVar10 = '\x02';
          bVar7 = 2;
          FUN_61006910((LPARAM)puVar6,4);
          nNumberOfBytesToRead = 1;
          PurgeComm(DAT_61008f10,8);
          local_90 = 1;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
          goto switchD_61006b76_default;
        }
        goto code_r0x61007490;
      }
      cVar11 = '\x0e';
      cVar10 = '\x0e';
      bVar7 = 0xe;
      nNumberOfBytesToRead = 1;
      PurgeComm(DAT_61008f10,8);
      GetTickCount();
      local_90 = 1;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
    }
    else {
      nNumberOfBytesToRead = 4;
      local_90 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
    }
    goto switchD_61006b76_default;
  }
  if (bVar7 == 0) {
    uVar4 = _DAT_61008038 & 0xfc000000;
    if ((((uVar4 == 0x2c000000) || (uVar4 == 0x1c000000)) || (uVar4 == 0x34000000)) ||
       (uVar4 == 0x3c000000)) {
      cVar11 = '\x01';
      cVar10 = '\x01';
      bVar7 = 1;
      nNumberOfBytesToRead = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,nNumberOfBytesToRead,&local_90,&local_84);
    }
    else if (_DAT_61008038 == 0x6e686f4a) {
      puVar5 = LocalAlloc(0,0x10);
      if (puVar5 == (uint *)0x0) goto code_r0x61007490;
      uVar4 = *puVar5;
      *puVar5 = uVar4 & 0xffffff00;
      *puVar5 = uVar4 & 0xffff0000;
      *(undefined2 *)(puVar5 + 1) = 1;
      *(undefined2 *)((int)puVar5 + 6) = 1;
      *puVar5 = uVar4 & 0xfc0c0000 | 0xc0000;
      nNumberOfBytesToRead = 4;
      *puVar5 = 0x3c0c0000;
      puVar5[2] = 0x6172794b;
      puVar5[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar5,0x10);
      local_90 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
    }
    else {
      if (local_88 == 0) {
        puVar6 = LocalAlloc(0,4);
        if (puVar6 != (undefined4 *)0x0) {
          DAT_61008f0c = 1;
          *puVar6 = 0x6e686f4a;
          cVar11 = '\x02';
          cVar10 = '\x02';
          bVar7 = 2;
          FUN_61006910((LPARAM)puVar6,4);
          nNumberOfBytesToRead = 1;
          PurgeComm(DAT_61008f10,8);
          local_90 = 1;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
          goto switchD_61006b76_default;
        }
        goto code_r0x61007490;
      }
      cVar11 = '\x0e';
      cVar10 = '\x0e';
      bVar7 = 0xe;
      nNumberOfBytesToRead = 1;
      PurgeComm(DAT_61008f10,8);
      local_90 = 1;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
    }
    goto switchD_61006b76_default;
  }
  if (bVar7 == 1) {
    cVar11 = '\0';
    cVar10 = '\0';
    bVar7 = 0;
    local_88 = 0;
    nNumberOfBytesToRead = 4;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    local_90 = 4;
    ResetEvent(DAT_61008f28);
    ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
    goto switchD_61006b76_default;
  }
  if (0xd < bVar7) {
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(bVar7) {
    case 0x1c:
      bVar13 = DAT_61008038 == '\0';
      cVar11 = bVar13 + '\x0e';
      cVar10 = bVar13 + '\x0e';
      bVar7 = bVar13 + 0xe;
      break;
    case 0x1d:
      bVar13 = DAT_61008038 == '\0';
      cVar11 = (-bVar13 & 2U) + 0xe;
      cVar10 = (-bVar13 & 2U) + 0xe;
      bVar7 = (-bVar13 & 2U) + 0xe;
      break;
    default:
      cVar11 = '\x0e';
      cVar10 = '\x0e';
      bVar7 = 0xe;
    }
    ResetEvent(DAT_61008f28);
    if (bVar7 == 0) {
      _DAT_6100803c = 1;
      _DAT_6100803e = 1;
      nNumberOfBytesToRead = 4;
      _DAT_61008038 = 0x3c0c0000;
      _DAT_61008040 = 0x6172794b;
      _DAT_61008044 = 0x6c6c6148;
      FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
      local_90 = 4;
    }
    ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
    goto switchD_61006b76_default;
  }
  bVar13 = false;
  switch(DAT_61008038) {
  case 'H':
    bVar14 = cVar11 == '\n';
    bVar9 = -bVar14 & 9;
    bVar8 = -bVar14 & 9;
    bVar7 = -bVar14 & 9;
    break;
  default:
    cVar11 = '\x02';
    cVar10 = '\x02';
    bVar7 = 2;
    goto LAB_6100719a;
  case 'J':
    bVar14 = cVar10 == '\x03';
    bVar9 = -bVar14 & 3;
    bVar8 = -bVar14 & 3;
    bVar7 = -bVar14 & 3;
    break;
  case 'K':
    bVar14 = cVar10 == '\x02';
    bVar9 = -bVar14 & 2;
    bVar8 = -bVar14 & 2;
    bVar7 = -bVar14 & 2;
    break;
  case 'a':
    if (bVar7 != 8) {
      bVar14 = cVar10 == '\v';
      bVar9 = -bVar14 & 10;
      bVar8 = -bVar14 & 10;
      bVar7 = -bVar14 & 10;
      break;
    }
    cVar11 = '\n';
    cVar10 = '\n';
    bVar7 = 10;
    goto LAB_6100719a;
  case 'h':
    bVar14 = cVar10 == '\a';
    bVar9 = -bVar14 & 7;
    bVar8 = -bVar14 & 7;
    bVar7 = -bVar14 & 7;
    break;
  case 'l':
    if (bVar7 == 0xc) {
      cVar11 = '\r';
      cVar10 = '\r';
      bVar7 = 0xd;
    }
    else {
      if (bVar7 != 0xd) {
        cVar11 = '\x02';
        cVar10 = '\x02';
        bVar7 = 2;
        goto LAB_6100719a;
      }
      puVar5 = LocalAlloc(0,0x10);
      if (puVar5 == (uint *)0x0) goto code_r0x61007490;
      uVar4 = *puVar5;
      *puVar5 = uVar4 & 0xffffff00;
      *puVar5 = uVar4 & 0xffff0000;
      *(undefined2 *)(puVar5 + 1) = 1;
      *(undefined2 *)((int)puVar5 + 6) = 1;
      *puVar5 = uVar4 & 0xfc0c0000 | 0xc0000;
      puVar5[2] = 0x6172794b;
      puVar5[3] = 0x6c6c6148;
      *puVar5 = 0x3c0c0000;
      FUN_61006910((LPARAM)puVar5,0x10);
      bVar13 = true;
      DAT_61008f0c = 0;
    }
    goto LAB_6100719a;
  case 'n':
    if (bVar7 == 9) {
      bVar13 = true;
    }
    else {
      cVar11 = '\x02';
      cVar10 = '\x02';
      bVar7 = 2;
    }
    goto LAB_6100719a;
  case 'o':
    bVar14 = cVar10 == '\x05';
    bVar9 = -bVar14 & 5;
    bVar8 = -bVar14 & 5;
    bVar7 = -bVar14 & 5;
    break;
  case 'r':
    bVar14 = cVar10 == '\x06';
    bVar9 = -bVar14 & 6;
    bVar8 = -bVar14 & 6;
    bVar7 = -bVar14 & 6;
    break;
  case 'y':
    bVar14 = cVar10 == '\x04';
    bVar9 = -bVar14 & 4;
    bVar8 = -bVar14 & 4;
    bVar7 = -bVar14 & 4;
  }
  cVar11 = bVar9 + 2;
  cVar10 = bVar8 + 2;
  bVar7 = bVar7 + 2;
LAB_6100719a:
  if (bVar13) {
    local_90 = 4;
    cVar11 = '\0';
    cVar10 = '\0';
    bVar7 = 0;
  }
  else {
    local_90 = 1;
  }
  nNumberOfBytesToRead = local_90;
  ResetEvent(DAT_61008f28);
  ReadFile(DAT_61008f10,&DAT_61008038,local_90,&local_90,&local_84);
switchD_61006b76_default:
  while ((iVar12 != 2 && (BVar1 = PeekMessageA(&local_44,(HWND)0x0,0,0,1), BVar1 != 0))) {
    if ((local_44.hwnd == (HWND)0x0) && (local_44.message == 0x7001)) {
      if (DAT_61008f38 != (void *)0x0) {
        InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
      }
      if (DAT_61008020 == 0) {
        lpOverlapped = &local_28;
        DAT_61008020 = 1;
        DAT_61008024 = (HLOCAL)local_44.lParam;
        DAT_61008028 = local_44.wParam;
      }
      else {
        lpOverlapped = &local_14;
        DAT_6100802c = 1;
        DAT_61008030 = (HLOCAL)local_44.lParam;
        DAT_61008034 = local_44.wParam;
      }
      WriteFile(DAT_61008f10,(LPCVOID)local_44.lParam,local_44.wParam,&local_90,lpOverlapped);
    }
    if (iVar12 == 0) {
      iVar12 = 1;
    }
    else if (iVar12 == 1) {
      iVar12 = 2;
    }
  }
  goto LAB_61006aab;
}



/* ==== FUN_61006e78 @ 61006e78 ==== 
 * signature: undefined4 __thiscall FUN_61006e78(void * this)
 * body: 61006e78-61006e9d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006e78(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006e78:
  bVar8 = (byte)unaff_EBX;
  if (DAT_61008038 == 0xc) {
    uVar10 = 0x11;
  }
  else {
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
  }
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    goto code_r0x61006e78;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006e9e @ 61006e9e ==== 
 * signature: undefined4 __thiscall FUN_61006e9e(void * this)
 * body: 61006e9e-61006eb3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006e9e(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006e9e:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    goto code_r0x61006e9e;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006eb4 @ 61006eb4 ==== 
 * signature: undefined4 __thiscall FUN_61006eb4(void * this)
 * body: 61006eb4-61006ec9
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006eb4(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006eb4:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    goto code_r0x61006eb4;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006eca @ 61006eca ==== 
 * signature: undefined4 __thiscall FUN_61006eca(void * this)
 * body: 61006eca-61006edc
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006eca(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006eca:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    goto code_r0x61006eca;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006edd @ 61006edd ==== 
 * signature: undefined4 __thiscall FUN_61006edd(void * this)
 * body: 61006edd-61006ef2
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006edd(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006edd:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    goto code_r0x61006edd;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006ef3 @ 61006ef3 ==== 
 * signature: undefined4 __thiscall FUN_61006ef3(void * this)
 * body: 61006ef3-61006f05
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006ef3(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006ef3:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    goto code_r0x61006ef3;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006f06 @ 61006f06 ==== 
 * signature: undefined4 __thiscall FUN_61006f06(void * this)
 * body: 61006f06-61006f1b
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006f06(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006f06:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    goto code_r0x61006f06;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006f1c @ 61006f1c ==== 
 * signature: undefined4 __thiscall FUN_61006f1c(void * this)
 * body: 61006f1c-61006f2e
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006f1c(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006f1c:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    goto code_r0x61006f1c;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006f2f @ 61006f2f ==== 
 * signature: undefined4 __thiscall FUN_61006f2f(void * this)
 * body: 61006f2f-61006f41
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006f2f(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006f2f:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    goto code_r0x61006f2f;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006f42 @ 61006f42 ==== 
 * signature: undefined4 __thiscall FUN_61006f42(void * this)
 * body: 61006f42-61006f54
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006f42(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006f42:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    goto code_r0x61006f42;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006f55 @ 61006f55 ==== 
 * signature: undefined4 __thiscall FUN_61006f55(void * this)
 * body: 61006f55-61006f67
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006f55(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006f55:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    goto code_r0x61006f55;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006f68 @ 61006f68 ==== 
 * signature: undefined4 __thiscall FUN_61006f68(void * this)
 * body: 61006f68-61006f7a
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006f68(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006f68:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    goto code_r0x61006f68;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006f7b @ 61006f7b ==== 
 * signature: undefined4 __thiscall FUN_61006f7b(void * this)
 * body: 61006f7b-61006f8d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006f7b(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006f7b:
  bVar8 = (byte)unaff_EBX;
  uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    goto code_r0x61006f7b;
  case 0x1d:
    uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
    break;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61006f8e @ 61006f8e ==== 
 * signature: undefined4 __thiscall FUN_61006f8e(void * this)
 * body: 61006f8e-6100748f
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 __thiscall FUN_61006f8e(void *this)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint *puVar4;
  undefined4 *puVar5;
  HANDLE hEvent;
  BOOL BVar6;
  uint uVar7;
  LPOVERLAPPED lpOverlapped;
  byte bVar8;
  undefined2 uVar9;
  uint unaff_EBX;
  uint uVar10;
  uint unaff_ESI;
  uint unaff_EDI;
  uint in_stack_00000010;
  DWORD in_stack_00000014;
  int in_stack_00000018;
  HANDLE in_stack_00000040;
  HANDLE in_stack_00000044;
  HWND in_stack_0000005c;
  UINT in_stack_00000060;
  DWORD in_stack_00000064;
  LPCVOID in_stack_00000068;
  
code_r0x61006f8e:
  bVar8 = (byte)unaff_EBX;
  uVar10 = ((byte)(DAT_61008038 + 0x94) < bVar8) - 1 & 0xe;
LAB_61006fa2:
  ResetEvent(this);
  uVar9 = (undefined2)unaff_EBX;
  if (uVar10 == 0) {
    unaff_EDI = 4;
    _DAT_61008038 = 0x3c0c0000;
    _DAT_61008040 = 0x6172794b;
    _DAT_61008044 = 0x6c6c6148;
    _DAT_6100803c = uVar9;
    _DAT_6100803e = uVar9;
    FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
    in_stack_00000010 = 4;
  }
  ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
           (LPOVERLAPPED)&stack0x0000001c);
switchD_61006b76_default:
  do {
    uVar3 = unaff_ESI;
    while ((unaff_ESI = uVar3, unaff_ESI != 2 &&
           (BVar6 = PeekMessageA((LPMSG)&stack0x0000005c,(HWND)0x0,0,0,unaff_EBX), BVar6 != 0))) {
      if ((in_stack_0000005c == (HWND)0x0) && (in_stack_00000060 == 0x7001)) {
        if (DAT_61008f38 != (void *)0x0) {
          InterlockedDecrement((LONG *)((int)DAT_61008f38 + 0xc));
        }
        if (DAT_61008020 == 0) {
          lpOverlapped = (LPOVERLAPPED)&stack0x00000078;
          DAT_61008024 = in_stack_00000068;
          DAT_61008028 = in_stack_00000064;
          DAT_61008020 = unaff_EBX;
        }
        else {
          lpOverlapped = (LPOVERLAPPED)&stack0x0000008c;
          DAT_61008030 = in_stack_00000068;
          DAT_61008034 = in_stack_00000064;
          DAT_6100802c = unaff_EBX;
        }
        WriteFile(DAT_61008f10,in_stack_00000068,in_stack_00000064,&stack0x00000010,lpOverlapped);
      }
      uVar3 = unaff_EBX;
      if ((unaff_ESI != 0) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 2;
      }
    }
    if (unaff_ESI == 0) {
      in_stack_00000040 = DAT_61008f20;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,5000,0xff);
    }
    else if (unaff_ESI == unaff_EBX) {
      if (DAT_61008020 == 0) {
        in_stack_00000040 = DAT_61008f20;
        in_stack_00000044 = DAT_61008f2c;
      }
      else {
        in_stack_00000040 = DAT_61008f30;
        in_stack_00000044 = DAT_61008f24;
      }
      in_stack_00000014 = MsgWaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff,0xff);
    }
    else if (unaff_ESI == 2) {
      in_stack_00000040 = DAT_61008f30;
      in_stack_00000044 = DAT_61008f2c;
      in_stack_00000014 = WaitForMultipleObjects(5,(HANDLE *)&stack0x00000034,0,0xffffffff);
    }
  } while (0x102 < in_stack_00000014);
  uVar3 = unaff_ESI;
  switch(in_stack_00000014) {
  case 0:
    goto switchD_61006b76_caseD_0;
  case 1:
    iVar1 = FUN_610075e0((LPOVERLAPPED)&stack0x00000048,&stack0x00000030,unaff_EBX);
    if (iVar1 != 0) {
      iVar1 = FUN_61007560((LPOVERLAPPED)&stack0x00000048,(LPDWORD)&stack0x00000030);
      if (iVar1 == 0) {
        uVar2 = FUN_61007490();
        return uVar2;
      }
      goto switchD_61006b76_default;
    }
    break;
  case 2:
    GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000001c,&stack0x00000010,0);
    if (unaff_EDI != in_stack_00000010) {
      if (DAT_61008f08 == 0) {
        if (in_stack_00000018 == 0) {
          puVar5 = LocalAlloc(0,4);
          if (puVar5 == (undefined4 *)0x0) break;
          DAT_61008f0c = unaff_EBX;
          *puVar5 = 0x6e686f4a;
          uVar10 = 2;
          FUN_61006910((LPARAM)puVar5,4);
          PurgeComm(DAT_61008f10,8);
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
        else {
          uVar10 = 0xe;
          PurgeComm(DAT_61008f10,8);
          GetTickCount();
          in_stack_00000010 = unaff_EBX;
          ResetEvent(DAT_61008f28);
          ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                   (LPOVERLAPPED)&stack0x0000001c);
          unaff_EDI = unaff_EBX;
        }
      }
      else {
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
      }
      goto switchD_61006b76_default;
    }
    if (uVar10 != 0) {
      if (uVar10 == unaff_EBX) {
        uVar10 = 0;
        in_stack_00000018 = 0;
        FUN_61002d40(DAT_61008f38,(uint *)&DAT_61008038);
        in_stack_00000010 = 4;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        unaff_EDI = 4;
        goto switchD_61006b76_default;
      }
      if ((int)uVar10 < 0xe) {
        uVar7 = 0;
        uVar3 = uVar7;
        switch(DAT_61008038) {
        case 0x48:
          uVar10 = -(uint)(uVar10 - 10 < unaff_EBX) & 9;
          break;
        default:
          uVar10 = 2;
          goto LAB_6100719a;
        case 0x4a:
          uVar10 = -(uint)(uVar10 - 3 < unaff_EBX) & 3;
          break;
        case 0x4b:
          uVar10 = -(uint)(uVar10 - 2 < unaff_EBX) & 2;
          break;
        case 0x61:
          if (uVar10 != 8) {
            uVar10 = -(uint)(uVar10 - 0xb < unaff_EBX) & 10;
            break;
          }
          uVar10 = 10;
          goto LAB_6100719a;
        case 0x68:
          uVar10 = -(uint)(uVar10 - 7 < unaff_EBX) & 7;
          break;
        case 0x6c:
          if (uVar10 == 0xc) {
            uVar10 = 0xd;
          }
          else if (uVar10 == 0xd) {
            puVar4 = LocalAlloc(0,0x10);
            if (puVar4 == (uint *)0x0) goto code_r0x61007490;
            uVar3 = *puVar4;
            *puVar4 = uVar3 & 0xffffff00;
            *puVar4 = uVar3 & 0xffff0000;
            *(undefined2 *)(puVar4 + 1) = uVar9;
            *(undefined2 *)((int)puVar4 + 6) = uVar9;
            *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
            puVar4[2] = 0x6172794b;
            puVar4[3] = 0x6c6c6148;
            *puVar4 = 0x3c0c0000;
            FUN_61006910((LPARAM)puVar4,0x10);
            DAT_61008f0c = 0;
            uVar3 = unaff_EBX;
          }
          else {
            uVar10 = 2;
          }
          goto LAB_6100719a;
        case 0x6e:
          uVar3 = unaff_EBX;
          if (uVar10 != 9) {
            uVar10 = 2;
            uVar3 = uVar7;
          }
          goto LAB_6100719a;
        case 0x6f:
          uVar10 = -(uint)(uVar10 - 5 < unaff_EBX) & 5;
          break;
        case 0x72:
          uVar10 = -(uint)(uVar10 - 6 < unaff_EBX) & 6;
          break;
        case 0x79:
          uVar10 = -(uint)(uVar10 - 4 < unaff_EBX) & 4;
        }
        uVar10 = uVar10 + 2;
LAB_6100719a:
        in_stack_00000010 = unaff_EBX;
        if (uVar3 != 0) {
          in_stack_00000010 = 4;
          uVar10 = 0;
        }
        unaff_EDI = in_stack_00000010;
        ResetEvent(DAT_61008f28);
        ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
                 (LPOVERLAPPED)&stack0x0000001c);
        goto switchD_61006b76_default;
      }
      goto switchD_61006e41_switchD;
    }
    uVar3 = _DAT_61008038 & 0xfc000000;
    if ((((uVar3 == 0x2c000000) || (uVar3 == 0x1c000000)) || (uVar3 == 0x34000000)) ||
       (uVar3 == 0x3c000000)) {
      unaff_EDI = (_DAT_61008038 & 0x3ff0000) >> 0x10;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_6100803c,unaff_EDI,&stack0x00000010,(LPOVERLAPPED)&stack0x0000001c)
      ;
      uVar10 = unaff_EBX;
      goto switchD_61006b76_default;
    }
    if (_DAT_61008038 == 0x6e686f4a) {
      puVar4 = LocalAlloc(0,0x10);
      if (puVar4 == (uint *)0x0) break;
      uVar3 = *puVar4;
      *puVar4 = uVar3 & 0xffffff00;
      *puVar4 = uVar3 & 0xffff0000;
      *(undefined2 *)(puVar4 + 1) = uVar9;
      *(undefined2 *)((int)puVar4 + 6) = uVar9;
      *puVar4 = uVar3 & 0xfc0c0000 | 0xc0000;
      *puVar4 = 0x3c0c0000;
      puVar4[2] = 0x6172794b;
      puVar4[3] = 0x6c6c6148;
      FUN_61006910((LPARAM)puVar4,0x10);
      in_stack_00000010 = 4;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      unaff_EDI = 4;
      goto switchD_61006b76_default;
    }
    if (in_stack_00000018 != 0) {
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      GetTickCount();
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 0xe;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    puVar5 = LocalAlloc(0,4);
    if (puVar5 != (undefined4 *)0x0) {
      DAT_61008f0c = unaff_EBX;
      *puVar5 = 0x6e686f4a;
      FUN_61006910((LPARAM)puVar5,4);
      PurgeComm(DAT_61008f10,8);
      in_stack_00000010 = unaff_EBX;
      ResetEvent(DAT_61008f28);
      ReadFile(DAT_61008f10,&DAT_61008038,in_stack_00000010,&stack0x00000010,
               (LPOVERLAPPED)&stack0x0000001c);
      uVar10 = 2;
      unaff_EDI = unaff_EBX;
      goto switchD_61006b76_default;
    }
    break;
  case 3:
    hEvent = DAT_61008f30;
    if (DAT_61008020 == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x00000078,&stack0x00000010,0);
      DAT_61008020 = 0;
      if (in_stack_00000010 == DAT_61008028) {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      else {
        LocalFree(DAT_61008024);
        hEvent = DAT_61008f30;
      }
      uVar3 = unaff_EBX;
      DAT_61008f30 = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
    goto LAB_610073c2;
  case 4:
    hEvent = DAT_61008f2c;
    if (DAT_6100802c == unaff_EBX) {
      GetOverlappedResult(DAT_61008f10,(LPOVERLAPPED)&stack0x0000008c,&stack0x00000010,0);
      DAT_6100802c = 0;
      if (in_stack_00000010 == DAT_61008034) {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      else {
        LocalFree(DAT_61008030);
        hEvent = DAT_61008f2c;
      }
      uVar3 = unaff_EBX;
      DAT_61008f2c = hEvent;
      if ((unaff_ESI != 2) && (uVar3 = unaff_ESI, unaff_ESI == unaff_EBX)) {
        uVar3 = 0;
      }
    }
LAB_610073c2:
    ResetEvent(hEvent);
    unaff_ESI = uVar3;
  default:
    goto switchD_61006b76_default;
  }
code_r0x61007490:
  FUN_61001190();
switchD_61006b76_caseD_0:
  return 0;
switchD_61006e41_switchD:
  this = DAT_61008f28;
  switch(uVar10) {
  case 0xe:
    uVar10 = (DAT_61008038 < bVar8) + 0xe;
    break;
  case 0xf:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    break;
  case 0x10:
    if (DAT_61008038 == 0xc) {
      uVar10 = 0x11;
    }
    else {
      uVar10 = (-(uint)(DAT_61008038 < bVar8) & 2) + 0xe;
    }
    break;
  case 0x11:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 0x3c) < bVar8) & 4) + 0xe;
    break;
  case 0x12:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 5) + 0xe;
    break;
  case 0x13:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 6) + 0xe;
    break;
  case 0x14:
    uVar10 = (-(uint)((byte)(DAT_61008038 - 1) < bVar8) & 7) + 0xe;
    break;
  case 0x15:
    uVar10 = (-(uint)(DAT_61008038 < bVar8) & 8) + 0xe;
    break;
  case 0x16:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb5) < bVar8) & 9) + 0xe;
    break;
  case 0x17:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x87) < bVar8) & 10) + 0xe;
    break;
  case 0x18:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x8e) < bVar8) & 0xb) + 0xe;
    break;
  case 0x19:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xc) + 0xe;
    break;
  case 0x1a:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0xb8) < bVar8) & 0xd) + 0xe;
    break;
  case 0x1b:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x9f) < bVar8) & 0xe) + 0xe;
    break;
  case 0x1c:
    uVar10 = (-(uint)((byte)(DAT_61008038 + 0x94) < bVar8) & 0xf) + 0xe;
    break;
  case 0x1d:
    goto code_r0x61006f8e;
  default:
    uVar10 = 0xe;
  }
  goto LAB_61006fa2;
}



/* ==== FUN_61007490 @ 61007490 ==== 
 * signature: undefined4 __stdcall FUN_61007490(void)
 * body: 61007490-610074a3
 */

undefined4 FUN_61007490(void)

{
  FUN_61001190();
  return 0;
}



/* ==== FUN_61007560 @ 61007560 ==== 
 * signature: undefined4 __cdecl FUN_61007560(LPOVERLAPPED param_1, LPDWORD param_2)
 * body: 61007560-610075da
 */

undefined4 __cdecl FUN_61007560(LPOVERLAPPED param_1,LPDWORD param_2)

{
  DWORD DVar1;
  BOOL BVar2;
  int iVar3;
  
  while( true ) {
    DVar1 = WaitForSingleObject(DAT_61008f1c,0);
    if (DVar1 != 0x102) {
      return 0;
    }
    BVar2 = WaitCommEvent(DAT_61008f10,param_2,param_1);
    if (BVar2 == 0) break;
    iVar3 = FUN_610075e0((LPOVERLAPPED)0x0,(byte *)param_2,0);
    if (iVar3 == 0) {
      return 0;
    }
  }
  DVar1 = GetLastError();
  if (DVar1 == 0x3e5) {
    return 1;
  }
  return 0;
}



/* ==== FUN_610075e0 @ 610075e0 ==== 
 * signature: undefined4 __cdecl FUN_610075e0(LPOVERLAPPED param_1, byte * param_2, int param_3)
 * body: 610075e0-6100776b
 */

undefined4 __cdecl FUN_610075e0(LPOVERLAPPED param_1,byte *param_2,int param_3)

{
  HLOCAL pvVar1;
  BOOL BVar2;
  int iVar3;
  undefined4 *puVar4;
  uint local_88;
  DWORD local_84;
  char local_80;
  undefined4 local_7f;
  
  local_80 = DAT_61008cf8;
  puVar4 = &local_7f;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined1 *)((int)puVar4 + 2) = 0;
  pvVar1 = LocalAlloc(0x40,0x100);
  if (pvVar1 == (HLOCAL)0x0) {
    return 0;
  }
  if ((param_3 != 0) && (BVar2 = GetOverlappedResult(DAT_61008f10,param_1,&local_84,0), BVar2 == 0))
  {
    GetLastError();
    return 0;
  }
  if ((*param_2 & 0x80) == 0) {
    return 0;
  }
  BVar2 = ClearCommError(DAT_61008f10,&local_88,(LPCOMSTAT)0x0);
  if (BVar2 != 0) {
    if (local_88 == 0) {
      lstrcatA(&local_80,s_NULL_Error_61008f88);
    }
    if ((local_88 & 8) != 0) {
      if (local_80 != '\0') {
        lstrcatA(&local_80,s_and_61008f80);
      }
      lstrcatA(&local_80,s_CE_FRAME_61008f74);
    }
    if ((local_88 & 2) != 0) {
      if (local_80 != '\0') {
        lstrcatA(&local_80,s_and_61008f80);
      }
      lstrcatA(&local_80,s_CE_OVERRUN_61008f68);
    }
    if ((local_88 & 4) != 0) {
      if (local_80 != '\0') {
        lstrcatA(&local_80,s_and_61008f80);
      }
      lstrcatA(&local_80,s_CE_RXPARITY_61008f5c);
    }
    if ((local_88 & 0xfffffff1) != 0) {
      if (local_80 != '\0') {
        lstrcatA(&local_80,s_and_61008f80);
      }
      lstrcatA(&local_80,s_EV_ERR_Unknown_EvtMask_61008f44);
    }
    return 1;
  }
  GetLastError();
  return 0;
}



/* ==== FUN_61007770 @ 61007770 ==== 
 * signature: undefined4 __cdecl FUN_61007770(uint param_1, int param_2, int param_3)
 * body: 61007770-610078a8
 */

undefined4 __cdecl FUN_61007770(uint param_1,int param_2,int param_3)

{
  int iVar1;
  undefined4 *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (DAT_61008fa0 != (HLOCAL)0x0) {
    return 0;
  }
  DAT_61008fa0 = LocalAlloc(0,param_2 * param_1);
  DAT_61008fa4 = LocalAlloc(0,param_1 * 0x18);
  DAT_61008fa8 = LocalAlloc(0,param_3 * 0xc);
  puVar4 = DAT_61008fa4;
  if (((DAT_61008fa0 != (HLOCAL)0x0) && (DAT_61008fa4 != (undefined4 *)0x0)) &&
     (iVar1 = param_3, puVar2 = DAT_61008fa8, DAT_61008fa8 != (undefined4 *)0x0)) {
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
    DAT_61008440 = param_1;
    DAT_61008f98 = 0;
    DAT_61008f9c = 0;
    DAT_61008fb0 = param_2;
    DAT_61008f94 = 1;
    DAT_61008fb4 = param_3;
    InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
    return 1;
  }
  if (DAT_61008fa0 != (HLOCAL)0x0) {
    LocalFree(DAT_61008fa0);
  }
  if (DAT_61008fa4 != (undefined4 *)0x0) {
    LocalFree(DAT_61008fa4);
  }
  if (DAT_61008fa8 != (undefined4 *)0x0) {
    LocalFree(DAT_61008fa8);
  }
  DAT_61008fa0 = (HLOCAL)0x0;
  DAT_61008fa4 = (undefined4 *)0x0;
  DAT_61008fa8 = (undefined4 *)0x0;
  return 0;
}



/* ==== FUN_610078b0 @ 610078b0 ==== 
 * signature: undefined4 __stdcall FUN_610078b0(void)
 * body: 610078b0-61007905
 */

undefined4 FUN_610078b0(void)

{
  if (DAT_61008fa0 != (HLOCAL)0x0) {
    LocalFree(DAT_61008fa0);
  }
  if (DAT_61008fa4 != (HLOCAL)0x0) {
    LocalFree(DAT_61008fa4);
  }
  if (DAT_61008fa8 != (HLOCAL)0x0) {
    LocalFree(DAT_61008fa8);
  }
  DAT_61008fa0 = (HLOCAL)0x0;
  DAT_61008fa4 = (HLOCAL)0x0;
  DAT_61008fa8 = (HLOCAL)0x0;
  DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  return 1;
}



/* ==== FUN_61007910 @ 61007910 ==== 
 * signature: undefined4 __cdecl FUN_61007910(undefined4 * param_1, uint param_2, uint param_3, uint param_4, int param_5)
 * body: 61007910-61007abe
 */

undefined4 __cdecl
FUN_61007910(undefined4 *param_1,uint param_2,uint param_3,uint param_4,int param_5)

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
  
  if (DAT_61008fb0 < param_2) {
    return 0;
  }
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  uVar1 = DAT_61008fb4;
  puVar4 = DAT_61008fa4;
  DAT_61008f94 = DAT_61008f94 + 1;
  if (DAT_61008440 == DAT_61008f98) {
    uVar3 = 0xffffffff;
    uVar5 = 0;
    puVar6 = DAT_61008fa4;
    if (DAT_61008440 != 0) {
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
      } while (uVar5 < DAT_61008440);
    }
    uVar3 = DAT_61008fa4[local_4 * 6 + 4];
    DAT_61008fa4[local_4 * 6 + 2] = 0;
    piVar7 = DAT_61008fa8;
    for (uVar5 = uVar1; uVar5 != 0; uVar5 = uVar5 - 1) {
      if (piVar7[1] == uVar3) {
        *piVar7 = *piVar7 + -1;
      }
      piVar7 = piVar7 + 3;
    }
    DAT_61008f98 = DAT_61008f98 - 1;
  }
  else {
    uVar3 = 0;
    DAT_61008f98 = DAT_61008f98 + 1;
    local_4 = DAT_61008f9c;
    if (DAT_61008440 != 0) {
      do {
        local_4 = DAT_61008f9c;
        if (DAT_61008fa4[DAT_61008f9c * 6 + 2] != 1) break;
        uVar3 = uVar3 + 1;
        DAT_61008f9c = (DAT_61008f9c + 1) % DAT_61008440;
        local_4 = DAT_61008f9c;
      } while (uVar3 < DAT_61008440);
    }
  }
  puVar4 = puVar4 + local_4 * 6;
  *puVar4 = DAT_61008f94;
  puVar4[1] = param_2;
  puVar4[2] = 1;
  puVar4[4] = param_3;
  puVar4[5] = param_4;
  if (param_5 != 0) {
    *puVar4 = *puVar4 + 0x80000000;
  }
  puVar8 = (undefined4 *)(DAT_61008fa0 + DAT_61008fb0 * local_4);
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
    puVar4 = (uint *)(DAT_61008fa8 + 1);
    do {
      if (*puVar4 == param_3) {
        InterlockedIncrement(DAT_61008fa8 + uVar3 * 3);
        if ((HANDLE)DAT_61008fa8[uVar3 * 3 + 2] != (HANDLE)0x0) {
          SetEvent((HANDLE)DAT_61008fa8[uVar3 * 3 + 2]);
        }
        break;
      }
      puVar4 = puVar4 + 3;
      uVar3 = uVar3 + 1;
    } while (uVar3 < uVar1);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  return 1;
}



/* ==== FUN_61007ac0 @ 61007ac0 ==== 
 * signature: undefined4 __cdecl FUN_61007ac0(undefined4 * param_1, uint * param_2, uint * param_3, uint * param_4, uint param_5)
 * body: 61007ac0-61007cb0
 */

undefined4 __cdecl
FUN_61007ac0(undefined4 *param_1,uint *param_2,uint *param_3,uint *param_4,uint param_5)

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
  if (DAT_61008f98 == 0) {
    return 0x887700be;
  }
  if ((param_1 == (undefined4 *)0x0) && (param_2 == (uint *)0x0)) {
    return 0x80070057;
  }
  uVar7 = 0xffffffff;
  uVar8 = 0xffffffff;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  puVar2 = DAT_61008fa4;
  uVar5 = 0;
  local_c = 0xffffffff;
  local_8 = 0xffffffff;
  puVar3 = DAT_61008fa4;
  if (DAT_61008440 != 0) {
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
    } while (uVar5 < DAT_61008440);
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
      uVar7 = DAT_61008fa4[uVar8 * 6 + 1];
      if (uVar7 <= *param_2) {
        puVar9 = (undefined4 *)(DAT_61008fa0 + DAT_61008fb0 * uVar8);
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
          DAT_61008f98 = DAT_61008f98 + -1;
          puVar2[uVar8 * 6 + 2] = 0;
          iVar4 = DAT_61008fa8;
          if (DAT_61008fb4 != 0) {
            do {
              if (DAT_61008fa4[uVar8 * 6 + 4] == *(uint *)(iVar6 + 4 + iVar4)) {
                InterlockedDecrement((LONG *)(iVar4 + iVar6));
                iVar4 = DAT_61008fa8;
                if ((*(int *)(iVar6 + DAT_61008fa8) == 0) &&
                   (hEvent = (HANDLE)((int *)(iVar6 + DAT_61008fa8))[2], hEvent != (HANDLE)0x0)) {
                  ResetEvent(hEvent);
                  iVar4 = DAT_61008fa8;
                }
              }
              iVar6 = iVar6 + 0xc;
              uVar7 = uVar7 + 1;
            } while (uVar7 < DAT_61008fb4);
          }
        }
        goto LAB_61007c9a;
      }
    }
    local_4 = 0x8877001e;
    *param_2 = DAT_61008fa4[uVar8 * 6 + 1];
  }
LAB_61007c9a:
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  return local_4;
}



/* ==== FUN_61007cc0 @ 61007cc0 ==== 
 * signature: undefined __cdecl FUN_61007cc0(int param_1)
 * body: 61007cc0-61007d3e
 */

void __cdecl FUN_61007cc0(int param_1)

{
  int iVar1;
  int *piVar2;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  if (DAT_61008fb4 != 0) {
    piVar2 = (int *)(DAT_61008fa8 + 8);
    iVar1 = DAT_61008fb4;
    do {
      if ((piVar2[-1] == param_1) && (piVar2[-2] = 0, *piVar2 != 0)) {
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 3;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  if (DAT_61008440 != 0) {
    piVar2 = (int *)(DAT_61008fa4 + 8);
    iVar1 = DAT_61008440;
    do {
      if ((*piVar2 != 0) && (piVar2[2] == param_1)) {
        DAT_61008f98 = DAT_61008f98 + -1;
        *piVar2 = 0;
      }
      piVar2 = piVar2 + 6;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_61008428);
  return;
}



/* ==== FUN_61007d40 @ 61007d40 ==== 
 * signature: undefined4 __cdecl FUN_61007d40(int param_1, undefined4 param_2)
 * body: 61007d40-61007d8d
 */

undefined4 __cdecl FUN_61007d40(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  iVar1 = DAT_61008fa8;
  if (param_1 == 0) {
    return 0;
  }
  uVar2 = 0;
  if (DAT_61008fb4 != 0) {
    piVar3 = (int *)(DAT_61008fa8 + 4);
    do {
      if (*piVar3 == 0) {
        *(int *)(DAT_61008fa8 + 4 + uVar2 * 0xc) = param_1;
        *(undefined4 *)(iVar1 + uVar2 * 0xc + 8) = param_2;
        return 1;
      }
      piVar3 = piVar3 + 3;
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_61008fb4);
  }
  return 0;
}



/* ==== FUN_61007d90 @ 61007d90 ==== 
 * signature: undefined4 __cdecl FUN_61007d90(int param_1)
 * body: 61007d90-61007dc3
 */

undefined4 __cdecl FUN_61007d90(int param_1)

{
  uint uVar1;
  int *piVar2;
  
  uVar1 = 0;
  if (DAT_61008fb4 != 0) {
    piVar2 = (int *)(DAT_61008fa8 + 4);
    do {
      if (*piVar2 == param_1) {
        return *(undefined4 *)(DAT_61008fa8 + uVar1 * 0xc);
      }
      piVar2 = piVar2 + 3;
      uVar1 = uVar1 + 1;
    } while (uVar1 < DAT_61008fb4);
  }
  return 0;
}



/* ==== TAPI32.DLL::lineInitialize @ 61007dc4 ==== 
 * signature: LONG __stdcall lineInitialize(LPHLINEAPP lphLineApp, HINSTANCE hInstance, LINECALLBACK lpfnCallback, LPCSTR lpszAppName, LPDWORD lpdwNumDevs)
 * body: 61007dc4-61007dc9
 * thunk to: TAPI32.DLL::lineInitialize
 */

LONG lineInitialize(LPHLINEAPP lphLineApp,HINSTANCE hInstance,LINECALLBACK lpfnCallback,
                   LPCSTR lpszAppName,LPDWORD lpdwNumDevs)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007dc4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineInitialize(lphLineApp,hInstance,lpfnCallback,lpszAppName,lpdwNumDevs);
  return LVar1;
}



/* ==== TAPI32.DLL::lineShutdown @ 61007dca ==== 
 * signature: LONG __stdcall lineShutdown(HLINEAPP hLineApp)
 * body: 61007dca-61007dcf
 * thunk to: TAPI32.DLL::lineShutdown
 */

LONG lineShutdown(HLINEAPP hLineApp)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007dca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineShutdown(hLineApp);
  return LVar1;
}



/* ==== TAPI32.DLL::lineClose @ 61007dd0 ==== 
 * signature: LONG __stdcall lineClose(HLINE hLine)
 * body: 61007dd0-61007dd5
 * thunk to: TAPI32.DLL::lineClose
 */

LONG lineClose(HLINE hLine)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007dd0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineClose(hLine);
  return LVar1;
}



/* ==== TAPI32.DLL::lineDeallocateCall @ 61007dd6 ==== 
 * signature: LONG __stdcall lineDeallocateCall(HCALL hCall)
 * body: 61007dd6-61007ddb
 * thunk to: TAPI32.DLL::lineDeallocateCall
 */

LONG lineDeallocateCall(HCALL hCall)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007dd6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineDeallocateCall(hCall);
  return LVar1;
}



/* ==== TAPI32.DLL::lineDrop @ 61007ddc ==== 
 * signature: LONG __stdcall lineDrop(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
 * body: 61007ddc-61007de1
 * thunk to: TAPI32.DLL::lineDrop
 */

LONG lineDrop(HCALL hCall,LPCSTR lpsUserUserInfo,DWORD dwSize)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007ddc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineDrop(hCall,lpsUserUserInfo,dwSize);
  return LVar1;
}



/* ==== TAPI32.DLL::lineSetStatusMessages @ 61007de2 ==== 
 * signature: LONG __stdcall lineSetStatusMessages(HLINE hLine, DWORD dwLineStates, DWORD dwAddressStates)
 * body: 61007de2-61007de7
 * thunk to: TAPI32.DLL::lineSetStatusMessages
 */

LONG lineSetStatusMessages(HLINE hLine,DWORD dwLineStates,DWORD dwAddressStates)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007de2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineSetStatusMessages(hLine,dwLineStates,dwAddressStates);
  return LVar1;
}



/* ==== TAPI32.DLL::lineOpen @ 61007de8 ==== 
 * signature: LONG __stdcall lineOpen(HLINEAPP hLineApp, DWORD dwDeviceID, LPHLINE lphLine, DWORD dwAPIVersion, DWORD dwExtVersion, DWORD_PTR dwCallbackInstance, DWORD dwPrivileges, DWORD dwMediaModes, LPLINECALLPARAMS lpCallParams)
 * body: 61007de8-61007ded
 * thunk to: TAPI32.DLL::lineOpen
 */

LONG lineOpen(HLINEAPP hLineApp,DWORD dwDeviceID,LPHLINE lphLine,DWORD dwAPIVersion,
             DWORD dwExtVersion,DWORD_PTR dwCallbackInstance,DWORD dwPrivileges,DWORD dwMediaModes,
             LPLINECALLPARAMS lpCallParams)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007de8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineOpen(hLineApp,dwDeviceID,lphLine,dwAPIVersion,dwExtVersion,dwCallbackInstance,
                   dwPrivileges,dwMediaModes,lpCallParams);
  return LVar1;
}



/* ==== TAPI32.DLL::lineSetDevConfig @ 61007dee ==== 
 * signature: LONG __stdcall lineSetDevConfig(DWORD dwDeviceID, LPVOID lpDeviceConfig, DWORD dwSize, LPCSTR lpszDeviceClass)
 * body: 61007dee-61007df3
 * thunk to: TAPI32.DLL::lineSetDevConfig
 */

LONG lineSetDevConfig(DWORD dwDeviceID,LPVOID lpDeviceConfig,DWORD dwSize,LPCSTR lpszDeviceClass)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007dee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineSetDevConfig(dwDeviceID,lpDeviceConfig,dwSize,lpszDeviceClass);
  return LVar1;
}



/* ==== TAPI32.DLL::lineDial @ 61007df4 ==== 
 * signature: LONG __stdcall lineDial(HCALL hCall, LPCSTR lpszDestAddress, DWORD dwCountryCode)
 * body: 61007df4-61007df9
 * thunk to: TAPI32.DLL::lineDial
 */

LONG lineDial(HCALL hCall,LPCSTR lpszDestAddress,DWORD dwCountryCode)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007df4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineDial(hCall,lpszDestAddress,dwCountryCode);
  return LVar1;
}



/* ==== TAPI32.DLL::lineMakeCall @ 61007dfa ==== 
 * signature: LONG __stdcall lineMakeCall(HLINE hLine, LPHCALL lphCall, LPCSTR lpszDestAddress, DWORD dwCountryCode, LPLINECALLPARAMS lpCallParams)
 * body: 61007dfa-61007dff
 * thunk to: TAPI32.DLL::lineMakeCall
 */

LONG lineMakeCall(HLINE hLine,LPHCALL lphCall,LPCSTR lpszDestAddress,DWORD dwCountryCode,
                 LPLINECALLPARAMS lpCallParams)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007dfa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineMakeCall(hLine,lphCall,lpszDestAddress,dwCountryCode,lpCallParams);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetID @ 61007e00 ==== 
 * signature: LONG __stdcall lineGetID(HLINE hLine, DWORD dwAddressID, HCALL hCall, DWORD dwSelect, LPVARSTRING lpDeviceID, LPCSTR lpszDeviceClass)
 * body: 61007e00-61007e05
 * thunk to: TAPI32.DLL::lineGetID
 */

LONG lineGetID(HLINE hLine,DWORD dwAddressID,HCALL hCall,DWORD dwSelect,LPVARSTRING lpDeviceID,
              LPCSTR lpszDeviceClass)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e00. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetID(hLine,dwAddressID,hCall,dwSelect,lpDeviceID,lpszDeviceClass);
  return LVar1;
}



/* ==== TAPI32.DLL::lineAnswer @ 61007e06 ==== 
 * signature: LONG __stdcall lineAnswer(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
 * body: 61007e06-61007e0b
 * thunk to: TAPI32.DLL::lineAnswer
 */

LONG lineAnswer(HCALL hCall,LPCSTR lpsUserUserInfo,DWORD dwSize)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineAnswer(hCall,lpsUserUserInfo,dwSize);
  return LVar1;
}



/* ==== TAPI32.DLL::lineAccept @ 61007e0c ==== 
 * signature: LONG __stdcall lineAccept(HCALL hCall, LPCSTR lpsUserUserInfo, DWORD dwSize)
 * body: 61007e0c-61007e11
 * thunk to: TAPI32.DLL::lineAccept
 */

LONG lineAccept(HCALL hCall,LPCSTR lpsUserUserInfo,DWORD dwSize)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e0c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineAccept(hCall,lpsUserUserInfo,dwSize);
  return LVar1;
}



/* ==== TAPI32.DLL::lineNegotiateAPIVersion @ 61007e12 ==== 
 * signature: LONG __stdcall lineNegotiateAPIVersion(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPILowVersion, DWORD dwAPIHighVersion, LPDWORD lpdwAPIVersion, LPLINEEXTENSIONID lpExtensionID)
 * body: 61007e12-61007e17
 * thunk to: TAPI32.DLL::lineNegotiateAPIVersion
 */

LONG lineNegotiateAPIVersion
               (HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPILowVersion,DWORD dwAPIHighVersion,
               LPDWORD lpdwAPIVersion,LPLINEEXTENSIONID lpExtensionID)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e12. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineNegotiateAPIVersion
                    (hLineApp,dwDeviceID,dwAPILowVersion,dwAPIHighVersion,lpdwAPIVersion,
                     lpExtensionID);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetCallInfo @ 61007e18 ==== 
 * signature: LONG __stdcall lineGetCallInfo(HCALL hCall, LPLINECALLINFO lpCallInfo)
 * body: 61007e18-61007e1d
 * thunk to: TAPI32.DLL::lineGetCallInfo
 */

LONG lineGetCallInfo(HCALL hCall,LPLINECALLINFO lpCallInfo)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e18. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetCallInfo(hCall,lpCallInfo);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetDevCaps @ 61007e1e ==== 
 * signature: LONG __stdcall lineGetDevCaps(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, DWORD dwExtVersion, LPLINEDEVCAPS lpLineDevCaps)
 * body: 61007e1e-61007e23
 * thunk to: TAPI32.DLL::lineGetDevCaps
 */

LONG lineGetDevCaps(HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPIVersion,DWORD dwExtVersion,
                   LPLINEDEVCAPS lpLineDevCaps)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e1e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetDevCaps(hLineApp,dwDeviceID,dwAPIVersion,dwExtVersion,lpLineDevCaps);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetAddressStatus @ 61007e24 ==== 
 * signature: LONG __stdcall lineGetAddressStatus(HLINE hLine, DWORD dwAddressID, LPLINEADDRESSSTATUS lpAddressStatus)
 * body: 61007e24-61007e29
 * thunk to: TAPI32.DLL::lineGetAddressStatus
 */

LONG lineGetAddressStatus(HLINE hLine,DWORD dwAddressID,LPLINEADDRESSSTATUS lpAddressStatus)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e24. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetAddressStatus(hLine,dwAddressID,lpAddressStatus);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetCallStatus @ 61007e2a ==== 
 * signature: LONG __stdcall lineGetCallStatus(HCALL hCall, LPLINECALLSTATUS lpCallStatus)
 * body: 61007e2a-61007e2f
 * thunk to: TAPI32.DLL::lineGetCallStatus
 */

LONG lineGetCallStatus(HCALL hCall,LPLINECALLSTATUS lpCallStatus)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e2a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetCallStatus(hCall,lpCallStatus);
  return LVar1;
}



/* ==== TAPI32.DLL::lineTranslateAddress @ 61007e30 ==== 
 * signature: LONG __stdcall lineTranslateAddress(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, LPCSTR lpszAddressIn, DWORD dwCard, DWORD dwTranslateOptions, LPLINETRANSLATEOUTPUT lpTranslateOutput)
 * body: 61007e30-61007e35
 * thunk to: TAPI32.DLL::lineTranslateAddress
 */

LONG lineTranslateAddress
               (HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPIVersion,LPCSTR lpszAddressIn,
               DWORD dwCard,DWORD dwTranslateOptions,LPLINETRANSLATEOUTPUT lpTranslateOutput)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineTranslateAddress
                    (hLineApp,dwDeviceID,dwAPIVersion,lpszAddressIn,dwCard,dwTranslateOptions,
                     lpTranslateOutput);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetAddressCaps @ 61007e36 ==== 
 * signature: LONG __stdcall lineGetAddressCaps(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAddressID, DWORD dwAPIVersion, DWORD dwExtVersion, LPLINEADDRESSCAPS lpAddressCaps)
 * body: 61007e36-61007e3b
 * thunk to: TAPI32.DLL::lineGetAddressCaps
 */

LONG lineGetAddressCaps(HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAddressID,DWORD dwAPIVersion,
                       DWORD dwExtVersion,LPLINEADDRESSCAPS lpAddressCaps)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e36. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetAddressCaps(hLineApp,dwDeviceID,dwAddressID,dwAPIVersion,dwExtVersion,lpAddressCaps
                            );
  return LVar1;
}



/* ==== TAPI32.DLL::lineTranslateDialog @ 61007e3c ==== 
 * signature: LONG __stdcall lineTranslateDialog(HLINEAPP hLineApp, DWORD dwDeviceID, DWORD dwAPIVersion, HWND hwndOwner, LPCSTR lpszAddressIn)
 * body: 61007e3c-61007e41
 * thunk to: TAPI32.DLL::lineTranslateDialog
 */

LONG lineTranslateDialog(HLINEAPP hLineApp,DWORD dwDeviceID,DWORD dwAPIVersion,HWND hwndOwner,
                        LPCSTR lpszAddressIn)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineTranslateDialog(hLineApp,dwDeviceID,dwAPIVersion,hwndOwner,lpszAddressIn);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetIcon @ 61007e42 ==== 
 * signature: LONG __stdcall lineGetIcon(DWORD dwDeviceID, LPCSTR lpszDeviceClass, LPHICON lphIcon)
 * body: 61007e42-61007e47
 * thunk to: TAPI32.DLL::lineGetIcon
 */

LONG lineGetIcon(DWORD dwDeviceID,LPCSTR lpszDeviceClass,LPHICON lphIcon)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetIcon(dwDeviceID,lpszDeviceClass,lphIcon);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetCountry @ 61007e48 ==== 
 * signature: LONG __stdcall lineGetCountry(DWORD dwCountryID, DWORD dwAPIVersion, LPLINECOUNTRYLIST lpLineCountryList)
 * body: 61007e48-61007e4d
 * thunk to: TAPI32.DLL::lineGetCountry
 */

LONG lineGetCountry(DWORD dwCountryID,DWORD dwAPIVersion,LPLINECOUNTRYLIST lpLineCountryList)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetCountry(dwCountryID,dwAPIVersion,lpLineCountryList);
  return LVar1;
}



/* ==== TAPI32.DLL::lineSetCurrentLocation @ 61007e4e ==== 
 * signature: LONG __stdcall lineSetCurrentLocation(HLINEAPP hLineApp, DWORD dwLocation)
 * body: 61007e4e-61007e53
 * thunk to: TAPI32.DLL::lineSetCurrentLocation
 */

LONG lineSetCurrentLocation(HLINEAPP hLineApp,DWORD dwLocation)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineSetCurrentLocation(hLineApp,dwLocation);
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetTranslateCaps @ 61007e54 ==== 
 * signature: LONG __stdcall lineGetTranslateCaps(HLINEAPP hLineApp, DWORD dwAPIVersion, LPLINETRANSLATECAPS lpTranslateCaps)
 * body: 61007e54-61007e59
 * thunk to: TAPI32.DLL::lineGetTranslateCaps
 */

LONG lineGetTranslateCaps(HLINEAPP hLineApp,DWORD dwAPIVersion,LPLINETRANSLATECAPS lpTranslateCaps)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e54. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetTranslateCaps(hLineApp,dwAPIVersion,lpTranslateCaps);
  return LVar1;
}



/* ==== TAPI32.DLL::lineConfigDialogEdit @ 61007e5a ==== 
 * signature: LONG __stdcall lineConfigDialogEdit(DWORD dwDeviceID, HWND hwndOwner, LPCSTR lpszDeviceClass, LPVOID lpDeviceConfigIn, DWORD dwSize, LPVARSTRING lpDeviceConfigOut)
 * body: 61007e5a-61007e5f
 * thunk to: TAPI32.DLL::lineConfigDialogEdit
 */

LONG lineConfigDialogEdit
               (DWORD dwDeviceID,HWND hwndOwner,LPCSTR lpszDeviceClass,LPVOID lpDeviceConfigIn,
               DWORD dwSize,LPVARSTRING lpDeviceConfigOut)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e5a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineConfigDialogEdit
                    (dwDeviceID,hwndOwner,lpszDeviceClass,lpDeviceConfigIn,dwSize,lpDeviceConfigOut)
  ;
  return LVar1;
}



/* ==== TAPI32.DLL::lineGetDevConfig @ 61007e60 ==== 
 * signature: LONG __stdcall lineGetDevConfig(DWORD dwDeviceID, LPVARSTRING lpDeviceConfig, LPCSTR lpszDeviceClass)
 * body: 61007e60-61007e65
 * thunk to: TAPI32.DLL::lineGetDevConfig
 */

LONG lineGetDevConfig(DWORD dwDeviceID,LPVARSTRING lpDeviceConfig,LPCSTR lpszDeviceClass)

{
  LONG LVar1;
  
                    /* WARNING: Could not recover jumptable at 0x61007e60. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  LVar1 = lineGetDevConfig(dwDeviceID,lpDeviceConfig,lpszDeviceClass);
  return LVar1;
}


