
/* ==== relocation_candidate_001006f6 @ 001006f6 ==== 
 * signature: undefined relocation_candidate_001006f6(void)
 * body: 001006f6-00100721;00100726-0010073e;00100743-0010076d;00100772-00100773;00100778-001007a7
 */

void __regparm3
relocation_candidate_001006f6(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  int iVar2;
  int unaff_EBX;
  undefined4 unaff_ESI;
  int unaff_EDI;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  ushort in_FPUStatusWord;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_001008a8._82_4_ =
       (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
       (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
       (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  BYTE_ARRAY_001008a8._58_4_ = param_1;
  BYTE_ARRAY_001008a8._62_4_ = unaff_EBX;
  BYTE_ARRAY_001008a8._66_4_ = param_3;
  BYTE_ARRAY_001008a8._70_4_ = param_2;
  BYTE_ARRAY_001008a8._74_4_ = unaff_ESI;
  BYTE_ARRAY_001008a8._78_4_ = unaff_EDI;
  (*pcVar1)();
  if ((unaff_EDI != BYTE_ARRAY_001008a8._0_4_) ||
     (BYTE_ARRAY_001008a8._56_2_ = in_FPUStatusWord, (in_FPUStatusWord & 0x80) == 0)) {
    return;
  }
                    /* VxD CALL device=002a service=001b; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  if (iVar2 != 0) {
    **(byte **)(unaff_EDI + BYTE_ARRAY_001008a8._12_4_) =
         **(byte **)(unaff_EDI + BYTE_ARRAY_001008a8._12_4_) | 8;
    FUN_001003f1();
    return;
  }
  if (*(short *)(unaff_EBX + BYTE_ARRAY_001008a8._32_4_ + 4) != 0) {
                    /* VxD CALL device=0001 service=004d; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD JMP device=0001 service=0048; four following bytes are inline operands,
                       not x86 instructions */
    swi(0x20);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001007a2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_001008a8._40_4_)();
  return;
}


