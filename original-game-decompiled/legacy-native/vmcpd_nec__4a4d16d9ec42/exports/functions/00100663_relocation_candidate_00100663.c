
/* ==== relocation_candidate_00100663 @ 00100663 ==== 
 * signature: undefined relocation_candidate_00100663(void)
 * body: 00100663-00100676;0010067b-00100688
 */

void __regparm3 relocation_candidate_00100663(int param_1)

{
  code *pcVar1;
  undefined2 extraout_CX;
  undefined4 extraout_EDX;
  int unaff_EBX;
  undefined4 *puVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 != 0x10) {
                    /* WARNING: Could not recover jumptable at 0x0010066c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)BYTE_ARRAY_001008a8._44_4_)();
    return;
  }
                    /* VxD CALL device=0001 service=0001; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  puVar2 = (undefined4 *)(unaff_EBX + BYTE_ARRAY_001008a8._32_4_);
  *puVar2 = extraout_EDX;
  *(undefined2 *)(puVar2 + 1) = extraout_CX;
  return;
}


