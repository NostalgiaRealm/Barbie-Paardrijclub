
/* ==== sub_00101495 @ 00101495 ==== 
 * signature: undefined sub_00101495(void)
 * body: 00101495-001014fc
 */

int sub_00101495(uint param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x38;
  for (; param_2._3_1_ == '\0'; param_2 = param_2 << 8 | uVar1) {
    local_8 = local_8 + -8;
    uVar1 = param_1 >> 0x18;
    param_1 = param_1 << 8;
  }
  iVar2 = sub_001006a0();
  return (char)BYTE_ARRAY_00100000[iVar2 + 0x120] + local_8;
}


