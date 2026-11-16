
/* ==== sub_00100dce @ 00100dce ==== 
 * signature: undefined sub_00100dce(void)
 * body: 00100dce-00100e29
 */

void sub_00100dce(uint param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = (param_1 >> 0x10) - 1;
  *param_2 = param_1 & 0x7fff;
  *param_3 = uVar1;
  if ((((9 < uVar1) || (iVar2 = uVar1 * 0x78, (BYTE_ARRAY_0010029c[iVar2 + 0x11c] & 1) == 0)) ||
      (*(uint *)(BYTE_ARRAY_0010029c + iVar2 + 0x134) <= *param_2)) ||
     (((*(int *)(BYTE_ARRAY_0010029c + iVar2 + 0x128) == 0 ||
       (iVar2 = *(int *)(BYTE_ARRAY_0010029c + iVar2 + 0x128) + *param_2 * 0xb4, iVar2 == 0)) ||
      (*(int *)(iVar2 + 0xb0) == 0)))) {
    *param_2 = 0xffffffff;
  }
  return;
}


