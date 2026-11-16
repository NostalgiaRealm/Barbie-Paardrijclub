/* Ghidra 12.1.4 generated C-like pseudocode for vmcpd.nec.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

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



/* ==== VxD_protected_api @ 00100053 ==== 
 * signature: undefined VxD_protected_api(void)
 * body: 00100053-0010009c
 */

/* WARNING: Removing unreachable block (ram,0x00100085) */
/* WARNING: Removing unreachable block (ram,0x0010007e) */
/* WARNING: Removing unreachable block (ram,0x00100087) */
/* WARNING: Removing unreachable block (ram,0x0010008c) */

void VxD_protected_api(void)

{
  undefined2 uVar1;
  int unaff_EBP;
  
                    /* export ordinal1 DDB field protected_api; reconstructed synthetic analysis
                       address */
  if (*(short *)(unaff_EBP + 0x1c) == 1) {
    uVar1 = 1;
  }
  else {
    if (*(short *)(unaff_EBP + 0x1c) != 0) {
      *(byte *)(unaff_EBP + 0x2c) = *(byte *)(unaff_EBP + 0x2c) | 1;
      return;
    }
    uVar1 = 0x404;
  }
  *(undefined2 *)(unaff_EBP + 0x18) = uVar1;
  *(byte *)(unaff_EBP + 0x2c) = *(byte *)(unaff_EBP + 0x2c) & 0xfe;
  return;
}



/* ==== VxD_service_0000 @ 0010009d ==== 
 * signature: undefined VxD_service_0000(void)
 * body: 0010009d-001000cd
 */

/* WARNING: Removing unreachable block (ram,0x001000bf) */
/* WARNING: Removing unreachable block (ram,0x001000c9) */
/* WARNING: Removing unreachable block (ram,0x001000cb) */

undefined4 VxD_service_0000(void)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  relocation_candidate_0020015f();
  return 0x404;
}



/* ==== VxD_service_0001 @ 001000ce ==== 
 * signature: undefined VxD_service_0001(void)
 * body: 001000ce-001000d0;001000d5-001000d6;001000db-001000e1
 */

uint VxD_service_0001(void)

{
  code *pcVar1;
  uint uVar2;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=010d; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0011 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  return uVar2 >> 1 & 3;
}



/* ==== VxD_service_0002 @ 001000e2 ==== 
 * signature: undefined VxD_service_0002(void)
 * body: 001000e2-001000e6;001000eb-001000f1;001000f6-001000f9
 */

undefined8 __regparm2 VxD_service_0002(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  code *pcVar1;
  undefined4 unaff_retaddr;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=010d; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)(param_2,param_1);
                    /* VxD CALL device=0011 service=0004; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return CONCAT44(unaff_retaddr,param_3);
}



/* ==== VxD_service_0003 @ 001000fa ==== 
 * signature: undefined VxD_service_0003(void)
 * body: 001000fa-00100120;00100125-0010012a
 */

uint VxD_service_0003(void)

{
  code *pcVar1;
  uint uVar2;
  uint *unaff_EDI;
  uint *puVar3;
  bool bVar4;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  puVar3 = *(uint **)((int)unaff_EDI + BYTE_ARRAY_001008a8._12_4_);
  if (*(uint **)((int)unaff_EDI + BYTE_ARRAY_001008a8._12_4_) == (uint *)0x0) {
    VxD_service_0009();
    puVar3 = unaff_EDI;
  }
  uVar2 = *puVar3 & 6;
  bVar4 = BYTE_ARRAY_001008a8._0_4_ == 0;
  if (!bVar4) {
                    /* VxD CALL device=0001 service=0109; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    uVar2 = (*pcVar1)();
    if (bVar4) {
      return uVar2;
    }
  }
  return uVar2 | 8;
}



/* ==== VxD_service_0004 @ 0010012b ==== 
 * signature: undefined VxD_service_0004(void)
 * body: 0010012b-00100172;00100177-00100180
 */

void __regparm3 VxD_service_0004(uint param_1)

{
  code *pcVar1;
  uint *puVar2;
  uint *unaff_EDI;
  bool bVar3;
  uint in_CR0;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  puVar2 = *(uint **)((int)unaff_EDI + BYTE_ARRAY_001008a8._12_4_);
  if (*(uint **)((int)unaff_EDI + BYTE_ARRAY_001008a8._12_4_) == (uint *)0x0) {
    VxD_service_0009();
    puVar2 = unaff_EDI;
  }
  *(byte *)puVar2 = (byte)*puVar2 & 0xf9;
  *puVar2 = *puVar2 | param_1 & 6;
  bVar3 = (param_1 & 4) == 0;
  if (!bVar3) {
    *puVar2 = *puVar2 & 0xffffff77;
    bVar3 = false;
    if (unaff_EDI == (uint *)BYTE_ARRAY_001008a8._0_4_) {
      BYTE_ARRAY_001008a8[0] = 0;
      BYTE_ARRAY_001008a8[1] = 0;
      BYTE_ARRAY_001008a8[2] = 0;
      BYTE_ARRAY_001008a8[3] = 0;
      bVar3 = (in_CR0 | 8) == 0;
    }
  }
                    /* VxD CALL device=0001 service=0109; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  if (bVar3) {
    sub_0010025b();
  }
  return;
}



/* ==== VxD_service_0005 @ 00100181 ==== 
 * signature: undefined VxD_service_0005(void)
 * body: 00100181-001001d8
 */

/* WARNING: Removing unreachable block (ram,0x0010018a) */
/* WARNING: Removing unreachable block (ram,0x0010019b) */
/* WARNING: Removing unreachable block (ram,0x001001a4) */
/* WARNING: Removing unreachable block (ram,0x001001a9) */
/* WARNING: Removing unreachable block (ram,0x001001b3) */
/* WARNING: Removing unreachable block (ram,0x001001bb) */
/* WARNING: Removing unreachable block (ram,0x001001c9) */
/* WARNING: Removing unreachable block (ram,0x001001d3) */
/* WARNING: Removing unreachable block (ram,0x001001d5) */

undefined4 __regparm3 VxD_service_0005(undefined4 param_1)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  return param_1;
}



/* ==== VxD_service_0006 @ 001001d9 ==== 
 * signature: undefined VxD_service_0006(void)
 * body: 001001d9-0010022a
 */

/* WARNING: Removing unreachable block (ram,0x001001e2) */
/* WARNING: Removing unreachable block (ram,0x001001f3) */
/* WARNING: Removing unreachable block (ram,0x001001fc) */
/* WARNING: Removing unreachable block (ram,0x0010020a) */
/* WARNING: Removing unreachable block (ram,0x0010021d) */
/* WARNING: Removing unreachable block (ram,0x00100225) */
/* WARNING: Removing unreachable block (ram,0x00100227) */

undefined4 __regparm3 VxD_service_0006(undefined4 param_1)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  return param_1;
}



/* ==== VxD_service_0008 @ 0010022b ==== 
 * signature: undefined VxD_service_0008(void)
 * body: 0010022b-0010025a
 */

/* WARNING: Removing unreachable block (ram,0x00100234) */
/* WARNING: Removing unreachable block (ram,0x00100243) */
/* WARNING: Removing unreachable block (ram,0x0010024e) */

void VxD_service_0008(void)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  return;
}



/* ==== sub_0010025b @ 0010025b ==== 
 * signature: undefined sub_0010025b(void)
 * body: 0010025b-0010027f
 */

undefined4 sub_0010025b(void)

{
  undefined4 *unaff_EDI;
  undefined4 *puVar1;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)((int)unaff_EDI + BYTE_ARRAY_001008a8._12_4_);
  if (*(undefined4 **)((int)unaff_EDI + BYTE_ARRAY_001008a8._12_4_) == (undefined4 *)0x0) {
    VxD_service_0009();
    puVar1 = unaff_EDI;
  }
  return CONCAT31((int3)((in_CR0 & 0xfffffff9) >> 8),
                  (byte)(in_CR0 & 0xfffffff9) | (byte)*puVar1 & 0xe);
}



/* ==== relocation_candidate_00100280 @ 00100280 ==== 
 * signature: undefined relocation_candidate_00100280(void)
 * body: 00100280-001002dc
 */

/* WARNING: Removing unreachable block (ram,0x001002b6) */

uint __regparm3 relocation_candidate_00100280(uint param_1)

{
  uint uVar1;
  uint *unaff_EDI;
  uint *puVar2;
  uint in_CR0;
  undefined2 in_FPUControlWord;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar2 = *(uint **)((int)unaff_EDI + BYTE_ARRAY_001008a8._12_4_);
  BYTE_ARRAY_001008a8._0_4_ = unaff_EDI;
  if (*(uint **)((int)unaff_EDI + BYTE_ARRAY_001008a8._12_4_) == (uint *)0x0) {
    param_1 = VxD_service_0009();
    puVar2 = unaff_EDI;
  }
  uVar1 = *puVar2;
  *puVar2 = *puVar2 | 0x80;
  if ((uVar1 >> 7 & 1) == 0) {
    if ((*puVar2 & 0x10) != 0) {
      *(undefined2 *)(puVar2 + 1) = in_FPUControlWord;
      *(ushort *)(puVar2 + 1) = (ushort)puVar2[1] & 0xfcff;
      *(ushort *)(puVar2 + 1) = (ushort)puVar2[1] | 0x200;
    }
  }
  else if ((*puVar2 & 8) != 0) {
    param_1 = in_CR0 & 0xfffffff7 | 8;
  }
  return param_1;
}



/* ==== relocation_candidate_001002dd @ 001002dd ==== 
 * signature: undefined relocation_candidate_001002dd(void)
 * body: 001002dd-0010030c
 */

void relocation_candidate_001002dd(void)

{
  int unaff_EDI;
  int iVar1;
  undefined2 in_FPUControlWord;
  undefined2 in_FPUStatusWord;
  undefined2 in_FPUTagWord;
  undefined2 in_FPULastInstructionOpcode;
  undefined4 in_FPUDataPointer;
  undefined4 in_FPUInstructionPointer;
  unkbyte10 in_ST0;
  unkbyte10 in_ST1;
  unkbyte10 extraout_ST1;
  unkbyte10 in_ST2;
  unkbyte10 in_ST3;
  unkbyte10 in_ST4;
  unkbyte10 in_ST5;
  unkbyte10 in_ST6;
  unkbyte10 in_ST7;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_001008a8._0_4_ != 0) {
    iVar1 = *(int *)(BYTE_ARRAY_001008a8._0_4_ + BYTE_ARRAY_001008a8._12_4_);
    if (*(int *)(BYTE_ARRAY_001008a8._0_4_ + BYTE_ARRAY_001008a8._12_4_) == 0) {
      in_ST0 = VxD_service_0009();
      iVar1 = unaff_EDI;
      in_ST1 = extraout_ST1;
    }
    *(undefined2 *)(iVar1 + 4) = in_FPUControlWord;
    *(undefined2 *)(iVar1 + 8) = in_FPUStatusWord;
    *(undefined2 *)(iVar1 + 0xc) = in_FPUTagWord;
    *(undefined4 *)(iVar1 + 0x18) = in_FPUDataPointer;
    *(undefined4 *)(iVar1 + 0x10) = in_FPUInstructionPointer;
    *(undefined2 *)(iVar1 + 0x16) = in_FPULastInstructionOpcode;
    *(unkbyte10 *)(iVar1 + 0x20) = in_ST0;
    *(unkbyte10 *)(iVar1 + 0x2a) = in_ST1;
    *(unkbyte10 *)(iVar1 + 0x34) = in_ST2;
    *(unkbyte10 *)(iVar1 + 0x3e) = in_ST3;
    *(unkbyte10 *)(iVar1 + 0x48) = in_ST4;
    *(unkbyte10 *)(iVar1 + 0x52) = in_ST5;
    *(unkbyte10 *)(iVar1 + 0x5c) = in_ST6;
    *(unkbyte10 *)(iVar1 + 0x66) = in_ST7;
    BYTE_ARRAY_001008a8[0] = 0;
    BYTE_ARRAY_001008a8[1] = 0;
    BYTE_ARRAY_001008a8[2] = 0;
    BYTE_ARRAY_001008a8[3] = 0;
  }
  return;
}



/* ==== relocation_candidate_0010030d @ 0010030d ==== 
 * signature: undefined relocation_candidate_0010030d(void)
 * body: 0010030d-00100373
 */

/* WARNING: Removing unreachable block (ram,0x00100320) */
/* WARNING: Removing unreachable block (ram,0x00100364) */
/* WARNING: Removing unreachable block (ram,0x0010032d) */
/* WARNING: Removing unreachable block (ram,0x0010033c) */
/* WARNING: Removing unreachable block (ram,0x00100344) */

void relocation_candidate_0010030d(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_0010025b();
  return;
}



/* ==== FUN_001003f1 @ 001003f1 ==== 
 * signature: undefined FUN_001003f1(void)
 * body: 001003f1-001003fd;00100402-00100415;0010041a-0010041c
 */

void FUN_001003f1(void)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar1 = *(byte **)(BYTE_ARRAY_001008a8._12_4_ + unaff_EDI);
                    /* VxD CALL device=002a service=0008; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  iVar3 = (*pcVar2)();
  if ((iVar3 != 1) && (*pbVar1 = *pbVar1 & 0xf7, iVar3 != 2)) {
                    /* VxD CALL device=002a service=0006; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
  }
  return;
}



/* ==== sub_0010041d @ 0010041d ==== 
 * signature: undefined sub_0010041d(void)
 * body: 0010041d-0010041d
 */

undefined1 sub_0010041d(void)

{
  undefined1 *unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return *unaff_ESI;
}



/* ==== relocation_candidate_0010041e @ 0010041e ==== 
 * signature: undefined relocation_candidate_0010041e(void)
 * body: 0010041e-0010041e
 */

undefined1 relocation_candidate_0010041e(void)

{
  undefined1 *unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return *unaff_ESI;
}



/* ==== relocation_candidate_0010041f @ 0010041f ==== 
 * signature: undefined relocation_candidate_0010041f(void)
 * body: 0010041f-0010041f
 */

void relocation_candidate_0010041f(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_00100420 @ 00100420 ==== 
 * signature: undefined relocation_candidate_00100420(void)
 * body: 00100420-00100420
 */

void relocation_candidate_00100420(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== VxD_service_0007 @ 00100429 ==== 
 * signature: undefined VxD_service_0007(void)
 * body: 00100429-00100430;00100435-00100457;0010045c-001004cf;001004d4-00100530
 */

int VxD_service_0007(int param_1,uint param_2)

{
  code *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  short sVar4;
  undefined1 extraout_CL;
  ushort uVar5;
  int iVar6;
  char extraout_DL;
  char extraout_DL_00;
  char cVar7;
  byte *unaff_EBX;
  undefined1 *puVar8;
  uint uVar9;
  int iVar10;
  byte *pbVar11;
  byte *pbVar12;
  bool bVar13;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0001; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  if ((*unaff_EBX & 0x20) == 0) {
    uVar9 = param_1 + (param_2 & 0xffff) * 0x10;
    bVar13 = CARRY4(uVar9,*(uint *)(unaff_EBX + 4));
    param_1 = uVar9 + *(uint *)(unaff_EBX + 4);
    puVar8 = &stack0xfffffff4;
    iVar10 = param_1;
  }
  else {
                    /* VxD CALL device=0001 service=006e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar10 = (*pcVar1)(param_2 & 0xffff,0);
    if (iVar10 == -1) {
      return 0;
    }
    param_1 = param_1 + iVar10;
    if (((ushort)param_2 & 0x1800) != 0x1800) {
      return 0;
    }
    bVar13 = false;
    puVar8 = &stack0xfffffff8;
    iVar10 = param_1;
    if ((param_2 & 0x400000) == 0) {
      puVar8 = &stack0xfffffff8;
    }
  }
  do {
    *(undefined4 *)(puVar8 + -4) = 0x100493;
    bVar2 = sub_0010041d();
    if (bVar13) {
      return 0;
    }
    if (bVar2 == 0x9b) goto LAB_00100524;
    iVar6 = 8;
    bVar13 = false;
    pbVar11 = BYTE_ARRAY_00100421;
    do {
      pbVar12 = pbVar11;
      if (iVar6 == 0) break;
      iVar6 = iVar6 + -1;
      pbVar12 = pbVar11 + 1;
      bVar13 = bVar2 == *pbVar11;
      pbVar11 = pbVar12;
    } while (!bVar13);
    if (!bVar13) {
      bVar13 = (bVar2 & 0xf8) < 0xd8;
      if ((bVar2 & 0xf8) != 0xd8) {
        return 0;
      }
      *(undefined4 *)(puVar8 + -4) = 0x1004c6;
      sVar4 = sub_0010041d();
      if (bVar13) {
        return 0;
      }
      cVar7 = extraout_DL;
      if (sVar4 == -0x2020) {
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        sVar4 = (*pcVar1)();
        puVar8 = puVar8 + 4;
        *(undefined2 *)(*(int *)(pbVar12 + 0x10) + 0x1c) = 0xffff;
        cVar7 = extraout_DL_00;
      }
      bVar2 = (byte)sVar4;
      if (0xbf < bVar2) goto LAB_00100524;
      uVar5 = CONCAT11(bVar2,bVar2 >> 6) & 0x7ff;
      uVar9 = (uint)uVar5;
      if (cVar7 == '\0') {
        if (uVar5 != 0x500) {
          bVar2 = (byte)(uVar5 >> 8);
          bVar13 = bVar2 < 4;
          if (bVar2 == 4) {
            *(undefined4 *)(puVar8 + -4) = 0x10050b;
            uVar3 = sub_0010041d();
            if (bVar13) {
              return 0;
            }
            uVar5 = CONCAT11(uVar3,extraout_CL) & 0x7ff;
            uVar9 = (uint)uVar5;
            if (uVar5 == 0x500) goto LAB_0010051d;
          }
          if ((char)uVar9 != '\x02') goto LAB_0010051f;
        }
LAB_0010051d:
        uVar9 = 4;
      }
      else if (uVar5 == 0x600) {
        uVar9 = 2;
      }
LAB_0010051f:
      iVar10 = iVar10 + (uVar9 & 0xff);
LAB_00100524:
      return iVar10 - param_1;
    }
    bVar13 = bVar2 < 0x67;
    if (bVar2 == 0x67) {
      bVar13 = false;
    }
  } while( true );
}



/* ==== gap_code_00100531 @ 00100531 ==== 
 * signature: undefined gap_code_00100531(void)
 * body: 00100531-00100532
 * thunk to: relocation_candidate_00100539
 */

void gap_code_00100531(void)

{
  undefined1 in_CF;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  sub_00100593();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00100541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_001008a8._20_4_)();
  return;
}



/* ==== gap_code_00100533 @ 00100533 ==== 
 * signature: undefined gap_code_00100533(void)
 * body: 00100533-00100538
 */

void gap_code_00100533(void)

{
                    /* WARNING: Could not recover jumptable at 0x00100533. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_001008a8._20_4_)();
  return;
}



/* ==== relocation_candidate_00100539 @ 00100539 ==== 
 * signature: undefined relocation_candidate_00100539(void)
 * body: 00100539-00100546
 */

void relocation_candidate_00100539(void)

{
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_00100593();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00100541. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_001008a8._20_4_)();
  return;
}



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



/* ==== gap_code_00100549 @ 00100549 ==== 
 * signature: undefined gap_code_00100549(void)
 * body: 00100549-0010054e
 */

void gap_code_00100549(void)

{
                    /* WARNING: Could not recover jumptable at 0x00100549. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_001008a8._28_4_)();
  return;
}



/* ==== relocation_candidate_0010054f @ 0010054f ==== 
 * signature: undefined relocation_candidate_0010054f(void)
 * body: 0010054f-00100551;00100556-0010057c
 */

uint relocation_candidate_0010054f(void)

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
  sub_00100593();
  if (!bVar3) {
    return uVar2 | in_CR0 & 4;
  }
                    /* WARNING: Could not recover jumptable at 0x00100577. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (*(code *)BYTE_ARRAY_001008a8._28_4_)();
  return uVar2;
}



/* ==== gap_code_0010057d @ 0010057d ==== 
 * signature: undefined gap_code_0010057d(void)
 * body: 0010057d-0010057e
 * thunk to: relocation_candidate_00100585
 */

void gap_code_0010057d(void)

{
  undefined1 in_CF;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  sub_00100593();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010058d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_001008a8._24_4_)();
  return;
}



/* ==== gap_code_0010057f @ 0010057f ==== 
 * signature: undefined gap_code_0010057f(void)
 * body: 0010057f-00100584
 */

void gap_code_0010057f(void)

{
                    /* WARNING: Could not recover jumptable at 0x0010057f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_001008a8._24_4_)();
  return;
}



/* ==== relocation_candidate_00100585 @ 00100585 ==== 
 * signature: undefined relocation_candidate_00100585(void)
 * body: 00100585-00100592
 */

void relocation_candidate_00100585(void)

{
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_00100593();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010058d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_001008a8._24_4_)();
  return;
}



/* ==== sub_00100593 @ 00100593 ==== 
 * signature: undefined sub_00100593(void)
 * body: 00100593-001005ee;001005f3-00100602;00100607-0010060e;00100613-00100618
 */

/* WARNING: Removing unreachable block (ram,0x001005a7) */
/* WARNING: Removing unreachable block (ram,0x001005e2) */
/* WARNING: Removing unreachable block (ram,0x001005b2) */
/* WARNING: Removing unreachable block (ram,0x001005ba) */
/* WARNING: Removing unreachable block (ram,0x001005cb) */
/* WARNING: Removing unreachable block (ram,0x001005d8) */
/* WARNING: Removing unreachable block (ram,0x001005df) */

void sub_00100593(void)

{
  code *pcVar1;
  undefined1 in_ZF;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((in_CR0 >> 2 & 1) != 0) {
    sub_00100619();
                    /* VxD CALL device=0001 service=0004; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    if ((bool)in_ZF) {
                    /* VxD CALL device=002a service=0007; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
    }
  }
  return;
}



/* ==== sub_00100619 @ 00100619 ==== 
 * signature: undefined sub_00100619(void)
 * body: 00100619-0010065b;00100660-00100662
 */

/* WARNING: Removing unreachable block (ram,0x00100639) */
/* WARNING: Removing unreachable block (ram,0x00100643) */
/* WARNING: Removing unreachable block (ram,0x00100651) */
/* WARNING: Removing unreachable block (ram,0x00100656) */

undefined4 __regparm3 sub_00100619(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  undefined4 *puVar2;
  int unaff_EDI;
  undefined4 uStack_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uStack_8 = param_1;
  if ((param_3 == -1) || (puVar2 = &uStack_8, (*(byte *)(unaff_EDI + 3) & 0x10) != 0)) {
                    /* VxD CALL device=002a service=0018; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    puVar2 = (undefined4 *)&stack0xfffffffc;
  }
  return *puVar2;
}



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



/* ==== relocation_candidate_00100689 @ 00100689 ==== 
 * signature: undefined relocation_candidate_00100689(void)
 * body: 00100689-0010069a
 */

void __regparm3 relocation_candidate_00100689(int param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 != 0x10) {
                    /* WARNING: Could not recover jumptable at 0x00100692. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)BYTE_ARRAY_001008a8._48_4_)();
    return;
  }
  return;
}



/* ==== relocation_candidate_0010069b @ 0010069b ==== 
 * signature: undefined relocation_candidate_0010069b(void)
 * body: 0010069b-001006ae;001006b3-001006c0
 */

void __regparm3 relocation_candidate_0010069b(int param_1)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 != 0x10) {
                    /* WARNING: Could not recover jumptable at 0x001006a4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)BYTE_ARRAY_001008a8._52_4_)();
    return;
  }
                    /* VxD CALL device=0001 service=0001; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== relocation_candidate_001006c1 @ 001006c1 ==== 
 * signature: undefined relocation_candidate_001006c1(void)
 * body: 001006c1-001006c2;001006c7-001006e0;001006e5-001006eb;001006f0-001006f1
 */

void relocation_candidate_001006c1(void)

{
  code *pcVar1;
  int unaff_EDI;
  ushort in_FPUStatusWord;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  if ((unaff_EDI == BYTE_ARRAY_001008a8._0_4_) &&
     (BYTE_ARRAY_001008a8._56_2_ = in_FPUStatusWord, (in_FPUStatusWord & 0x80) != 0)) {
                    /* VxD CALL device=0001 service=0083; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0084; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD JMP device=0001 service=0086; four following bytes are inline operands,
                       not x86 instructions */
    swi(0x20);
    return;
  }
  return;
}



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



/* ==== VxD_service_0009 @ 001007a8 ==== 
 * signature: undefined VxD_service_0009(void)
 * body: 001007a8-001007c4;001007c9-00100825
 */

/* WARNING: Removing unreachable block (ram,0x001007ef) */
/* WARNING: Removing unreachable block (ram,0x001007f8) */
/* WARNING: Removing unreachable block (ram,0x00100806) */

void VxD_service_0009(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  int unaff_EDI;
  int *piVar4;
  undefined4 *puVar5;
  bool bVar6;
  byte bVar7;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  bVar7 = 0;
  piVar4 = (int *)(unaff_EDI + BYTE_ARRAY_001008a8._12_4_);
  bVar6 = false;
  if (*piVar4 == 0) {
                    /* VxD CALL device=0001 service=009d; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    puVar2 = (undefined4 *)(*pcVar1)();
    if (!bVar6) {
      puVar5 = puVar2;
      for (iVar3 = 0x1d; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar5 = 0;
        puVar5 = puVar5 + (uint)bVar7 * -2 + 1;
      }
      *piVar4 = (int)(puVar2 + 1);
    }
  }
  else {
    relocation_candidate_00100280();
  }
  return;
}



/* ==== relocation_candidate_00200000 @ 00200000 ==== 
 * signature: undefined relocation_candidate_00200000(void)
 * body: 00200000-00200005;0020000a-00200012;00200017-00200027;0020002c-0020003d;00200042-00200053;00200058-0020005f;00200064-00200069;0020006e-0020007e;00200083-00200090;00200095-002000ac
 */

void relocation_candidate_00200000(void)

{
  code *pcVar1;
  int iVar2;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a7; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)(0);
  if (iVar2 == 0) {
                    /* VxD JMP device=0001 service=00bf; four following bytes are inline operands,
                       not x86 instructions */
    swi(0x20);
    return;
  }
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  BYTE_ARRAY_001008a8._32_4_ = iVar2;
  (*pcVar1)();
  BYTE_ARRAY_001008a8._44_4_ = relocation_candidate_00100663;
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  BYTE_ARRAY_001008a8._48_4_ = relocation_candidate_00100689;
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  BYTE_ARRAY_001008a8._52_4_ = relocation_candidate_0010069b;
                    /* VxD CALL device=0001 service=00ff; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  if (iVar2 == 0) {
                    /* VxD JMP device=0001 service=00bf; four following bytes are inline operands,
                       not x86 instructions */
    swi(0x20);
    return;
  }
                    /* VxD CALL device=0001 service=009b; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  BYTE_ARRAY_001008a8._12_4_ = iVar2;
  (*pcVar1)();
  BYTE_ARRAY_001008a8._16_4_ = relocation_candidate_0010069b;
                    /* VxD CALL device=0001 service=0104; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  in_CR0 = in_CR0 & 0x1e;
  BYTE_ARRAY_001008a8[4] = (char)in_CR0;
  BYTE_ARRAY_001008a8[5] = (char)(in_CR0 >> 8);
  BYTE_ARRAY_001008a8[6] = (char)(in_CR0 >> 0x10);
  BYTE_ARRAY_001008a8[7] = (char)(in_CR0 >> 0x18);
  return;
}



/* ==== relocation_candidate_002000ad @ 002000ad ==== 
 * signature: undefined relocation_candidate_002000ad(void)
 * body: 002000ad-002000f1;002000f6-00200102;00200107-00200113;00200118-0020012d;00200132-00200138;0020013d-00200148;0020014d-00200155
 */

/* WARNING: Removing unreachable block (ram,0x002000bf) */
/* WARNING: Removing unreachable block (ram,0x002000c8) */
/* WARNING: Removing unreachable block (ram,0x002000cd) */
/* WARNING: Removing unreachable block (ram,0x002000db) */
/* WARNING: Removing unreachable block (ram,0x002000de) */

void relocation_candidate_002000ad(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00ef; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  BYTE_ARRAY_001008a8[0] = 0;
  BYTE_ARRAY_001008a8[1] = 0;
  BYTE_ARRAY_001008a8[2] = 0;
  BYTE_ARRAY_001008a8[3] = 0;
                    /* VxD CALL device=0001 service=0080; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0001 service=007f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0001 service=0081; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Read-only address (ram,0x00100884) is written */
  VxD_DDB[0x2c] = 0x10;
  return;
}



/* ==== gap_code_00200156 @ 00200156 ==== 
 * signature: undefined gap_code_00200156(void)
 * body: 00200156-0020015a
 */

void gap_code_00200156(void)

{
  code *pcVar1;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00be; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)(0);
                    /* WARNING: Read-only address (ram,0x00100884) is written */
  VxD_DDB[0x2c] = 0x10;
  return;
}



/* ==== relocation_candidate_0020015f @ 0020015f ==== 
 * signature: undefined relocation_candidate_0020015f(void)
 * body: 0020015f-0020016e;00200173-0020019a
 */

void relocation_candidate_0020015f(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00ab; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Read-only address (ram,0x00100884) is written */
  VxD_DDB[0x2c] = 0x10;
  return;
}



/* ==== VxD_service_000a @ 00300000 ==== 
 * signature: undefined VxD_service_000a(void)
 * body: 00300000-00300006;0030000b-00300086
 */

/* WARNING: Removing unreachable block (ram,0x00300014) */
/* WARNING: Removing unreachable block (ram,0x0030001d) */
/* WARNING: Removing unreachable block (ram,0x0030002b) */
/* WARNING: Removing unreachable block (ram,0x00300041) */
/* WARNING: Removing unreachable block (ram,0x0030004b) */
/* WARNING: Removing unreachable block (ram,0x00300066) */
/* WARNING: Removing unreachable block (ram,0x00300068) */

undefined4 VxD_service_000a(void)

{
  code *pcVar1;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return 0xc000014a;
}



/* ==== VxD_service_000b @ 00300087 ==== 
 * signature: undefined VxD_service_000b(void)
 * body: 00300087-0030008d;00300092-003000ea
 */

/* WARNING: Removing unreachable block (ram,0x0030009b) */
/* WARNING: Removing unreachable block (ram,0x003000a6) */
/* WARNING: Removing unreachable block (ram,0x003000ab) */
/* WARNING: Removing unreachable block (ram,0x003000c8) */
/* WARNING: Removing unreachable block (ram,0x003000ca) */

undefined4 VxD_service_000b(void)

{
  code *pcVar1;
  
                    /* DDB service table; reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return 0xc0000001;
}



/* ==== LE_header_entry @ 00500000 ==== 
 * signature: undefined LE_header_entry(void)
 * body: 00500000-00500020
 */

undefined2 LE_header_entry(void)

{
  undefined2 *puVar1;
  undefined2 in_CS;
  undefined2 in_SS;
  
                    /* header start object/offset; reconstructed synthetic analysis address */
  puVar1 = (undefined2 *)segment(in_SS,(short)&stack0x00000000 + -2);
  *puVar1 = 0x19;
  sub_00500033();
  puVar1 = (undefined2 *)segment(in_SS,(short)&stack0x00000000 + 2);
  segment(in_CS,*puVar1);
  return 0;
}



/* ==== sub_00500033 @ 00500033 ==== 
 * signature: undefined sub_00500033(void)
 * body: 00500033-00500072
 */

ushort sub_00500033(void)

{
  undefined2 *puVar1;
  char *pcVar2;
  ushort *puVar3;
  double *pdVar4;
  double *pdVar5;
  double *pdVar6;
  double *pdVar7;
  double dVar8;
  byte bVar10;
  ushort uVar9;
  undefined2 unaff_SP;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = (undefined2 *)segment(in_DS,0x21);
  *puVar1 = 0x5a5a;
  puVar1 = (undefined2 *)segment(in_DS,0x21);
  *puVar1 = 0;
  pcVar2 = (char *)segment(in_DS,0x21);
  if (*pcVar2 == '\0') {
    puVar1 = (undefined2 *)segment(in_DS,0x21);
    *puVar1 = 0x37f;
    puVar3 = (ushort *)segment(in_DS,0x21);
    if ((*puVar3 & 0x103f) == 0x3f) {
      pdVar4 = (double *)segment(in_DS,0x23);
      pdVar5 = (double *)segment(in_DS,0x2b);
      pdVar6 = (double *)segment(in_DS,0x2b);
      pdVar7 = (double *)segment(in_DS,0x23);
      dVar8 = *pdVar7 - (*pdVar4 / *pdVar5) * *pdVar6;
      bVar10 = 1.0 < dVar8 | (byte)((ushort)((ushort)NAN(dVar8) << 10) >> 8) |
               (byte)((ushort)((ushort)(dVar8 == 1.0) << 0xe) >> 8);
      uVar9 = CONCAT11(bVar10,3);
      if (1.0 < dVar8) {
        uVar9 = CONCAT11(bVar10,3) | 8;
      }
      goto LAB_0050006e;
    }
  }
  uVar9 = 0;
LAB_0050006e:
  puVar1 = (undefined2 *)segment(in_SS,unaff_SP);
  segment(in_CS,*puVar1);
  return uVar9;
}


