
/* ==== sub_00100614 @ 00100614 ==== 
 * signature: undefined sub_00100614(void)
 * body: 00100614-00100621
 */

undefined8 __regparm3 sub_00100614(undefined4 param_1,undefined4 param_2,char param_3)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_00100050[0x1e4] = (param_3 == -0x20) << 7;
  if (param_3 != -0x20) {
    sub_0010044e();
  }
  return CONCAT44(param_2,param_1);
}


