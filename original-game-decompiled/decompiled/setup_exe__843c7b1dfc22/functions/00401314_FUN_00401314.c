
/* ==== FUN_00401314 @ 00401314 ==== 
 * signature: undefined __register FUN_00401314(int * param_1)
 * body: 00401314-0040132b
 */

void FUN_00401314(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_0040f438;
  DAT_0040f438 = param_1;
  return;
}


