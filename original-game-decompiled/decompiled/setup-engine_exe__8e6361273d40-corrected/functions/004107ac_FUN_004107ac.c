
/* ==== FUN_004107ac @ 004107ac ==== 
 * signature: undefined __register FUN_004107ac(int param_1, int param_2, undefined4 param_3)
 * body: 004107ac-004107f6
 */

void FUN_004107ac(int param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_ECX;
  
  if ((*(int *)(param_1 + 4) == 0) || (*(int *)(param_1 + 4) != *(int *)(param_2 + 4))) {
    if (*(int *)(param_1 + 0x14) == 0) {
      uVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)param_2 >> 8),1),param_3);
      *(undefined4 *)(param_1 + 0x14) = uVar1;
    }
    iVar2 = FUN_0040b99c(*(int *)(param_1 + 0x14),param_2);
    if (iVar2 < 0) {
      FUN_0040b8b8(*(int **)(param_1 + 0x14),param_2);
      FUN_004107ac(param_2,param_1,extraout_ECX);
    }
  }
  return;
}


