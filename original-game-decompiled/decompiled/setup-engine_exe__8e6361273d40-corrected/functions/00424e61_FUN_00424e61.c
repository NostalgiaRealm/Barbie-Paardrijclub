
/* ==== FUN_00424e61 @ 00424e61 ==== 
 * signature: undefined __register FUN_00424e61(int param_1)
 * body: 00424e61-00424e63
 */

void FUN_00424e61(int param_1)

{
  LPARAM lParam;
  BOOL BVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined2 uVar2;
  
  if (DAT_0047e5c0 == '\0') {
    BVar1 = IsIconic(*(HWND *)(param_1 + 0x20));
    uVar2 = extraout_var_00;
    if (BVar1 != 0) {
      InvalidateRect(*(HWND *)(param_1 + 0x20),(RECT *)0x0,1);
      uVar2 = extraout_var_01;
    }
  }
  else {
    lParam = FUN_00424548(param_1);
    SendMessageA(*(HWND *)(param_1 + 0x20),0x80,1,lParam);
    uVar2 = extraout_var;
  }
  FUN_00424e28(param_1,CONCAT22(uVar2,0xb01d));
  return;
}


