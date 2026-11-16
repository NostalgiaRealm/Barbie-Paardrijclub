
/* ==== FUN_700240c0 @ 700240c0 ==== 
 * signature: undefined4 __stdcall FUN_700240c0(void)
 * body: 700240c0-700241be
 */

undefined4 FUN_700240c0(void)

{
  int in_EAX;
  HWND hWnd;
  UINT UVar1;
  undefined4 *puVar2;
  int nResult;
  bool in_ZF;
  HWND in_stack_00000084;
  short in_stack_0000008c;
  LONG in_stack_00000090;
  
  if (in_ZF) {
    hWnd = GetDlgItem(in_stack_00000084,1000);
    if (hWnd == (HWND)0x0) {
      EndDialog(in_stack_00000084,0);
      return 1;
    }
    SetFocus(hWnd);
    SendMessageA(hWnd,0x186,0,0);
    SetWindowLongA(in_stack_00000084,8,in_stack_00000090);
  }
  else if (in_EAX == 0x111) {
    if (in_stack_0000008c == 1) {
      UVar1 = GetDlgItemTextA(in_stack_00000084,1000,&stack0x00000000,0x80);
      puVar2 = (undefined4 *)GetWindowLongA(in_stack_00000084,8);
      nResult = FUN_70024020(puVar2,&stack0x00000000,UVar1);
      if (nResult < 0) {
        EndDialog(in_stack_00000084,nResult);
        return 1;
      }
      EndDialog(in_stack_00000084,1);
      return 1;
    }
    if (in_stack_0000008c == 2) {
      EndDialog(in_stack_00000084,0);
      return 1;
    }
  }
  return 0;
}


