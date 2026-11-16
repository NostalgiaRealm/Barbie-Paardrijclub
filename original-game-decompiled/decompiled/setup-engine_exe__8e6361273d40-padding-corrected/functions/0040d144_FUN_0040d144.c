
/* ==== FUN_0040d144 @ 0040d144 ==== 
 * signature: undefined __register FUN_0040d144(undefined4 * param_1, undefined4 param_2, int param_3)
 * body: 0040d144-0040d178
 */

void FUN_0040d144(undefined4 *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  
  if (param_3 != 0) {
    iVar1 = (**(code **)*param_1)(param_1,param_2,param_3);
    if (param_3 != iVar1) {
      uVar2 = FUN_00409338(0x40a7c8,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf003);
      FUN_004031a0(uVar2);
    }
  }
  return;
}


