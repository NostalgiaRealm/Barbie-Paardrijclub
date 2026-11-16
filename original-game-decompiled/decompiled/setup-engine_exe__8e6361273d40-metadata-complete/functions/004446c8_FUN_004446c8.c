
/* ==== FUN_004446c8 @ 004446c8 ==== 
 * signature: int __register FUN_004446c8(int param_1, uint * param_2)
 * body: 004446c8-00444718
 */

int FUN_004446c8(int param_1,uint *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  
  uVar1 = FUN_00430e9c((int)param_2);
  uVar3 = *(int *)(*(int *)(param_1 + 4) + 0xc) - 1;
  if (-1 < (int)uVar3) {
    do {
      iVar2 = FUN_00431250(*(int *)(param_1 + 4),uVar3);
      bVar4 = *(uint *)(iVar2 + 8) == uVar1;
      if ((bVar4) && (FUN_00403708(*(uint **)(iVar2 + 4),param_2), bVar4)) {
        return iVar2;
      }
      uVar3 = uVar3 - 1;
    } while (uVar3 != 0xffffffff);
  }
  return 0;
}


