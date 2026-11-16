
/* ==== FUN_004ab3a0 @ 004ab3a0 ==== 
 * signature: undefined __fastcall FUN_004ab3a0(int * param_1)
 * body: 004ab3a0-004ab3f5
 */

void __fastcall FUN_004ab3a0(int *param_1)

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
  if (iVar3 == DAT_00829494) {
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
  for (iVar2 = *(int *)(iVar3 + 0xc); iVar2 != DAT_00829494; iVar2 = *(int *)(iVar2 + 0xc)) {
    iVar3 = iVar2;
  }
  *param_1 = iVar3;
  return;
}


