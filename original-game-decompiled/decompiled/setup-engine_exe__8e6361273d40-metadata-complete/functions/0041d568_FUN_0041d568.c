
/* ==== FUN_0041d568 @ 0041d568 ==== 
 * signature: undefined4 __register FUN_0041d568(int param_1)
 * body: 0041d568-0041d5a5
 */

undefined4 FUN_0041d568(int param_1)

{
  int iVar1;
  undefined4 extraout_EDX;
  
  if (*(int *)(param_1 + 0x14) == 0) {
    FUN_0041d5f4(param_1);
    iVar1 = FUN_0041cd0c(0x41cc64,CONCAT31((int3)((uint)extraout_EDX >> 8),1),param_1);
    *(int *)(param_1 + 0x14) = iVar1;
    *(int *)(iVar1 + 0x28) = param_1;
    *(code **)(iVar1 + 0x24) = FUN_0041c944;
    *(int *)(iVar1 + 0x30) = param_1;
    *(code **)(iVar1 + 0x2c) = FUN_0041d368;
  }
  return *(undefined4 *)(param_1 + 0x14);
}


