
/* ==== FUN_004013d0 @ 004013d0 ==== 
 * signature: undefined __register FUN_004013d0(int * param_1)
 * body: 004013d0-004013e7
 */

void FUN_004013d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)param_1[1];
  iVar2 = *param_1;
  *piVar1 = iVar2;
  *(int **)(iVar2 + 4) = piVar1;
  *param_1 = (int)DAT_0047e438;
  DAT_0047e438 = param_1;
  return;
}


