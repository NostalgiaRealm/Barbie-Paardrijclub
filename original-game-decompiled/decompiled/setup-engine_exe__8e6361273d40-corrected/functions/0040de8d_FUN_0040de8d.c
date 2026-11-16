
/* ==== FUN_0040de8d @ 0040de8d ==== 
 * signature: undefined __register FUN_0040de8d(int param_1)
 * body: 0040de8d-0040de8f
 */

void FUN_0040de8d(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 extraout_EDX;
  
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 4))
                    (*(undefined4 **)(param_1 + 4),*(undefined4 *)(param_1 + 8),
                     *(undefined4 *)(param_1 + 0xc));
  *(int *)(param_1 + 0x14) = iVar1;
  if (iVar1 == 0) {
    uVar2 = FUN_00409338(0x40a7c8,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf003);
    FUN_004031a0(uVar2);
  }
  *(undefined4 *)(param_1 + 0x10) = 0;
  return;
}


