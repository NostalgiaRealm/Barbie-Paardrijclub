
/* ==== FUN_0040ddbe @ 0040ddbe ==== 
 * signature: undefined __register FUN_0040ddbe(int param_1)
 * body: 0040ddbe-0040ddbf
 */

void FUN_0040ddbe(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = *(int **)(param_1 + 4);
  iVar2 = FUN_0040d0f4(piVar1);
  FUN_0040d104(piVar1,iVar2 - (*(int *)(param_1 + 0x14) - *(int *)(param_1 + 0x10)));
  *(undefined4 *)(param_1 + 0x10) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  return;
}


