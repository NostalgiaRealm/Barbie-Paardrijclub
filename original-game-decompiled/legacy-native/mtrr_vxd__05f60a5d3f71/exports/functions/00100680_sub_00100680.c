
/* ==== sub_00100680 @ 00100680 ==== 
 * signature: undefined sub_00100680(void)
 * body: 00100680-0010069e
 */

longlong __regparm3 sub_00100680(uint param_1,int param_2,byte param_3)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (0x3f < param_3) {
    return 0;
  }
  if (param_3 < 0x20) {
    return CONCAT44(param_2 << (param_3 & 0x1f) | param_1 >> 0x20 - (param_3 & 0x1f),
                    param_1 << (param_3 & 0x1f));
  }
  return (ulonglong)(param_1 << (param_3 & 0x1f)) << 0x20;
}


