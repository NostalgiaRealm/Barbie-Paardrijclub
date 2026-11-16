
/* ==== FUN_004571da @ 004571da ==== 
 * signature: int __register FUN_004571da(int param_1, uint * param_2)
 * body: 004571da-004571db
 */

int FUN_004571da(int param_1,uint *param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  
  iVar2 = *(int *)(param_1 + 8);
  if (-1 < iVar2 + -1) {
    iVar1 = 0;
    bVar3 = true;
    do {
      FUN_00403708(*(uint **)(*(int *)(param_1 + 4) + iVar1 * 4),param_2);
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


