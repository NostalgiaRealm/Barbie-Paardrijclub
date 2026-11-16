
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


