
/* ==== FUN_0040130c @ 0040130c ==== 
 * signature: undefined __register FUN_0040130c(int * param_1)
 * body: 0040130c-00401323
 */

void FUN_0040130c(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_0040e438;
  DAT_0040e438 = param_1;
  return;
}


