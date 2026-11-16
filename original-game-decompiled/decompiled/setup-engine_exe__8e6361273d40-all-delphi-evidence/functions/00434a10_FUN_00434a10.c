
/* ==== FUN_00434a10 @ 00434a10 ==== 
 * signature: undefined4 __register FUN_00434a10(int param_1, undefined4 * param_2, uint param_3)
 * body: 00434a10-00434a3b
 */

undefined4 FUN_00434a10(int param_1,undefined4 *param_2,uint param_3)

{
  undefined4 uVar1;
  
  if ((int)(*(int *)(param_1 + 0x54) + param_3) <= *(int *)(param_1 + 0x50)) {
    uVar1 = FUN_00402780((undefined4 *)(*(int *)(param_1 + 0x4c) + *(int *)(param_1 + 0x54)),param_2
                         ,param_3);
    *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + param_3;
    return CONCAT31((int3)((uint)uVar1 >> 8),1);
  }
  return 0;
}


