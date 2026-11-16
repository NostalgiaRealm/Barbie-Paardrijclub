
/* ==== sub_00100d64 @ 00100d64 ==== 
 * signature: undefined sub_00100d64(void)
 * body: 00100d64-00100d8c
 */

uint sub_00100d64(int param_1)

{
  uint uVar1;
  uint uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = param_1 - 5;
  if (uVar2 < 9) {
    uVar1 = 0xffffffff;
    if (*(int *)(BYTE_ARRAY_0010029c + uVar2 * 0x78 + 0x150) != 0) {
      uVar1 = uVar2;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


