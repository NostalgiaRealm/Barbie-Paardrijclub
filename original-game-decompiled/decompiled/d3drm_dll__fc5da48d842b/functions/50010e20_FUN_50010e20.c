
/* ==== FUN_50010e20 @ 50010e20 ==== 
 * signature: uint __stdcall FUN_50010e20(int * param_1, int param_2)
 * body: 50010e20-50010e98
 */

uint FUN_50010e20(int *param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (param_1 == (int *)0x0) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  if (param_2 != 0) {
    DAT_5004df28 = DAT_5004df28 + 1;
    piVar2 = (int *)(*(code *)PTR_FUN_5004df18)(param_2 + 4);
    if (piVar2 == (int *)0x0) {
      uVar1 = FUN_500134b0(0x8876030f);
      return uVar1;
    }
    *piVar2 = param_2;
    DAT_5004df24 = DAT_5004df24 + param_2;
    *param_1 = (int)(piVar2 + 1);
    return 0;
  }
  *param_1 = 0;
  return 0;
}


