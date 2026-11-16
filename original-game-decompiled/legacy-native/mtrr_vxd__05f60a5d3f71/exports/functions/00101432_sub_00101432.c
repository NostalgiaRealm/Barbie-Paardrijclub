
/* ==== sub_00101432 @ 00101432 ==== 
 * signature: undefined sub_00101432(void)
 * body: 00101432-00101494
 */

int sub_00101432(uint param_1,uint param_2)

{
  uint uVar1;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0;
  for (; (char)param_1 == '\0'; param_1 = param_1 >> 8 | uVar1) {
    local_8 = local_8 + 8;
    uVar1 = param_2 << 0x18;
    param_2 = param_2 >> 8;
  }
  return (char)BYTE_ARRAY_00100000[(param_1 & 0xff) + 0x20] + local_8;
}


