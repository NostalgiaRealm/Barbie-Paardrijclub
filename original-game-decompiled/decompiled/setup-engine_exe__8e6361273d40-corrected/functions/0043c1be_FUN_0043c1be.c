
/* ==== FUN_0043c1be @ 0043c1be ==== 
 * signature: int __register FUN_0043c1be(int param_1, int param_2, uint * param_3)
 * body: 0043c1be-0043c1bf
 */

int FUN_0043c1be(int param_1,int param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  
  uVar2 = *(int *)(*(int *)(param_1 + 0x24) + 0xc) - 1;
  if ((int)uVar2 < (int)*param_3) {
    *param_3 = uVar2;
  }
  uVar2 = *param_3;
  if (-1 < (int)uVar2) {
    do {
      piVar3 = (int *)FUN_00431250(*(int *)(param_1 + 0x24),uVar2);
      if (param_2 == *piVar3) {
        iVar1 = piVar3[1];
        *param_3 = uVar2 - 1;
        return iVar1;
      }
      uVar2 = uVar2 - 1;
    } while (uVar2 != 0xffffffff);
  }
  *param_3 = 0xffffffff;
  return 0;
}


