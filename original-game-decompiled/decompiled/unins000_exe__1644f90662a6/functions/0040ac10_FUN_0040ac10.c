
/* ==== FUN_0040ac10 @ 0040ac10 ==== 
 * signature: undefined __register FUN_0040ac10(undefined4 * param_1, uint param_2, undefined4 param_3, int param_4)
 * body: 0040ac10-0040ac84
 */

void FUN_0040ac10(undefined4 *param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  
  for (; param_2 != 0; param_2 = param_2 - uVar1) {
    if (*(int *)(param_4 + -0x1008) == 0) {
      FUN_0040ab08();
    }
    uVar1 = param_2;
    if (*(uint *)(param_4 + -0x1008) < param_2) {
      uVar1 = *(uint *)(param_4 + -0x1008);
    }
    FUN_00402688((undefined4 *)(param_4 + -0x1004 + *(int *)(param_4 + -0x11d4)),param_1,uVar1);
    *(int *)(param_4 + -0x11d4) = *(int *)(param_4 + -0x11d4) + uVar1;
    *(int *)(param_4 + -0x1008) = *(int *)(param_4 + -0x1008) - uVar1;
    param_1 = (undefined4 *)((int)param_1 + uVar1);
  }
  return;
}


