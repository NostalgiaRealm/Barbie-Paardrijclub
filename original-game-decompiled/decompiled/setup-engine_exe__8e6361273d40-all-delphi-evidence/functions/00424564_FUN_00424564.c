
/* ==== FUN_00424564 @ 00424564 ==== 
 * signature: undefined __register FUN_00424564(int param_1)
 * body: 00424564-004245aa
 */

void FUN_00424564(int param_1)

{
  BOOL BVar1;
  
  BVar1 = IsIconic(*(HWND *)(param_1 + 0x20));
  if (BVar1 == 0) {
    FUN_00423e54(param_1);
    SetActiveWindow(*(HWND *)(param_1 + 0x20));
    FUN_00423a1c(*(HWND *)(param_1 + 0x20),6);
    if (*(short *)(param_1 + 0xce) != 0) {
      (**(code **)(param_1 + 0xcc))(*(undefined4 *)(param_1 + 0xd0),param_1);
    }
  }
  return;
}


