
/* ==== FUN_2bf64e50 @ 2bf64e50 ==== 
 * signature: undefined __cdecl FUN_2bf64e50(HWND param_1, HWND param_2)
 * body: 2bf64e50-2bf64eda
 */

void __cdecl FUN_2bf64e50(HWND param_1,HWND param_2)

{
  HWND hWnd;
  uint uVar1;
  int *piVar2;
  int local_14 [5];
  
  local_14[0] = 0x3029;
  local_14[1] = 0x302a;
  local_14[2] = 0x3028;
  local_14[3] = 0x3021;
  local_14[4] = 0x3004;
  piVar2 = local_14;
  do {
    hWnd = GetDlgItem(param_1,*piVar2);
    uVar1 = GetWindowLongA(hWnd,-0x10);
    if ((uVar1 & 1) != 0) {
      SetWindowLongA(hWnd,-0x10,uVar1 & 0xfffffffe);
    }
    piVar2 = piVar2 + 1;
  } while (piVar2 < &stack0x00000000);
  uVar1 = GetWindowLongA(param_2,-0x10);
  SetWindowLongA(param_2,-0x10,uVar1 & 0xfffffffe | 1);
  return;
}


