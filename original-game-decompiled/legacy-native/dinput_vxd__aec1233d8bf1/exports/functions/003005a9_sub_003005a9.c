
/* ==== sub_003005a9 @ 003005a9 ==== 
 * signature: undefined sub_003005a9(void)
 * body: 003005a9-003005bb
 */

void __regparm3 sub_003005a9(uint param_1,undefined4 param_2,byte *param_3)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  for (; param_1 != 0; param_1 = param_1 * 2) {
    *param_3 = -CARRY4(param_1,param_1) & 0x80;
    param_3 = param_3 + -1;
  }
  return;
}


