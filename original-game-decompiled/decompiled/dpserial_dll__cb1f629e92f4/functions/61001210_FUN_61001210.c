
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


