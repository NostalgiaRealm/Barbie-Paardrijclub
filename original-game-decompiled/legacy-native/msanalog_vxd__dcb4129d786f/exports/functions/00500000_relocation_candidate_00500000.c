
/* ==== relocation_candidate_00500000 @ 00500000 ==== 
 * signature: undefined relocation_candidate_00500000(void)
 * body: 00500000-00500008;0050000d-00500030
 */

void relocation_candidate_00500000(void)

{
  code *pcVar1;
  int iVar2;
  int extraout_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0146; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  if (((extraout_ECX != 0) &&
      (0x101 < (CONCAT31((int3)*(undefined4 *)(extraout_ECX + 8),
                         (char)((uint)*(undefined4 *)(extraout_ECX + 8) >> 8)) & 0xffff))) &&
     (iVar2 = sub_005000d9(), iVar2 == 0)) {
    return;
  }
  return;
}


