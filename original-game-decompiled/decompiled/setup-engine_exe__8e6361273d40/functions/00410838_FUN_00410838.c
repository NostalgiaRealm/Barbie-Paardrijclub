
/* ==== FUN_00410838 @ 00410838 ==== 
 * signature: undefined __register FUN_00410838(int param_1, int param_2, undefined4 param_3)
 * body: 00410838-00410862
 */

void FUN_00410838(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x10) == 0) {
    uVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
    *(undefined4 *)(param_1 + 0x10) = uVar1;
  }
  FUN_0040b8b8(*(int **)(param_1 + 0x10),param_2);
  *(int *)(param_2 + 4) = param_1;
  return;
}


