
/* ==== FUN_00410cde @ 00410cde ==== 
 * signature: undefined __register FUN_00410cde(int param_1, int param_2)
 * body: 00410cde-00410cdf
 */

void FUN_00410cde(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (*(int *)(param_1 + 4) != 0) {
    iVar3 = FUN_0040b99c(*(int *)(*(int *)(param_1 + 4) + 0x10),param_1);
    if (-1 < iVar3) {
      puVar1 = *(undefined4 **)(*(int *)(param_1 + 4) + 0x10);
      iVar2 = puVar1[2];
      if (param_2 < 0) {
        param_2 = 0;
      }
      if (iVar2 <= param_2) {
        param_2 = iVar2 + -1;
      }
      if (iVar3 != param_2) {
        FUN_0040b8f8(puVar1,iVar3);
        FUN_0040b9bc(*(int **)(*(int *)(param_1 + 4) + 0x10),param_2,param_1);
      }
    }
  }
  return;
}


