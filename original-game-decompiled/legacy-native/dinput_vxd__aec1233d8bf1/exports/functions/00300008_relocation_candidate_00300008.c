
/* ==== relocation_candidate_00300008 @ 00300008 ==== 
 * signature: undefined relocation_candidate_00300008(void)
 * body: 00300008-0030001a;0030001f-0030002d
 */

void relocation_candidate_00300008(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100050._28_4_ != 0) {
                    /* VxD CALL device=0017 service=000e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    BYTE_ARRAY_00100050._20_4_ = (*pcVar1)(0,0);
  }
  BYTE_ARRAY_00100050[0x18] = 0;
  BYTE_ARRAY_00100050[0x19] = 0;
  BYTE_ARRAY_00100050[0x1a] = 0;
  BYTE_ARRAY_00100050[0x1b] = 0;
  return;
}


