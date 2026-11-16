
/* ==== relocation_candidate_003005cc @ 003005cc ==== 
 * signature: undefined relocation_candidate_003005cc(void)
 * body: 003005cc-003005d2;003005d7-003005e1
 */

undefined2 relocation_candidate_003005cc(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int extraout_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0146; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  uVar2 = 0;
  if (extraout_ECX != 0) {
    uVar2 = CONCAT11((char)*(undefined2 *)(extraout_ECX + 8),
                     (char)((ushort)*(undefined2 *)(extraout_ECX + 8) >> 8));
  }
  return uVar2;
}


