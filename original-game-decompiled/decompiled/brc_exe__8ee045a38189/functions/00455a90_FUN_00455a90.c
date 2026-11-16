
/* ==== FUN_00455a90 @ 00455a90 ==== 
 * signature: undefined __fastcall FUN_00455a90(int * param_1)
 * body: 00455a90-00455ae5
 */

void __fastcall FUN_00455a90(int *param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  
  piVar1 = (int *)*param_1;
  if ((*piVar1 == 0) && (*(int **)(piVar1[1] + 4) == piVar1)) {
    *param_1 = piVar1[3];
    return;
  }
  iVar3 = piVar1[2];
  if (iVar3 == DAT_0080a3c4) {
    iVar3 = piVar1[1];
    if (piVar1 == *(int **)(iVar3 + 8)) {
      do {
        *param_1 = iVar3;
        iVar3 = *(int *)(iVar3 + 4);
      } while (*param_1 == *(int *)(iVar3 + 8));
    }
    *param_1 = iVar3;
    return;
  }
  for (iVar2 = *(int *)(iVar3 + 0xc); iVar2 != DAT_0080a3c4; iVar2 = *(int *)(iVar2 + 0xc)) {
    iVar3 = iVar2;
  }
  *param_1 = iVar3;
  return;
}


