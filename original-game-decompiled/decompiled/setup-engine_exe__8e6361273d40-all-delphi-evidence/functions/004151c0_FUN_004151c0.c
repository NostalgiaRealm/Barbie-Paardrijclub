
/* ==== FUN_004151c0 @ 004151c0 ==== 
 * signature: undefined __register FUN_004151c0(int * param_1, int param_2)
 * body: 004151c0-0041523d
 */

void FUN_004151c0(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_EDX;
  
  if (param_1[8] != 0) {
    iVar2 = FUN_0040b99c(*(int *)(param_1[8] + 0xb0),(int)param_1);
    if (-1 < iVar2) {
      iVar1 = (*(undefined4 **)(param_1[8] + 0xb0))[2];
      if (param_2 < 0) {
        param_2 = 0;
      }
      if (iVar1 <= param_2) {
        param_2 = iVar1 + -1;
      }
      if (iVar2 != param_2) {
        FUN_0040b8f8(*(undefined4 **)(param_1[8] + 0xb0),iVar2);
        FUN_0040b9bc(*(int **)(param_1[8] + 0xb0),param_2,param_1);
        FUN_00415350((int)param_1,*(char *)((int)param_1 + 0x37),'\x01');
        piVar3 = (int *)FUN_0041fa6c(param_1);
        if ((*(byte *)((int)piVar3 + 0x36) & 4) != 0) {
          FUN_00402c84(piVar3,CONCAT31((int3)((uint)extraout_EDX >> 8),1),extraout_ECX);
        }
      }
    }
  }
  return;
}


