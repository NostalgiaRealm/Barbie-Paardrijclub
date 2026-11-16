/* Ghidra 12.1.4 generated C-like pseudocode for vmcpd.x86.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== VxD_control @ 00100000 ==== 
 * signature: undefined VxD_control(void)
 * body: 00100000-00100052;00100384-001003a8;001003ad-001003e8;001003ed-0010040e
 */

/* WARNING: Removing unreachable block (ram,0x001003b6) */
/* WARNING: Removing unreachable block (ram,0x001003be) */
/* WARNING: Removing unreachable block (ram,0x0020006d) */
/* WARNING: Removing unreachable block (ram,0x00200076) */
/* WARNING: Removing unreachable block (ram,0x0020007b) */
/* WARNING: Removing unreachable block (ram,0x00200089) */
/* WARNING: Removing unreachable block (ram,0x0020008c) */
/* WARNING: Removing unreachable block (ram,0x002000ef) */
/* WARNING: Removing unreachable block (ram,0x0020011c) */
/* WARNING: Removing unreachable block (ram,0x0020012f) */
/* WARNING: Removing unreachable block (ram,0x00200121) */
/* WARNING: Removing unreachable block (ram,0x00200126) */
/* WARNING: Removing unreachable block (ram,0x0020013d) */
/* WARNING: Removing unreachable block (ram,0x002000a1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint __regparm1 VxD_control(uint param_1,uint param_2)

{
  code *pcVar1;
  uint uVar2;
  undefined4 unaff_ESI;
  int unaff_EDI;
  byte bVar3;
  byte bVar4;
  byte in_AF;
  byte bVar5;
  byte bVar6;
  byte in_TF;
  byte in_IF;
  byte bVar7;
  byte bVar8;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint in_CR0;
  
  bVar7 = 0;
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  if (param_1 == 0) {
    pcVar1 = (code *)swi(0x20);
    uVar2 = (*pcVar1)();
    bVar3 = 0;
    bVar8 = 0;
    bVar6 = (int)uVar2 < 0;
    bVar5 = uVar2 == 0;
    bVar4 = (POPCOUNT(uVar2 & 0xff) & 1U) == 0;
    if (!(bool)bVar5) {
      pcVar1 = (code *)swi(0x20);
      BYTE_ARRAY_00100834._12_4_ = uVar2;
      (*pcVar1)();
      param_2 = (uint)(in_NT & 1) * 0x4000 | (uint)(bVar8 & 1) * 0x800 | (uint)(bVar7 & 1) * 0x400 |
                (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 | (uint)(bVar6 & 1) * 0x80 |
                (uint)(bVar5 & 1) * 0x40 | (uint)(in_AF & 1) * 0x10 | (uint)(bVar4 & 1) * 4 |
                (uint)(bVar3 & 1) | (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
      pcVar1 = (code *)swi(0x20);
      BYTE_ARRAY_00100834._16_4_ = unaff_ESI;
      (*pcVar1)();
      uVar2 = in_CR0 & 0x1e;
      BYTE_ARRAY_00100834[4] = (char)uVar2;
      BYTE_ARRAY_00100834[5] = (char)(uVar2 >> 8);
      BYTE_ARRAY_00100834[6] = (char)(uVar2 >> 0x10);
      BYTE_ARRAY_00100834[7] = (char)(uVar2 >> 0x18);
      return uVar2;
    }
    swi(0x20);
    return 0;
  }
  if (param_1 == 1) {
    DAT_00400010 = _DAT_00000410;
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    BYTE_ARRAY_00100834[0] = 0;
    BYTE_ARRAY_00100834[1] = 0;
    BYTE_ARRAY_00100834[2] = 0;
    BYTE_ARRAY_00100834[3] = 0;
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    pcVar1 = (code *)swi(0x20);
    uVar2 = (*pcVar1)();
                    /* WARNING: Read-only address (ram,0x00100810) is written */
    VxD_DDB[0x2c] = 0x10;
    return uVar2;
  }
  if (((param_1 != 3) && (param_1 != 7)) && (param_1 != 0x1d)) {
    if (param_1 == 0x1e) {
      uVar2 = *(uint *)(unaff_EDI + BYTE_ARRAY_00100834._12_4_);
      if (uVar2 == 0) {
        uVar2 = in_CR0 | 8;
      }
      VxD_DDB[0x2c] = 0;
      return uVar2;
    }
    if (param_1 != 0x21) {
      if (param_1 != 0xc) {
        if (param_1 == 5) {
          uVar2 = CONCAT31((int3)(CONCAT22((ushort)(in_CR0 >> 0x10) |
                                           SUB42(BYTE_ARRAY_00100834._4_4_,2),DAT_00400010) >> 8),
                           (char)DAT_00400010) & 0xffffff02;
          DAT_00000410 = DAT_00000410 | (byte)uVar2;
          VxD_DDB[0x2c] = 0;
          return uVar2;
        }
        VxD_DDB[0x2c] = 0;
        return param_1;
      }
                    /* VxD CALL device=0001 service=010d; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      register0x00000010 = (BADSPACEBASE *)&param_2;
    }
    uVar2 = 0;
    if (*(int *)(unaff_EDI + BYTE_ARRAY_00100834._12_4_) != 0) {
      *(undefined4 *)((int)register0x00000010 + -4) = unaff_ESI;
                    /* VxD CALL device=0001 service=00a2; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      uVar2 = (*pcVar1)();
    }
    return uVar2;
  }
  *(undefined4 *)(unaff_EDI + BYTE_ARRAY_00100834._12_4_) = 0;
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
  relocation_candidate_002000f8();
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
  puVar3 = *(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_);
  if (*(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_) == (uint *)0x0) {
    VxD_service_0009();
    puVar3 = unaff_EDI;
  }
  uVar2 = *puVar3 & 6;
  bVar4 = BYTE_ARRAY_00100834._0_4_ == 0;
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
  puVar2 = *(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_);
  if (*(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_) == (uint *)0x0) {
    VxD_service_0009();
    puVar2 = unaff_EDI;
  }
  *(byte *)puVar2 = (byte)*puVar2 & 0xf9;
  *puVar2 = *puVar2 | param_1 & 6;
  bVar3 = (param_1 & 4) == 0;
  if (!bVar3) {
    *puVar2 = *puVar2 & 0xffffff77;
    bVar3 = false;
    if (unaff_EDI == (uint *)BYTE_ARRAY_00100834._0_4_) {
      BYTE_ARRAY_00100834[0] = 0;
      BYTE_ARRAY_00100834[1] = 0;
      BYTE_ARRAY_00100834[2] = 0;
      BYTE_ARRAY_00100834[3] = 0;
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
  puVar1 = *(undefined4 **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_);
  if (*(undefined4 **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_) == (undefined4 *)0x0) {
    VxD_service_0009();
    puVar1 = unaff_EDI;
  }
  return CONCAT31((int3)((in_CR0 & 0xfffffff9) >> 8),
                  (byte)(in_CR0 & 0xfffffff9) | (byte)*puVar1 & 0xe);
}



/* ==== relocation_candidate_00100280 @ 00100280 ==== 
 * signature: undefined relocation_candidate_00100280(void)
 * body: 00100280-001002e4
 */

/* WARNING: Removing unreachable block (ram,0x001002ba) */

uint __regparm3 relocation_candidate_00100280(uint param_1)

{
  uint uVar1;
  uint *unaff_EDI;
  uint *puVar2;
  uint in_CR0;
  undefined2 in_FPUControlWord;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar2 = *(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_);
  BYTE_ARRAY_00100834._0_4_ = unaff_EDI;
  if (*(uint **)((int)unaff_EDI + BYTE_ARRAY_00100834._12_4_) == (uint *)0x0) {
    param_1 = VxD_service_0009();
    puVar2 = unaff_EDI;
  }
  uVar1 = *puVar2;
  *puVar2 = *puVar2 | 0x80;
  if ((uVar1 >> 7 & 1) == 0) {
    *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) | 1;
    if ((*puVar2 & 0x10) != 0) {
      *(undefined2 *)(puVar2 + 1) = in_FPUControlWord;
      *(ushort *)(puVar2 + 1) = (ushort)puVar2[1] & 0xfcff;
      *(ushort *)(puVar2 + 1) = (ushort)puVar2[1] | 0x200;
    }
    *(byte *)((int)puVar2 + 1) = *(byte *)((int)puVar2 + 1) & 0xfe;
  }
  else if ((*puVar2 & 8) != 0) {
    param_1 = in_CR0 & 0xfffffff7 | 8;
  }
  return param_1;
}



/* ==== relocation_candidate_001002e5 @ 001002e5 ==== 
 * signature: undefined relocation_candidate_001002e5(void)
 * body: 001002e5-0010031c
 */

void relocation_candidate_001002e5(void)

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
  if (BYTE_ARRAY_00100834._0_4_ != 0) {
    iVar1 = *(int *)(BYTE_ARRAY_00100834._0_4_ + BYTE_ARRAY_00100834._12_4_);
    if (*(int *)(BYTE_ARRAY_00100834._0_4_ + BYTE_ARRAY_00100834._12_4_) == 0) {
      in_ST0 = VxD_service_0009();
      iVar1 = unaff_EDI;
      in_ST1 = extraout_ST1;
    }
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) | 1;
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
    BYTE_ARRAY_00100834[0] = 0;
    BYTE_ARRAY_00100834[1] = 0;
    BYTE_ARRAY_00100834[2] = 0;
    BYTE_ARRAY_00100834[3] = 0;
    *(byte *)(iVar1 + 1) = *(byte *)(iVar1 + 1) & 0xfe;
  }
  return;
}



/* ==== relocation_candidate_0010031d @ 0010031d ==== 
 * signature: undefined relocation_candidate_0010031d(void)
 * body: 0010031d-00100383
 */

/* WARNING: Removing unreachable block (ram,0x00100330) */
/* WARNING: Removing unreachable block (ram,0x00100374) */
/* WARNING: Removing unreachable block (ram,0x0010033d) */
/* WARNING: Removing unreachable block (ram,0x0010034c) */
/* WARNING: Removing unreachable block (ram,0x00100354) */

void relocation_candidate_0010031d(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_0010025b();
  return;
}



/* ==== sub_0010040f @ 0010040f ==== 
 * signature: undefined sub_0010040f(void)
 * body: 0010040f-0010041b;00100420-00100433;00100438-0010043a
 */

void sub_0010040f(void)

{
  byte *pbVar1;
  code *pcVar2;
  int iVar3;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar1 = *(byte **)(BYTE_ARRAY_00100834._12_4_ + unaff_EDI);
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



/* ==== sub_0010043b @ 0010043b ==== 
 * signature: undefined sub_0010043b(void)
 * body: 0010043b-0010043b
 */

undefined1 sub_0010043b(void)

{
  undefined1 *unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return *unaff_ESI;
}



/* ==== relocation_candidate_0010043c @ 0010043c ==== 
 * signature: undefined relocation_candidate_0010043c(void)
 * body: 0010043c-0010043c
 */

undefined1 relocation_candidate_0010043c(void)

{
  undefined1 *unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return *unaff_ESI;
}



/* ==== relocation_candidate_0010043d @ 0010043d ==== 
 * signature: undefined relocation_candidate_0010043d(void)
 * body: 0010043d-0010043d
 */

void relocation_candidate_0010043d(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_0010043e @ 0010043e ==== 
 * signature: undefined relocation_candidate_0010043e(void)
 * body: 0010043e-0010043e
 */

void relocation_candidate_0010043e(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== VxD_service_0007 @ 00100447 ==== 
 * signature: undefined VxD_service_0007(void)
 * body: 00100447-0010044e;00100453-00100475;0010047a-001004ed;001004f2-0010054e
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
    *(undefined4 *)(puVar8 + -4) = 0x1004b1;
    bVar2 = sub_0010043b();
    if (bVar13) {
      return 0;
    }
    if (bVar2 == 0x9b) goto LAB_00100542;
    iVar6 = 8;
    bVar13 = false;
    pbVar11 = BYTE_ARRAY_0010043f;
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
      *(undefined4 *)(puVar8 + -4) = 0x1004e4;
      sVar4 = sub_0010043b();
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
      if (0xbf < bVar2) goto LAB_00100542;
      uVar5 = CONCAT11(bVar2,bVar2 >> 6) & 0x7ff;
      uVar9 = (uint)uVar5;
      if (cVar7 == '\0') {
        if (uVar5 != 0x500) {
          bVar2 = (byte)(uVar5 >> 8);
          bVar13 = bVar2 < 4;
          if (bVar2 == 4) {
            *(undefined4 *)(puVar8 + -4) = 0x100529;
            uVar3 = sub_0010043b();
            if (bVar13) {
              return 0;
            }
            uVar5 = CONCAT11(uVar3,extraout_CL) & 0x7ff;
            uVar9 = (uint)uVar5;
            if (uVar5 == 0x500) goto LAB_0010053b;
          }
          if ((char)uVar9 != '\x02') goto LAB_0010053d;
        }
LAB_0010053b:
        uVar9 = 4;
      }
      else if (uVar5 == 0x600) {
        uVar9 = 2;
      }
LAB_0010053d:
      iVar10 = iVar10 + (uVar9 & 0xff);
LAB_00100542:
      return iVar10 - param_1;
    }
    bVar13 = bVar2 < 0x67;
    if (bVar2 == 0x67) {
      bVar13 = false;
    }
  } while( true );
}



/* ==== gap_code_0010054f @ 0010054f ==== 
 * signature: undefined gap_code_0010054f(void)
 * body: 0010054f-00100550
 * thunk to: relocation_candidate_00100557
 */

void gap_code_0010054f(void)

{
  undefined1 in_CF;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  sub_001005b1();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010055f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100834._20_4_)();
  return;
}



/* ==== gap_code_00100551 @ 00100551 ==== 
 * signature: undefined gap_code_00100551(void)
 * body: 00100551-00100556
 */

void gap_code_00100551(void)

{
                    /* WARNING: Could not recover jumptable at 0x00100551. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_00100834._20_4_)();
  return;
}



/* ==== relocation_candidate_00100557 @ 00100557 ==== 
 * signature: undefined relocation_candidate_00100557(void)
 * body: 00100557-00100564
 */

void relocation_candidate_00100557(void)

{
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_001005b1();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0010055f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100834._20_4_)();
  return;
}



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



/* ==== gap_code_00100567 @ 00100567 ==== 
 * signature: undefined gap_code_00100567(void)
 * body: 00100567-0010056c
 */

void gap_code_00100567(void)

{
                    /* WARNING: Could not recover jumptable at 0x00100567. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_00100834._28_4_)();
  return;
}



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



/* ==== gap_code_0010059b @ 0010059b ==== 
 * signature: undefined gap_code_0010059b(void)
 * body: 0010059b-0010059c
 * thunk to: relocation_candidate_001005a3
 */

void gap_code_0010059b(void)

{
  undefined1 in_CF;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  sub_001005b1();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001005ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100834._24_4_)();
  return;
}



/* ==== gap_code_0010059d @ 0010059d ==== 
 * signature: undefined gap_code_0010059d(void)
 * body: 0010059d-001005a2
 */

void gap_code_0010059d(void)

{
                    /* WARNING: Could not recover jumptable at 0x0010059d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_00100834._24_4_)();
  return;
}



/* ==== relocation_candidate_001005a3 @ 001005a3 ==== 
 * signature: undefined relocation_candidate_001005a3(void)
 * body: 001005a3-001005b0
 */

void relocation_candidate_001005a3(void)

{
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_001005b1();
  if (!(bool)in_CF) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x001005ab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100834._24_4_)();
  return;
}



/* ==== sub_001005b1 @ 001005b1 ==== 
 * signature: undefined sub_001005b1(void)
 * body: 001005b1-00100622;00100627-00100636;0010063b-00100642;00100647-0010064c
 */

/* WARNING: Removing unreachable block (ram,0x001005c5) */
/* WARNING: Removing unreachable block (ram,0x00100616) */
/* WARNING: Removing unreachable block (ram,0x001005d0) */
/* WARNING: Removing unreachable block (ram,0x001005d8) */
/* WARNING: Removing unreachable block (ram,0x001005e9) */
/* WARNING: Removing unreachable block (ram,0x0010060d) */
/* WARNING: Removing unreachable block (ram,0x001005f6) */
/* WARNING: Removing unreachable block (ram,0x00100603) */
/* WARNING: Removing unreachable block (ram,0x0010060a) */

void sub_001005b1(void)

{
  code *pcVar1;
  undefined1 in_ZF;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((in_CR0 >> 2 & 1) != 0) {
    sub_0010064d();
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



/* ==== sub_0010064d @ 0010064d ==== 
 * signature: undefined sub_0010064d(void)
 * body: 0010064d-0010068f;00100694-00100696
 */

/* WARNING: Removing unreachable block (ram,0x0010066d) */
/* WARNING: Removing unreachable block (ram,0x00100677) */
/* WARNING: Removing unreachable block (ram,0x00100685) */
/* WARNING: Removing unreachable block (ram,0x0010068a) */

undefined4 __regparm3 sub_0010064d(undefined4 param_1,undefined4 param_2,int param_3)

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



/* ==== relocation_candidate_00100697 @ 00100697 ==== 
 * signature: undefined relocation_candidate_00100697(void)
 * body: 00100697-00100699;0010069e-001006a7;001006ac-001006cc;001006d1-001006f7;001006fc-001006fe
 */

uint relocation_candidate_00100697(void)

{
  uint uVar1;
  uint *puVar2;
  code *pcVar3;
  uint uVar4;
  int iVar5;
  int unaff_EDI;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  out(0xf0,0);
                    /* VxD CALL device=0003 service=0004; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  uVar4 = (*pcVar3)();
  if (((unaff_EDI == BYTE_ARRAY_00100834._0_4_) &&
      (puVar2 = *(uint **)(unaff_EDI + BYTE_ARRAY_00100834._12_4_), (*puVar2 & 0x148) == 0)) &&
     (uVar1 = *puVar2, *puVar2 = *puVar2 & 0xffffffdf, (uVar1 >> 5 & 1) == 0)) {
                    /* VxD CALL device=002a service=001b; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    iVar5 = (*pcVar3)();
    if (iVar5 == 0) {
      *(byte *)puVar2 = (byte)*puVar2 | 0x40;
                    /* VxD CALL device=0001 service=015a; four following bytes are inline operands,
                       not x86 instructions */
      pcVar3 = (code *)swi(0x20);
      uVar4 = (*pcVar3)();
    }
    else {
      uVar4 = in_CR0 | 8;
      *puVar2 = *puVar2 | 0x28;
    }
  }
  return uVar4;
}



/* ==== relocation_candidate_001006ff @ 001006ff ==== 
 * signature: undefined relocation_candidate_001006ff(void)
 * body: 001006ff-00100705;0010070a-0010070d;00100712-00100712
 */

void relocation_candidate_001006ff(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=001f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0003 service=0002; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== relocation_candidate_00100713 @ 00100713 ==== 
 * signature: undefined relocation_candidate_00100713(void)
 * body: 00100713-00100714;00100719-00100719
 */

void relocation_candidate_00100713(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== relocation_candidate_0010071a @ 0010071a ==== 
 * signature: undefined relocation_candidate_0010071a(void)
 * body: 0010071a-0010071c;00100721-00100722;00100727-00100733
 */

void relocation_candidate_0010071a(void)

{
  code *pcVar1;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0003 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  **(byte **)(unaff_EDI + BYTE_ARRAY_00100834._12_4_) =
       **(byte **)(unaff_EDI + BYTE_ARRAY_00100834._12_4_) & 0xbf;
  return;
}



/* ==== VxD_service_0009 @ 00100734 ==== 
 * signature: undefined VxD_service_0009(void)
 * body: 00100734-00100750;00100755-001007b1
 */

/* WARNING: Removing unreachable block (ram,0x0010077b) */
/* WARNING: Removing unreachable block (ram,0x00100784) */
/* WARNING: Removing unreachable block (ram,0x00100792) */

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
  piVar4 = (int *)(unaff_EDI + BYTE_ARRAY_00100834._12_4_);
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
 * body: 00200000-00200001;00200006-0020000b;00200010-00200020;00200025-00200032;00200037-0020004e
 */

void relocation_candidate_00200000(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 unaff_ESI;
  uint in_CR0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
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
  BYTE_ARRAY_00100834._12_4_ = iVar2;
  (*pcVar1)();
                    /* VxD CALL device=0001 service=0104; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  BYTE_ARRAY_00100834._16_4_ = unaff_ESI;
  (*pcVar1)();
  in_CR0 = in_CR0 & 0x1e;
  BYTE_ARRAY_00100834[4] = (char)in_CR0;
  BYTE_ARRAY_00100834[5] = (char)(in_CR0 >> 8);
  BYTE_ARRAY_00100834[6] = (char)(in_CR0 >> 0x10);
  BYTE_ARRAY_00100834[7] = (char)(in_CR0 >> 0x18);
  return;
}



/* ==== relocation_candidate_0020004f @ 0020004f ==== 
 * signature: undefined relocation_candidate_0020004f(void)
 * body: 0020004f-0020009a;0020009f-002000ac;002000b1-002000c6;002000cb-002000d1;002000d6-002000e1;002000e6-002000f3
 */

/* WARNING: Removing unreachable block (ram,0x0020006d) */
/* WARNING: Removing unreachable block (ram,0x00200076) */
/* WARNING: Removing unreachable block (ram,0x0020007b) */
/* WARNING: Removing unreachable block (ram,0x00200089) */
/* WARNING: Removing unreachable block (ram,0x0020008c) */
/* WARNING: Removing unreachable block (ram,0x002000ef) */
/* WARNING: Removing unreachable block (ram,0x0020011c) */
/* WARNING: Removing unreachable block (ram,0x0020012f) */
/* WARNING: Removing unreachable block (ram,0x00200121) */
/* WARNING: Removing unreachable block (ram,0x00200126) */
/* WARNING: Removing unreachable block (ram,0x0020013d) */
/* WARNING: Removing unreachable block (ram,0x002000a1) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void relocation_candidate_0020004f(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  DAT_00400010 = _DAT_00000410;
                    /* VxD CALL device=0001 service=00ef; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  BYTE_ARRAY_00100834[0] = 0;
  BYTE_ARRAY_00100834[1] = 0;
  BYTE_ARRAY_00100834[2] = 0;
  BYTE_ARRAY_00100834[3] = 0;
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
                    /* WARNING: Read-only address (ram,0x00100810) is written */
  VxD_DDB[0x2c] = 0x10;
  return;
}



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


