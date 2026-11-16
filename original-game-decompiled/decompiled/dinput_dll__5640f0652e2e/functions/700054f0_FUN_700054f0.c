
/* ==== FUN_700054f0 @ 700054f0 ==== 
 * signature: undefined4 __stdcall FUN_700054f0(int param_1)
 * body: 700054f0-700055e9
 */

undefined4 FUN_700054f0(int param_1)

{
  int *piVar1;
  int iVar2;
  HWND hWnd;
  UINT Msg;
  LRESULT LVar3;
  WPARAM wParam;
  LPARAM lParam;
  undefined4 local_10;
  undefined4 local_c;
  byte *local_8;
  int local_4;
  
  *(undefined4 *)(param_1 + 0x28) = 0x10;
  *(undefined4 *)(param_1 + 0x30) = 0x10;
  *(int *)(param_1 + 0x38) = param_1 + 0x3c;
  *(undefined4 *)(param_1 + 0x24) = 0x18;
  iVar2 = GetSystemMetrics(0x4b);
  if (iVar2 == 0) {
    hWnd = FindWindowA((LPCSTR)DirectInputData_70005068,(LPCSTR)DirectInputData_70005070);
    if (hWnd != (HWND)0x0) {
      lParam = 0;
      wParam = 0;
      Msg = RegisterWindowMessageA((LPCSTR)DirectInputData_70005088);
      LVar3 = SendMessageA(hWnd,Msg,wParam,lParam);
      if (LVar3 != 0) goto LAB_70005558;
    }
    local_4 = 2;
  }
  else {
LAB_70005558:
    local_4 = 3;
  }
  *(int *)(param_1 + 0x18) = local_4;
  FUN_700054a0(param_1,(undefined4 *)DirectInputData_70004ff0,local_4);
  local_10 = 0x10;
  local_c = 7;
  local_8 = DirectInputData_70004ff0;
  iVar2 = FUN_70008a70(&local_10,(LPVOID)(param_1 + 0x14));
  if (-1 < iVar2) {
    *(int *)(param_1 + 0x20) = local_4;
    piVar1 = (int *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 4) = *(undefined4 *)(*(int *)(param_1 + 0x14) + 4);
    if (*(int *)(param_1 + 0x18) == 3) {
      *piVar1 = 3;
    }
    else {
      iVar2 = GetSystemMetrics(0x2b);
      *piVar1 = iVar2;
    }
    FUN_700054a0(param_1,(undefined4 *)(DirectInputData_70004ff0 + 0x30),*piVar1);
    return 0;
  }
  return 0x80004005;
}


