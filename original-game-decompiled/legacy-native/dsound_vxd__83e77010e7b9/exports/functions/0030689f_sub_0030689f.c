
/* ==== sub_0030689f @ 0030689f ==== 
 * signature: undefined sub_0030689f(void)
 * body: 0030689f-003068fe
 */

void sub_0030689f(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (0 < param_2) {
    if ((param_2 <= *(int *)(param_1 + 4)) && ((param_2 - *(int *)(param_1 + 0x18) & 0x7fU) == 0)) {
      iVar3 = *(int *)(param_1 + 0x18) - param_2;
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - param_2 & *(int *)(param_1 + 4) - 1U;
      iVar3 = *(int *)(param_1 + 0x14) + -1 + ((int)(iVar3 + (iVar3 >> 0x1f & 0x7fU)) >> 7);
      if (iVar3 < 0) {
        iVar3 = iVar3 + *(int *)(param_1 + 0x10);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar3 * 8);
      *(undefined4 *)(param_1 + 0x34) = *puVar1;
      uVar2 = puVar1[1];
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
    }
  }
  return;
}


