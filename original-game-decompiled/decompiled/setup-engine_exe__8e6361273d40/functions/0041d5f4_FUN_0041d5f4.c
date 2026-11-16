
/* ==== FUN_0041d5f4 @ 0041d5f4 ==== 
 * signature: undefined __register FUN_0041d5f4(int param_1)
 * body: 0041d5f4-0041d627
 */

void FUN_0041d5f4(int param_1)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  
  iVar1 = *(int *)(param_1 + 0x10);
  if ((*(int *)(iVar1 + 0xc) == 0) && (*(int **)(iVar1 + 8) != (int *)0x0)) {
    FUN_0040d104(*(int **)(iVar1 + 8),0);
    piVar2 = *(int **)(iVar1 + 8);
    uVar3 = FUN_0040d110(piVar2);
    FUN_0041bfd8(piVar2,(int *)(iVar1 + 0xc),(int *)(iVar1 + 0x10),uVar3);
  }
  return;
}


