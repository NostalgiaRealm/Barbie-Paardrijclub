
/* ==== sub_001006a0 @ 001006a0 ==== 
 * signature: undefined sub_001006a0(void)
 * body: 001006a0-001006be
 */

ulonglong __regparm3 sub_001006a0(uint param_1,uint param_2,byte param_3)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (0x3f < param_3) {
    return 0;
  }
  if (param_3 < 0x20) {
    return CONCAT44(param_2 >> (param_3 & 0x1f),
                    param_1 >> (param_3 & 0x1f) | param_2 << 0x20 - (param_3 & 0x1f));
  }
  return (ulonglong)(param_2 >> (param_3 & 0x1f));
}


