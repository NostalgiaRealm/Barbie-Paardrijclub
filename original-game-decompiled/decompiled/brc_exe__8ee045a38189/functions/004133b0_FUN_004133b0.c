
/* ==== FUN_004133b0 @ 004133b0 ==== 
 * signature: undefined __stdcall FUN_004133b0(void)
 * body: 004133b0-00413478
 */

void FUN_004133b0(void)

{
  undefined4 *puVar1;
  int *piVar2;
  LPCSTR pCVar3;
  HANDLE hObject;
  DWORD DVar4;
  HWND hWnd;
  void *local_10;
  code *pcStack_c;
  int local_8;
  
  pcStack_c = FUN_007ea26b;
  local_10 = ExceptionList;
  local_8 = 0;
  ExceptionList = &local_10;
  puVar1 = operator_new(0x410);
  local_8._0_1_ = 1;
  if (puVar1 == (undefined4 *)0x0) {
    piVar2 = (int *)0x0;
  }
  else {
    piVar2 = FUN_00411f10(puVar1);
  }
  local_8 = (uint)local_8._1_3_ << 8;
  pCVar3 = (LPCSTR)(**(code **)(*piVar2 + 0x34))();
  hObject = CreateMutexA((LPSECURITY_ATTRIBUTES)0x0,1,pCVar3);
  if (hObject != (HANDLE)0x0) {
    DVar4 = GetLastError();
    if (DVar4 == 0xb7) {
      pCVar3 = (LPCSTR)(**(code **)(*piVar2 + 0x34))();
      hWnd = FindWindowA(s_OPEN_MEDIA_TOOLKIT_DISPLAY_00801f38,pCVar3);
      if (hWnd != (HWND)0x0) {
        SetForegroundWindow(hWnd);
      }
      goto LAB_00413454;
    }
  }
  (**(code **)(*piVar2 + 0x14))();
  (**(code **)(*piVar2 + 0xc))();
LAB_00413454:
  if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 4))(1);
  }
  CloseHandle(hObject);
  ExceptionList = local_10;
  return;
}


