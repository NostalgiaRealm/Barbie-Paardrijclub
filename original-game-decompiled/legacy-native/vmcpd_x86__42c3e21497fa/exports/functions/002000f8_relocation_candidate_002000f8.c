
/* ==== relocation_candidate_002000f8 @ 002000f8 ==== 
 * signature: undefined relocation_candidate_002000f8(void)
 * body: 002000f8-00200113;00200118-00200146
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void relocation_candidate_002000f8(void)

{
  code *pcVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  DAT_00400010 = _DAT_00000410;
                    /* VxD CALL device=0001 service=00ab; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  if ((iVar2 != 0) && (iVar2 == 2)) {
                    /* WARNING: Read-only address (ram,0x00100810) is written */
    _DAT_00000410 = _DAT_00000410 & 0xfffd;
  }
                    /* WARNING: Read-only address (ram,0x00100810) is written */
  VxD_DDB[0x2c] = 0x10;
  return;
}


