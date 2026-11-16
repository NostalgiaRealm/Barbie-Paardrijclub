
/* ==== gap_code_00100547 @ 00100547 ==== 
 * signature: undefined gap_code_00100547(void)
 * body: 00100547-00100548
 * thunk to: relocation_candidate_0010054f
 */

uint gap_code_00100547(void)

{
  code *pcVar1;
  uint uVar2;
  bool bVar3;
  uint in_CR0;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  uVar2 = in_CR0 & 0xfffffffb;
  bVar3 = false;
  sub_00100593();
  if (!bVar3) {
    return uVar2 | in_CR0 & 4;
  }
                    /* WARNING: Could not recover jumptable at 0x00100577. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)BYTE_ARRAY_001008a8._28_4_)();
  return uVar2;
}


