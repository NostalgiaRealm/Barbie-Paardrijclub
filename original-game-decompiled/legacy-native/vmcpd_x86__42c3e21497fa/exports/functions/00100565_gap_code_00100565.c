
/* ==== gap_code_00100565 @ 00100565 ==== 
 * signature: undefined gap_code_00100565(void)
 * body: 00100565-00100566
 * thunk to: relocation_candidate_0010056d
 */

uint gap_code_00100565(void)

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
  sub_001005b1();
  if (!bVar3) {
    return uVar2 | in_CR0 & 4;
  }
                    /* WARNING: Could not recover jumptable at 0x00100595. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)BYTE_ARRAY_00100834._28_4_)();
  return uVar2;
}


