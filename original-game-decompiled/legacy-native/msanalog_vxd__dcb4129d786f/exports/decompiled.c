/* Ghidra 12.1.4 generated C-like pseudocode for msanalog.vxd.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== VxD_control @ 001000d4 ==== 
 * signature: undefined VxD_control(void)
 * body: 001000d4-001000fe
 */

void __regparm3 VxD_control(int param_1)

{
  code *pcVar1;
  int iVar2;
  int extraout_ECX;
  
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  if (param_1 == 0x1b) {
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    if (((extraout_ECX != 0) &&
        (0x101 < (CONCAT31((int3)*(undefined4 *)(extraout_ECX + 8),
                           (char)((uint)*(undefined4 *)(extraout_ECX + 8) >> 8)) & 0xffff))) &&
       (iVar2 = sub_005000d9(), iVar2 == 0)) {
      return;
    }
    return;
  }
  if (param_1 == 0x1c) {
    relocation_candidate_003013f6();
    return;
  }
  if ((param_1 != 0x35) && (param_1 != 0x70000000)) {
    return;
  }
  relocation_candidate_00301381();
  return;
}



/* ==== relocation_candidate_00100100 @ 00100100 ==== 
 * signature: undefined relocation_candidate_00100100(void)
 * body: 00100100-00100100
 */

void __regparm1 relocation_candidate_00100100(uint param_1)

{
  undefined1 uVar1;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  undefined2 in_stack_000000a0;
  
  do {
    unaff_EDI = unaff_EDI + -1;
    if (unaff_EDI < 0) {
      return;
    }
    uVar1 = in(in_stack_000000a0);
    param_1 = CONCAT31((int3)(param_1 >> 8),uVar1) & unaff_ESI;
    *(int *)(unaff_EBP + param_1 * 4) = unaff_EDI;
  } while (param_1 != 0);
  return;
}



/* ==== relocation_candidate_00100101 @ 00100101 ==== 
 * signature: undefined relocation_candidate_00100101(void)
 * body: 00100101-00100117
 */

void __regparm1 relocation_candidate_00100101(uint param_1)

{
  undefined1 uVar1;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  undefined2 in_stack_000000a0;
  
  do {
    unaff_EDI = unaff_EDI + -1;
    if (unaff_EDI < 0) {
      return;
    }
    uVar1 = in(in_stack_000000a0);
    param_1 = CONCAT31((int3)(param_1 >> 8),uVar1) & unaff_ESI;
    *(int *)(unaff_EBP + param_1 * 4) = unaff_EDI;
  } while (param_1 != 0);
  return;
}



/* ==== relocation_candidate_00100118 @ 00100118 ==== 
 * signature: undefined relocation_candidate_00100118(void)
 * body: 00100118-00100186
 */

void relocation_candidate_00100118(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  undefined2 in_stack_000000a0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  out(0x43,0);
  uVar1 = in(0x40);
  uVar2 = in(0x40);
  uVar6 = (uint)CONCAT11(uVar2,uVar1);
  uVar7 = (uint)CONCAT11(uVar2,uVar1);
  do {
    while( true ) {
      uVar1 = in(in_stack_000000a0);
      uVar3 = CONCAT31((int3)(uVar6 >> 8),uVar1) & unaff_ESI;
      *(int *)(unaff_EBP + uVar3 * 4) = unaff_EDI;
      if (uVar3 == 0) {
        return;
      }
      out(0x43,0);
      uVar1 = in(0x40);
      uVar2 = in(0x40);
      uVar5 = (uint)CONCAT11(uVar2,uVar1);
      uVar4 = uVar7 - uVar5 & 0x3ff;
      uVar6 = uVar4;
      uVar7 = uVar5;
      if ((uVar4 <= DAT_00400008) ||
         (uVar5 = -(uVar4 - 0x400), uVar6 = DAT_00400010,
         DAT_00400008 <= uVar5 && -DAT_00400008 != uVar4 - 0x400)) break;
      unaff_EDI = unaff_EDI + uVar5;
      *(int *)(unaff_EBP + uVar3 * 4) = unaff_EDI;
      uVar6 = uVar5;
      if (unaff_EDI < 0) {
        return;
      }
    }
    unaff_EDI = unaff_EDI - uVar6;
  } while (-1 < unaff_EDI);
  return;
}



/* ==== relocation_candidate_00100187 @ 00100187 ==== 
 * signature: undefined relocation_candidate_00100187(void)
 * body: 00100187-001001a7
 */

void relocation_candidate_00100187(void)

{
  undefined8 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  undefined2 in_stack_000000a0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = rdtsc();
  iVar3 = (int)uVar1;
  do {
    uVar1 = rdtsc();
    iVar3 = iVar3 - (int)uVar1;
    unaff_EDI = unaff_EDI + iVar3;
    if (unaff_EDI < 0) {
      return;
    }
    uVar2 = in(in_stack_000000a0);
    uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),uVar2) & unaff_ESI;
    *(int *)(unaff_EBP + uVar4 * 4) = unaff_EDI;
    iVar3 = (int)uVar1;
  } while (uVar4 != 0);
  return;
}



/* ==== relocation_candidate_00200000 @ 00200000 ==== 
 * signature: undefined relocation_candidate_00200000(void)
 * body: 00200000-00200001
 */

void relocation_candidate_00200000(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200008 @ 00200008 ==== 
 * signature: undefined relocation_candidate_00200008(void)
 * body: 00200008-00200009
 */

void relocation_candidate_00200008(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200010 @ 00200010 ==== 
 * signature: undefined relocation_candidate_00200010(void)
 * body: 00200010-00200011
 */

void relocation_candidate_00200010(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200018 @ 00200018 ==== 
 * signature: undefined relocation_candidate_00200018(void)
 * body: 00200018-00200019
 */

void relocation_candidate_00200018(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200020 @ 00200020 ==== 
 * signature: undefined relocation_candidate_00200020(void)
 * body: 00200020-00200021
 */

void relocation_candidate_00200020(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200028 @ 00200028 ==== 
 * signature: undefined relocation_candidate_00200028(void)
 * body: 00200028-00200029
 */

void relocation_candidate_00200028(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200030 @ 00200030 ==== 
 * signature: undefined relocation_candidate_00200030(void)
 * body: 00200030-00200031
 */

void relocation_candidate_00200030(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00300000 @ 00300000 ==== 
 * signature: undefined relocation_candidate_00300000(void)
 * body: 00300000-00300006
 */

void relocation_candidate_00300000(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_00301381();
  return;
}



/* ==== sub_00300007 @ 00300007 ==== 
 * signature: undefined sub_00300007(void)
 * body: 00300007-00300016;0030001b-0030001e
 */

void sub_00300007(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0449 service=0000; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== sub_00300020 @ 00300020 ==== 
 * signature: undefined sub_00300020(void)
 * body: 00300020-0030019e
 */

/* WARNING: Type propagation algorithm not settling */

int * sub_00300020(uint param_1,undefined2 param_2,uint *param_3,int *param_4,int *param_5)

{
  byte bVar1;
  undefined1 uVar2;
  int *piVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  undefined2 extraout_DX;
  int **ppiVar8;
  int **ppiVar9;
  byte in_AF;
  bool bVar10;
  byte in_TF;
  byte in_IF;
  byte bVar11;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  int *local_90 [16];
  uint auStack_50 [16];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar11 = 0;
  bVar1 = in(param_2);
  *param_3 = (bVar1 & 0xf0 ^ 0xf0) >> 4;
  ppiVar9 = local_90;
  local_90[0] = param_5;
  ppiVar8 = local_90;
  for (iVar5 = 0x1f; ppiVar9 = ppiVar9 + 1, iVar5 != 0; iVar5 = iVar5 + -1) {
    *ppiVar9 = *ppiVar8;
    ppiVar8 = ppiVar8 + 1;
  }
  bVar10 = (param_1 & 0xf) == 0;
  if (!bVar10) {
    uVar2 = (*(code *)BYTE_ARRAY_00100000._4_4_)
                      ((uint)(in_NT & 1) * 0x4000 | (uint)(in_IF & 1) * 0x200 |
                       (uint)(in_TF & 1) * 0x100 | (uint)(in_AF & 1) * 0x10 |
                       (uint)((POPCOUNT(param_1 & 0xf) & 1U) == 0) * 4 |
                       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
                       (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000);
    if (bVar10) {
      local_90[0] = param_5;
      ppiVar9 = local_90;
      ppiVar8 = local_90 + 1;
      for (iVar5 = 0x1f; iVar5 != 0; iVar5 = iVar5 + -1) {
        *ppiVar8 = *ppiVar9;
        ppiVar9 = ppiVar9 + (uint)bVar11 * -2 + 1;
        ppiVar8 = ppiVar8 + (uint)bVar11 * -2 + 1;
      }
      out(extraout_DX,uVar2);
      (*(code *)BYTE_ARRAY_00100000._4_4_)();
      if (bVar10) {
        uVar6 = 7;
        do {
          param_4[uVar6] = 0;
          bVar1 = (char)uVar6 - 1;
          uVar6 = (uint)bVar1;
        } while (-1 < (char)bVar1);
        piVar3 = param_5;
        uVar7 = param_1;
        if ((param_1 & 1) != 0) {
          do {
            if ((int)local_90[uVar7] <= (int)piVar3) {
              param_4[4] = auStack_50[uVar7];
              piVar3 = local_90[uVar7];
            }
            cVar4 = (char)uVar7 + -2;
            uVar6 = CONCAT31((int3)(uVar7 >> 8),cVar4);
            uVar7 = uVar6;
          } while (-1 < cVar4);
          *param_4 = -((int)piVar3 - (int)param_5);
          param_4[4] = -(param_4[4] - (int)param_5);
        }
        if ((param_1 & 2) != 0) {
          uVar6 = 0;
          piVar3 = param_5;
          do {
            uVar7 = uVar6 | 2;
            if ((int)local_90[uVar7] <= (int)piVar3) {
              param_4[5] = auStack_50[uVar7];
              piVar3 = local_90[uVar7];
            }
            bVar1 = ((byte)uVar6 | 2) + 1;
            uVar6 = (uint)bVar1;
          } while ((bVar1 & 0x10) == 0);
          param_4[1] = -((int)piVar3 - (int)param_5);
          param_4[5] = -(param_4[5] - (int)param_5);
        }
        if ((param_1 & 4) != 0) {
          uVar6 = 0;
          piVar3 = param_5;
          do {
            uVar7 = uVar6 | 4;
            if ((int)local_90[uVar7] <= (int)piVar3) {
              param_4[6] = auStack_50[uVar7];
              piVar3 = local_90[uVar7];
            }
            bVar1 = ((byte)uVar6 | 4) + 1;
            uVar6 = (uint)bVar1;
          } while ((bVar1 & 0x10) == 0);
          param_4[2] = -((int)piVar3 - (int)param_5);
          param_4[6] = -(param_4[6] - (int)param_5);
        }
        uVar7 = 8;
        piVar3 = param_5;
        if ((param_1 & 8) == 0) {
          return param_4;
        }
        do {
          if ((int)local_90[uVar7] <= (int)piVar3) {
            piVar3 = local_90[uVar7];
            uVar6 = auStack_50[uVar7];
          }
          bVar1 = (char)uVar7 + 1;
          uVar7 = (uint)bVar1;
        } while ((bVar1 & 0x10) == 0);
        param_4[3] = -((int)piVar3 - (int)param_5);
        param_4[7] = -(uVar6 - (int)param_5);
        return param_4;
      }
    }
    param_5 = (int *)0x0;
  }
  return param_5;
}



/* ==== relocation_candidate_0030019f @ 0030019f ==== 
 * signature: undefined relocation_candidate_0030019f(void)
 * body: 0030019f-00300296
 */

uint relocation_candidate_0030019f(void)

{
  uint uVar1;
  uint uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  byte bVar5;
  uint3 uVar6;
  uint uVar7;
  uint3 uVar8;
  uint uVar9;
  int unaff_EBP;
  byte unaff_SI;
  int unaff_EDI;
  int iVar10;
  bool bVar11;
  undefined2 in_stack_000000a0;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  out(0x43,0);
  uVar3 = in(0x40);
  uVar4 = in(0x40);
  local_c = (uint)unaff_SI << 0x18 | DAT_00400010;
  local_8 = local_c;
  uVar8 = (uint3)CONCAT11(uVar4,uVar3);
  do {
    while( true ) {
      uVar2 = local_8;
      uVar1 = local_c;
      local_8 = local_c;
      out(0x43,0);
      uVar3 = in(0x40);
      uVar4 = in(0x40);
      uVar6 = (uint3)CONCAT11(uVar4,uVar3);
      bVar5 = in(in_stack_000000a0);
      bVar5 = bVar5 & unaff_SI;
      local_c = CONCAT13(bVar5,uVar8 - uVar6);
      uVar7 = (uint3)(uVar8 - uVar6) & 0x3ff;
      uVar9 = uVar1 & 0x3ff;
      local_8._3_1_ = (byte)(uVar1 >> 0x18);
      local_8 = uVar1;
      uVar8 = uVar6;
      if ((uVar9 <= DAT_00400008) || (uVar7 <= DAT_00400008)) break;
      iVar10 = unaff_EDI + uVar9;
      uVar9 = (uVar9 + uVar7 & 0x3ff) >> 1;
      if (DAT_00400008 < uVar9) {
        uVar9 = DAT_00400010;
      }
      *(int *)(unaff_EBP + 0x40 + (uVar2 >> 0x18) * 4) = iVar10;
      iVar10 = iVar10 - uVar9;
      *(int *)(unaff_EBP + 0x40 + (uint)local_8._3_1_ * 4) = iVar10;
      *(int *)(unaff_EBP + (uint)local_8._3_1_ * 4) = iVar10;
      unaff_EDI = iVar10 - uVar9;
      if (unaff_EDI < 0) goto LAB_0030028d;
      uVar9 = (uint)local_8._3_1_;
      *(int *)(unaff_EBP + (uint)bVar5 * 4) = unaff_EDI;
      bVar11 = local_8._3_1_ == 0;
      if (bVar11) goto LAB_0030028d;
    }
    unaff_EDI = unaff_EDI - uVar9;
    if (unaff_EDI < 0) break;
    uVar9 = (uint)local_8._3_1_;
    *(int *)(unaff_EBP + 0x40 + (uint)bVar5 * 4) = unaff_EDI;
    *(int *)(unaff_EBP + uVar9 * 4) = unaff_EDI;
    bVar11 = local_8._3_1_ != 0;
  } while (bVar11);
LAB_0030028d:
  return uVar9 & 0xff;
}



/* ==== relocation_candidate_00300297 @ 00300297 ==== 
 * signature: undefined relocation_candidate_00300297(void)
 * body: 00300297-003002bc
 */

void relocation_candidate_00300297(void)

{
  undefined8 uVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  int unaff_EBP;
  uint unaff_ESI;
  int unaff_EDI;
  undefined2 in_stack_000000a0;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = rdtsc();
  iVar3 = (int)uVar1;
  uVar4 = unaff_ESI;
  do {
    uVar1 = rdtsc();
    iVar3 = iVar3 - (int)uVar1;
    unaff_EDI = unaff_EDI + iVar3;
    if (unaff_EDI < 0) {
      return;
    }
    uVar2 = in(in_stack_000000a0);
    *(int *)(unaff_EBP + 0x40 + uVar4 * 4) = unaff_EDI;
    uVar4 = CONCAT31((int3)((uint)iVar3 >> 8),uVar2) & unaff_ESI;
    *(int *)(unaff_EBP + uVar4 * 4) = unaff_EDI;
    iVar3 = (int)uVar1;
  } while (uVar4 != 0);
  return;
}



/* ==== sub_003002c0 @ 003002c0 ==== 
 * signature: undefined sub_003002c0(void)
 * body: 003002c0-003002ca
 */

void sub_003002c0(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_00300413(0x1000);
  return;
}



/* ==== sub_003002cb @ 003002cb ==== 
 * signature: undefined sub_003002cb(void)
 * body: 003002cb-0030036b
 */

undefined4 sub_003002cb(void)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined2 unaff_retaddr;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_003003eb(0x1000);
  out(0x43,0);
  bVar1 = in(0x40);
  in(0x40);
  uVar5 = 0;
  iVar4 = 0x1000;
  uVar6 = (uint)bVar1;
  do {
    in(unaff_retaddr);
    iVar2 = 5;
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
    out(0x43,0);
    bVar1 = in(0x40);
    in(0x40);
    uVar5 = uVar5 + (uVar6 - bVar1 & 0xff);
    iVar4 = iVar4 + -1;
    uVar6 = (uint)bVar1;
  } while (iVar4 != 0);
  if (((int)uVar5 < 0x101) || (0x80000 < (int)uVar5)) {
    uVar3 = 0;
  }
  else {
    uVar6 = uVar5 >> 10;
    DAT_00400008 = uVar6 + ((uVar5 >> 9 & 1) != 0);
    DAT_0040000c = uVar6 + ((uVar6 & 1) != 0);
    DAT_00400010 = (DAT_0040000c >> 2) + (uint)((DAT_0040000c >> 1 & 1) != 0);
    uVar3 = 1;
  }
  return uVar3;
}



/* ==== sub_0030036c @ 0030036c ==== 
 * signature: undefined sub_0030036c(void)
 * body: 0030036c-003003bb
 */

void sub_0030036c(undefined2 param_1)

{
  undefined8 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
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
  int local_2c [6];
  uint uStack_14;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uStack_14 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
              (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
              (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
              (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
              (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
  piVar3 = local_2c;
  piVar5 = local_2c;
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *piVar5 = *piVar3;
    piVar3 = piVar3 + 1;
    piVar5 = piVar5 + 1;
  }
  iVar2 = 2;
  while( true ) {
    uVar1 = rdtsc();
    iVar4 = iVar2 + -1;
    if (iVar4 < 0) break;
    in(param_1);
    local_2c[iVar2 + 2] = (int)uVar1;
    local_2c[iVar4] = (int)uVar1;
    iVar2 = iVar4;
  }
  DAT_0040000c = (uint)(local_2c[0] - local_2c[1]) >> 1;
  return;
}



/* ==== relocation_candidate_003003bc @ 003003bc ==== 
 * signature: undefined relocation_candidate_003003bc(void)
 * body: 003003bc-003003ea
 */

void relocation_candidate_003003bc(int param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((500000 < param_1) || (param_1 < 0x32)) {
    param_1 = 5000;
  }
  DAT_00400004 = (int)(0x100000 / (ulonglong)DAT_00400000) * param_1;
  return;
}



/* ==== relocation_candidate_003003eb @ 003003eb ==== 
 * signature: undefined relocation_candidate_003003eb(void)
 * body: 003003eb-00300412
 */

void relocation_candidate_003003eb(uint param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((500000 < (int)param_1) || ((int)param_1 < 0x32)) {
    param_1 = 5000;
  }
  DAT_00400004 = (uint)((ulonglong)param_1 * 0xaee0d79e) >> 0x1e |
                 (int)((ulonglong)param_1 * 0xaee0d79e >> 0x20) << 2;
  return;
}



/* ==== relocation_candidate_00300413 @ 00300413 ==== 
 * signature: undefined relocation_candidate_00300413(void)
 * body: 00300413-0030041e
 */

void relocation_candidate_00300413(undefined4 param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  DAT_00400004 = param_1;
  return;
}



/* ==== relocation_candidate_0030041f @ 0030041f ==== 
 * signature: undefined relocation_candidate_0030041f(void)
 * body: 0030041f-00300485;0030048a-00300595
 */

undefined4 relocation_candidate_0030041f(undefined4 param_1,int param_2,int param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uStack_1c;
  undefined1 local_14 [4];
  undefined4 local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = 1;
  if (param_2 == 2) {
    if (((*(int *)(param_3 + 4) == 0x10000) ||
        (piVar3 = (int *)&stack0xffffffe8, *(int *)(param_3 + 4) == 0x50000)) &&
       (uVar2 = 0x80004005, piVar3 = (int *)&stack0xffffffe8, BYTE_ARRAY_00100000._16_4_ != 0)) {
      uStack_1c = *(undefined4 *)(param_3 + 8);
      piVar3 = &uStack_1c;
      (*(code *)BYTE_ARRAY_00100000._16_4_)();
      uVar2 = 0;
    }
    if ((*(int *)(param_3 + 4) == 0x10000) || (*(int *)(param_3 + 4) == 0x30000)) {
                    /* VxD CALL device=0449 service=0010; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      local_8 = (*pcVar1)();
      if (local_8 == 0) {
        *piVar3 = (int)&local_10;
        local_10 = 4;
        piVar3[-1] = 0x100000;
        piVar3[-2] = (int)local_14;
        piVar3[-3] = 0;
        piVar3[-4] = 0x1000a0;
        piVar3[-5] = local_c;
        piVar3[-6] = 0x3004c1;
        local_8 = relocation_candidate_00200008();
        if (local_8 != 0) {
          BYTE_ARRAY_00100000[0] = 0;
          BYTE_ARRAY_00100000[1] = 0;
          BYTE_ARRAY_00100000[2] = 0;
          BYTE_ARRAY_00100000[3] = 0;
        }
        *piVar3 = local_c;
        piVar3[-1] = 0x3004d9;
        relocation_candidate_00200000();
      }
      else {
        BYTE_ARRAY_00100000[0] = 0;
        BYTE_ARRAY_00100000[1] = 0;
        BYTE_ARRAY_00100000[2] = 0;
        BYTE_ARRAY_00100000[3] = 0;
      }
      if (BYTE_ARRAY_00100000._4_4_ == 0) {
        uVar2 = 0x80004005;
      }
      else {
        BYTE_ARRAY_00100000._8_4_ =
             BYTE_ARRAY_00100000._8_4_ ^ (BYTE_ARRAY_00100000._0_4_ ^ BYTE_ARRAY_00100000._8_4_) & 1
        ;
        uVar2 = 0;
        if (0x10 < (uint)BYTE_ARRAY_00100000._8_4_) {
          BYTE_ARRAY_00100000._8_4_ = BYTE_ARRAY_00100000._0_4_ & 1;
          uVar2 = 0x80004005;
        }
        if (BYTE_ARRAY_00100000._8_4_ == 0) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_00100100;
        }
        else if (BYTE_ARRAY_00100000._8_4_ == 1) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_00100101;
        }
        else if (BYTE_ARRAY_00100000._8_4_ == 2) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_00100118;
        }
        else if (BYTE_ARRAY_00100000._8_4_ == 3) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_0030019f;
        }
        else if (BYTE_ARRAY_00100000._8_4_ == 4) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_00100187;
        }
        else if (BYTE_ARRAY_00100000._8_4_ == 5) {
          BYTE_ARRAY_00100000._4_4_ = relocation_candidate_00300297;
        }
      }
    }
  }
  return uVar2;
}



/* ==== sub_00300596 @ 00300596 ==== 
 * signature: undefined sub_00300596(void)
 * body: 00300596-003005bb
 */

void sub_00300596(uint *param_1)

{
  int iVar1;
  uint *puVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = DAT_00400000;
  puVar2 = param_1 + 3;
  do {
    *puVar2 = *puVar2 * iVar1 >> 0x14;
    puVar2 = puVar2 + -1;
  } while (param_1 <= puVar2);
  return;
}



/* ==== sub_003005bc @ 003005bc ==== 
 * signature: undefined sub_003005bc(void)
 * body: 003005bc-003005cb
 */

void sub_003005bc(uint *param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  param_1[1] = param_1[1] >> 1;
  param_1[2] = param_1[2] >> 1;
  param_1[3] = param_1[3] >> 1;
  *param_1 = *param_1 >> 1;
  return;
}



/* ==== sub_003005cc @ 003005cc ==== 
 * signature: undefined sub_003005cc(void)
 * body: 003005cc-003005f2
 */

void sub_003005cc(undefined4 *param_1,undefined4 *param_2,uint param_3)

{
  uint uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = 1;
  do {
    if ((param_3 & uVar1) != 0) {
      *param_1 = *param_2;
    }
    param_1 = param_1 + 1;
    param_2 = param_2 + 1;
    uVar1 = uVar1 * 2;
  } while (uVar1 < 0x20);
  return;
}



/* ==== sub_003005f3 @ 003005f3 ==== 
 * signature: undefined sub_003005f3(void)
 * body: 003005f3-003006db
 */

undefined4 sub_003005f3(int param_1,int param_2,uint param_3,uint *param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint uVar5;
  int local_14;
  uint *local_10;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar3 = 0;
  puVar4 = (uint *)(param_1 + 0xc);
  local_8 = 8;
  local_14 = 3;
  local_10 = (uint *)(param_2 + 0xc);
  do {
    if ((param_3 & local_8) != 0) {
      uVar5 = *local_10;
      uVar1 = local_10[4];
      if (DAT_0040000c < uVar5 - uVar1) {
        uVar3 = 1;
        uVar2 = *puVar4;
        if ((uVar2 <= uVar5) && (uVar5 = uVar1, uVar1 <= uVar2)) {
          uVar5 = uVar2;
        }
      }
      else {
        uVar5 = uVar5 + uVar1 >> 1;
      }
      uVar1 = puVar4[4];
      if (((uVar1 < *puVar4 - DAT_0040000c) || (DAT_0040000c + uVar5 < uVar1)) &&
         ((DAT_0040000c + *puVar4 < uVar1 || (uVar1 < uVar5 - DAT_0040000c)))) {
        uVar2 = *param_4;
        if ((local_8 & uVar2) == 0) {
          *param_4 = uVar2 | local_8;
        }
        else {
          *param_4 = ~local_8 & uVar2;
          *puVar4 = uVar1;
        }
      }
      else {
        *puVar4 = uVar1;
        *param_4 = *param_4 & ~local_8;
      }
      puVar4[4] = uVar5;
    }
    local_8 = local_8 >> 1;
    local_10 = local_10 + -1;
    puVar4 = puVar4 + -1;
    local_14 = local_14 + -1;
  } while (-1 < local_14);
  return uVar3;
}



/* ==== sub_003006dc @ 003006dc ==== 
 * signature: undefined sub_003006dc(void)
 * body: 003006dc-00300749
 */

undefined4 sub_003006dc(int param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint *puVar4;
  uint *puVar5;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar3 = 0;
  local_8 = 8;
  puVar4 = (uint *)(param_2 + 0xc);
  local_c = 3;
  puVar5 = (uint *)(param_1 + 0xc);
  do {
    if ((param_3 & local_8) != 0) {
      uVar1 = *puVar4;
      uVar2 = puVar4[4];
      if (uVar1 - uVar2 < 3) {
        *puVar5 = uVar1 + uVar2 >> 1;
      }
      else {
        uVar3 = 1;
        if (uVar1 < *puVar5) {
          *puVar5 = uVar1;
        }
        else if (*puVar5 < uVar2) {
          *puVar5 = uVar2;
        }
      }
    }
    puVar5 = puVar5 + -1;
    puVar4 = puVar4 + -1;
    local_8 = local_8 >> 1;
    local_c = local_c + -1;
  } while (-1 < local_c);
  return uVar3;
}



/* ==== sub_0030074a @ 0030074a ==== 
 * signature: undefined sub_0030074a(void)
 * body: 0030074a-00300877
 */

undefined4 sub_0030074a(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 local_24 [16];
  undefined1 local_14 [16];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100000._4_4_ == 0) {
    uVar1 = 0x80004005;
  }
  else {
    iVar2 = sub_00300020(param_2,*(undefined4 *)(param_1 + 0x10),param_3,local_24,DAT_00400004);
    if (iVar2 == 0) {
      uVar1 = 0x80004005;
    }
    else {
      uVar1 = 0;
      if ((uint)BYTE_ARRAY_00100000._8_4_ < 2) {
        sub_003005cc(param_1 + 0x28,local_24,param_2);
      }
      else if (BYTE_ARRAY_00100000._8_4_ == 2) {
        sub_003005bc(local_24);
        sub_003005cc(param_1 + 0x28,local_24,param_2);
      }
      else if (BYTE_ARRAY_00100000._8_4_ == 3) {
        sub_003005bc(local_24);
        sub_003005bc(local_14);
        uVar1 = sub_003005f3(param_1 + 0x28,local_24,param_2,param_1 + 0x58);
      }
      else if (BYTE_ARRAY_00100000._8_4_ == 4) {
        sub_00300596(local_24);
        sub_003005cc(param_1 + 0x28,local_24,param_2);
      }
      else if (BYTE_ARRAY_00100000._8_4_ == 5) {
        sub_00300596(local_24);
        sub_00300596(local_14);
        uVar1 = sub_003006dc(param_1 + 0x28,local_24,param_2);
      }
    }
  }
  return uVar1;
}



/* ==== relocation_candidate_00300878 @ 00300878 ==== 
 * signature: undefined relocation_candidate_00300878(void)
 * body: 00300878-00300ae4
 */

uint relocation_candidate_00300878(int param_1,uint *param_2,undefined4 *param_3)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar3 = *param_2;
  if ((uVar3 & 0x10000) == 0) {
    uVar3 = 1;
    *param_2 = 0;
  }
  else {
    iVar8 = 0;
    piVar4 = (int *)BYTE_ARRAY_00100000._20_4_;
    if (0 < (int)BYTE_ARRAY_00100000._24_4_) {
      do {
        if (*piVar4 == param_1) {
          iVar5 = iVar8 * 0x5c;
          iVar7 = BYTE_ARRAY_00100000._20_4_ + iVar5;
          if (*(int *)(iVar7 + 0x10) == 0) {
            return 0x80004005;
          }
          if (param_1 == *(int *)(iVar7 + 4)) {
            uVar6 = uVar3 & 0xf;
            uVar3 = *(uint *)(iVar7 + 8) & uVar3;
            *param_2 = uVar3;
            if (uVar6 == 8) {
              uVar6 = 4;
              *param_2 = 0x10008;
            }
            else {
              *param_2 = *(uint *)(BYTE_ARRAY_00100000._20_4_ + 8 + iVar5) & uVar3;
            }
            iVar7 = sub_0030074a(BYTE_ARRAY_00100000._20_4_ + iVar5,
                                 *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + uVar6 + 0x48 + iVar5),
                                 param_3 + 10);
            if (iVar7 < 0) {
              return 0x80004005;
            }
            iVar7 = iVar8 * 0x17;
            *param_3 = *(undefined4 *)
                        (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                        (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x18 + iVar5) + iVar7) * 4);
            param_3[1] = *(undefined4 *)
                          (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                          (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x1c + iVar5) + iVar7) * 4);
            param_3[2] = *(undefined4 *)
                          (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                          (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x24 + iVar5) + iVar7) * 4);
            param_3[3] = *(undefined4 *)
                          (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                          (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x20 + iVar5) + iVar7) * 4);
          }
          else {
            uVar6 = uVar3 & 3;
            if (((uVar6 == 0) && ((uVar3 & 8) != 0)) && (*(int *)(iVar7 + 4) == -1)) {
              uVar6 = 4;
              *param_2 = 0x10008;
            }
            else {
              *param_2 = *(uint *)(iVar7 + 8) & uVar3;
            }
            iVar7 = sub_0030074a(BYTE_ARRAY_00100000._20_4_ + iVar5,uVar6,param_3 + 10);
            if (iVar7 < 0) {
              return 0x80004005;
            }
            if ((*param_2 & 8) == 0) {
              *param_3 = *(undefined4 *)
                          (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                          (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x18 + iVar5) + iVar8 * 0x17) * 4);
              uVar2 = *(undefined4 *)
                       (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                       (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x1c + iVar5) + iVar8 * 0x17) * 4);
              param_3[10] = param_3[10] & 3;
              param_3[1] = uVar2;
            }
            else {
              param_3[3] = *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x30 + iVar5);
            }
          }
          break;
        }
        if (piVar4[4] == 0) {
          return 0x80004005;
        }
        if (piVar4[1] == param_1) {
          iVar7 = iVar8 * 0x5c;
          *param_2 = *(uint *)(BYTE_ARRAY_00100000._20_4_ + 0xc + iVar7) & uVar3;
          puVar1 = param_3 + 10;
          iVar5 = sub_0030074a(BYTE_ARRAY_00100000._20_4_ + iVar7,
                               *(undefined1 *)
                                (BYTE_ARRAY_00100000._20_4_ + (uVar3 & 3) + 0x4c + iVar7),puVar1);
          if (iVar5 < 0) {
            return 0x80004005;
          }
          *param_3 = *(undefined4 *)
                      (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                      (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x20 + iVar7) + iVar8 * 0x17) * 4);
          uVar2 = *(undefined4 *)
                   (BYTE_ARRAY_00100000._20_4_ + 0x28 +
                   (*(int *)(BYTE_ARRAY_00100000._20_4_ + 0x24 + iVar7) + iVar8 * 0x17) * 4);
          *puVar1 = *puVar1 >> 2;
          param_3[1] = uVar2;
          break;
        }
        iVar8 = iVar8 + 1;
        piVar4 = piVar4 + 0x17;
      } while (iVar8 < (int)BYTE_ARRAY_00100000._24_4_);
    }
    uVar3 = (iVar8 < (int)BYTE_ARRAY_00100000._24_4_) - 1 & 0x80070057;
  }
  return uVar3;
}



/* ==== relocation_candidate_00300ae5 @ 00300ae5 ==== 
 * signature: undefined relocation_candidate_00300ae5(void)
 * body: 00300ae5-00300c70;00300c7d-00300ce6
 */

int relocation_candidate_00300ae5(undefined4 param_1,undefined4 param_2,int param_3)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined1 local_dc [92];
  ushort local_80 [21];
  ushort local_56;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  switch(param_1) {
  case 1:
    iVar2 = relocation_candidate_00200020(local_dc,param_3,0);
    if (iVar2 != 0) {
      return iVar2;
    }
    iVar2 = 0;
    if (local_80[0] != 0) {
      do {
        if (((local_80[1] < 0x200) || (0x20f < (uint)local_80[1] + (uint)local_56)) && (iVar2 != 0))
        break;
        iVar4 = BYTE_ARRAY_00100000._20_4_;
        if (BYTE_ARRAY_00100000._12_4_ == BYTE_ARRAY_00100000._24_4_) {
          BYTE_ARRAY_00100000._12_4_ = BYTE_ARRAY_00100000._12_4_ + 1;
          iVar4 = relocation_candidate_00200018
                            (BYTE_ARRAY_00100000._20_4_,BYTE_ARRAY_00100000._12_4_ * 0x5c,0x200);
          if (iVar4 == 0) {
            BYTE_ARRAY_00100000._12_4_ = BYTE_ARRAY_00100000._12_4_ + -1;
            return 0x13;
          }
        }
        BYTE_ARRAY_00100000._20_4_ = iVar4;
        iVar2 = iVar2 + 1;
        *(int *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + 0x14 + BYTE_ARRAY_00100000._20_4_) = param_3;
        *(uint *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + 0x10 + BYTE_ARRAY_00100000._20_4_) =
             (uint)local_80[iVar2];
        *(undefined4 *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + BYTE_ARRAY_00100000._20_4_) = 0xffffffff
        ;
        *(undefined4 *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + 4 + BYTE_ARRAY_00100000._20_4_) =
             0xffffffff;
        *(undefined4 *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + 8 + BYTE_ARRAY_00100000._20_4_) = 0;
        *(undefined4 *)(BYTE_ARRAY_00100000._24_4_ * 0x5c + 0xc + BYTE_ARRAY_00100000._20_4_) = 0;
        BYTE_ARRAY_00100000._24_4_ = BYTE_ARRAY_00100000._24_4_ + 1;
      } while (iVar2 < (int)(uint)local_80[0]);
    }
    if (BYTE_ARRAY_00100000._4_4_ == 0) {
      BYTE_ARRAY_00100000._8_4_ = BYTE_ARRAY_00100000._0_4_ & 1;
      if (DAT_00400000 == 0) {
        iVar2 = sub_003002cb(local_80[1]);
        if (iVar2 == 0) {
          sub_003002c0();
          BYTE_ARRAY_00100000._16_4_ = relocation_candidate_00300413;
          pcVar1 = relocation_candidate_00100101;
          if (BYTE_ARRAY_00100000._0_4_ == 0) {
            pcVar1 = relocation_candidate_00100100;
          }
          BYTE_ARRAY_00100000._4_4_ = pcVar1;
          iVar2 = relocation_candidate_00300c71();
          return iVar2;
        }
        BYTE_ARRAY_00100000._16_4_ = relocation_candidate_003003eb;
        pcVar1 = relocation_candidate_0030019f;
        if (BYTE_ARRAY_00100000._0_4_ == 0) {
          pcVar1 = relocation_candidate_00100118;
        }
        BYTE_ARRAY_00100000._8_4_ = BYTE_ARRAY_00100000._8_4_ | 2;
        BYTE_ARRAY_00100000._4_4_ = pcVar1;
        iVar2 = relocation_candidate_00300c71();
        return iVar2;
      }
      sub_0030036c();
      pcVar1 = relocation_candidate_00300297;
      BYTE_ARRAY_00100000._16_4_ = relocation_candidate_003003bc;
      if (BYTE_ARRAY_00100000._0_4_ == 0) {
        pcVar1 = relocation_candidate_00100187;
      }
      BYTE_ARRAY_00100000._8_4_ = BYTE_ARRAY_00100000._8_4_ | 4;
      BYTE_ARRAY_00100000._4_4_ = pcVar1;
    }
  default:
    iVar2 = 1;
    break;
  case 2:
  case 4:
  case 0xd:
    iVar2 = BYTE_ARRAY_00100000._24_4_ + -1;
    if (-1 < iVar2) {
      iVar4 = iVar2 * 0x5c;
      do {
        iVar3 = BYTE_ARRAY_00100000._20_4_ + iVar4;
        if (*(int *)(iVar3 + 0x14) == param_3) {
          if (iVar2 - BYTE_ARRAY_00100000._24_4_ != -1) {
            relocation_candidate_00200010
                      (iVar3,iVar3 + 0x5c,(BYTE_ARRAY_00100000._24_4_ - iVar2) * 0x5c + -0x5c);
          }
          BYTE_ARRAY_00100000._24_4_ = BYTE_ARRAY_00100000._24_4_ + -1;
        }
        iVar4 = iVar4 + -0x5c;
        iVar2 = iVar2 + -1;
      } while (-1 < iVar4);
    }
    iVar2 = 0;
  }
  return iVar2;
}



/* ==== relocation_candidate_00300c71 @ 00300c71 ==== 
 * signature: undefined relocation_candidate_00300c71(void)
 * body: 00300c71-00300c7c
 */

undefined4 relocation_candidate_00300c71(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 1;
}



/* ==== relocation_candidate_00300ce7 @ 00300ce7 ==== 
 * signature: undefined relocation_candidate_00300ce7(void)
 * body: 00300ce7-00300d41
 */

undefined4 relocation_candidate_00300ce7(void)

{
  int iVar1;
  int unaff_EBP;
  int iVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar3 = BYTE_ARRAY_00100000._24_4_ + -1;
  if (-1 < iVar3) {
    iVar2 = iVar3 * 0x5c;
    do {
      iVar1 = BYTE_ARRAY_00100000._20_4_ + iVar2;
      if (*(int *)(iVar1 + 0x14) == *(int *)(unaff_EBP + 0x10)) {
        if (iVar3 - BYTE_ARRAY_00100000._24_4_ != -1) {
          relocation_candidate_00200010
                    (iVar1,iVar1 + 0x5c,(BYTE_ARRAY_00100000._24_4_ - iVar3) * 0x5c + -0x5c);
        }
        BYTE_ARRAY_00100000._24_4_ = BYTE_ARRAY_00100000._24_4_ + -1;
      }
      iVar2 = iVar2 + -0x5c;
      iVar3 = iVar3 + -1;
    } while (-1 < iVar2);
  }
  return 0;
}



/* ==== sub_00300d85 @ 00300d85 ==== 
 * signature: undefined sub_00300d85(void)
 * body: 00300d85-00300f1a
 */

void sub_00300d85(int param_1,uint param_2,int param_3)

{
  byte *pbVar1;
  byte bVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  byte bVar7;
  uint uVar8;
  byte local_c;
  byte local_6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(param_1 + 0x28) = 0x148;
  *(undefined4 *)(param_1 + 0x2c) = 0x148;
  *(undefined4 *)(param_1 + 0x30) = 0x148;
  *(undefined4 *)(param_1 + 0x34) = 0x148;
  *(undefined4 *)(param_1 + 0x58) = 0;
  bVar2 = BYTE_ARRAY_00100070[(param_2 & 0x380) >> 7];
  *(uint *)(param_1 + 0x18) = (uint)BYTE_ARRAY_00100070[bVar2 + 0x20];
  pbVar1 = (byte *)(param_1 + 8);
  bVar3 = BYTE_ARRAY_00100070[((param_2 & 0x1c00) >> 10) + 8];
  *(uint *)(param_1 + 0x1c) = (uint)BYTE_ARRAY_00100070[bVar3 + 0x20];
  if (param_3 == 0) {
    pbVar1[0] = 3;
    pbVar1[1] = 0;
    pbVar1[2] = 1;
    pbVar1[3] = 0;
  }
  else {
    pbVar1[0] = 3;
    pbVar1[1] = 4;
    pbVar1[2] = 1;
    pbVar1[3] = 0;
  }
  if ((param_2 & 1) == 0) {
    local_6 = 0;
    *(undefined4 *)(param_1 + 0x24) = 4;
  }
  else {
    *pbVar1 = *pbVar1 | 4;
    local_6 = BYTE_ARRAY_00100070[((param_2 & 0xe000) >> 0xd) + 0x18];
    *(uint *)(param_1 + 0x24) = (uint)BYTE_ARRAY_00100070[local_6 + 0x20];
  }
  if ((param_2 & 0x80000) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 4;
    bVar7 = 0;
  }
  else {
    *pbVar1 = *pbVar1 | 8;
    bVar7 = BYTE_ARRAY_00100070[((param_2 & 0x700000) >> 0x14) + 0x10];
    *(uint *)(param_1 + 0x20) = (uint)BYTE_ARRAY_00100070[bVar7 + 0x20];
  }
  if (((param_2 & 2) != 0) && ((param_2 & 8) != 0)) {
    if (*(int *)(param_1 + 0x24) == 4) {
      *pbVar1 = *pbVar1 | 4;
      local_6 = BYTE_ARRAY_00100070[((param_2 & 0x70000) >> 0x10) + 0x18];
      *(uint *)(param_1 + 0x24) = (uint)BYTE_ARRAY_00100070[local_6 + 0x20];
    }
    else {
      *pbVar1 = *pbVar1 | 8;
      bVar7 = BYTE_ARRAY_00100070[((param_2 & 0x70000) >> 0x10) + 0x18];
      *(uint *)(param_1 + 0x20) = (uint)BYTE_ARRAY_00100070[bVar7 + 0x20];
    }
  }
  uVar8 = 0;
  do {
    iVar6 = uVar8 << 0x1f;
    local_c = (byte)((int)(uVar8 << 0x1e) >> 0x1f) & bVar3;
    bVar5 = 0;
    if ((uVar8 & 4) != 0) {
      bVar5 = local_6;
    }
    bVar4 = 0;
    if ((uVar8 & 8) != 0) {
      bVar4 = bVar7;
    }
    uVar8 = uVar8 + 1;
    *(byte *)(param_1 + 0x47 + uVar8) = (byte)(iVar6 >> 0x1f) & bVar2 | local_c | bVar5 | bVar4;
  } while (uVar8 < 0x10);
  return;
}



/* ==== relocation_candidate_00300f1b @ 00300f1b ==== 
 * signature: undefined relocation_candidate_00300f1b(void)
 * body: 00300f1b-00301380
 */

undefined4 relocation_candidate_00300f1b(int param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  bool bVar9;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = *(uint *)(param_2 + 0x10);
  if ((*(uint *)(param_2 + 4) & 1) == 0) {
    if ((*(uint *)(param_2 + 4) & 2) == 0) {
      return 0x80070057;
    }
    iVar4 = 0;
    bVar9 = BYTE_ARRAY_00100000._24_4_ == 0;
    piVar5 = (int *)BYTE_ARRAY_00100000._20_4_;
    if (0 < (int)BYTE_ARRAY_00100000._24_4_) {
      do {
        if (*piVar5 == param_1) {
          *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + iVar4 * 0x5c) = 0xffffffff;
          piVar5 = (int *)(BYTE_ARRAY_00100000._20_4_ + 4 + iVar4 * 0x5c);
          if (*piVar5 == param_1) {
            *piVar5 = -1;
          }
          break;
        }
        if (piVar5[1] == param_1) {
          *(undefined4 *)(iVar4 * 0x5c + 4 + BYTE_ARRAY_00100000._20_4_) = 0xffffffff;
          break;
        }
        iVar4 = iVar4 + 1;
        piVar5 = piVar5 + 0x17;
      } while (iVar4 < (int)BYTE_ARRAY_00100000._24_4_);
      bVar9 = iVar4 == BYTE_ARRAY_00100000._24_4_;
    }
    if (bVar9) {
      return 0x80070057;
    }
  }
  else {
    uVar3 = uVar2 & 0x380;
    uVar6 = uVar2 & 0x1c00;
    if ((((*(uint *)(param_2 + 0x14) < 3) && ((uVar2 & 0x1880003) == 0)) &&
        ((uVar3 == 0 || (uVar3 == 0x80)))) && ((uVar6 == 0 || (uVar6 == 0x400)))) {
      iVar4 = 0;
      piVar5 = (int *)BYTE_ARRAY_00100000._20_4_;
      if (0 < (int)BYTE_ARRAY_00100000._24_4_) {
        do {
          if (piVar5[5] == *(int *)(param_2 + 0xc)) {
            if (*piVar5 == -1) {
              if (piVar5[1] != -1) {
                iVar7 = iVar4 * 0x5c;
                *(int *)(BYTE_ARRAY_00100000._20_4_ + iVar7) = param_1;
                *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x48 + iVar7) = 0;
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x28 + iVar7) = 0x148;
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x2c + iVar7) = 0x148;
                puVar1 = (uint *)(BYTE_ARRAY_00100000._20_4_ + 0x58 + iVar7);
                *puVar1 = *puVar1 & 0xf0;
                if (uVar3 == 0) {
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x49 + iVar7) = 1;
                  if (uVar6 != 0) {
                    *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4a + iVar7) = 1;
                    uVar8 = 0;
                    *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4b + iVar7) = 1;
LAB_003010b9:
                    *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x18 + iVar7) = uVar8;
                    goto LAB_003010bd;
                  }
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4a + iVar7) = 2;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4b + iVar7) = 3;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x18 + iVar7) = 0;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x1c + iVar7) = 1;
                }
                else {
                  uVar8 = 0;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x49 + iVar7) = 2;
                  if (uVar6 != 0) {
                    *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4a + iVar7) = 2;
                    uVar8 = 1;
                    *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4b + iVar7) = 2;
                    goto LAB_003010b9;
                  }
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4a + iVar7) = 1;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4b + iVar7) = 3;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x18 + iVar7) = 1;
LAB_003010bd:
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x1c + iVar7) = uVar8;
                }
                if (*(int *)(param_2 + 0x14) == 0) {
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 8 + iVar7) = 0x10003;
                }
                else {
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 8 + iVar7) = 0x10403;
                }
                break;
              }
            }
            else if (piVar5[1] == -1) {
              iVar7 = iVar4 * 0x5c;
              *(int *)(BYTE_ARRAY_00100000._20_4_ + 4 + iVar7) = param_1;
              *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4c + iVar7) = 0;
              *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x30 + iVar7) = 0x148;
              *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x34 + iVar7) = 0x148;
              puVar1 = (uint *)(BYTE_ARRAY_00100000._20_4_ + 0x58 + iVar7);
              *puVar1 = *puVar1 & 0xf;
              if (uVar3 == 0) {
                *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4d + iVar7) = 4;
                if (uVar6 == 0) {
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4e + iVar7) = 8;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4f + iVar7) = 0xc;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x20 + iVar7) = 2;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x24 + iVar7) = 3;
                }
                else {
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4e + iVar7) = 4;
                  uVar8 = 2;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4f + iVar7) = 4;
LAB_003011e4:
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x20 + iVar7) = uVar8;
                  *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x24 + iVar7) = uVar8;
                }
              }
              else {
                *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4d + iVar7) = 8;
                if (uVar6 != 0) {
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4e + iVar7) = 8;
                  uVar8 = 3;
                  *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4f + iVar7) = 8;
                  goto LAB_003011e4;
                }
                *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4e + iVar7) = 4;
                *(undefined1 *)(BYTE_ARRAY_00100000._20_4_ + 0x4f + iVar7) = 0xc;
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x20 + iVar7) = 3;
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0x24 + iVar7) = 2;
              }
              if (*(int *)(param_2 + 0x14) == 0) {
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0xc + iVar7) = 0x10003;
              }
              else {
                *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + 0xc + iVar7) = 0x10403;
              }
              break;
            }
          }
          iVar4 = iVar4 + 1;
          piVar5 = piVar5 + 0x17;
        } while (iVar4 < (int)BYTE_ARRAY_00100000._24_4_);
        if (iVar4 < (int)BYTE_ARRAY_00100000._24_4_) {
          return 0;
        }
      }
      iVar4 = 0;
      if (0 < (int)BYTE_ARRAY_00100000._24_4_) {
        piVar5 = (int *)(BYTE_ARRAY_00100000._20_4_ + 0x14);
        do {
          if ((*piVar5 == *(int *)(param_2 + 0xc)) && (piVar5[-5] == -1)) {
            *(int *)(BYTE_ARRAY_00100000._20_4_ + iVar4 * 0x5c) = param_1;
            sub_00300d85(BYTE_ARRAY_00100000._20_4_ + iVar4 * 0x5c,uVar2,
                         *(undefined4 *)(param_2 + 0x14));
            break;
          }
          piVar5 = piVar5 + 0x17;
          iVar4 = iVar4 + 1;
        } while (iVar4 < (int)BYTE_ARRAY_00100000._24_4_);
        if (iVar4 < (int)BYTE_ARRAY_00100000._24_4_) {
          return 0;
        }
      }
      return 0x80004005;
    }
    iVar4 = 0;
    if ((int)BYTE_ARRAY_00100000._24_4_ < 1) {
      return 0x80004005;
    }
    piVar5 = (int *)(BYTE_ARRAY_00100000._20_4_ + 0x14);
    do {
      if (((*piVar5 == *(int *)(param_2 + 0xc)) && (piVar5[-5] == -1)) && (piVar5[-4] == -1)) {
        iVar7 = iVar4 * 0x5c;
        *(int *)(BYTE_ARRAY_00100000._20_4_ + 4 + iVar7) = param_1;
        *(undefined4 *)(BYTE_ARRAY_00100000._20_4_ + iVar7) =
             ((undefined4 *)(BYTE_ARRAY_00100000._20_4_ + iVar7))[1];
        sub_00300d85(BYTE_ARRAY_00100000._20_4_ + iVar7,uVar2,*(undefined4 *)(param_2 + 0x14));
        break;
      }
      piVar5 = piVar5 + 0x17;
      iVar4 = iVar4 + 1;
    } while (iVar4 < (int)BYTE_ARRAY_00100000._24_4_);
    if ((int)BYTE_ARRAY_00100000._24_4_ <= iVar4) {
      return 0x80004005;
    }
  }
  return 0;
}



/* ==== relocation_candidate_00301381 @ 00301381 ==== 
 * signature: undefined relocation_candidate_00301381(void)
 * body: 00301381-003013f5
 */

undefined4 relocation_candidate_00301381(void)

{
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 *local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  code *local_18;
  code *local_14;
  code *local_10;
  undefined4 local_c;
  code *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_48 = 0x2c;
  local_38 = 0;
  local_34 = 0;
  local_40 = 0x20000;
  local_28 = &local_1c;
  local_2c = 0;
  local_24 = 0;
  local_44 = 1;
  local_3c = 0x1000c4;
  local_20 = 0;
  local_c = 0;
  local_30 = 0x10000;
  local_1c = 0x18;
  local_14 = relocation_candidate_00300ae5;
  local_8 = relocation_candidate_0030041f;
  local_10 = relocation_candidate_00300f1b;
  local_18 = relocation_candidate_00300878;
  sub_00300007(&local_48);
  return 0;
}



/* ==== relocation_candidate_003013f6 @ 003013f6 ==== 
 * signature: undefined relocation_candidate_003013f6(void)
 * body: 003013f6-00301406
 */

void relocation_candidate_003013f6(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_00200028(BYTE_ARRAY_00100000._20_4_,0);
  return;
}



/* ==== relocation_candidate_00500000 @ 00500000 ==== 
 * signature: undefined relocation_candidate_00500000(void)
 * body: 00500000-00500008;0050000d-00500030
 */

void relocation_candidate_00500000(void)

{
  code *pcVar1;
  int iVar2;
  int extraout_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0146; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  if (((extraout_ECX != 0) &&
      (0x101 < (CONCAT31((int3)*(undefined4 *)(extraout_ECX + 8),
                         (char)((uint)*(undefined4 *)(extraout_ECX + 8) >> 8)) & 0xffff))) &&
     (iVar2 = sub_005000d9(), iVar2 == 0)) {
    return;
  }
  return;
}



/* ==== sub_00500034 @ 00500034 ==== 
 * signature: undefined sub_00500034(void)
 * body: 00500034-00500037;0050003c-00500061;00500066-0050006f;00500074-00500075;0050007a-00500085;0050008a-005000d8
 */

/* WARNING: Removing unreachable block (ram,0x00500055) */
/* WARNING: Removing unreachable block (ram,0x0050004a) */

undefined4 sub_00500034(void)

{
  int *piVar1;
  code *pcVar2;
  undefined8 uVar3;
  uint *puVar4;
  int iVar5;
  int iVar6;
  uint unaff_EBX;
  undefined1 *puVar7;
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
  uint uStack_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uStack_4 = (uint)(in_NT & 1) * 0x4000 | (uint)(in_OF & 1) * 0x800 | (uint)(in_IF & 1) * 0x200 |
             (uint)(in_TF & 1) * 0x100 | (uint)(in_SF & 1) * 0x80 | (uint)(in_ZF & 1) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)(in_PF & 1) * 4 | (uint)(in_CF & 1) |
             (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 |
             (uint)(in_VIF & 1) * 0x80000 | (uint)(in_AC & 1) * 0x40000;
                    /* VxD CALL device=0001 service=00bb; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  (*pcVar2)();
  if ((((unaff_EBX & 0x100000) != 0) && (piVar1 = (int *)cpuid_basic_info(0), *piVar1 != 0)) &&
     (iVar5 = cpuid_Version_info(1), (*(uint *)(iVar5 + 8) & 0x10) != 0)) {
                    /* VxD CALL device=0005 service=0007; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    iVar5 = (*pcVar2)();
    uVar3 = rdtsc();
    uStack_4 = (uint)uVar3;
    puVar4 = &uStack_4;
    do {
      puVar7 = (undefined1 *)puVar4;
                    /* VxD CALL device=0001 service=0161; four following bytes are inline operands,
                       not x86 instructions */
      pcVar2 = (code *)swi(0x20);
      (*pcVar2)();
                    /* VxD CALL device=0005 service=0007; four following bytes are inline operands,
                       not x86 instructions */
      pcVar2 = (code *)swi(0x20);
      iVar6 = (*pcVar2)();
      puVar4 = (uint *)(puVar7 + 8);
    } while (iVar6 - iVar5 < 0x6fe);
                    /* VxD CALL device=0005 service=0007; four following bytes are inline operands,
                       not x86 instructions */
    pcVar2 = (code *)swi(0x20);
    iVar6 = (*pcVar2)();
    uVar3 = rdtsc();
    if (((iVar6 - iVar5 != 0) &&
        (DAT_00400000 = (uint)(0x28f00000 /
                              (((ulonglong)(uint)((int)uVar3 - *(int *)(puVar7 + 0xc)) * 0x6fe) /
                               (ulonglong)(uint)(iVar6 - iVar5) & 0xffffffff)), 0x1ca < DAT_00400000
        )) && (DAT_00400000 < 0x23c6)) {
      *(undefined4 *)(puVar7 + 0xc) = 0x1000;
      *(undefined4 *)(puVar7 + 8) = 0x5000c7;
      relocation_candidate_003003bc();
      return 1;
    }
  }
  DAT_00400000 = 0;
  return 0;
}



/* ==== sub_005000d9 @ 005000d9 ==== 
 * signature: undefined sub_005000d9(void)
 * body: 005000d9-00500130
 */

undefined4 sub_005000d9(void)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_00100000._20_4_ = relocation_candidate_00200030(0x5c,0x200);
  uVar1 = 1;
  if (BYTE_ARRAY_00100000._20_4_ != 0) {
    BYTE_ARRAY_00100000[0xc] = 1;
    BYTE_ARRAY_00100000[0xd] = 0;
    BYTE_ARRAY_00100000[0xe] = 0;
    BYTE_ARRAY_00100000[0xf] = 0;
    BYTE_ARRAY_00100000[0x18] = 0;
    BYTE_ARRAY_00100000[0x19] = 0;
    BYTE_ARRAY_00100000[0x1a] = 0;
    BYTE_ARRAY_00100000[0x1b] = 0;
    sub_00500034();
    BYTE_ARRAY_00100000[4] = 0;
    BYTE_ARRAY_00100000[5] = 0;
    BYTE_ARRAY_00100000[6] = 0;
    BYTE_ARRAY_00100000[7] = 0;
    BYTE_ARRAY_00100000[0] = 0;
    BYTE_ARRAY_00100000[1] = 0;
    BYTE_ARRAY_00100000[2] = 0;
    BYTE_ARRAY_00100000[3] = 0;
    BYTE_ARRAY_00100000[8] = 0xff;
    BYTE_ARRAY_00100000[9] = 0xff;
    BYTE_ARRAY_00100000[10] = 0xff;
    BYTE_ARRAY_00100000[0xb] = 0xff;
    BYTE_ARRAY_00100000[0x10] = 0;
    BYTE_ARRAY_00100000[0x11] = 0;
    BYTE_ARRAY_00100000[0x12] = 0;
    BYTE_ARRAY_00100000[0x13] = 0;
    uVar1 = relocation_candidate_00301381();
  }
  return uVar1;
}


