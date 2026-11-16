
/* ==== FUN_00418274 @ 00418274 ==== 
 * signature: undefined __register FUN_00418274(int param_1, undefined4 param_2, undefined4 param_3)
 * body: 00418274-004182b8
 */

void FUN_00418274(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  
  iVar1 = FUN_00416720(param_1);
  if (-1 < iVar1 + -1) {
    iVar3 = 0;
    do {
      piVar2 = (int *)FUN_004166f0(param_1,iVar3);
      FUN_00402c84(piVar2,param_2,param_3);
      iVar3 = iVar3 + 1;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  return;
}


