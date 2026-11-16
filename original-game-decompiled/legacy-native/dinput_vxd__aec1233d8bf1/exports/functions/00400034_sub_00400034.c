
/* ==== sub_00400034 @ 00400034 ==== 
 * signature: undefined sub_00400034(void)
 * body: 00400034-0040004b;00400050-0040005b;00400060-00400060
 */

void sub_00400034(void)

{
  code *pcVar1;
  uint uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = relocation_candidate_003005cc();
  if (0x101 < uVar2) {
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return;
}


