
/* ==== FUN_004121d0 @ 004121d0 ==== 
 * signature: undefined __register FUN_004121d0(int param_1, int param_2)
 * body: 004121d0-00412215
 */

void FUN_004121d0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    iVar2 = FUN_00412170(*(int *)(param_1 + 0x44));
    if (param_2 < 0) {
      param_2 = 0;
    }
    if (iVar2 <= param_2) {
      param_2 = iVar2 + -1;
    }
    iVar2 = FUN_004121b8(param_1);
    if (param_2 != iVar2) {
      piVar1 = *(int **)(param_1 + 0x44);
      FUN_0041243c(piVar1,param_1);
      FUN_004122c8(piVar1,param_2,param_1);
    }
  }
  return;
}


