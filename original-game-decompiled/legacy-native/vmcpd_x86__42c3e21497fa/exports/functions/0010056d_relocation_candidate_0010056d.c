
/* ==== relocation_candidate_0010056d @ 0010056d ==== 
 * signature: undefined relocation_candidate_0010056d(void)
 * body: 0010056d-0010056f;00100574-0010059a
 */

uint relocation_candidate_0010056d(void)

{
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  uVar2 = in_CR0 & 0xfffffffb;
  bVar3 = false;
  sub_001005b1();
  if (!bVar3) {
    return uVar2 | in_CR0 & 4;
  }
                    /* WARNING: Could not recover jumptable at 0x00100595. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)BYTE_ARRAY_00100834._28_4_)();
  return uVar2;
}


