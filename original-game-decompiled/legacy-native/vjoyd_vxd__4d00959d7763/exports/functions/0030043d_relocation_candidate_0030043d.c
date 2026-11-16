
/* ==== relocation_candidate_0030043d @ 0030043d ==== 
 * signature: undefined relocation_candidate_0030043d(void)
 * body: 0030043d-00300442;00300447-0030045e
 */

void relocation_candidate_0030043d(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=001c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  uVar2 = sub_003048c2(*(undefined2 *)(unaff_EBP + 0x14));
  *(short *)(unaff_EBP + 0x1c) = (short)uVar2;
  *(short *)(unaff_EBP + 0x14) = (short)((uint)uVar2 >> 0x10);
  return;
}


