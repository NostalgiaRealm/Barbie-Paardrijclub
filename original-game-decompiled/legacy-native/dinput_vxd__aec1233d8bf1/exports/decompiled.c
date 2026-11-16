/* Ghidra 12.1.4 generated C-like pseudocode for dinput.vxd.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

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



/* ==== gap_code_001002b3 @ 001002b3 ==== 
 * signature: undefined gap_code_001002b3(void)
 * body: 001002b3-001002b4
 * thunk to: relocation_candidate_001002bb
 */

void gap_code_001002b3(void)

{
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  relocation_candidate_00100288();
                    /* WARNING: Could not recover jumptable at 0x001002c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._12_4_)();
  return;
}



/* ==== gap_code_001002b5 @ 001002b5 ==== 
 * signature: undefined gap_code_001002b5(void)
 * body: 001002b5-001002ba
 */

void gap_code_001002b5(void)

{
                    /* WARNING: Could not recover jumptable at 0x001002b5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_00100050._12_4_)();
  return;
}



/* ==== relocation_candidate_001002bb @ 001002bb ==== 
 * signature: undefined relocation_candidate_001002bb(void)
 * body: 001002bb-001002c5
 */

void relocation_candidate_001002bb(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_00100288();
                    /* WARNING: Could not recover jumptable at 0x001002c0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._12_4_)();
  return;
}



/* ==== relocation_candidate_001002c6 @ 001002c6 ==== 
 * signature: undefined relocation_candidate_001002c6(void)
 * body: 001002c6-001002cd;001002d2-001002f1;001002f6-001002f7
 */

void relocation_candidate_001002c6(void)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 extraout_ECX;
  int iVar3;
  int unaff_EDI;
  undefined4 *puVar4;
  undefined1 in_CF;
  byte bVar5;
  undefined8 uVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar5 = 0;
                    /* VxD CALL device=0001 service=009d; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar6 = (*pcVar1)();
  puVar2 = (undefined4 *)uVar6;
  if (!(bool)in_CF) {
    puVar4 = puVar2;
    for (iVar3 = 0x11; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + (uint)bVar5 * -2 + 1;
    }
    puVar2[9] = extraout_ECX;
    puVar2[10] = (int)((ulonglong)uVar6 >> 0x20);
    puVar2[0xb] = unaff_EDI;
    puVar2[1] = *(undefined4 *)(unaff_EDI + 4);
    puVar2[0xd] = puVar2[0xd] + 1;
                    /* VxD CALL device=0001 service=009e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return;
}



/* ==== relocation_candidate_001002f8 @ 001002f8 ==== 
 * signature: undefined relocation_candidate_001002f8(void)
 * body: 001002f8-00100301
 */

undefined8 __regparm3 relocation_candidate_001002f8(int param_1,undefined4 param_2)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined1 in_CF;
  undefined4 uStack_24;
  undefined4 auStack_8 [2];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)(param_1 + 0x34);
  *piVar1 = *piVar1 + -1;
  if (*piVar1 != 0) {
    return CONCAT44(param_2,param_1);
  }
  puVar5 = &stack0xffffffe4;
  pcVar2 = (code *)swi(0x20);
  iVar3 = (*pcVar2)();
  if (!(bool)in_CF) {
    uStack_24 = 0x30011b;
    relocation_candidate_003000ee();
    uStack_24 = *(undefined4 *)(iVar3 + 8);
    relocation_candidate_003000ee();
    puVar4 = &uStack_24;
    if (*(int *)(iVar3 + 0x30) != 0) {
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
      puVar4 = (undefined4 *)&stack0xffffffe0;
    }
    LOCK();
    *(undefined4 *)(iVar3 + 0x40) = 0;
    UNLOCK();
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
    puVar5 = (undefined1 *)((int)puVar4 + 0xc);
  }
  return CONCAT44(*(undefined4 *)(puVar5 + 0x14),*(undefined4 *)(puVar5 + 0x1c));
}



/* ==== relocation_candidate_00100302 @ 00100302 ==== 
 * signature: undefined relocation_candidate_00100302(void)
 * body: 00100302-0010030a;0010030f-00100340;00100345-0010034f
 */

undefined8 relocation_candidate_00100302(void)

{
  int *piVar1;
  code *pcVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *extraout_ECX;
  undefined1 *puVar5;
  int *piVar6;
  undefined1 in_CF;
  
  uVar3 = BYTE_ARRAY_00100050._4_4_;
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a1; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  pbVar4 = (byte *)(*pcVar2)();
  puVar5 = &stack0xffffffe4;
  if (!(bool)in_CF) {
    piVar6 = *(int **)(pbVar4 + 0x2c);
    if ((*pbVar4 & 1) != 0) {
      piVar1 = piVar6 + 4;
      *piVar1 = *piVar1 + -1;
      if (*piVar1 < 0) {
        (**(code **)(*piVar6 + 4))(piVar6,uVar3);
      }
    }
    *pbVar4 = *pbVar4 & 0xfd;
    if (BYTE_ARRAY_00100050._16_4_ != 0) {
      sub_00100428();
    }
                    /* VxD CALL device=0001 service=009e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    (*pcVar2)();
    piVar6 = piVar6 + 3;
    *piVar6 = *piVar6 + -1;
    puVar5 = &stack0xffffffe8;
    if (*piVar6 < 0) {
      (*(code *)*extraout_ECX)();
      puVar5 = &stack0xffffffe8;
    }
  }
  return CONCAT44(*(undefined4 *)(puVar5 + 0x14),*(undefined4 *)(puVar5 + 0x1c));
}



/* ==== sub_00100350 @ 00100350 ==== 
 * signature: undefined sub_00100350(void)
 * body: 00100350-0010035d;00100362-00100367;0010036c-00100385
 */

void sub_00100350(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  code *unaff_EBP;
  uint unaff_EDI;
  bool bVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar5 = BYTE_ARRAY_00100050._4_4_ == 0;
  if (!bVar5) {
                    /* VxD CALL device=0001 service=00a3; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar2 = (*pcVar1)();
    puVar4 = (undefined4 *)register0x00000010;
    if (!bVar5) {
      do {
                    /* VxD CALL device=0001 service=00a4; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        iVar3 = (*pcVar1)();
        bVar5 = false;
        if ((unaff_EDI == 0) ||
           (bVar5 = *(uint *)(iVar2 + 0x2c) < unaff_EDI, *(uint *)(iVar2 + 0x2c) == unaff_EDI)) {
          *puVar4 = 0x100377;
          iVar3 = (*unaff_EBP)();
          if (!bVar5) {
            *puVar4 = 0x10037f;
            relocation_candidate_00100302();
          }
        }
        iVar2 = iVar3;
        puVar4 = puVar4 + 1;
      } while (iVar3 != 0);
    }
  }
  return;
}



/* ==== relocation_candidate_00100386 @ 00100386 ==== 
 * signature: undefined relocation_candidate_00100386(void)
 * body: 00100386-00100394
 */

/* WARNING: Instruction at (ram,0x00100393) overlaps instruction at (ram,0x00100392)
    */

void relocation_candidate_00100386(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_00100395 @ 00100395 ==== 
 * signature: undefined relocation_candidate_00100395(void)
 * body: 00100395-001003a8;001003ad-001003bb;001003c0-001003cd;001003d2-001003d6
 */

void relocation_candidate_00100395(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int iVar4;
  int extraout_ECX_00;
  int iVar5;
  undefined4 unaff_EBX;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  int aiStack_1c [7];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar8 = 0;
  uVar9 = 1;
  pcVar7 = relocation_candidate_00100386;
  sub_00100350();
  uVar3 = BYTE_ARRAY_00100050._8_4_;
                    /* VxD CALL device=0001 service=00a3; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar10 = (*pcVar1)();
  puVar6 = (undefined4 *)&stack0x00000004;
  iVar4 = extraout_ECX;
  if (!(bool)uVar9) {
    do {
      iVar5 = (int)((ulonglong)uVar10 >> 0x20);
      iVar2 = (int)uVar10;
      if ((*(int *)(iVar2 + 0x24) == iVar4) && (*(int *)(iVar2 + 0x28) == iVar5)) {
        puVar6[-1] = iVar2;
        puVar6[-2] = iVar4;
        puVar6[-3] = iVar5;
        puVar6[-4] = unaff_EBX;
        puVar6[-5] = puVar6;
        puVar6[-6] = pcVar7;
        puVar6[-7] = uVar3;
        puVar6[-8] = uVar8;
                    /* VxD CALL device=0001 service=00a4; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        uVar3 = (*pcVar1)();
        LOCK();
        *puVar6 = uVar3;
        UNLOCK();
        puVar6[-8] = 0x1003c9;
        relocation_candidate_001002f8();
        uVar8 = puVar6[-7];
        uVar3 = puVar6[-6];
        pcVar7 = (code *)puVar6[-5];
        unaff_EBX = puVar6[-3];
        iVar4 = puVar6[-1];
        uVar10 = CONCAT44(puVar6[-2],*puVar6);
      }
      else {
                    /* VxD CALL device=0001 service=00a4; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        uVar10 = (*pcVar1)();
        iVar4 = extraout_ECX_00;
      }
      puVar6 = puVar6 + 1;
    } while ((int)uVar10 != 0);
  }
  return;
}



/* ==== relocation_candidate_001003d7 @ 001003d7 ==== 
 * signature: undefined relocation_candidate_001003d7(void)
 * body: 001003d7-001003e5;001003ea-001003f0
 */

void __regparm3 relocation_candidate_001003d7(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(param_2 + 0x40) = 0;
  if (*(int *)(param_2 + 0x30) != 0) {
                    /* VxD CALL device=002a service=000e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  relocation_candidate_001002f8();
  return;
}



/* ==== sub_001003f1 @ 001003f1 ==== 
 * signature: undefined sub_001003f1(void)
 * body: 001003f1-00100406;0010040b-00100427
 */

void __regparm3 sub_001003f1(int param_1,int param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int unaff_EBX;
  int *unaff_ESI;
  int *piVar3;
  undefined8 uVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar2 = *(int *)(*(int *)(param_2 + 0x3c) + param_1 * 4);
  if (iVar2 != -1) {
    unaff_ESI[3] = param_3;
    unaff_ESI[1] = unaff_EBX;
    *unaff_ESI = iVar2;
                    /* VxD CALL device=0001 service=003f; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    uVar4 = (*pcVar1)();
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    unaff_ESI[2] = (int)uVar4;
    piVar3 = unaff_ESI + 4;
    if (*(int **)(iVar2 + 0xc) <= piVar3) {
      piVar3 = *(int **)(iVar2 + 8);
    }
    if (piVar3 == *(int **)(iVar2 + 0x14)) {
      *(byte *)(iVar2 + 0x18) = *(byte *)(iVar2 + 0x18) | 1;
    }
    else {
      *(int **)(iVar2 + 0x10) = piVar3;
    }
  }
  return;
}



/* ==== sub_00100428 @ 00100428 ==== 
 * signature: undefined sub_00100428(void)
 * body: 00100428-00100439;0010043e-00100444;00100449-0010044d
 */

void __regparm3 sub_00100428(undefined4 param_1,int param_2)

{
  code *pcVar1;
  int extraout_EDX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(int *)(param_2 + 0x40) == 0) && (*(int *)(param_2 + 0x30) != 0)) {
    *(int *)(param_2 + 0x34) = *(int *)(param_2 + 0x34) + 1;
                    /* VxD CALL device=0001 service=0003; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0011; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    *(code **)(extraout_EDX + 0x40) = relocation_candidate_001003d7;
  }
  return;
}



/* ==== sub_0010044e @ 0010044e ==== 
 * signature: undefined sub_0010044e(void)
 * body: 0010044e-0010045f
 */

void __regparm3 sub_0010044e(undefined4 param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  byte *extraout_EDX;
  char cVar4;
  uint unaff_EBX;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  uint unaff_EDI;
  bool bVar9;
  byte in_AF;
  undefined1 uVar10;
  byte in_TF;
  byte in_IF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar11;
  uint uStack_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar9 = 0xfffffffe < (uint)BYTE_ARRAY_00100050._0_4_;
  BYTE_ARRAY_00100050._0_4_ = BYTE_ARRAY_00100050._0_4_ + 1;
  BYTE_ARRAY_00100050._0_4_ = BYTE_ARRAY_00100050._0_4_ + (uint)bVar9;
  uVar3 = BYTE_ARRAY_00100050._0_4_;
  if (unaff_EDI == 0) {
    return;
  }
  uStack_4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
             (uint)((int)unaff_EDI < 0) * 0x80 | (uint)(in_AF & 1) * 0x10 |
             (uint)((POPCOUNT(unaff_EDI & 0xff) & 1U) == 0) * 4 | (uint)(in_ID & 1) * 0x200000 |
             (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
             (uint)(in_AC & 1) * 0x40000;
  puVar5 = &uStack_4;
  if (*(int *)(unaff_EDI + 0x1c) != 0) {
    uVar1 = *(uint *)(*(int *)(unaff_EDI + 0x1c) + param_2 * 4);
    iVar7 = *(int *)(unaff_EDI + 4);
    if ((uVar1 & 0x13) == 0) {
      if ((uVar1 & 0xc) == 0) {
        return;
      }
      if (*(char *)(param_2 + iVar7) == (char)unaff_EBX) {
        return;
      }
      unaff_EBX = unaff_EBX & 0x80;
      cVar4 = (char)unaff_EBX;
      *(char *)(param_2 + iVar7) = cVar4;
      uVar10 = cVar4 == '\0';
      iVar7 = *(int *)(unaff_EDI + 0x14);
      if (-1 < cVar4) {
        iVar7 = *(int *)(unaff_EDI + 0x18);
      }
      *(undefined4 *)(iVar7 + param_2 * 4) = uVar3;
      uVar6 = unaff_EBX;
    }
    else {
      uVar6 = unaff_EBX - *(int *)(param_2 + iVar7);
      if (uVar6 == 0) {
        return;
      }
      *(uint *)(param_2 + iVar7) = unaff_EBX;
      uVar10 = (uVar1 & 0x10) == 0;
      if (!(bool)uVar10) {
        uVar6 = unaff_EBX;
      }
    }
    uVar8 = BYTE_ARRAY_00100050._4_4_;
    pcVar2 = (code *)swi(0x20);
    uVar11 = (*pcVar2)();
    uVar3 = extraout_ECX;
    while( true ) {
      if ((bool)uVar10) break;
      uVar10 = 0;
      if (*(uint *)((int)uVar11 + 0x2c) == unaff_EDI) {
        *(int *)((int)puVar5 + -4) = (int)uVar11;
        *(undefined4 *)((int)puVar5 + -8) = uVar3;
        *(int *)((int)puVar5 + -0xc) = (int)((ulonglong)uVar11 >> 0x20);
        *(uint *)((int)puVar5 + -0x10) = unaff_EBX;
        *(uint **)((int)puVar5 + -0x14) = puVar5;
        *(uint *)((int)puVar5 + -0x18) = uVar6;
        *(undefined4 *)((int)puVar5 + -0x1c) = uVar8;
        *(uint *)((int)puVar5 + -0x20) = unaff_EDI;
        *(undefined4 *)((int)puVar5 + -0x24) = 0x1004c8;
        sub_00100428();
        uVar10 = *(int *)(extraout_EDX + 0x10) == 0;
        if (!(bool)uVar10) {
          uVar10 = (*extraout_EDX & 4) == 0;
          *(undefined4 *)((int)puVar5 + -0x24) = 0x1004db;
          sub_001003f1();
        }
        unaff_EDI = *(uint *)((int)puVar5 + -0x20);
        uVar8 = *(undefined4 *)((int)puVar5 + -0x1c);
        uVar6 = *(uint *)((int)puVar5 + -0x18);
        unaff_EBX = *(uint *)((int)puVar5 + -0x10);
      }
      pcVar2 = (code *)swi(0x20);
      uVar11 = (*pcVar2)();
      puVar5 = (uint *)((int)puVar5 + 4);
      uVar3 = extraout_ECX_00;
    }
  }
  return;
}



/* ==== sub_00100460 @ 00100460 ==== 
 * signature: undefined sub_00100460(void)
 * body: 00100460-001004b5;001004ba-001004dd;001004e2-001004e6
 */

void __regparm3 sub_00100460(undefined4 param_1,int param_2)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  byte *extraout_EDX;
  char cVar4;
  uint unaff_EBX;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int unaff_EDI;
  byte in_CF;
  byte in_PF;
  byte in_AF;
  byte in_ZF;
  undefined1 uVar9;
  byte in_SF;
  byte in_TF;
  byte in_IF;
  byte in_OF;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined8 uVar10;
  uint uStack_4;
  
  uVar3 = BYTE_ARRAY_00100050._0_4_;
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uStack_4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
             (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
             (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
             (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  puVar5 = &uStack_4;
  if (*(int *)(unaff_EDI + 0x1c) != 0) {
    uVar1 = *(uint *)(*(int *)(unaff_EDI + 0x1c) + param_2 * 4);
    iVar7 = *(int *)(unaff_EDI + 4);
    if ((uVar1 & 0x13) == 0) {
      if ((uVar1 & 0xc) == 0) {
        return;
      }
      if (*(char *)(param_2 + iVar7) == (char)unaff_EBX) {
        return;
      }
      unaff_EBX = unaff_EBX & 0x80;
      cVar4 = (char)unaff_EBX;
      *(char *)(param_2 + iVar7) = cVar4;
      uVar9 = cVar4 == '\0';
      iVar7 = *(int *)(unaff_EDI + 0x14);
      if (-1 < cVar4) {
        iVar7 = *(int *)(unaff_EDI + 0x18);
      }
      *(undefined4 *)(iVar7 + param_2 * 4) = uVar3;
      uVar6 = unaff_EBX;
    }
    else {
      uVar6 = unaff_EBX - *(int *)(param_2 + iVar7);
      if (uVar6 == 0) {
        return;
      }
      *(uint *)(param_2 + iVar7) = unaff_EBX;
      uVar9 = (uVar1 & 0x10) == 0;
      if (!(bool)uVar9) {
        uVar6 = unaff_EBX;
      }
    }
    uVar8 = BYTE_ARRAY_00100050._4_4_;
                    /* VxD CALL device=0001 service=00a3; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    uVar10 = (*pcVar2)();
    uVar3 = extraout_ECX;
    while( true ) {
      if ((bool)uVar9) break;
      uVar9 = 0;
      if (*(int *)((int)uVar10 + 0x2c) == unaff_EDI) {
        *(int *)((int)puVar5 + -4) = (int)uVar10;
        *(undefined4 *)((int)puVar5 + -8) = uVar3;
        *(int *)((int)puVar5 + -0xc) = (int)((ulonglong)uVar10 >> 0x20);
        *(uint *)((int)puVar5 + -0x10) = unaff_EBX;
        *(uint **)((int)puVar5 + -0x14) = puVar5;
        *(uint *)((int)puVar5 + -0x18) = uVar6;
        *(undefined4 *)((int)puVar5 + -0x1c) = uVar8;
        *(int *)((int)puVar5 + -0x20) = unaff_EDI;
        *(undefined4 *)((int)puVar5 + -0x24) = 0x1004c8;
        sub_00100428();
        uVar9 = *(int *)(extraout_EDX + 0x10) == 0;
        if (!(bool)uVar9) {
          uVar9 = (*extraout_EDX & 4) == 0;
          *(undefined4 *)((int)puVar5 + -0x24) = 0x1004db;
          sub_001003f1();
        }
        unaff_EDI = *(int *)((int)puVar5 + -0x20);
        uVar8 = *(undefined4 *)((int)puVar5 + -0x1c);
        uVar6 = *(uint *)((int)puVar5 + -0x18);
        unaff_EBX = *(uint *)((int)puVar5 + -0x10);
      }
                    /* VxD CALL device=0001 service=00a4; four following bytes are inline operands,
                       not x86 instructions */
      pcVar2 = (code *)swi(0x20);
      uVar10 = (*pcVar2)();
      puVar5 = (uint *)((int)puVar5 + 4);
      uVar3 = extraout_ECX_00;
    }
  }
  return;
}



/* ==== relocation_candidate_001004e7 @ 001004e7 ==== 
 * signature: undefined relocation_candidate_001004e7(void)
 * body: 001004e7-00100519
 */

void relocation_candidate_001004e7(void)

{
  int iVar1;
  int extraout_EDX;
  uint uVar2;
  int unaff_EDI;
  bool bVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar3 = 0xfffffffe < (uint)BYTE_ARRAY_00100050._0_4_;
  BYTE_ARRAY_00100050._0_4_ = BYTE_ARRAY_00100050._0_4_ + 1;
  BYTE_ARRAY_00100050._0_4_ = BYTE_ARRAY_00100050._0_4_ + (uint)bVar3;
  iVar1 = *(int *)(unaff_EDI + 0x1c);
  if (iVar1 != 0) {
    do {
      sub_00100460();
      if ((*(byte *)(iVar1 + extraout_EDX * 4) & 0x13) == 0) {
        uVar2 = extraout_EDX + 1;
      }
      else {
        uVar2 = extraout_EDX + 4;
      }
    } while (uVar2 < *(uint *)(unaff_EDI + 8));
  }
  return;
}



/* ==== relocation_candidate_0010051f @ 0010051f ==== 
 * signature: undefined relocation_candidate_0010051f(void)
 * body: 0010051f-00100524
 */

void relocation_candidate_0010051f(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_00100525 @ 00100525 ==== 
 * signature: undefined relocation_candidate_00100525(void)
 * body: 00100525-00100540
 */

void relocation_candidate_00100525(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_00100050._16_4_ = BYTE_ARRAY_00100050._16_4_ + 1;
  sub_00100350();
  BYTE_ARRAY_00100050._16_4_ = BYTE_ARRAY_00100050._16_4_ + -1;
  return;
}



/* ==== VxD_control @ 00100541 ==== 
 * signature: undefined VxD_control(void)
 * body: 0010051a-0010051e;00100541-00100562
 */

uint __regparm3 VxD_control(uint param_1,int param_2,int param_3,undefined4 param_4)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  int unaff_ESI;
  bool bVar4;
  
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  bVar4 = param_1 < 0x1b;
  if (param_1 == 0x1b) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    puVar3 = &param_4;
    if (!bVar4) {
      pcVar1 = (code *)swi(0x20);
      BYTE_ARRAY_00100050._8_4_ = unaff_ESI;
      (*pcVar1)();
      puVar3 = (undefined4 *)&stack0x00000008;
      if (!bVar4) {
        param_4 = 0x400029;
        BYTE_ARRAY_00100050._4_4_ = unaff_ESI;
        uVar2 = sub_00400034();
        return uVar2;
      }
    }
    *(undefined4 *)((int)puVar3 + -4) = 0x400030;
    uVar2 = relocation_candidate_0020000c();
    return uVar2;
  }
  if (param_1 == 0x1c) {
    if (BYTE_ARRAY_00100050._4_4_ != 0) {
      relocation_candidate_00100395();
    }
    sub_00200000();
    sub_00200000();
    sub_002000bc();
    sub_002000d0();
    if (BYTE_ARRAY_00100050._4_4_ != 0) {
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      register0x00000010 = (BADSPACEBASE *)&param_4;
    }
    if (BYTE_ARRAY_00100050._8_4_ != 0) {
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4);
    }
    LOCK();
    BYTE_ARRAY_00100050[0x18] = 0;
    BYTE_ARRAY_00100050[0x19] = 0;
    BYTE_ARRAY_00100050[0x1a] = 0;
    BYTE_ARRAY_00100050[0x1b] = 0;
    UNLOCK();
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    *(undefined4 *)register0x00000010 = BYTE_ARRAY_00100050._20_4_;
    pcVar1 = (code *)swi(0x20);
    uVar2 = (*pcVar1)();
    return uVar2;
  }
  if (param_1 == 0xf) {
    if (param_2 != 0) {
      return 0xf;
    }
    BYTE_ARRAY_00100050._16_4_ = BYTE_ARRAY_00100050._16_4_ + 1;
    uVar2 = sub_00100350();
    BYTE_ARRAY_00100050._16_4_ = BYTE_ARRAY_00100050._16_4_ + -1;
    return uVar2;
  }
  if (param_1 != 0x23) {
    return param_1;
  }
  if (param_3 == 0) {
    return 0;
  }
  uVar2 = param_3 - 0x100;
  if (uVar2 < 0x11) {
    if ((*(uint *)(unaff_ESI + 0x14) == (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 4)) &&
       (*(uint *)(unaff_ESI + 0x1c) == (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 6))) {
      **(uint **)(unaff_ESI + 0x20) = (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 6);
                    /* WARNING: Could not recover jumptable at 0x003003d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar2 = (**(code **)(BYTE_ARRAY_00300320 + uVar2 * 8))();
      return uVar2;
    }
    return 0x57;
  }
  if (*(int *)(unaff_ESI + 0xc) == -1) {
    relocation_candidate_00100395();
  }
  return 1;
}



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



/* ==== gap_code_00100566 @ 00100566 ==== 
 * signature: undefined gap_code_00100566(void)
 * body: 00100566-0010056b
 */

void gap_code_00100566(void)

{
                    /* WARNING: Could not recover jumptable at 0x00100566. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_00100050._32_4_)();
  return;
}



/* ==== relocation_candidate_0010056c @ 0010056c ==== 
 * signature: undefined relocation_candidate_0010056c(void)
 * body: 0010056c-00100579
 */

undefined4 relocation_candidate_0010056c(void)

{
  code *pcVar1;
  uint uVar2;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 unaff_retaddr;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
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



/* ==== relocation_candidate_0010057a @ 0010057a ==== 
 * signature: undefined relocation_candidate_0010057a(void)
 * body: 0010057a-0010059c;001005a1-001005cb
 */

undefined8 __regparm1 relocation_candidate_0010057a(uint param_1)

{
  code *pcVar1;
  int unaff_EBX;
  int unaff_ESI;
  int unaff_EDI;
  undefined4 in_stack_00000018;
  undefined4 in_stack_00000020;
  
  *(int *)(unaff_EDI + 0x20) = unaff_ESI + *(int *)(unaff_EDI + 0x74);
  *(int *)(unaff_EDI + 0x24) = unaff_EBX + *(int *)(unaff_EDI + 0x78);
  *(undefined4 *)(unaff_EDI + 0x28) = *(undefined4 *)(unaff_EDI + 0x7c);
  *(undefined4 *)(unaff_EDI + 0x2c) = *(undefined4 *)((param_1 & 0x3c) + 0x34 + unaff_EDI);
                    /* VxD CALL device=000c service=0009; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  *(undefined1 *)(unaff_EDI + 0x2e) = *(undefined1 *)(unaff_EDI + 0x2e);
  relocation_candidate_001004e7();
  if (*(int *)(unaff_EDI + 0x30) != 0) {
    in_stack_00000020 = 0;
    relocation_candidate_00100288();
  }
  return CONCAT44(in_stack_00000018,in_stack_00000020);
}



/* ==== relocation_candidate_001005cc @ 001005cc ==== 
 * signature: undefined relocation_candidate_001005cc(void)
 * body: 001005cc-001005e2;001005e7-001005f1;001005f6-001005f7
 */

undefined4 relocation_candidate_001005cc(void)

{
  undefined4 uVar1;
  bool in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = 0xc0008;
  if (in_CF) {
    if (BYTE_ARRAY_00100050._32_4_ == 0) {
                    /* VxD JMP device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
      swi(0x20);
      return uVar1;
    }
  }
  else if (BYTE_ARRAY_00100050._32_4_ != 0) {
                    /* VxD JMP device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
    swi(0x20);
    return uVar1;
  }
  return uVar1;
}



/* ==== relocation_candidate_001005f8 @ 001005f8 ==== 
 * signature: undefined relocation_candidate_001005f8(void)
 * body: 001005f8-00100600
 */

void relocation_candidate_001005f8(void)

{
  byte in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_00100050._92_4_ = -(uint)in_CF;
  return;
}



/* ==== gap_code_00100604 @ 00100604 ==== 
 * signature: undefined gap_code_00100604(void)
 * body: 00100604-00100605
 * thunk to: relocation_candidate_0010060c
 */

undefined4 gap_code_00100604(void)

{
  undefined4 uVar1;
  char extraout_CL;
  undefined1 in_CF;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  uVar1 = (*(code *)BYTE_ARRAY_00100050._176_4_)();
  if ((!(bool)in_CF) &&
     (BYTE_ARRAY_00100050[0x1e4] = (extraout_CL == -0x20) << 7, extraout_CL != -0x20)) {
    sub_0010044e();
  }
  return uVar1;
}



/* ==== gap_code_00100606 @ 00100606 ==== 
 * signature: undefined gap_code_00100606(void)
 * body: 00100606-0010060b
 */

void gap_code_00100606(void)

{
                    /* WARNING: Could not recover jumptable at 0x00100606. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_00100050._176_4_)();
  return;
}



/* ==== relocation_candidate_0010060c @ 0010060c ==== 
 * signature: undefined relocation_candidate_0010060c(void)
 * body: 0010060c-00100613
 */

undefined4 relocation_candidate_0010060c(void)

{
  undefined4 uVar1;
  char extraout_CL;
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = (*(code *)BYTE_ARRAY_00100050._176_4_)();
  if ((!(bool)in_CF) &&
     (BYTE_ARRAY_00100050[0x1e4] = (extraout_CL == -0x20) << 7, extraout_CL != -0x20)) {
    sub_0010044e();
  }
  return uVar1;
}



/* ==== sub_00100614 @ 00100614 ==== 
 * signature: undefined sub_00100614(void)
 * body: 00100614-00100621
 */

undefined8 __regparm3 sub_00100614(undefined4 param_1,undefined4 param_2,char param_3)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_00100050[0x1e4] = (param_3 == -0x20) << 7;
  if (param_3 != -0x20) {
    sub_0010044e();
  }
  return CONCAT44(param_2,param_1);
}



/* ==== relocation_candidate_00100622 @ 00100622 ==== 
 * signature: undefined relocation_candidate_00100622(void)
 * body: 00100622-00100645
 */

undefined8 __regparm3
relocation_candidate_00100622(undefined4 param_1,undefined4 param_2,char param_3)

{
  int unaff_EDI;
  undefined4 in_stack_00000014;
  undefined4 in_stack_0000001c;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(char *)(unaff_EDI + 0x20) = (param_3 == -0x20) << 7;
  if (param_3 != -0x20) {
    sub_0010044e();
  }
  return CONCAT44(in_stack_00000014,in_stack_0000001c);
}



/* ==== gap_code_00100646 @ 00100646 ==== 
 * signature: undefined gap_code_00100646(void)
 * body: 00100646-00100647
 * thunk to: relocation_candidate_0010064e
 */

void __regparm3 gap_code_00100646(char param_1)

{
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  BYTE_ARRAY_00100050[0x1e4] = (param_1 == -0x20) << 7;
                    /* WARNING: Could not recover jumptable at 0x0010065e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._180_4_)();
  return;
}



/* ==== gap_code_00100648 @ 00100648 ==== 
 * signature: undefined gap_code_00100648(void)
 * body: 00100648-0010064d
 */

void gap_code_00100648(void)

{
                    /* WARNING: Could not recover jumptable at 0x00100648. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_00100050._180_4_)();
  return;
}



/* ==== relocation_candidate_0010064e @ 0010064e ==== 
 * signature: undefined relocation_candidate_0010064e(void)
 * body: 0010064e-00100663
 */

void __regparm3 relocation_candidate_0010064e(char param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_00100050[0x1e4] = (param_1 == -0x20) << 7;
                    /* WARNING: Could not recover jumptable at 0x0010065e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._180_4_)();
  return;
}



/* ==== gap_code_00100664 @ 00100664 ==== 
 * signature: undefined gap_code_00100664(void)
 * body: 00100664-00100665
 * thunk to: relocation_candidate_0010066c
 */

void gap_code_00100664(void)

{
  int in_ECX;
  
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    sub_00100614();
  }
                    /* WARNING: Could not recover jumptable at 0x0010067f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._184_4_)();
  return;
}



/* ==== gap_code_00100666 @ 00100666 ==== 
 * signature: undefined gap_code_00100666(void)
 * body: 00100666-0010066b
 */

void gap_code_00100666(void)

{
                    /* WARNING: Could not recover jumptable at 0x00100666. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_00100050._184_4_)();
  return;
}



/* ==== relocation_candidate_0010066c @ 0010066c ==== 
 * signature: undefined relocation_candidate_0010066c(void)
 * body: 0010066c-00100684
 */

void relocation_candidate_0010066c(void)

{
  int in_ECX;
  
  for (; in_ECX != 0; in_ECX = in_ECX + -1) {
    sub_00100614();
  }
                    /* WARNING: Could not recover jumptable at 0x0010067f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._184_4_)();
  return;
}



/* ==== relocation_candidate_00100685 @ 00100685 ==== 
 * signature: undefined relocation_candidate_00100685(void)
 * body: 00100685-0010069f;001006a4-001006af;001006b4-001006bf;001006c4-001006d4;001006d9-001006e4;001006e9-001006f4;001006f9-001006fb
 */

void relocation_candidate_00100685(void)

{
  code *pcVar1;
  byte in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (in_CF == 0) {
    if (BYTE_ARRAY_00100050._176_4_ != 0) {
                    /* VxD CALL device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
                    /* VxD CALL device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
                    /* VxD CALL device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
    }
  }
  else if (BYTE_ARRAY_00100050._176_4_ == 1 - (uint)in_CF) {
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return;
}



/* ==== relocation_candidate_001006fc @ 001006fc ==== 
 * signature: undefined relocation_candidate_001006fc(void)
 * body: 001006fc-001006fd
 */

void relocation_candidate_001006fc(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_00100700 @ 00100700 ==== 
 * signature: undefined relocation_candidate_00100700(void)
 * body: 00100700-00100701
 */

void relocation_candidate_00100700(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== gap_code_00100702 @ 00100702 ==== 
 * signature: undefined gap_code_00100702(void)
 * body: 00100702-00100703
 * thunk to: relocation_candidate_0010070a
 */

void __regparm3 gap_code_00100702(uint param_1)

{
  code *pcVar1;
  
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  if (((param_1 < 0x10) && (*(int *)(BYTE_ARRAY_00100050 + param_1 * 4 + 0x1f0) != 0)) &&
     (-1 < *(int *)(*(int *)(BYTE_ARRAY_00100050 + param_1 * 4 + 0x1f0) + 0xc))) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x0010072f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._564_4_)();
  return;
}



/* ==== gap_code_00100704 @ 00100704 ==== 
 * signature: undefined gap_code_00100704(void)
 * body: 00100704-00100709
 */

void gap_code_00100704(void)

{
                    /* WARNING: Could not recover jumptable at 0x00100704. Too many branches */
                    /* WARNING: Treating indirect jump as call */
                    /* Reviewed executable gap: direct jump or indirect dispatch stub; entry
                       identity inferred; reconstructed synthetic analysis address */
  (*(code *)BYTE_ARRAY_00100050._564_4_)();
  return;
}



/* ==== relocation_candidate_0010070a @ 0010070a ==== 
 * signature: undefined relocation_candidate_0010070a(void)
 * body: 0010070a-00100729;0010072e-00100734
 */

void __regparm3 relocation_candidate_0010070a(uint param_1)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (((param_1 < 0x10) && (*(int *)(BYTE_ARRAY_00100050 + param_1 * 4 + 0x1f0) != 0)) &&
     (-1 < *(int *)(*(int *)(BYTE_ARRAY_00100050 + param_1 * 4 + 0x1f0) + 0xc))) {
                    /* VxD CALL device=0001 service=0010; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
                    /* WARNING: Could not recover jumptable at 0x0010072f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)BYTE_ARRAY_00100050._564_4_)();
  return;
}



/* ==== sub_00200000 @ 00200000 ==== 
 * signature: undefined sub_00200000(void)
 * body: 00200000-0020000b
 */

void sub_00200000(void)

{
  undefined4 uVar1;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  LOCK();
  uVar1 = *(undefined4 *)(unaff_EDI + 0x1c);
  *(undefined4 *)(unaff_EDI + 0x1c) = 0;
  UNLOCK();
  relocation_candidate_003000ee(uVar1);
  return;
}



/* ==== relocation_candidate_0020000c @ 0020000c ==== 
 * signature: undefined relocation_candidate_0020000c(void)
 * body: 0020000c-00200046;0020004b-00200056;0020005b-00200064;00200069-00200070;00200075-00200079
 */

void relocation_candidate_0020000c(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100050._4_4_ != 0) {
    relocation_candidate_00100395();
  }
  sub_00200000();
  sub_00200000();
  sub_002000bc();
  sub_002000d0();
  if (BYTE_ARRAY_00100050._4_4_ != 0) {
                    /* VxD CALL device=0001 service=009c; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    register0x00000010 = (BADSPACEBASE *)&stack0x00000004;
  }
  if (BYTE_ARRAY_00100050._8_4_ != 0) {
                    /* VxD CALL device=0001 service=009c; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4);
  }
  LOCK();
  BYTE_ARRAY_00100050[0x18] = 0;
  BYTE_ARRAY_00100050[0x19] = 0;
  BYTE_ARRAY_00100050[0x1a] = 0;
  BYTE_ARRAY_00100050[0x1b] = 0;
  UNLOCK();
                    /* VxD CALL device=0001 service=003e; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  *(undefined4 *)register0x00000010 = BYTE_ARRAY_00100050._20_4_;
                    /* VxD CALL device=0017 service=000f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== relocation_candidate_0020007c @ 0020007c ==== 
 * signature: undefined relocation_candidate_0020007c(void)
 * body: 0020007c-0020008f;00200094-0020009f;002000a4-002000bb
 */

void relocation_candidate_0020007c(void)

{
  code *pcVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (relocation_candidate_00100622 != (code)0x84) {
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar2 = (*pcVar1)();
    if (iVar2 != 0) {
                    /* VxD CALL device=0001 service=017d; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      pcRam00100627 = (char *)(*pcVar1)();
      if (*pcRam00100627 != '\0') {
        relocation_candidate_00100622 = (code)0x84;
      }
      uRam00100625 = 0x928a;
    }
  }
  return;
}



/* ==== sub_002000bc @ 002000bc ==== 
 * signature: undefined sub_002000bc(void)
 * body: 002000bc-002000ce
 */

void sub_002000bc(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (relocation_candidate_00100622 == (code)0x8a) {
    relocation_candidate_003000ee(uRam00100624);
  }
  return;
}



/* ==== sub_002000d0 @ 002000d0 ==== 
 * signature: undefined sub_002000d0(void)
 * body: 002000d0-002000e4;002000e9-002000fd;00200102-00200103;00200108-00200109;0020010e-0020010f;00200114-00200134
 */

void sub_002000d0(void)

{
  byte *pbVar1;
  int iVar2;
  code *pcVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  uint uVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100050._12_4_ != 0) {
                    /* VxD CALL device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
    register0x00000010 = (BADSPACEBASE *)&stack0x00000004;
  }
  if (BYTE_ARRAY_00100050._564_4_ != 0) {
                    /* VxD CALL device=0001 service=011c; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
    register0x00000010 = (BADSPACEBASE *)((int)register0x00000010 + 4);
  }
                    /* VxD CALL device=0001 service=0083; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
                    /* VxD CALL device=0001 service=0085; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
                    /* VxD CALL device=0001 service=0086; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  uVar6 = 0;
  puVar4 = (undefined1 *)((int)register0x00000010 + 0xc);
  do {
    LOCK();
    pbVar1 = BYTE_ARRAY_00100050 + uVar6 * 4 + 0x1f0;
    iVar2 = *(int *)pbVar1;
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    UNLOCK();
    puVar5 = puVar4;
    if (iVar2 != 0) {
      *(undefined4 *)(puVar4 + -4) = 0x200128;
      sub_00200000();
      puVar5 = puVar4 + -4;
      *(int *)(puVar4 + -4) = iVar2;
      *(undefined4 *)(puVar4 + -8) = 0x20012e;
      relocation_candidate_003000ee();
    }
    uVar6 = uVar6 + 1;
    puVar4 = puVar5;
  } while (uVar6 < 0x10);
  return;
}



/* ==== relocation_candidate_00300008 @ 00300008 ==== 
 * signature: undefined relocation_candidate_00300008(void)
 * body: 00300008-0030001a;0030001f-0030002d
 */

void relocation_candidate_00300008(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100050._28_4_ != 0) {
                    /* VxD CALL device=0017 service=000e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    BYTE_ARRAY_00100050._20_4_ = (*pcVar1)(0,0);
  }
  BYTE_ARRAY_00100050[0x18] = 0;
  BYTE_ARRAY_00100050[0x19] = 0;
  BYTE_ARRAY_00100050[0x1a] = 0;
  BYTE_ARRAY_00100050[0x1b] = 0;
  return;
}



/* ==== relocation_candidate_00300033 @ 00300033 ==== 
 * signature: undefined relocation_candidate_00300033(void)
 * body: 00300033-0030004a;0030004f-0030005f;00300064-00300074;00300079-0030008c;00300091-003000a8;003000ad-003000c0;003000c5-003000c9;003000ce-003000da;003000df-003000ed
 */

void relocation_candidate_00300033(void)

{
  code *pcVar1;
  uint *puVar2;
  int iVar3;
  int *piVar4;
  undefined8 uVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)&stack0xfffffffc;
  BYTE_ARRAY_00100050[0x1c] = 0;
  BYTE_ARRAY_00100050[0x1d] = 0;
  BYTE_ARRAY_00100050[0x1e] = 0;
  BYTE_ARRAY_00100050[0x1f] = 0;
  iVar3 = DAT_00300004;
  if (DAT_00300004 == 0) {
                    /* VxD CALL device=0017 service=0015; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar3 = (*pcVar1)();
    if (iVar3 == 0) {
      BYTE_ARRAY_00100050[0x14] = 0;
      BYTE_ARRAY_00100050[0x15] = 0;
      BYTE_ARRAY_00100050[0x16] = 0;
      BYTE_ARRAY_00100050[0x17] = 0;
      return;
    }
                    /* VxD CALL device=0017 service=0017; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    iVar3 = (*pcVar1)();
    if (iVar3 == 0) {
      BYTE_ARRAY_00100050[0x14] = 0;
      BYTE_ARRAY_00100050[0x15] = 0;
      BYTE_ARRAY_00100050[0x16] = 0;
      BYTE_ARRAY_00100050[0x17] = 0;
      return;
    }
                    /* VxD CALL device=0017 service=0017; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    DAT_00300000 = iVar3;
    iVar3 = (*pcVar1)();
    piVar4 = (int *)&stack0x00000008;
    if (iVar3 == 0) {
      BYTE_ARRAY_00100050[0x14] = 0;
      BYTE_ARRAY_00100050[0x15] = 0;
      BYTE_ARRAY_00100050[0x16] = 0;
      BYTE_ARRAY_00100050[0x17] = 0;
      return;
    }
  }
  DAT_00300004 = iVar3;
  piVar4[-1] = 0;
  piVar4[-2] = 4;
  piVar4[-3] = 0;
                    /* VxD CALL device=0017 service=0013; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar5 = (*pcVar1)();
  if ((int)uVar5 != 0) {
    *piVar4 = (int)uVar5;
    piVar4[-1] = (int)((ulonglong)uVar5 >> 0x20);
    piVar4[-2] = (int)piVar4;
    piVar4[-3] = 4;
    piVar4[-4] = DAT_00300000;
    piVar4[-5] = 0;
                    /* VxD CALL device=0017 service=0018; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    puVar2 = (uint *)*piVar4;
    *puVar2 = *puVar2 << 0x10 | *puVar2 >> 0x10;
    *piVar4 = (int)puVar2;
    piVar4[-1] = 4;
    piVar4[-2] = DAT_00300004;
    piVar4[-3] = 0;
                    /* VxD CALL device=0017 service=0018; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0017 service=0014; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=003c; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    BYTE_ARRAY_00100050._24_4_ = relocation_candidate_00300008;
  }
  BYTE_ARRAY_00100050[0x14] = 0;
  BYTE_ARRAY_00100050[0x15] = 0;
  BYTE_ARRAY_00100050[0x16] = 0;
  BYTE_ARRAY_00100050[0x17] = 0;
  return;
}



/* ==== relocation_candidate_003000ee @ 003000ee ==== 
 * signature: undefined relocation_candidate_003000ee(void)
 * body: 003000ee-003000f8;003000fd-00300102
 */

void relocation_candidate_003000ee(int param_1)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 != 0) {
                    /* VxD CALL device=0001 service=0051; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)(0);
  }
  return;
}



/* ==== relocation_candidate_00300103 @ 00300103 ==== 
 * signature: undefined relocation_candidate_00300103(void)
 * body: 00300103-0030010b;00300110-0030012b;00300130-00300136;0030013b-0030013c;00300141-00300149;0030014e-0030014f
 */

undefined8 relocation_candidate_00300103(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined1 *puVar4;
  undefined1 in_CF;
  undefined4 uStack_24;
  undefined4 auStack_8 [2];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar4 = &stack0xffffffe4;
                    /* VxD CALL device=0001 service=00a1; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  if (!(bool)in_CF) {
    uStack_24 = 0x30011b;
    relocation_candidate_003000ee();
    uStack_24 = *(undefined4 *)(iVar2 + 8);
    relocation_candidate_003000ee();
    puVar3 = &uStack_24;
    if (*(int *)(iVar2 + 0x30) != 0) {
                    /* VxD CALL device=002a service=0014; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      puVar3 = (undefined4 *)&stack0xffffffe0;
    }
    LOCK();
    *(undefined4 *)(iVar2 + 0x40) = 0;
    UNLOCK();
                    /* VxD CALL device=0001 service=0003; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0013; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=00a2; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    puVar4 = (undefined1 *)((int)puVar3 + 0xc);
  }
  return CONCAT44(*(undefined4 *)(puVar4 + 0x14),*(undefined4 *)(puVar4 + 0x1c));
}



/* ==== sub_00300150 @ 00300150 ==== 
 * signature: undefined sub_00300150(void)
 * body: 00300150-00300162;00300167-00300190;00300195-003001b3;003001b8-003001c0
 */

undefined4 sub_00300150(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int unaff_ESI;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(unaff_ESI + 0x10);
  if (*piVar1 != *(int *)(unaff_EDI + 8)) {
    return 0x1f;
  }
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  iVar3 = (*pcVar2)(1);
  if (iVar3 == 0) {
    return 8;
  }
  iVar5 = piVar1[2];
  for (iVar4 = piVar1[1]; iVar4 != 0; iVar4 = iVar4 + -1) {
    *(undefined4 *)(iVar3 + *(int *)(iVar5 + 4) * 4) = *(undefined4 *)(iVar5 + 8);
    iVar5 = iVar5 + 0x10;
  }
                    /* VxD CALL device=0001 service=001f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  (*pcVar2)();
  LOCK();
  *(int *)(unaff_EDI + 0x1c) = iVar3;
  UNLOCK();
  relocation_candidate_003000ee();
  iVar4 = **(int **)(unaff_ESI + 0x10) * 4;
  iVar3 = iVar3 + iVar4;
  *(int *)(unaff_EDI + 0x14) = iVar3;
  *(int *)(unaff_EDI + 0x18) = iVar3 + iVar4;
                    /* VxD CALL device=0001 service=0020; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  (*pcVar2)();
  return 0;
}



/* ==== FUN_003001c1 @ 003001c1 ==== 
 * signature: undefined FUN_003001c1(void)
 * body: 003001c1-003001e6
 */

int FUN_003001c1(void)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_ESI;
  int unaff_EDI;
  bool bVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(int *)(unaff_EDI + 0x1c) == 0) && (iVar1 = sub_00300150(), iVar1 != 0)) {
    return iVar1;
  }
  bVar3 = false;
  uVar2 = relocation_candidate_001002c6();
  if (!bVar3) {
    **(undefined4 **)(unaff_ESI + 0x18) = uVar2;
    return 0;
  }
  return 8;
}



/* ==== relocation_candidate_003001e7 @ 003001e7 ==== 
 * signature: undefined relocation_candidate_003001e7(void)
 * body: 003001e7-003001f7
 */

undefined4 relocation_candidate_003001e7(void)

{
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (**(int **)(unaff_ESI + 0x10) != 0) {
    relocation_candidate_001002f8();
  }
  return 0;
}



/* ==== relocation_candidate_003001f8 @ 003001f8 ==== 
 * signature: undefined relocation_candidate_003001f8(void)
 * body: 003001f8-0030021a;0030021f-0030022f;00300234-0030024a
 */

undefined4 relocation_candidate_003001f8(void)

{
  byte *pbVar1;
  undefined4 *puVar2;
  byte *pbVar3;
  int iVar4;
  code *pcVar5;
  int iVar6;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar2 = *(undefined4 **)(unaff_ESI + 0x10);
  pbVar3 = (byte *)*puVar2;
  if ((*pbVar3 & 2) != 0) {
    **(undefined4 **)(unaff_ESI + 0x18) = 0;
    return 0xaa;
  }
  LOCK();
  pbVar1 = pbVar3 + 0x3c;
  pbVar1[0] = 0;
  pbVar1[1] = 0;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  UNLOCK();
  relocation_candidate_003000ee(*(undefined4 *)pbVar1);
  iVar4 = puVar2[1];
  *(int *)(pbVar3 + 0x38) = iVar4;
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar5 = (code *)swi(0x20);
  iVar6 = (*pcVar5)(1);
  if (iVar6 != 0) {
    *(int *)(pbVar3 + 0x3c) = iVar6;
                    /* VxD CALL device=0001 service=017d; four following bytes are inline operands,
                       not x86 instructions */
    pcVar5 = (code *)swi(0x20);
    (*pcVar5)(puVar2[2],iVar4 << 2);
    return 0;
  }
  return 8;
}



/* ==== relocation_candidate_0030024b @ 0030024b ==== 
 * signature: undefined relocation_candidate_0030024b(void)
 * body: 0030024b-00300257;0030025c-00300268;0030026d-0030028c;0030029f-003002a4
 */

undefined4 relocation_candidate_0030024b(void)

{
  int *piVar1;
  undefined4 *puVar2;
  code *pcVar3;
  undefined4 uVar4;
  byte *pbVar5;
  int *piVar6;
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a1; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  pbVar5 = (byte *)(*pcVar3)();
  if (!(bool)in_CF) {
    *pbVar5 = *pbVar5 | 2;
    uVar4 = BYTE_ARRAY_00100050._4_4_;
                    /* VxD CALL device=0001 service=009e; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    pbVar5 = (byte *)(*pcVar3)();
    piVar6 = *(int **)(pbVar5 + 0x2c);
    piVar1 = piVar6 + 3;
    *piVar1 = *piVar1 + 1;
    puVar2 = (undefined4 *)*piVar6;
    if (*piVar1 == 0) {
      (*(code *)*puVar2)(piVar6,uVar4);
    }
    if ((*pbVar5 & 1) != 0) {
      piVar6 = piVar6 + 4;
      *piVar6 = *piVar6 + 1;
      if (*piVar6 == 0) {
        (*(code *)puVar2[1])();
      }
    }
    return 0;
  }
  return 0x57;
}



/* ==== relocation_candidate_0030028d @ 0030028d ==== 
 * signature: undefined relocation_candidate_0030028d(void)
 * body: 0030028d-0030029e
 */

undefined4 relocation_candidate_0030028d(void)

{
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(byte *)**(undefined4 **)(unaff_ESI + 0x10) & 2) != 0) {
    relocation_candidate_00100302();
    return 0;
  }
  return 0;
}



/* ==== relocation_candidate_003002a5 @ 003002a5 ==== 
 * signature: undefined relocation_candidate_003002a5(void)
 * body: 003002a5-003002b5;003002ba-003002bc
 */

undefined4 relocation_candidate_003002a5(void)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  LOCK();
  piVar1 = (int *)(**(int **)(unaff_ESI + 0x10) + 0x30);
  iVar2 = *piVar1;
  *piVar1 = (*(int **)(unaff_ESI + 0x10))[1];
  UNLOCK();
  if (iVar2 != 0) {
                    /* VxD CALL device=002a service=0014; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
  }
  return 0;
}



/* ==== relocation_candidate_003002bd @ 003002bd ==== 
 * signature: undefined relocation_candidate_003002bd(void)
 * body: 003002bd-003002dc;003002e1-003002f2;003002f7-0030030c;00300311-00300313
 */

undefined4 relocation_candidate_003002bd(void)

{
  undefined4 uVar1;
  byte *pbVar2;
  code *pcVar3;
  int iVar4;
  int unaff_ESI;
  int iVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar2 = (byte *)**(undefined4 **)(unaff_ESI + 0x10);
  if ((*pbVar2 & 2) != 0) {
    return 0xaa;
  }
  iVar5 = (*(undefined4 **)(unaff_ESI + 0x10))[1] * 0x10;
  if (iVar5 != 0) {
    iVar5 = iVar5 + 0x10;
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    iVar4 = (*pcVar3)(0);
    register0x00000010 = (BADSPACEBASE *)&stack0x00000004;
    if (iVar4 == 0) {
      return 8;
    }
  }
                    /* VxD CALL device=0001 service=001f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  iVar4 = (*pcVar3)();
  *(int *)(pbVar2 + 0x10) = iVar4;
  *(int *)(pbVar2 + 0x14) = iVar4;
  *(int *)(pbVar2 + 0xc) = iVar5 + iVar4;
  LOCK();
  uVar1 = *(undefined4 *)(pbVar2 + 8);
  *(int *)(pbVar2 + 8) = iVar4;
  UNLOCK();
  *(undefined4 *)register0x00000010 = uVar1;
  *(undefined4 *)((int)register0x00000010 + -4) = 0x30030b;
  relocation_candidate_003000ee();
                    /* VxD CALL device=0001 service=0020; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  return 0;
}



/* ==== relocation_candidate_00300314 @ 00300314 ==== 
 * signature: undefined relocation_candidate_00300314(void)
 * body: 00300314-0030031f
 */

undefined4 relocation_candidate_00300314(void)

{
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  **(undefined4 **)(unaff_ESI + 0x18) = BYTE_ARRAY_00100050;
  return 0;
}



/* ==== relocation_candidate_003003a8 @ 003003a8 ==== 
 * signature: undefined relocation_candidate_003003a8(void)
 * body: 003003a8-003003dc;003003e5-003003fc
 */

undefined4 relocation_candidate_003003a8(void)

{
  undefined4 uVar1;
  int in_ECX;
  uint uVar2;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (in_ECX == 0) {
    return 0;
  }
  uVar2 = in_ECX - 0x100;
  if (uVar2 < 0x11) {
    if ((*(uint *)(unaff_ESI + 0x14) == (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 4)) &&
       (*(uint *)(unaff_ESI + 0x1c) == (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 6))) {
      **(uint **)(unaff_ESI + 0x20) = (uint)*(ushort *)(BYTE_ARRAY_00300320 + uVar2 * 8 + 6);
                    /* WARNING: Could not recover jumptable at 0x003003d5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar1 = (**(code **)(BYTE_ARRAY_00300320 + uVar2 * 8))();
      return uVar1;
    }
    return 0x57;
  }
  if (*(int *)(unaff_ESI + 0xc) == -1) {
    relocation_candidate_00100395();
  }
  return 1;
}



/* ==== relocation_candidate_003003dd @ 003003dd ==== 
 * signature: undefined relocation_candidate_003003dd(void)
 * body: 003003dd-003003e4
 */

undefined4 relocation_candidate_003003dd(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_00100525();
  return 0;
}



/* ==== relocation_candidate_00300404 @ 00300404 ==== 
 * signature: undefined relocation_candidate_00300404(void)
 * body: 00300404-00300405;0030040a-0030043a;0030043f-0030045d
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 relocation_candidate_00300404(void)

{
  code *pcVar1;
  undefined4 uVar2;
  int extraout_ECX;
  int iVar3;
  int iVar4;
  int unaff_ESI;
  undefined8 uVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  uVar5 = (*pcVar1)();
  iVar3 = (int)((ulonglong)uVar5 >> 0x20);
  if ((uint)uVar5 < 0x400) {
    return 0x77;
  }
  iVar4 = *(int *)(unaff_ESI + 0x10);
  if ((2 < *(uint *)(iVar4 + 0xc)) && (_relocation_candidate_0010057a == 0x3390)) {
    _relocation_candidate_0010057a = -0x40f1;
                    /* VxD CALL device=000c service=0008; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    iVar4 = iVar3;
    DAT_00300400 = extraout_ECX;
    if (extraout_ECX < 0) {
      DAT_00300400 = -extraout_ECX;
    }
  }
  *(int *)(iVar4 + 0xc) = DAT_00300400;
  uVar2 = FUN_003001c1();
  return uVar2;
}



/* ==== relocation_candidate_0030045e @ 0030045e ==== 
 * signature: undefined relocation_candidate_0030045e(void)
 * body: 0030045e-00300476
 */

undefined4 relocation_candidate_0030045e(void)

{
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100050._56_4_ == -1) {
    *(undefined4 *)(BYTE_ARRAY_00100050._48_4_ + 0xc) = **(undefined4 **)(unaff_ESI + 0x10);
  }
  return 0;
}



/* ==== relocation_candidate_00300478 @ 00300478 ==== 
 * signature: undefined relocation_candidate_00300478(void)
 * body: 00300478-00300479;0030047e-003004a1
 */

undefined4 relocation_candidate_00300478(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 uVar3;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  if (0x209 < uVar2) {
    if (*(int *)(*(int *)(unaff_ESI + 0x10) + 0xc) != 0) {
      relocation_candidate_0020007c();
    }
    uVar3 = FUN_003001c1();
    return uVar3;
  }
  return 0x77;
}



/* ==== relocation_candidate_003004a2 @ 003004a2 ==== 
 * signature: undefined relocation_candidate_003004a2(void)
 * body: 003004a2-003004d1
 */

undefined4 relocation_candidate_003004a2(void)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 *puVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar3 = BYTE_ARRAY_00100050._456_4_;
  if (BYTE_ARRAY_00100050._464_4_ == -1) {
    puVar5 = (undefined4 *)BYTE_ARRAY_00100050._456_4_;
    for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    uVar2 = *(uint *)(*(int *)(unaff_ESI + 0x10) + 4);
    if ((uVar2 & 1) != 0) {
      pbVar1 = (byte *)(uVar3 + 0x70);
      *pbVar1 = *pbVar1 | 0x80;
    }
    if ((uVar2 & 2) != 0) {
      pbVar1 = (byte *)(uVar3 + 0x3a);
      *pbVar1 = *pbVar1 | 0x80;
    }
  }
  return 0;
}



/* ==== relocation_candidate_003004d4 @ 003004d4 ==== 
 * signature: undefined relocation_candidate_003004d4(void)
 * body: 003004d4-003004da
 */

undefined4 relocation_candidate_003004d4(void)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte bVar4;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint auStack_210 [4];
  undefined4 uStack_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 uStack_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar4 = 0;
  puVar3 = auStack_210;
  for (iVar2 = 0x84; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  uStack_e8 = 0xffffffff;
  uStack_e4 = 0xffffffff;
  uStack_e0 = 0xffffffff;
  uStack_dc = 0xffffffff;
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    uStack_1ec = uStack_e4;
    uStack_1e8 = uStack_e0;
    uStack_1e4 = uStack_dc;
    uStack_1e0 = uStack_d8;
    auStack_210[0] = 0x300540;
    sub_003005a9();
    auStack_210[0] = 0x30054b;
    sub_003005a9();
    auStack_210[0] = 0x300559;
    sub_003005a9();
    auStack_210[0] = 0x300567;
    sub_003005a9();
    auStack_210[1] = uStack_fc;
    auStack_210[2] = uStack_f8;
    auStack_210[3] = uStack_f4;
    uStack_1f8 = uStack_f0;
    uStack_1f4 = uStack_ec;
    uStack_1f0 = uStack_e8;
    uStack_200 = 0;
    uStack_1fc = 0;
    auStack_210[0] =
         (uint)(in_NT & 1) * 0x4000 | (uint)(bVar4 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    relocation_candidate_001004e7();
    auStack_210[0] = 0x3005a0;
    relocation_candidate_00100288();
  }
  return 0;
}



/* ==== sub_003004db @ 003004db ==== 
 * signature: undefined sub_003004db(void)
 * body: 003004db-00300506;0030050b-003005a8
 */

undefined4 sub_003004db(void)

{
  code *pcVar1;
  int iVar2;
  uint *puVar3;
  byte in_AF;
  byte in_TF;
  byte in_IF;
  byte bVar4;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint auStack_210 [4];
  undefined4 local_200;
  undefined4 local_1fc;
  undefined4 local_1f8;
  undefined4 local_1f4;
  undefined4 local_1f0;
  undefined4 local_1ec;
  undefined4 local_1e8;
  undefined4 local_1e4;
  undefined4 local_1e0;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined4 local_f4;
  undefined4 local_f0;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined4 local_e4;
  undefined4 local_e0;
  undefined4 local_dc;
  undefined4 local_d8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar4 = 0;
  puVar3 = auStack_210;
  for (iVar2 = 0x84; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  local_e8 = 0xffffffff;
  local_e4 = 0xffffffff;
  local_e0 = 0xffffffff;
  local_dc = 0xffffffff;
                    /* VxD CALL device=0449 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  iVar2 = (*pcVar1)();
  if (-1 < iVar2) {
    local_1ec = local_e4;
    local_1e8 = local_e0;
    local_1e4 = local_dc;
    local_1e0 = local_d8;
    auStack_210[0] = 0x300540;
    sub_003005a9();
    auStack_210[0] = 0x30054b;
    sub_003005a9();
    auStack_210[0] = 0x300559;
    sub_003005a9();
    auStack_210[0] = 0x300567;
    sub_003005a9();
    auStack_210[1] = local_fc;
    auStack_210[2] = local_f8;
    auStack_210[3] = local_f4;
    local_1f8 = local_f0;
    local_1f4 = local_ec;
    local_1f0 = local_e8;
    local_200 = 0;
    local_1fc = 0;
    auStack_210[0] =
         (uint)(in_NT & 1) * 0x4000 | (uint)(bVar4 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 |
         (uint)(in_TF & 1) * 0x100 | 0x40 | (uint)(in_AF & 1) * 0x10 | 4 |
         (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000
         | (uint)(in_AC & 1) * 0x40000;
    relocation_candidate_001004e7();
    auStack_210[0] = 0x3005a0;
    relocation_candidate_00100288();
  }
  return 0;
}



/* ==== sub_003005a9 @ 003005a9 ==== 
 * signature: undefined sub_003005a9(void)
 * body: 003005a9-003005bb
 */

void __regparm3 sub_003005a9(uint param_1,undefined4 param_2,byte *param_3)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  for (; param_1 != 0; param_1 = param_1 * 2) {
    *param_3 = -CARRY4(param_1,param_1) & 0x80;
    param_3 = param_3 + -1;
  }
  return;
}



/* ==== relocation_candidate_003005bc @ 003005bc ==== 
 * signature: undefined relocation_candidate_003005bc(void)
 * body: 003005bc-003005cb
 */

void relocation_candidate_003005bc(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_003004db();
  return;
}



/* ==== relocation_candidate_003005cc @ 003005cc ==== 
 * signature: undefined relocation_candidate_003005cc(void)
 * body: 003005cc-003005d2;003005d7-003005e1
 */

undefined2 relocation_candidate_003005cc(void)

{
  code *pcVar1;
  undefined2 uVar2;
  int extraout_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0146; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  uVar2 = 0;
  if (extraout_ECX != 0) {
    uVar2 = CONCAT11((char)*(undefined2 *)(extraout_ECX + 8),
                     (char)((ushort)*(undefined2 *)(extraout_ECX + 8) >> 8));
  }
  return uVar2;
}



/* ==== FUN_003005e2 @ 003005e2 ==== 
 * signature: undefined FUN_003005e2(void)
 * body: 003005e2-003005e7
 */

undefined4 FUN_003005e2(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 0x77;
}



/* ==== relocation_candidate_003005e8 @ 003005e8 ==== 
 * signature: undefined relocation_candidate_003005e8(void)
 * body: 003005e8-00300611;00300616-00300625;0030062a-00300652;00300657-00300663;00300668-0030066c
 */

undefined4 relocation_candidate_003005e8(void)

{
  code *pcVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = relocation_candidate_003005cc();
  if (uVar2 < 0x102) {
    return 0x77;
  }
  uVar2 = *(uint *)(*(int *)(unaff_ESI + 0x10) + 0xc);
  if (uVar2 < 0x11) {
    if (*(int *)(BYTE_ARRAY_00100050 + uVar2 * 4 + 0x1f0) == 0) {
                    /* VxD CALL device=0001 service=001f; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      if (*(int *)(BYTE_ARRAY_00100050 + uVar2 * 4 + 0x1f0) == 0) {
                    /* VxD CALL device=0001 service=004f; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        puVar3 = (undefined4 *)(*pcVar1)();
        if (puVar3 == (undefined4 *)0x0) {
                    /* VxD CALL device=0001 service=0020; four following bytes are inline operands,
                       not x86 instructions */
          pcVar1 = (code *)swi(0x20);
          (*pcVar1)();
          return 8;
        }
        puVar3[1] = puVar3 + 9;
        *puVar3 = 0x100238;
        puVar3[2] = 0x110;
        puVar3[8] = uVar2;
        puVar3[3] = puVar3[3] + -1;
        puVar3[4] = puVar3[4] + -1;
        *(undefined4 **)(BYTE_ARRAY_00100050 + uVar2 * 4 + 0x1f0) = puVar3;
      }
                    /* VxD CALL device=0001 service=0020; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
    }
    uVar4 = FUN_003001c1();
    return uVar4;
  }
  return 0x57;
}



/* ==== relocation_candidate_0030066d @ 0030066d ==== 
 * signature: undefined relocation_candidate_0030066d(void)
 * body: 0030066d-0030069c;003006a1-003006b8
 */

undefined4 relocation_candidate_0030066d(void)

{
  uint uVar1;
  code *pcVar2;
  undefined4 uVar3;
  int unaff_ESI;
  undefined4 *puVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  byte bVar7;
  undefined8 uVar8;
  undefined4 auStack_1fe0 [509];
  undefined4 auStack_17ec [509];
  undefined4 auStack_ff8 [1022];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar7 = 0;
  if (BYTE_ARRAY_00100050._560_4_ != 0) {
    if ((int)BYTE_ARRAY_00100050._560_4_ < 1) {
      auStack_ff8[0x3fd] = 0x30067e;
      uVar8 = relocation_candidate_003005cc();
      uVar1 = (uint)(0x101 < (uint)uVar8);
      *(uint *)((ulonglong)uVar8 >> 0x20) = uVar1;
      if (uVar1 == 0) goto LAB_003006b4;
    }
                    /* VxD CALL device=0449 service=0002; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    uVar3 = (*pcVar2)();
    puVar4 = *(undefined4 **)(unaff_ESI + 0x18) + (uint)bVar7 * -2 + 1;
    **(undefined4 **)(unaff_ESI + 0x18) = uVar3;
    puVar5 = puVar4 + (uint)bVar7 * -2 + 1;
    *puVar4 = auStack_ff8[0x3fa];
    puVar6 = puVar5 + (uint)bVar7 * -2 + 1;
    puVar4 = auStack_ff8 + (uint)bVar7 * -2 + (uint)bVar7 * -2 + 0x3fc;
    *puVar5 = auStack_ff8[(uint)bVar7 * -2 + 0x3fb];
    *puVar6 = *puVar4;
    puVar6[(uint)bVar7 * -2 + 1] = puVar4[(uint)bVar7 * -2 + 1];
    (puVar6 + (uint)bVar7 * -2 + 1)[(uint)bVar7 * -2 + 1] =
         (puVar4 + (uint)bVar7 * -2 + 1)[(uint)bVar7 * -2 + 1];
    return 0;
  }
LAB_003006b4:
  uVar3 = FUN_003005e2();
  return uVar3;
}



/* ==== relocation_candidate_003006b9 @ 003006b9 ==== 
 * signature: undefined relocation_candidate_003006b9(void)
 * body: 003006b9-003006ba
 */

void relocation_candidate_003006b9(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== VxD_service_tail_003006bf @ 003006bf ==== 
 * signature: undefined VxD_service_tail_003006bf(void)
 * body: 003006bf-003006c0
 */

void VxD_service_tail_003006bf(void)

{
                    /* Consecutive native INT20 VxDJmp stubs, six bytes each; exact service and
                       device operands retained; reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== VxD_service_tail_003006c5 @ 003006c5 ==== 
 * signature: undefined VxD_service_tail_003006c5(void)
 * body: 003006c5-003006c6
 */

void VxD_service_tail_003006c5(void)

{
                    /* Consecutive native INT20 VxDJmp stubs, six bytes each; exact service and
                       device operands retained; reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== VxD_service_tail_003006cb @ 003006cb ==== 
 * signature: undefined VxD_service_tail_003006cb(void)
 * body: 003006cb-003006cc
 */

void VxD_service_tail_003006cb(void)

{
                    /* Consecutive native INT20 VxDJmp stubs, six bytes each; exact service and
                       device operands retained; reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== VxD_service_tail_003006d1 @ 003006d1 ==== 
 * signature: undefined VxD_service_tail_003006d1(void)
 * body: 003006d1-003006d2
 */

void VxD_service_tail_003006d1(void)

{
                    /* Consecutive native INT20 VxDJmp stubs, six bytes each; exact service and
                       device operands retained; reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== VxD_service_tail_003006d7 @ 003006d7 ==== 
 * signature: undefined VxD_service_tail_003006d7(void)
 * body: 003006d7-003006d8
 */

void VxD_service_tail_003006d7(void)

{
                    /* Consecutive native INT20 VxDJmp stubs, six bytes each; exact service and
                       device operands retained; reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== VxD_service_tail_003006dd @ 003006dd ==== 
 * signature: undefined VxD_service_tail_003006dd(void)
 * body: 003006dd-003006de
 */

void VxD_service_tail_003006dd(void)

{
                    /* Consecutive native INT20 VxDJmp stubs, six bytes each; exact service and
                       device operands retained; reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== VxD_service_tail_003006e3 @ 003006e3 ==== 
 * signature: undefined VxD_service_tail_003006e3(void)
 * body: 003006e3-003006e4
 */

void VxD_service_tail_003006e3(void)

{
                    /* Consecutive native INT20 VxDJmp stubs, six bytes each; exact service and
                       device operands retained; reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== VxD_service_tail_003006e9 @ 003006e9 ==== 
 * signature: undefined VxD_service_tail_003006e9(void)
 * body: 003006e9-003006ea
 */

void VxD_service_tail_003006e9(void)

{
                    /* Consecutive native INT20 VxDJmp stubs, six bytes each; exact service and
                       device operands retained; reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_003006ef @ 003006ef ==== 
 * signature: undefined relocation_candidate_003006ef(void)
 * body: 003006ef-00300727
 */

undefined4 relocation_candidate_003006ef(void)

{
  undefined4 uVar1;
  int unaff_ESI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((0 < (int)BYTE_ARRAY_00100050._560_4_) && (**(uint **)(unaff_ESI + 0x10) < 9)) {
    uVar1 = (*(relocation_candidate_003006b9 + **(uint **)(unaff_ESI + 0x10) * 6))();
    **(undefined4 **)(unaff_ESI + 0x18) = uVar1;
    return 0;
  }
  uVar1 = FUN_003005e2();
  return uVar1;
}



/* ==== relocation_candidate_00300728 @ 00300728 ==== 
 * signature: undefined relocation_candidate_00300728(void)
 * body: 00300728-0030076e
 */

undefined4 relocation_candidate_00300728(void)

{
  undefined4 uVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar2 = relocation_candidate_003005cc();
  if (0x101 < iVar2) {
    sub_0030076f();
    sub_0030076f();
    sub_0030076f();
    sub_0030076f();
    return 0;
  }
  uVar1 = FUN_003005e2();
  return uVar1;
}



/* ==== sub_0030076f @ 0030076f ==== 
 * signature: undefined sub_0030076f(void)
 * body: 0030076f-00300777;0030077c-0030077e
 */

void sub_0030076f(void)

{
  code *pcVar1;
  undefined4 *unaff_EDI;
  undefined4 unaff_retaddr;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0449 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  *unaff_EDI = unaff_retaddr;
  return;
}



/* ==== relocation_candidate_00400000 @ 00400000 ==== 
 * signature: undefined relocation_candidate_00400000(void)
 * body: 00400000-00400009;0040000e-00400017;0040001c-00400031
 */

void relocation_candidate_00400000(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  undefined4 unaff_ESI;
  undefined1 in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009b; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  puVar2 = &param_1;
  if (!(bool)in_CF) {
                    /* VxD CALL device=0001 service=009b; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    BYTE_ARRAY_00100050._8_4_ = unaff_ESI;
    (*pcVar1)();
    puVar2 = (undefined4 *)&stack0x00000008;
    if (!(bool)in_CF) {
      param_1 = 0x400029;
      BYTE_ARRAY_00100050._4_4_ = unaff_ESI;
      sub_00400034();
      return;
    }
  }
  *(undefined4 *)((int)puVar2 + -4) = 0x400030;
  relocation_candidate_0020000c();
  return;
}



/* ==== sub_00400034 @ 00400034 ==== 
 * signature: undefined sub_00400034(void)
 * body: 00400034-0040004b;00400050-0040005b;00400060-00400060
 */

void sub_00400034(void)

{
  code *pcVar1;
  uint uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = relocation_candidate_003005cc();
  if (0x101 < uVar2) {
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0090; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
  }
  return;
}


