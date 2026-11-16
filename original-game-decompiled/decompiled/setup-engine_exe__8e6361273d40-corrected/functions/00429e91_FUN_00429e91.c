
/* ==== FUN_00429e91 @ 00429e91 ==== 
 * signature: undefined __register FUN_00429e91(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00429e91-00429e93
 */

void FUN_00429e91(int *param_1,undefined4 param_2,undefined4 param_3)

{
  HWND hWnd;
  uint uVar1;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  int nIndex;
  
  if (((char)param_1[0x41] != '\0') && ((*(byte *)((int)param_1 + 0x36) & 1) == 0)) {
    nIndex = -0x10;
    hWnd = (HWND)FUN_004186b4(param_1);
    uVar1 = GetWindowLongA(hWnd,nIndex);
    param_3 = extraout_ECX;
    if ((uVar1 & 4) == 0) {
      FUN_00429a18(param_1);
      param_3 = extraout_ECX_00;
    }
  }
  TWinControl_message_45082(param_1,param_2,param_3);
  return;
}


