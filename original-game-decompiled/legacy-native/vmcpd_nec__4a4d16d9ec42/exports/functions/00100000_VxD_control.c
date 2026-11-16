
/* ==== VxD_control @ 00100000 ==== 
 * signature: undefined VxD_control(void)
 * body: 00100000-00100052;00100374-00100398;0010039d-001003d8;001003dd-001003f0
 */

/* WARNING: Removing unreachable block (ram,0x001003a6) */
/* WARNING: Removing unreachable block (ram,0x001003ae) */
/* WARNING: Removing unreachable block (ram,0x002000bf) */
/* WARNING: Removing unreachable block (ram,0x002000c8) */
/* WARNING: Removing unreachable block (ram,0x002000cd) */
/* WARNING: Removing unreachable block (ram,0x002000db) */
/* WARNING: Removing unreachable block (ram,0x002000de) */

uint __regparm1 VxD_control(uint param_1)

{
  code *pcVar1;
  uint uVar2;
  int iVar3;
  undefined4 unaff_ESI;
  int unaff_EDI;
  byte bVar4;
  byte bVar5;
  byte in_AF;
  byte bVar6;
  byte bVar7;
  byte in_TF;
  byte in_IF;
  byte bVar8;
  byte bVar9;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint in_CR0;
  uint in_stack_00000014;
  
  bVar8 = 0;
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  if (param_1 == 0) {
    pcVar1 = (code *)swi(0x20);
    iVar3 = (*pcVar1)(0);
    if (iVar3 == 0) {
      swi(0x20);
      return 0;
    }
    pcVar1 = (code *)swi(0x20);
    BYTE_ARRAY_001008a8._32_4_ = iVar3;
    (*pcVar1)();
    BYTE_ARRAY_001008a8._44_4_ = relocation_candidate_00100663;
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    BYTE_ARRAY_001008a8._48_4_ = relocation_candidate_00100689;
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    BYTE_ARRAY_001008a8._52_4_ = relocation_candidate_0010069b;
    pcVar1 = (code *)swi(0x20);
    uVar2 = (*pcVar1)();
    bVar4 = 0;
    bVar9 = 0;
    bVar7 = (int)uVar2 < 0;
    bVar6 = uVar2 == 0;
    bVar5 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
    if (!(bool)bVar6) {
      pcVar1 = (code *)swi(0x20);
      BYTE_ARRAY_001008a8._12_4_ = uVar2;
      (*pcVar1)();
      BYTE_ARRAY_001008a8._16_4_ = relocation_candidate_0010069b;
      in_stack_00000014 =
           (uint)(in_NT & 1) * 0x4000 | (uint)(bVar9 & 1) * 0x800 | (uint)(bVar8 & 1) * 0x400 |
           (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)(bVar7 & 1) * 0x80 |
           (uint)(bVar6 & 1) * 0x40 | (uint)(in_AF & 1) * 0x10 | (uint)(bVar5 & 1) * 4 |
           (uint)(bVar4 & 1) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
           (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      uVar2 = in_CR0 & 0x1e;
      BYTE_ARRAY_001008a8[4] = (char)uVar2;
      BYTE_ARRAY_001008a8[5] = (char)(uVar2 >> 8);
      BYTE_ARRAY_001008a8[6] = (char)(uVar2 >> 0x10);
      BYTE_ARRAY_001008a8[7] = (char)(uVar2 >> 0x18);
      return uVar2;
    }
    swi(0x20);
    return 0;
  }
  if (param_1 == 1) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    BYTE_ARRAY_001008a8[0] = 0;
    BYTE_ARRAY_001008a8[1] = 0;
    BYTE_ARRAY_001008a8[2] = 0;
    BYTE_ARRAY_001008a8[3] = 0;
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x20);
    uVar2 = (*pcVar1)();
                    /* WARNING: Read-only address (ram,0x00100884) is written */
    VxD_DDB[0x2c] = 0x10;
    return uVar2;
  }
  if (((param_1 != 3) && (param_1 != 7)) && (param_1 != 0x1d)) {
    if (param_1 == 0x1e) {
      uVar2 = *(uint *)(unaff_EDI + BYTE_ARRAY_001008a8._12_4_);
      if (uVar2 == 0) {
        uVar2 = in_CR0 | 8;
      }
      VxD_DDB[0x2c] = 0;
      return uVar2;
    }
    if (param_1 != 0x21) {
      if (param_1 != 0xc) {
        if (param_1 == 5) {
          VxD_DDB[0x2c] = 0;
          return in_CR0 & 0xffffffe1 | BYTE_ARRAY_001008a8._4_4_;
        }
        VxD_DDB[0x2c] = 0;
        return param_1;
      }
                    /* VxD CALL device=0001 service=010d; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      register0x00000010 = (BADSPACEBASE *)&stack0x00000004;
    }
    uVar2 = 0;
    if (*(int *)(unaff_EDI + BYTE_ARRAY_001008a8._12_4_) != 0) {
      *(undefined4 *)((int)register0x00000010 + -4) = unaff_ESI;
                    /* VxD CALL device=0001 service=00a2; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      uVar2 = (*pcVar1)();
    }
    return uVar2;
  }
  *(undefined4 *)(unaff_EDI + BYTE_ARRAY_001008a8._12_4_) = 0;
  return 0;
}


