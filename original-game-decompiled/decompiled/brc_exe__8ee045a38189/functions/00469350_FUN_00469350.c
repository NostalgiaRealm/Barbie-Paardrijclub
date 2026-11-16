
/* ==== FUN_00469350 @ 00469350 ==== 
 * signature: undefined __fastcall FUN_00469350(undefined4 * param_1)
 * body: 00469350-00469360
 */

void __fastcall FUN_00469350(undefined4 *param_1)

{
  int *piVar1;
  
  *param_1 = &PTR_FUN_007f50d0;
  if (param_1[1] != 0) {
    piVar1 = (int *)(param_1[1] + 0x14);
    *piVar1 = *piVar1 + -1;
  }
  return;
}


