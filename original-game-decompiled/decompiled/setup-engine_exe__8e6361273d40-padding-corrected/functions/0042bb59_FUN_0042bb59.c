
/* ==== FUN_0042bb59 @ 0042bb59 ==== 
 * signature: undefined __register FUN_0042bb59(int * param_1, undefined4 param_2)
 * body: 0042bb59-0042bb5b
 */

void FUN_0042bb59(int *param_1,undefined4 param_2)

{
  HWND hWnd;
  
  if ((*(char *)((int)param_1 + 0xc5) != '\0') && (DAT_0047e5c0 == '\0')) {
    hWnd = (HWND)FUN_004186b4(param_1);
    UpdateWindow(hWnd);
  }
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  return;
}


