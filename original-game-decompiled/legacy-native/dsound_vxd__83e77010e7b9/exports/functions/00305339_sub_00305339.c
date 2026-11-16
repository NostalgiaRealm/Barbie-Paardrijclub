
/* ==== sub_00305339 @ 00305339 ==== 
 * signature: undefined sub_00305339(void)
 * body: 00305339-00305388
 */

void sub_00305339(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x10) & 1) == 0) {
    param_1 = param_1 << 2;
  }
  else {
    param_1 = param_1 * 2;
  }
  if (*(int *)(in_ECX + 0x14) < param_1) {
    param_1 = *(int *)(in_ECX + 0x14);
  }
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x10) + param_1;
  iVar1 = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar2) = 0;
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}


