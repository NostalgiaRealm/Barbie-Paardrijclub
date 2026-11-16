
/* ==== FUN_00409862 @ 00409862 ==== 
 * signature: int __register FUN_00409862(int param_1, uint * param_2)
 * body: 00409862-00409863
 */

int FUN_00409862(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if (-1 < iVar2 + -1) {
    iVar1 = 0;
    bVar3 = true;
    do {
      FUN_004033fc(*(uint **)(*(int *)(param_1 + 4) + iVar1 * 4),param_2);
      if (bVar3) {
        return iVar1;
      }
      iVar1 = iVar1 + 1;
      iVar2 = iVar2 + -1;
      bVar3 = iVar2 == 0;
    } while (!bVar3);
  }
  return -1;
}


