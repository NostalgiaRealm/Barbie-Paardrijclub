
/* ==== FUN_0045897c @ 0045897c ==== 
 * signature: undefined __register FUN_0045897c(undefined4 * param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 0045897c-004589f0
 */

void FUN_0045897c(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  uint uVar2;
  
  for (; param_2 != 0; param_2 = param_2 - uVar2) {
    uVar1 = 0x1000 - *(int *)(param_4 + -0x1004);
    uVar2 = param_2;
    if ((int)uVar1 < (int)param_2) {
      uVar2 = uVar1;
    }
    FUN_00402780(param_1,(undefined4 *)(param_4 + -0x1000 + *(int *)(param_4 + -0x1004)),uVar2);
    *(int *)(param_4 + -0x1004) = *(int *)(param_4 + -0x1004) + uVar2;
    if (*(int *)(param_4 + -0x1004) == 0x1000) {
      FUN_004588ec();
    }
    param_1 = (undefined4 *)((int)param_1 + uVar2);
  }
  return;
}


