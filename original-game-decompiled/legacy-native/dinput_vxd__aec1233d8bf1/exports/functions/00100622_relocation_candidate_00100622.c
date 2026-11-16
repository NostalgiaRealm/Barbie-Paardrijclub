
/* ==== relocation_candidate_00100622 @ 00100622 ==== 
 * signature: undefined relocation_candidate_00100622(void)
 * body: 00100622-00100645
 */

undefined8 __regparm3
relocation_candidate_00100622(undefined4 param_1,undefined4 param_2,char param_3)

{
  int unaff_EDI;
  undefined4 in_stack_00000014;
  undefined4 in_stack_0000001c;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(char *)(unaff_EDI + 0x20) = (param_3 == -0x20) << 7;
  if (param_3 != -0x20) {
    sub_0010044e();
  }
  return CONCAT44(in_stack_00000014,in_stack_0000001c);
}


