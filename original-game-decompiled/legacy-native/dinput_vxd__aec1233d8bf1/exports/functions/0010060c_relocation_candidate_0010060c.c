
/* ==== relocation_candidate_0010060c @ 0010060c ==== 
 * signature: undefined relocation_candidate_0010060c(void)
 * body: 0010060c-00100613
 */

undefined4 relocation_candidate_0010060c(void)

{
  undefined4 uVar1;
  char extraout_CL;
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = (*(code *)BYTE_ARRAY_00100050._176_4_)();
  if ((!(bool)in_CF) &&
     (BYTE_ARRAY_00100050[0x1e4] = (extraout_CL == -0x20) << 7, extraout_CL != -0x20)) {
    sub_0010044e();
  }
  return uVar1;
}


