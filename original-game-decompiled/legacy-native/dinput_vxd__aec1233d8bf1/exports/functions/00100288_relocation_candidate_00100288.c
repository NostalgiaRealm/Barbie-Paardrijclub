
/* ==== relocation_candidate_00100288 @ 00100288 ==== 
 * signature: undefined relocation_candidate_00100288(void)
 * body: 00100288-001002a4;001002a9-001002b2
 */

undefined8 relocation_candidate_00100288(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  
  BYTE_ARRAY_00100050._28_4_ = &stack0xffffffe0;
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar3 = &stack0xffffffe0;
  puVar2 = &stack0xffffffe0;
  if (BYTE_ARRAY_00100050._20_4_ == 0 && BYTE_ARRAY_00100050._24_4_ == 0) {
                    /* VxD CALL device=0017 service=000e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    BYTE_ARRAY_00100050._20_4_ = (*pcVar1)(0,0);
    puVar3 = &stack0xffffffe4;
    puVar2 = (undefined1 *)BYTE_ARRAY_00100050._28_4_;
  }
  BYTE_ARRAY_00100050._28_4_ = puVar2;
  return CONCAT44(*(undefined4 *)(puVar3 + 0x14),*(undefined4 *)(puVar3 + 0x1c));
}


