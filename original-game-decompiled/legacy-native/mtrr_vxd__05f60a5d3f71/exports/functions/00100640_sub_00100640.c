
/* ==== sub_00100640 @ 00100640 ==== 
 * signature: undefined sub_00100640(void)
 * body: 00100640-00100673
 */

longlong sub_00100640(uint param_1,int param_2,uint param_3,int param_4)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}


