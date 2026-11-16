
/* ==== gap_code_00100564 @ 00100564 ==== 
 * signature: undefined gap_code_00100564(void)
 * body: 00100564-00100565
 * thunk to: relocation_candidate_0010056c
 */

undefined4 gap_code_00100564(void)

{
  code *pcVar1;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  uVar2 = (*(code *)BYTE_ARRAY_00100050._32_4_)();
  BYTE_ARRAY_00100050._76_4_ = unaff_ESI + BYTE_ARRAY_00100050._160_4_;
  BYTE_ARRAY_00100050._80_4_ = unaff_EDI + BYTE_ARRAY_00100050._164_4_;
  BYTE_ARRAY_00100050[0x54] = BYTE_ARRAY_00100050[0xa8];
  BYTE_ARRAY_00100050[0x55] = BYTE_ARRAY_00100050[0xa9];
  BYTE_ARRAY_00100050[0x56] = BYTE_ARRAY_00100050[0xaa];
  BYTE_ARRAY_00100050[0x57] = BYTE_ARRAY_00100050[0xab];
  BYTE_ARRAY_00100050._88_4_ = *(undefined4 *)(BYTE_ARRAY_00100050 + (uVar2 & 0x3c) + 0x60);
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  relocation_candidate_001004e7();
  if (BYTE_ARRAY_00100050._92_4_ != 0) {
    unaff_retaddr = 0;
    relocation_candidate_00100288(0,0,register0x00000010);
  }
  return unaff_retaddr;
}


