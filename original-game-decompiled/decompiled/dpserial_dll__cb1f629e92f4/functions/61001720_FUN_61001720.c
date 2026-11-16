
/* ==== FUN_61001720 @ 61001720 ==== 
 * signature: undefined4 __stdcall FUN_61001720(int param_1, undefined4 * param_2)
 * body: 61001720-61001761
 */

undefined4 FUN_61001720(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(uint *)(param_1 + 0xb94) = DAT_610087c8 / 100;
  puVar2 = (undefined4 *)(param_1 + 0xb80);
  for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
    *param_2 = *puVar2;
    puVar2 = puVar2 + 1;
    param_2 = param_2 + 1;
  }
  if (*(int *)(param_1 + 0xb98) == 0) {
    FUN_61003610(param_1);
  }
  return 0;
}


