
/* ==== relocation_candidate_001005cc @ 001005cc ==== 
 * signature: undefined relocation_candidate_001005cc(void)
 * body: 001005cc-001005e2;001005e7-001005f1;001005f6-001005f7
 */

undefined4 relocation_candidate_001005cc(void)

{
  undefined4 uVar1;
  bool in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = 0xc0008;
  if (in_CF) {
    if (BYTE_ARRAY_00100050._32_4_ == 0) {
                    /* VxD JMP device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
      swi(0x20);
      return uVar1;
    }
  }
  else if (BYTE_ARRAY_00100050._32_4_ != 0) {
                    /* VxD JMP device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
    swi(0x20);
    return uVar1;
  }
  return uVar1;
}


