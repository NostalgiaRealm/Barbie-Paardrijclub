
/* ==== FUN_00416acd @ 00416acd ==== 
 * signature: int __register FUN_00416acd(int param_1, int param_2)
 * body: 00416acd-00416acf
 */

int FUN_00416acd(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0040b99c(*(int *)(param_1 + 0xb4),param_2);
  iVar1 = iVar1 + 1;
  iVar3 = *(int *)(*(int *)(param_1 + 0xb4) + 8) + -1;
  if (iVar1 <= iVar3) {
    iVar3 = (iVar3 - iVar1) + 1;
    do {
      iVar2 = FUN_0040b954(*(undefined4 **)(param_1 + 0xb4),iVar1);
      if (*(int *)(iVar2 + 0xc0) != 0) {
        return *(int *)(iVar2 + 0xc0);
      }
      iVar1 = iVar1 + 1;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return 0;
}


