
/* ==== FUN_004237f0 @ 004237f0 ==== 
 * signature: undefined __register FUN_004237f0(int param_1, int param_2, int param_3)
 * body: 004237f0-00423837
 */

void FUN_004237f0(int param_1,int param_2,int param_3)

{
  HCURSOR pHVar1;
  
  if (param_2 == 0) {
    if (param_3 == 0) {
      pHVar1 = LoadCursorA((HINSTANCE)0x0,&DAT_00007f00);
      *(HCURSOR *)(param_1 + 0x38) = pHVar1;
    }
    else {
      *(int *)(param_1 + 0x38) = param_3;
    }
  }
  else if (param_2 != -1) {
    FUN_004236b8(param_1,param_2);
    if (param_3 != 0) {
      FUN_00423700(param_1,param_2,param_3);
    }
  }
  return;
}


