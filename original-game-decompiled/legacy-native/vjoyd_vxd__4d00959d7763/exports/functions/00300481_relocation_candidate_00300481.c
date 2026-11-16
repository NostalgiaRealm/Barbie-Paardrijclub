
/* ==== relocation_candidate_00300481 @ 00300481 ==== 
 * signature: undefined relocation_candidate_00300481(void)
 * body: 00300481-00300486;0030048b-00300498
 */

void relocation_candidate_00300481(void)

{
  code *pcVar1;
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=001c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  sub_00302125();
  *(undefined2 *)(unaff_EBP + 0x1c) = 1;
  return;
}


