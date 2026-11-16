
/* ==== sub_00306742 @ 00306742 ==== 
 * signature: undefined sub_00306742(void)
 * body: 00306742-003067ef
 */

undefined4 sub_00306742(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = param_1 + 1;
  if ((*piVar1 == 0) || (*piVar1 < param_2)) {
    if (*param_1 != 0) {
      sub_0030054c(*param_1);
    }
    *piVar1 = 1;
    for (param_2 = param_2 + -1; 0 < param_2; param_2 = param_2 >> 1) {
      *piVar1 = *piVar1 << 1;
    }
    if (*piVar1 < 0x40) {
      *piVar1 = 0x40;
    }
    iVar3 = sub_0030053a(*piVar1 << 2);
    *param_1 = iVar3;
    uVar2 = 0;
    if (*param_1 == 0) {
      *piVar1 = 0;
    }
    else {
      iVar3 = ((int)(*piVar1 + (*piVar1 >> 0x1f & 0x7fU)) >> 7) + 1;
      param_1[4] = iVar3;
      iVar3 = sub_0030053a(iVar3 * 8);
      param_1[3] = iVar3;
      uVar2 = 1;
      if (iVar3 == 0) {
        sub_0030054c(*param_1);
        uVar2 = 0;
        param_1[4] = 0;
        *piVar1 = 0;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


