
/* ==== FUN_50010ea0 @ 50010ea0 ==== 
 * signature: undefined __stdcall FUN_50010ea0(int param_1)
 * body: 50010ea0-50010ed4
 */

void FUN_50010ea0(int param_1)

{
  if (param_1 != 0) {
    DAT_5004df2c = DAT_5004df2c + 1;
    DAT_5004df24 = DAT_5004df24 - *(int *)(param_1 + -4);
    (*(code *)PTR_FUN_5004df20)((int *)(param_1 + -4));
  }
  return;
}


