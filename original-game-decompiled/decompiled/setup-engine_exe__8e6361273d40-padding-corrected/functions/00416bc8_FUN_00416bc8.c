
/* ==== FUN_00416bc8 @ 00416bc8 ==== 
 * signature: undefined __register FUN_00416bc8(int * param_1)
 * body: 00416bc8-00416c07
 */

void FUN_00416bc8(int *param_1)

{
  undefined4 uVar1;
  
  if (param_1[0x30] != 0) {
    uVar1 = FUN_0041866c((int)param_1);
    FUN_00416b84(param_1);
    FUN_00416d00(param_1);
    if (((char)uVar1 != '\0') && (param_1[0x30] != 0)) {
      SetFocus((HWND)param_1[0x30]);
    }
  }
  return;
}


