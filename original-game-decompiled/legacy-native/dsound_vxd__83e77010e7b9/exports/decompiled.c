/* Ghidra 12.1.4 generated C-like pseudocode for dsound.vxd.
 * Not original source. Names and types are inferred unless a header says otherwise. Not verified to compile. */

/* ==== relocation_candidate_001000c0 @ 001000c0 ==== 
 * signature: undefined relocation_candidate_001000c0(void)
 * body: 001000c0-00100169
 */

undefined8 relocation_candidate_001000c0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  bool bVar10;
  char cVar11;
  uint uVar9;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  cVar11 = (int)param_2 < 0;
  if ((bool)cVar11) {
    bVar10 = param_1 != 0;
    param_1 = -param_1;
    param_2 = -(uint)bVar10 - param_2;
  }
  if ((int)param_4 < 0) {
    cVar11 = cVar11 + '\x01';
    bVar10 = param_3 != 0;
    param_3 = -param_3;
    param_4 = -(uint)bVar10 - param_4;
  }
  uVar7 = param_1;
  uVar3 = param_3;
  uVar5 = param_2;
  uVar9 = param_4;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar8 = uVar9 >> 1;
      uVar3 = (uint)(CONCAT14((uVar9 & 1) != 0,uVar3) >> 1);
      uVar6 = uVar5 >> 1;
      uVar7 = (uint)(CONCAT14((uVar5 & 1) != 0,uVar7) >> 1);
      uVar5 = uVar6;
      uVar9 = uVar8;
    } while (uVar8 != 0);
    uVar1 = CONCAT44(uVar6,uVar7) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar7 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar7)) ||
       ((param_2 <= uVar7 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  if (cVar11 == '\x01') {
    bVar10 = iVar4 != 0;
    iVar4 = -iVar4;
    uVar3 = -(uint)bVar10 - uVar3;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== relocation_candidate_0010016c @ 0010016c ==== 
 * signature: undefined relocation_candidate_0010016c(void)
 * body: 0010016c-0010019f
 */

longlong relocation_candidate_0010016c(uint param_1,int param_2,uint param_3,int param_4)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_4 == 0 && param_2 == 0) {
    return (ulonglong)param_1 * (ulonglong)param_3;
  }
  return CONCAT44((int)((ulonglong)param_1 * (ulonglong)param_3 >> 0x20) +
                  param_2 * param_3 + param_1 * param_4,
                  (int)((ulonglong)param_1 * (ulonglong)param_3));
}



/* ==== relocation_candidate_001001a0 @ 001001a0 ==== 
 * signature: undefined relocation_candidate_001001a0(void)
 * body: 001001a0-00100207
 */

undefined8 relocation_candidate_001001a0(uint param_1,uint param_2,uint param_3,uint param_4)

{
  ulonglong uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar9 = param_1;
  uVar6 = param_4;
  uVar7 = param_2;
  uVar3 = param_3;
  if (param_4 == 0) {
    uVar3 = param_2 / param_3;
    iVar4 = (int)(((ulonglong)param_2 % (ulonglong)param_3 << 0x20 | (ulonglong)param_1) /
                 (ulonglong)param_3);
  }
  else {
    do {
      uVar5 = uVar6 >> 1;
      uVar3 = (uint)(CONCAT14((uVar6 & 1) != 0,uVar3) >> 1);
      uVar8 = uVar7 >> 1;
      uVar9 = (uint)(CONCAT14((uVar7 & 1) != 0,uVar9) >> 1);
      uVar6 = uVar5;
      uVar7 = uVar8;
    } while (uVar5 != 0);
    uVar1 = CONCAT44(uVar8,uVar9) / (ulonglong)uVar3;
    iVar4 = (int)uVar1;
    lVar2 = (ulonglong)param_3 * (uVar1 & 0xffffffff);
    uVar3 = (uint)((ulonglong)lVar2 >> 0x20);
    uVar9 = uVar3 + iVar4 * param_4;
    if (((CARRY4(uVar3,iVar4 * param_4)) || (param_2 < uVar9)) ||
       ((param_2 <= uVar9 && (param_1 < (uint)lVar2)))) {
      iVar4 = iVar4 + -1;
    }
    uVar3 = 0;
  }
  return CONCAT44(uVar3,iVar4);
}



/* ==== relocation_candidate_00100208 @ 00100208 ==== 
 * signature: undefined relocation_candidate_00100208(void)
 * body: 00100208-00100223
 */

unkbyte10 relocation_candidate_00100208(double param_1)

{
  longdouble lVar1;
  longdouble lVar2;
  unkbyte10 Var3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  lVar1 = ROUND((longdouble)param_1);
  lVar2 = (longdouble)f2xm1((longdouble)param_1 - lVar1);
  Var3 = fscale((longdouble)1 + lVar2,lVar1);
  return Var3;
}



/* ==== relocation_candidate_00100224 @ 00100224 ==== 
 * signature: undefined relocation_candidate_00100224(void)
 * body: 00100224-00100232
 */

longdouble relocation_candidate_00100224(double param_1,double param_2)

{
  longdouble lVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  lVar1 = (longdouble)log2((longdouble)param_2);
  return (longdouble)param_1 * lVar1;
}



/* ==== sub_001008e8 @ 001008e8 ==== 
 * signature: undefined sub_001008e8(void)
 * body: 001008e8-001008f4;001008f9-001008fc
 */

void sub_001008e8(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0011 service=0005; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== sub_001008fd @ 001008fd ==== 
 * signature: undefined sub_001008fd(void)
 * body: 001008fd-00100909;0010090e-00100911
 */

void sub_001008fd(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0011 service=0006; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== sub_00100912 @ 00100912 ==== 
 * signature: undefined sub_00100912(void)
 * body: 00100912-0010092d
 */

undefined4 sub_00100912(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  LOCK();
  uVar1 = *param_1;
  *param_1 = param_2;
  UNLOCK();
  return uVar1;
}



/* ==== sub_0010092e @ 0010092e ==== 
 * signature: undefined sub_0010092e(void)
 * body: 0010092e-0010094b
 */

int sub_0010092e(int *param_1,int param_2)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *param_1;
  *param_1 = param_2 + iVar1;
  return iVar1;
}



/* ==== sub_0010094c @ 0010094c ==== 
 * signature: undefined sub_0010094c(void)
 * body: 0010094c-00100968
 */

void sub_0010094c(undefined4 *param_1,uint param_2)

{
  uint uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  for (uVar1 = param_2 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
    *param_1 = 0;
    param_1 = param_1 + 1;
  }
  for (param_2 = param_2 & 3; param_2 != 0; param_2 = param_2 - 1) {
    *(undefined1 *)param_1 = 0;
    param_1 = (undefined4 *)((int)param_1 + 1);
  }
  return;
}



/* ==== sub_00100969 @ 00100969 ==== 
 * signature: undefined sub_00100969(void)
 * body: 00100969-00100976
 */

void sub_00100969(undefined4 param_1,undefined4 param_2)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_001009a6(param_2);
  return;
}



/* ==== relocation_candidate_00100977 @ 00100977 ==== 
 * signature: undefined relocation_candidate_00100977(void)
 * body: 00100977-001009a5
 */

void relocation_candidate_00100977(void)

{
  undefined4 uVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(uint *)(in_ECX + 8) & 1) == 0) {
    *(uint *)(in_ECX + 8) = *(uint *)(in_ECX + 8) | 1;
    uVar1 = sub_001032fc(relocation_candidate_00100cf3,2,in_ECX + 0x40);
    uVar1 = sub_00100912(in_ECX + 0x40,uVar1);
    sub_001032ec(uVar1);
  }
  return;
}



/* ==== sub_001009a6 @ 001009a6 ==== 
 * signature: undefined sub_001009a6(void)
 * body: 001009a6-00100a13;00100a18-00100b09;00100b0e-00100b5c
 */

void sub_001009a6(void)

{
  int *piVar1;
  code *pcVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int in_ECX;
  int extraout_ECX;
  undefined8 *puVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int *piStack_b4;
  int *piStack_b0;
  undefined8 uStack_ac;
  int *piStack_a4;
  int *piStack_a0;
  undefined8 uStack_9c;
  undefined1 *puStack_94;
  undefined1 local_84 [108];
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puStack_94 = (undefined1 *)0x1;
  uStack_9c = 0x100010001009c0;
  iVar3 = sub_00100912();
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 0x48) = 1;
    if (*(int *)(in_ECX + 0xc) == 0) {
      iVar3 = 1000;
      puVar8 = &stack0xffffff70;
    }
    else {
                    /* VxD CALL device=0001 service=003f; four following bytes are inline operands,
                       not x86 instructions */
      pcVar2 = (code *)swi(0x20);
      iVar3 = (*pcVar2)();
      puStack_94 = local_84;
      uStack_9c = CONCAT44(0x100a29,(undefined4)uStack_9c);
      local_18 = iVar3;
      sub_0010094c();
      puStack_94 = (undefined1 *)0x100a35;
      puStack_94 = (undefined1 *)sub_00103318();
      uStack_9c = CONCAT44(0x100a3b,(undefined4)uStack_9c);
      sub_001008e8();
      if ((*(byte *)(in_ECX + 8) & 1) == 0) {
        piVar1 = (int *)(in_ECX + 0x38);
        iVar5 = *piVar1 + *(int *)(in_ECX + 0x3c);
        *piVar1 = iVar5;
        if (iVar5 < 0xc9) {
          *(int *)(in_ECX + 0x3c) = *(int *)(in_ECX + 0x3c) + 2;
        }
        else {
          *piVar1 = 200;
        }
        puStack_94 = (undefined1 *)0x3e8;
        uStack_9c = (longlong)*(int *)(*(int *)(in_ECX + 4) + 0x14) * (longlong)*piVar1;
        piStack_a0 = (int *)0x100ab8;
        uVar6 = relocation_candidate_001000c0();
        piStack_a0 = &local_8;
        piStack_a4 = &local_c;
        puVar7 = &uStack_ac;
        uStack_ac = (ulonglong)uVar6 << 0x20;
      }
      else {
        *(undefined4 *)(in_ECX + 0x38) = 0x2d;
        puStack_94 = (undefined1 *)0x2d;
        *(undefined4 *)(in_ECX + 0x3c) = 2;
        uStack_9c = (longlong)*(int *)(*(int *)(in_ECX + 4) + 0x14);
        piStack_a0 = (int *)0x100a66;
        uStack_ac = relocation_candidate_0010016c();
        piStack_a0 = (int *)0x0;
        piStack_a4 = (int *)0x3e8;
        piStack_b0 = (int *)0x100a74;
        uStack_b8 = relocation_candidate_001000c0();
        piStack_b0 = &local_8;
        piStack_b4 = &local_c;
        puVar7 = (undefined8 *)&uStack_bc;
        uStack_bc = 1;
      }
      *(undefined4 *)((int)puVar7 + -4) = 0x100aca;
      relocation_candidate_00300ce0();
      *(undefined1 **)((int)puVar7 + -4) = local_84;
      *(undefined4 *)((int)puVar7 + -8) = 0x100ad3;
      uVar4 = sub_00103318();
      *(undefined4 *)((int)puVar7 + -8) = uVar4;
      *(undefined4 *)((int)puVar7 + -0xc) = 0x100ad9;
      sub_001008fd();
      *(undefined4 *)((int)puVar7 + -4) = 0;
      *(undefined4 *)((int)puVar7 + -8) = 1000;
      *(int *)((int)puVar7 + -0xc) = local_c >> 0x1f;
      *(int *)((int)puVar7 + -0x10) = local_c;
      *(undefined4 *)((int)puVar7 + -0x14) = 0x100aee;
      uVar9 = relocation_candidate_0010016c();
      local_14 = (undefined4)((ulonglong)uVar9 >> 0x20);
      iVar5 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
      *(int *)((int)puVar7 + -0x14) = iVar5 >> 0x1f;
      *(int *)((int)puVar7 + -0x18) = iVar5;
      *(undefined8 *)((int)puVar7 + -0x20) = uVar9;
      *(undefined4 *)((int)puVar7 + -0x24) = 0x100b04;
      relocation_candidate_001000c0();
                    /* VxD CALL device=0001 service=003f; four following bytes are inline operands,
                       not x86 instructions */
      pcVar2 = (code *)swi(0x20);
      local_10 = (*pcVar2)();
      iVar3 = (extraout_ECX + (local_10 - iVar3) * -2) / 2;
      if (local_8 <= iVar3) {
        iVar3 = local_8;
      }
      puVar8 = (undefined1 *)((int)puVar7 + -0x1c);
      if (iVar3 < 0x17) {
        iVar3 = 0x16;
        puVar8 = (undefined1 *)((int)puVar7 + -0x1c);
      }
    }
    *(undefined4 **)(puVar8 + -4) = (undefined4 *)(in_ECX + 0x40);
    *(int *)(puVar8 + -8) = iVar3;
    *(code **)(puVar8 + -0xc) = relocation_candidate_00100cf3;
    *(undefined4 *)(puVar8 + -0x10) = 0x100b43;
    uVar4 = sub_001032fc();
    *(undefined4 *)(puVar8 + -0x10) = 0;
    *(undefined4 *)(in_ECX + 0x40) = uVar4;
    *(undefined4 *)(puVar8 + -0x14) = 0x100010;
    *(undefined4 *)(puVar8 + -0x18) = 0x100b51;
    sub_00100912();
  }
  else {
    puStack_94 = (undefined1 *)0x1;
    uStack_9c = CONCAT44(in_ECX + 0x48,0x1009d5);
    uVar4 = sub_0010092e();
    uStack_9c = CONCAT44(uVar4,relocation_candidate_00100cf3);
    piStack_a0 = (int *)0x1009e4;
    puStack_94 = (undefined1 *)(in_ECX + 0x40);
    piStack_a0 = (int *)sub_001032fc();
    uStack_ac._4_4_ = 0x1009eb;
    piStack_a4 = (int *)(in_ECX + 0x40);
    piStack_a0 = (int *)sub_00100912();
    piStack_a4 = (int *)0x1009f4;
    sub_001032ec();
  }
  return;
}



/* ==== relocation_candidate_00100b5d @ 00100b5d ==== 
 * signature: undefined relocation_candidate_00100b5d(void)
 * body: 00100b5d-00100b80;00100b85-00100bd6
 */

int relocation_candidate_00100b5d(undefined4 param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar2 = relocation_candidate_00300662(param_1);
  if (iVar2 == 0) {
                    /* VxD CALL device=0005 service=0003; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    *(undefined4 *)(in_ECX + 0x38) = 0x2d;
    *(undefined4 *)(in_ECX + 0x3c) = 2;
    *(undefined4 *)(in_ECX + 0x48) = 1;
    *(int *)(in_ECX + 0x44) = in_ECX;
    uVar3 = sub_001032fc(relocation_candidate_00100cf3,1,(undefined4 *)(in_ECX + 0x40));
    *(undefined4 *)(in_ECX + 0x40) = uVar3;
    BYTE_ARRAY_00100000[8] = 0;
    BYTE_ARRAY_00100000[9] = 0;
    BYTE_ARRAY_00100000[10] = 0;
    BYTE_ARRAY_00100000[0xb] = 0;
    BYTE_ARRAY_00100000[0x18] = 0;
    BYTE_ARRAY_00100000[0x19] = 0;
    BYTE_ARRAY_00100000[0x1a] = 0;
    BYTE_ARRAY_00100000[0x1b] = 0;
    BYTE_ARRAY_00100000[0xc] = 0;
    BYTE_ARRAY_00100000[0xd] = 0;
    BYTE_ARRAY_00100000[0xe] = 0;
    BYTE_ARRAY_00100000[0xf] = 0;
    BYTE_ARRAY_00100000[0x1c] = 0;
    BYTE_ARRAY_00100000[0x1d] = 0;
    BYTE_ARRAY_00100000[0x1e] = 0;
    BYTE_ARRAY_00100000[0x1f] = 0;
    BYTE_ARRAY_00100000[0] = 0;
    BYTE_ARRAY_00100000[1] = 0;
    BYTE_ARRAY_00100000[2] = 0;
    BYTE_ARRAY_00100000[3] = 0;
  }
  return iVar2;
}



/* ==== relocation_candidate_00100bd7 @ 00100bd7 ==== 
 * signature: undefined relocation_candidate_00100bd7(void)
 * body: 00100bd7-00100bf6
 */

void relocation_candidate_00100bd7(void)

{
  undefined4 uVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = sub_00100912(in_ECX + 0x40,0);
  sub_001032ec(uVar1);
  relocation_candidate_003006e8();
  return;
}



/* ==== relocation_candidate_00100bf7 @ 00100bf7 ==== 
 * signature: undefined relocation_candidate_00100bf7(void)
 * body: 00100bf7-00100c22
 */

void relocation_candidate_00100bf7(void)

{
  int iVar1;
  int in_ECX;
  longlong lVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
  lVar2 = relocation_candidate_0010016c(iVar1,iVar1 >> 0x1f,200,0);
  relocation_candidate_001000c0(lVar2 + 999,1000,0);
  return;
}



/* ==== sub_00100c23 @ 00100c23 ==== 
 * signature: undefined sub_00100c23(void)
 * body: 00100c23-00100c27
 * thunk to: relocation_candidate_003066a3
 */

undefined4 sub_00100c23(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  DAT_00400500 = relocation_candidate_00200114(4,0xc);
  if (DAT_00400500 == 0) {
    uVar1 = 0;
  }
  else {
    BYTE_ARRAY_00100000._32_4_ = relocation_candidate_0020010c(0x78,1);
    if (BYTE_ARRAY_00100000._32_4_ == 0) {
      relocation_candidate_002000fc(DAT_00400500);
      uVar1 = 0;
      DAT_00400500 = 0;
    }
    else {
      puVar3 = &DAT_00400508;
      iVar2 = 0;
      do {
        *(undefined **)(BYTE_ARRAY_00100000._32_4_ + iVar2) = puVar3;
        puVar3 = puVar3 + 0x10;
        iVar2 = iVar2 + 0xc;
      } while (iVar2 < 0x78);
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ==== sub_00100c28 @ 00100c28 ==== 
 * signature: undefined sub_00100c28(void)
 * body: 00100c28-00100c2c
 * thunk to: relocation_candidate_00306708
 */

undefined4 sub_00100c28(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100000._32_4_ != 0) {
    relocation_candidate_00200128(BYTE_ARRAY_00100000._32_4_,0);
    BYTE_ARRAY_00100000[0x20] = 0;
    BYTE_ARRAY_00100000[0x21] = 0;
    BYTE_ARRAY_00100000[0x22] = 0;
    BYTE_ARRAY_00100000[0x23] = 0;
  }
  if (DAT_00400500 != 0) {
    relocation_candidate_002000fc(DAT_00400500);
    DAT_00400500 = 0;
  }
  return 1;
}



/* ==== VxD_control @ 00100c30 ==== 
 * signature: undefined VxD_control(void)
 * body: 00100c30-00100c40;00100c43-00100c54;00100c5c-00100c99
 */

int __regparm3 VxD_control(int param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  undefined4 unaff_ESI;
  
                    /* export ordinal1 DDB field control; reconstructed synthetic analysis address
                        */
  if (param_1 == 0x1b) {
    iVar1 = sub_00100c23();
    return iVar1 + -1;
  }
  if (param_1 == 0x1c) {
    iVar1 = sub_00100c28();
    return iVar1 + -1;
  }
  if (param_1 != 0x23) {
    BYTE_ARRAY_0010029c[0x114] = 0;
    BYTE_ARRAY_0010029c[0x115] = 0;
    BYTE_ARRAY_0010029c[0x116] = 0;
    BYTE_ARRAY_0010029c[0x117] = 0;
    return param_1;
  }
  if ((0x4ff < (int)param_3) && ((int)param_3 < 0x521)) {
    iVar1 = sub_00101170();
    return iVar1;
  }
  if (param_3 < 0x45) {
                    /* WARNING: Read-only address (ram,0x001003b0) is written */
    BYTE_ARRAY_0010029c._276_4_ = unaff_ESI;
    iVar1 = (**(code **)(BYTE_ARRAY_0010029c + param_3 * 4))();
    return iVar1;
  }
  BYTE_ARRAY_0010029c[0x114] = 0;
  BYTE_ARRAY_0010029c[0x115] = 0;
  BYTE_ARRAY_0010029c[0x116] = 0;
  BYTE_ARRAY_0010029c[0x117] = 0;
  return 1;
}



/* ==== VxD_protected_api @ 00100c41 ==== 
 * signature: undefined VxD_protected_api(void)
 * body: 00100c41-00100c42
 */

void VxD_protected_api(void)

{
                    /* export ordinal1 DDB field protected_api; reconstructed synthetic analysis
                       address */
  return;
}



/* ==== VxD_service_0000 @ 00100c55 ==== 
 * signature: undefined VxD_service_0000(void)
 * body: 00100c55-00100c5b
 */

undefined4 VxD_service_0000(void)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  return 0x402;
}



/* ==== relocation_candidate_00100c9a @ 00100c9a ==== 
 * signature: undefined relocation_candidate_00100c9a(void)
 * body: 00100c9a-00100ca1
 */

undefined4 relocation_candidate_00100c9a(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 0;
}



/* ==== relocation_candidate_00100ca2 @ 00100ca2 ==== 
 * signature: undefined relocation_candidate_00100ca2(void)
 * body: 00100ca2-00100ca3;00100ca8-00100cb0
 */

bool relocation_candidate_00100ca2(void)

{
  code *pcVar1;
  undefined1 in_ZF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return !(bool)in_ZF;
}



/* ==== relocation_candidate_00100cb1 @ 00100cb1 ==== 
 * signature: undefined relocation_candidate_00100cb1(void)
 * body: 00100cb1-00100cb6;00100cbb-00100cd0
 */

undefined8 relocation_candidate_00100cb1(undefined4 *param_1,undefined4 *param_2,uint *param_3)

{
  code *pcVar1;
  undefined4 uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  uint unaff_EBX;
  undefined4 unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0021 service=0000; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  *param_1 = uVar2;
  *param_2 = extraout_ECX;
  *param_3 = unaff_EBX & 0xff;
  return CONCAT44(in_ECX,unaff_EBP);
}



/* ==== relocation_candidate_00100cd1 @ 00100cd1 ==== 
 * signature: undefined relocation_candidate_00100cd1(void)
 * body: 00100cd1-00100cd6;00100cdb-00100cf2
 */

undefined8 relocation_candidate_00100cd1(uint *param_1,uint *param_2,undefined4 *param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  undefined4 in_ECX;
  undefined4 extraout_ECX;
  undefined4 unaff_EBP;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0011 service=0000; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  *param_1 = (uint)(byte)((ushort)uVar2 >> 8);
  *param_2 = (uint)(byte)uVar2;
  *param_3 = extraout_ECX;
  return CONCAT44(in_ECX,unaff_EBP);
}



/* ==== relocation_candidate_00100cf3 @ 00100cf3 ==== 
 * signature: undefined relocation_candidate_00100cf3(void)
 * body: 00100cf3-00100d09
 */

undefined8 __regparm3
relocation_candidate_00100cf3(undefined4 param_1,int *param_2,undefined4 param_3)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  LOCK();
  iVar1 = *param_2;
  *param_2 = 0;
  UNLOCK();
  if (iVar1 != 0) {
    sub_00100969(param_2[1],param_3);
  }
  return CONCAT44(param_2,iVar1);
}



/* ==== relocation_candidate_00100d0a @ 00100d0a ==== 
 * signature: undefined relocation_candidate_00100d0a(void)
 * body: 00100d0a-00100d0d;00100d12-00100d12
 */

void relocation_candidate_00100d0a(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=002a service=000e; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== relocation_candidate_00100d13 @ 00100d13 ==== 
 * signature: undefined relocation_candidate_00100d13(void)
 * body: 00100d13-00100d16;00100d1b-00100d21;00100d26-00100d28
 */

void relocation_candidate_00100d13(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* VxD CALL device=0001 service=000f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== relocation_candidate_00100d29 @ 00100d29 ==== 
 * signature: undefined relocation_candidate_00100d29(void)
 * body: 00100d29-00100d36;00100d3b-00100d44;00100d49-00100d59;00100d5e-00100d63
 */

code * relocation_candidate_00100d29(undefined4 param_1,int param_2)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_2 == 0) {
                    /* VxD CALL device=0001 service=0003; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
                    /* VxD CALL device=0001 service=0011; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    pcVar1 = (code *)0xffffffff;
  }
  else {
                    /* VxD CALL device=0001 service=00fe; four following bytes are inline operands,
                       not x86 instructions */
    pcVar1 = (code *)swi(0x20);
    (*pcVar1)();
    pcVar1 = relocation_candidate_00100d13;
  }
  return pcVar1;
}



/* ==== sub_00100d64 @ 00100d64 ==== 
 * signature: undefined sub_00100d64(void)
 * body: 00100d64-00100d8c
 */

uint sub_00100d64(int param_1)

{
  uint uVar1;
  uint uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = param_1 - 5;
  if (uVar2 < 9) {
    uVar1 = 0xffffffff;
    if (*(int *)(BYTE_ARRAY_0010029c + uVar2 * 0x78 + 0x150) != 0) {
      uVar1 = uVar2;
    }
  }
  else {
    uVar1 = 0xffffffff;
  }
  return uVar1;
}



/* ==== relocation_candidate_00100d8d @ 00100d8d ==== 
 * signature: undefined relocation_candidate_00100d8d(void)
 * body: 00100d8d-00100dbd
 */

uint relocation_candidate_00100d8d(int param_1,int param_2)

{
  uint uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = param_1 - 4;
  if ((uVar1 < *(uint *)(BYTE_ARRAY_0010029c + param_2 * 0x78 + 0x130)) ||
     (*(uint *)(BYTE_ARRAY_0010029c + param_2 * 0x78 + 300) < uVar1)) {
    uVar1 = 0;
  }
  else {
    uVar1 = (*(int *)(param_1 + 0x60) == 0) - 1 & uVar1;
  }
  return uVar1;
}



/* ==== relocation_candidate_00100dbe @ 00100dbe ==== 
 * signature: undefined relocation_candidate_00100dbe(void)
 * body: 00100dbe-00100dcd
 */

uint relocation_candidate_00100dbe(uint param_1,int param_2)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return (param_2 + 1) * 0x10000 | param_1 | 0x8000;
}



/* ==== sub_00100dce @ 00100dce ==== 
 * signature: undefined sub_00100dce(void)
 * body: 00100dce-00100e29
 */

void sub_00100dce(uint param_1,uint *param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = (param_1 >> 0x10) - 1;
  *param_2 = param_1 & 0x7fff;
  *param_3 = uVar1;
  if ((((9 < uVar1) || (iVar2 = uVar1 * 0x78, (BYTE_ARRAY_0010029c[iVar2 + 0x11c] & 1) == 0)) ||
      (*(uint *)(BYTE_ARRAY_0010029c + iVar2 + 0x134) <= *param_2)) ||
     (((*(int *)(BYTE_ARRAY_0010029c + iVar2 + 0x128) == 0 ||
       (iVar2 = *(int *)(BYTE_ARRAY_0010029c + iVar2 + 0x128) + *param_2 * 0xb4, iVar2 == 0)) ||
      (*(int *)(iVar2 + 0xb0) == 0)))) {
    *param_2 = 0xffffffff;
  }
  return;
}



/* ==== relocation_candidate_00100e2a @ 00100e2a ==== 
 * signature: undefined relocation_candidate_00100e2a(void)
 * body: 00100e2a-00100e69
 */

void relocation_candidate_00100e2a(int param_1,uint param_2,uint param_3)

{
  uint *puVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  for (puVar1 = *(uint **)(BYTE_ARRAY_0010029c + param_1 * 0x78 + 0x154); puVar1 != (uint *)0x0;
      puVar1 = (uint *)puVar1[5]) {
    if ((((*puVar1 & param_2) != 0) && (puVar1[2] == param_3)) && ((code *)puVar1[1] != (code *)0x0)
       ) {
      (*(code *)puVar1[1])(puVar1[4],param_2);
    }
  }
  return;
}



/* ==== sub_00100e6a @ 00100e6a ==== 
 * signature: undefined sub_00100e6a(void)
 * body: 00100e6a-00100ee3
 */

void sub_00100e6a(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar2 = param_2 >> 2;
  if (((param_2 & 1) != 0) && (uVar2 == 0)) {
    relocation_candidate_00100e2a(param_1,1,0);
  }
  iVar3 = 0;
  for (; uVar2 != 0; uVar2 = uVar2 >> 2) {
    if ((uVar2 & 1) != 0) {
      uVar1 = relocation_candidate_00100dbe(iVar3,param_1);
      relocation_candidate_00100e2a(param_1,2,uVar1);
    }
    if ((uVar2 & 2) != 0) {
      uVar1 = relocation_candidate_00100dbe(iVar3,param_1);
      relocation_candidate_00100e2a(param_1,4,uVar1);
    }
    iVar3 = iVar3 + 1;
  }
  return;
}



/* ==== relocation_candidate_00100ee4 @ 00100ee4 ==== 
 * signature: undefined relocation_candidate_00100ee4(void)
 * body: 00100ee4-00100f1a
 */

undefined4 relocation_candidate_00100ee4(code *param_1)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = 0x80004001;
  if (param_1 != (code *)0x0) {
    uVar1 = (*param_1)();
  }
  return uVar1;
}



/* ==== sub_00100f1b @ 00100f1b ==== 
 * signature: undefined sub_00100f1b(void)
 * body: 00100f1b-00100fcb
 */

void sub_00100f1b(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  int aiStack_24 [5];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)&stack0xfffffff0;
  iVar6 = param_1 * 0x78;
  if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x124) != -1) {
    piVar5 = aiStack_24 + 4;
    aiStack_24[4] = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x124);
    iVar2 = relocation_candidate_00103344();
    piVar1 = aiStack_24 + 4;
    while (iVar2 != 0) {
      if (*(int *)(iVar2 + 100) != 0) {
        *(undefined4 *)(iVar2 + 100) = 0;
        *(int *)((int)piVar1 + -4) = iVar2 + 4;
        *(undefined4 *)((int)piVar1 + -8) = 0x100;
        *(int *)((int)piVar1 + -0xc) = param_1;
        *(undefined4 *)((int)piVar1 + -0x10) = 0x100f59;
        relocation_candidate_00100e2a();
      }
      *(int *)((int)piVar1 + -4) = iVar2;
      piVar5 = (int *)((int)piVar1 + -8);
      *(undefined4 *)((int)piVar1 + -8) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x124);
      *(undefined4 *)((int)piVar1 + -0xc) = 0x100f68;
      iVar2 = relocation_candidate_00103334();
      piVar1 = (int *)((int)piVar1 + -8);
    }
  }
  if ((*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128) != 0) &&
     (uVar4 = 0, *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x134) != 0)) {
    iVar2 = 0;
    do {
      piVar1 = (int *)(*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128) + 0xb0 + iVar2);
      if (*piVar1 != 0) {
        *(int *)((int)piVar5 + -4) = param_1;
        *(uint *)((int)piVar5 + -8) = uVar4;
        *piVar1 = 0;
        *(undefined4 *)((int)piVar5 + -0xc) = 0x100fa4;
        uVar3 = relocation_candidate_00100dbe();
        *(undefined4 *)((int)piVar5 + -4) = uVar3;
        *(undefined4 *)((int)piVar5 + -8) = 0x200;
        *(int *)((int)piVar5 + -0xc) = param_1;
        *(undefined4 *)((int)piVar5 + -0x10) = 0x100fb5;
        relocation_candidate_00100e2a();
      }
      iVar2 = iVar2 + 0xb4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x134));
  }
  return;
}



/* ==== sub_00100fcc @ 00100fcc ==== 
 * signature: undefined sub_00100fcc(void)
 * body: 00100fcc-00101071
 */

void sub_00100fcc(int param_1)

{
  int iVar1;
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  code *local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = param_1 * 0x78;
  if ((BYTE_ARRAY_0010029c[iVar1 + 0x11c] & 0x10) == 0) {
    local_14 = *(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x140);
    if ((local_14 != 0) && (*(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x13c) != 0)) {
      local_10 = 0;
      local_8 = param_1;
      local_18 = 0x14;
      local_c = relocation_candidate_00102dd8;
      relocation_candidate_00100ee4
                (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar1 + 0x160),
                 *(undefined4 *)(BYTE_ARRAY_0010029c + iVar1 + 0x120),&local_18,0);
    }
  }
  else {
    if (*(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x140) != 0) {
      local_14 = 0;
      local_10 = 0;
      local_8 = param_1;
      local_18 = 0x14;
      local_c = relocation_candidate_00102dd8;
      relocation_candidate_00100ee4
                (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar1 + 0x160),
                 *(undefined4 *)(BYTE_ARRAY_0010029c + iVar1 + 0x120),&local_18,0);
    }
    sub_00100f1b(param_1);
  }
  return;
}



/* ==== relocation_candidate_00101072 @ 00101072 ==== 
 * signature: undefined relocation_candidate_00101072(void)
 * body: 00101072-00101108
 */

undefined8 __regparm2
relocation_candidate_00101072
          (undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4,int param_5)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  param_5 = param_5 + -1;
  if ((param_4 & 4) == 0) {
    if ((param_4 & 8) == 0) {
      if ((param_4 & 1) == 0) {
        if ((param_4 & 2) == 0) goto LAB_00101103;
        BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] =
             BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] & 0xef;
        sub_00100fcc(param_5);
        uVar1 = 0x10;
      }
      else {
        BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] =
             BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] | 0x10;
        sub_00100fcc(param_5);
        uVar1 = 8;
      }
    }
    else {
      BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] =
           BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] | 0x10;
      sub_00100fcc(param_5);
      uVar1 = 0x20;
    }
  }
  else {
    BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] = BYTE_ARRAY_0010029c[param_5 * 0x78 + 0x11c] & 0xef
    ;
    sub_00100fcc(param_5);
    uVar1 = 0x40;
  }
  relocation_candidate_00100e2a(param_5,uVar1,0);
LAB_00101103:
  return CONCAT44(param_2,param_1);
}



/* ==== sub_00101109 @ 00101109 ==== 
 * signature: undefined sub_00101109(void)
 * body: 00101109-0010110d
 */

undefined4 sub_00101109(undefined4 param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return param_1;
}



/* ==== sub_0010110e @ 0010110e ==== 
 * signature: undefined sub_0010110e(void)
 * body: 0010110e-0010116f
 */

undefined4
sub_0010110e(uint param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((param_1 < 0x500) || (0x51a < param_1)) {
    local_8 = 1;
  }
  else {
    sub_00101109(param_1 - 0x500);
    if (param_4 == 0) {
      local_8 = 0;
    }
    else {
      local_8 = 0;
      (**(code **)(BYTE_ARRAY_0010029c + (param_1 - 0x500) * 4 + 0x57c))
                (param_2,param_3,param_4,param_5,&local_8);
    }
  }
  return local_8;
}



/* ==== sub_00101170 @ 00101170 ==== 
 * signature: undefined sub_00101170(void)
 * body: 00101170-00101199
 */

bool sub_00101170(int param_1)

{
  undefined4 uVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = sub_0010110e(*(undefined4 *)(param_1 + 0xc),*(undefined4 *)(param_1 + 0x10),
                       *(undefined4 *)(param_1 + 0x14),*(undefined4 *)(param_1 + 0x18),
                       *(undefined4 *)(param_1 + 0x1c));
  **(undefined4 **)(param_1 + 0x20) = uVar1;
  return *(int *)(param_1 + 0x20) != 0;
}



/* ==== VxD_service_0003 @ 0010119a ==== 
 * signature: undefined VxD_service_0003(void)
 * body: 0010119a-001011b5
 */

void VxD_service_0003(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     undefined4 param_5)

{
                    /* DDB service table; reconstructed synthetic analysis address */
  sub_0010110e(param_1,param_2,param_3,param_4,param_5);
  return;
}



/* ==== relocation_candidate_001011b6 @ 001011b6 ==== 
 * signature: undefined relocation_candidate_001011b6(void)
 * body: 001011b6-001011ed
 */

bool relocation_candidate_001011b6(int *param_1,int param_2)

{
  int iVar1;
  bool bVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = param_2 * 0x78;
  if ((((param_1 < *(int **)(BYTE_ARRAY_0010029c + iVar1 + 0x130)) ||
       (*(int **)(BYTE_ARRAY_0010029c + iVar1 + 300) < param_1)) || (*param_1 != 0x74)) ||
     ((BYTE_ARRAY_0010029c[iVar1 + 0x11c] & 1) == 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = param_1[0x18] == param_2;
  }
  return bVar2;
}



/* ==== relocation_candidate_001011ee @ 001011ee ==== 
 * signature: undefined relocation_candidate_001011ee(void)
 * body: 001011ee-001013b3
 */

uint relocation_candidate_001011ee(int param_1,uint param_2,int param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 local_24;
  undefined4 local_20;
  int local_1c;
  code *local_18;
  int local_14;
  uint local_10;
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar6 = param_1 * 0x78;
  if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x13c) == 0) {
    local_8 = 0x80004001;
  }
  else {
    local_c = *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140);
    uVar7 = 0;
    uVar2 = 8;
    if (*(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x134) != 0) {
      iVar3 = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128);
      do {
        if ((((param_2 & uVar2) != 0) && ((local_c & uVar2) != 0)) &&
           (*(int *)(iVar3 + 0x84) != param_3)) {
          return 0x88760168;
        }
        uVar2 = uVar2 << 2;
        iVar3 = iVar3 + 0xb4;
        uVar7 = uVar7 + 1;
      } while (uVar7 < *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x134));
    }
    local_10 = param_2 & 1;
    if (local_10 != 0) {
      *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x144) =
           *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x144) + 1;
      BYTE_ARRAY_0010029c[iVar6 + 0x140] = BYTE_ARRAY_0010029c[iVar6 + 0x140] | 1;
    }
    uVar2 = 4;
    uVar7 = 8;
    iVar3 = 0;
    local_8 = 0;
    if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x134) != 0) {
      do {
        iVar4 = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128) + iVar3;
        if ((param_2 & uVar2) != 0) {
          *(int *)(iVar4 + 0x7c) = *(int *)(iVar4 + 0x7c) + 1;
          *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140) =
               *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140) | uVar2;
        }
        if ((param_2 & uVar7) != 0) {
          *(int *)(iVar4 + 0x80) = *(int *)(iVar4 + 0x80) + 1;
          *(int *)(iVar4 + 0x84) = param_3;
          *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140) =
               *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140) | uVar7;
        }
        uVar2 = uVar2 << 2;
        iVar3 = iVar3 + 0xb4;
        uVar7 = uVar7 << 2;
        local_8 = local_8 + 1;
      } while (local_8 < *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x134));
    }
    if ((param_2 & local_c) == param_2) {
      local_8 = 0;
    }
    else {
      local_20 = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x140);
      local_1c = param_3;
      local_14 = param_1;
      local_24 = 0x14;
      local_18 = relocation_candidate_00102dd8;
      if (((BYTE_ARRAY_0010029c[iVar6 + 0x11c] & 0x10) == 0) &&
         (local_8 = relocation_candidate_00100ee4
                              (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x160),
                               *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x120),&local_24,0),
         local_8 != 0)) {
        *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x140) = local_c;
        if (local_10 != 0) {
          *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x144) =
               *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x144) + -1;
        }
        uVar2 = 4;
        uVar7 = 8;
        uVar5 = 0;
        if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x134) != 0) {
          iVar3 = 0;
          do {
            iVar4 = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128);
            if ((param_2 & uVar2) != 0) {
              piVar1 = (int *)(iVar4 + iVar3 + 0x7c);
              *piVar1 = *piVar1 + -1;
            }
            if ((param_2 & uVar7) != 0) {
              piVar1 = (int *)(iVar4 + iVar3 + 0x80);
              *piVar1 = *piVar1 + -1;
            }
            uVar2 = uVar2 << 2;
            iVar3 = iVar3 + 0xb4;
            uVar7 = uVar7 << 2;
            uVar5 = uVar5 + 1;
          } while (uVar5 < *(uint *)(BYTE_ARRAY_0010029c + iVar6 + 0x134));
        }
      }
      if ((local_c == 0) && (param_2 != 0)) {
        sub_00103354(*(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x13c));
      }
    }
  }
  return local_8;
}



/* ==== relocation_candidate_001013b4 @ 001013b4 ==== 
 * signature: undefined relocation_candidate_001013b4(void)
 * body: 001013b4-001014de
 */

uint relocation_candidate_001013b4(int param_1,uint param_2)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 local_24;
  uint local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  param_1 = param_1 * 0x78;
  if (*(int *)(BYTE_ARRAY_0010029c + param_1 + 0x13c) == 0) {
    local_8 = 0x80004001;
  }
  else {
    puVar1 = (uint *)(BYTE_ARRAY_0010029c + param_1 + 0x140);
    local_10 = *puVar1;
    if (((param_2 & 1) != 0) && ((local_10 & 1) != 0)) {
      iVar2 = *(int *)(BYTE_ARRAY_0010029c + param_1 + 0x144);
      if ((iVar2 == 0) ||
         (iVar2 = iVar2 + -1, *(int *)(BYTE_ARRAY_0010029c + param_1 + 0x144) = iVar2, iVar2 == 0))
      {
        *(byte *)puVar1 = (byte)*puVar1 & 0xfe;
      }
    }
    uVar4 = 4;
    uVar5 = 8;
    local_8 = 0;
    if (*(int *)(BYTE_ARRAY_0010029c + param_1 + 0x134) != 0) {
      local_c = 0;
      do {
        iVar2 = *(int *)(BYTE_ARRAY_0010029c + param_1 + 0x128) + local_c;
        if ((((param_2 & uVar4) != 0) && ((*puVar1 & uVar4) != 0)) &&
           ((*(int *)(iVar2 + 0x7c) == 0 ||
            (iVar3 = *(int *)(iVar2 + 0x7c) + -1, *(int *)(iVar2 + 0x7c) = iVar3, iVar3 == 0)))) {
          *puVar1 = *puVar1 & ~uVar4;
        }
        if ((((param_2 & uVar5) != 0) && ((*puVar1 & uVar5) != 0)) &&
           ((*(int *)(iVar2 + 0x80) == 0 ||
            (iVar3 = *(int *)(iVar2 + 0x80) + -1, *(int *)(iVar2 + 0x80) = iVar3, iVar3 == 0)))) {
          *(undefined4 *)(iVar2 + 0x84) = 0;
          *puVar1 = *puVar1 & ~uVar5;
        }
        uVar4 = uVar4 << 2;
        local_8 = local_8 + 1;
        uVar5 = uVar5 << 2;
        local_c = local_c + 0xb4;
      } while (local_8 < *(uint *)(BYTE_ARRAY_0010029c + param_1 + 0x134));
    }
    if ((param_2 & local_10) == 0) {
      local_8 = 0;
    }
    else {
      local_24 = 0x14;
      local_20 = *puVar1;
      local_1c = 0;
      local_18 = 0;
      local_14 = 0;
      if ((BYTE_ARRAY_0010029c[param_1 + 0x11c] & 0x10) == 0) {
        local_8 = relocation_candidate_00100ee4
                            (*(undefined4 *)(BYTE_ARRAY_0010029c + param_1 + 0x160),
                             *(undefined4 *)(BYTE_ARRAY_0010029c + param_1 + 0x120),&local_24,0);
      }
    }
  }
  return local_8;
}



/* ==== relocation_candidate_001014df @ 001014df ==== 
 * signature: undefined relocation_candidate_001014df(void)
 * body: 001014df-0010150e
 */

undefined4
relocation_candidate_001014df
          (undefined4 param_1,undefined4 param_2,undefined4 *param_3,int param_4,undefined4 *param_5
          )

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0xc;
  if (param_4 == 0xc) {
    param_3[1] = 1;
    param_3[2] = 0;
    *param_3 = 0;
  }
  else {
    *param_3 = 0x80070057;
  }
  return 0;
}



/* ==== sub_0010150f @ 0010150f ==== 
 * signature: undefined sub_0010150f(void)
 * body: 0010150f-001015d7
 */

undefined4 sub_0010150f(int *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined1 local_24 [4];
  int local_20 [3];
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  param_3[1] = 0;
  *param_3 = -0x7ff8ffa9;
  *param_5 = 8;
  if ((((param_2 == 0x14) && (param_4 == 8)) && (param_1 != (int *)0x0)) &&
     (((*param_1 - 1U < 9 &&
       (iVar1 = (*param_1 - 1U) * 0x78, (BYTE_ARRAY_0010029c[iVar1 + 0x11c] & 1) != 0)) &&
      (param_1[1] != 0)))) {
    local_20[1] = 0x80;
    local_14 = 0;
    local_10 = 0;
    *(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x150) =
         *(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x150) + 1;
    local_20[2] = param_1[1];
    local_20[0] = *param_1 + 4;
    local_c = param_1[4];
    sub_00102942(local_20,0x18,&local_8,4,local_24);
    if (local_8 == 0) {
      iVar1 = *param_1;
      *param_3 = 0;
      param_3[1] = iVar1 + 4;
    }
    else {
      *(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x150) =
           *(int *)(BYTE_ARRAY_0010029c + iVar1 + 0x150) + -1;
      *param_3 = local_8;
    }
  }
  return 0;
}



/* ==== relocation_candidate_001015d8 @ 001015d8 ==== 
 * signature: undefined relocation_candidate_001015d8(void)
 * body: 001015d8-001016ed
 */

undefined4
relocation_candidate_001015d8
          (uint *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  bool bVar1;
  undefined1 *puVar2;
  uint uVar3;
  int iVar4;
  byte *pbVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 uStackY_28;
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  *param_3 = 0x80070057;
  if (param_2 != 4) {
    return 0;
  }
  if (param_4 != 4) {
    return 0;
  }
  if (param_1 == (uint *)0x0) {
    return 0;
  }
  sub_00100dce(*param_1,&local_c,&local_8);
  puVar7 = &stack0xffffffe8;
  if (*param_1 < 0xd) {
    uVar3 = sub_00100d64(*param_1);
    if (8 < uVar3) {
      return 0;
    }
    pbVar5 = BYTE_ARRAY_0010029c + uVar3 * 0x78 + 0x150;
  }
  else {
    if ((9 < local_c) || (8 < local_8)) {
      bVar1 = false;
      pbVar5 = BYTE_ARRAY_0010029c + 0x124;
      do {
        if (bVar1) goto LAB_00101654;
        if (((pbVar5[-8] & 1) != 0) && (*(int *)pbVar5 != -1)) {
          puVar6 = puVar7 + -4;
          *(int *)(puVar7 + -4) = *(int *)pbVar5;
          *(undefined4 *)(puVar7 + -8) = 0x1016ab;
          iVar4 = relocation_candidate_00103344();
          puVar2 = puVar7 + -4;
          while ((puVar7 = puVar6, iVar4 != 0 && (puVar7 = puVar2, !bVar1))) {
            if ((-4 - iVar4) + *param_1 == 0) {
              bVar1 = true;
              *(int *)(iVar4 + 100) = *(int *)(iVar4 + 100) + -1;
            }
            *(int *)(puVar2 + -4) = iVar4;
            puVar6 = puVar2 + -8;
            *(int *)(puVar2 + -8) = *(int *)pbVar5;
            *(undefined4 *)(puVar2 + -0xc) = 0x1016ce;
            iVar4 = relocation_candidate_00103334();
            puVar2 = puVar2 + -8;
          }
        }
        pbVar5 = pbVar5 + 0x78;
      } while (pbVar5 < BYTE_ARRAY_0010029c + 0x55c);
      if (!bVar1) {
        return 0;
      }
      goto LAB_00101654;
    }
    iVar4 = local_c * 0xb4 + *(int *)(BYTE_ARRAY_0010029c + local_8 * 0x78 + 0x128);
    if (iVar4 == 0) goto LAB_00101654;
    pbVar5 = (byte *)(iVar4 + 0xb0);
  }
  if (*(int *)pbVar5 != 0) {
    *(int *)pbVar5 = *(int *)pbVar5 + -1;
  }
LAB_00101654:
  *param_3 = 0;
  return 0;
}



/* ==== sub_001016ee @ 001016ee ==== 
 * signature: undefined sub_001016ee(void)
 * body: 001016ee-001017ed
 */

undefined4
sub_001016ee(undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 8;
  param_3[1] = 0;
  *param_3 = -0x7ff8ffa9;
  if (((param_2 == 0x18) && (param_4 == 8)) && (param_1 != (undefined4 *)0x0)) {
    local_8 = sub_00100d64(*param_1);
    if (local_8 < 9) {
      iVar1 = relocation_candidate_001011b6(param_1[1],local_8);
      if ((iVar1 != 0) && (param_1[2] != 0)) {
        iVar1 = param_1[1];
        if ((*(int *)(iVar1 + 100) == 0) &&
           ((BYTE_ARRAY_0010029c[local_8 * 0x78 + 0x11c] & 0x10) == 0)) {
          *(undefined4 *)(iVar1 + 100) = 1;
          local_18 = iVar1 + 4;
          local_24 = *param_1;
          local_1c = param_1[2];
          local_10 = param_1[5];
          local_20 = 0x100;
          local_14 = 0;
          sub_00102942(&local_24,0x18,&local_c,4,local_28);
          if (local_c == 0) {
            iVar1 = param_1[1];
            *param_3 = 0;
            param_3[1] = iVar1 + 4;
          }
          else {
            *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + -1;
            param_3[1] = 0;
            *param_3 = local_c;
          }
        }
      }
    }
  }
  return 0;
}



/* ==== sub_001017ee @ 001017ee ==== 
 * signature: undefined sub_001017ee(void)
 * body: 001017ee-0010190a
 */

undefined4
sub_001017ee(undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 8;
  param_3[1] = 0;
  *param_3 = -0x7ff8ffa9;
  if (((param_2 == 0x18) && (param_4 == 8)) && (param_1 != (undefined4 *)0x0)) {
    local_8 = sub_00100d64(*param_1);
    if (local_8 < 9) {
      iVar2 = local_8 * 0x78;
      if (((uint)param_1[1] < *(uint *)(BYTE_ARRAY_0010029c + iVar2 + 0x134)) && (param_1[2] != 0))
      {
        piVar1 = (int *)(*(int *)(BYTE_ARRAY_0010029c + iVar2 + 0x128) + 0xb0 + param_1[1] * 0xb4);
        if ((*piVar1 == 0) && ((BYTE_ARRAY_0010029c[iVar2 + 0x11c] & 0x10) == 0)) {
          *piVar1 = 1;
          local_24 = *param_1;
          local_1c = param_1[2];
          local_20 = 0x200;
          local_18 = relocation_candidate_00100dbe(param_1[1],local_8);
          local_10 = param_1[5];
          local_14 = 0;
          sub_00102942(&local_24,0x18,&local_c,4,local_28);
          if (local_c == 0) {
            iVar2 = relocation_candidate_00100dbe(param_1[1],local_8);
            param_3[1] = iVar2;
            *param_3 = 0;
          }
          else {
            *piVar1 = *piVar1 + -1;
            param_3[1] = 0;
            *param_3 = local_c;
          }
        }
      }
    }
  }
  return 0;
}



/* ==== relocation_candidate_0010190b @ 0010190b ==== 
 * signature: undefined relocation_candidate_0010190b(void)
 * body: 0010190b-001019ac
 */

undefined4
relocation_candidate_0010190b
          (undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 8;
  *param_3 = 0x80070057;
  if (((param_2 == 8) && (param_4 == 8)) && (param_1 != (undefined4 *)0x0)) {
    uVar1 = sub_00100d64(*param_1);
    if (uVar1 < 9) {
      sub_00100dce(param_1[1],&local_8,local_c);
      if (local_8 != -1) {
        iVar2 = *(int *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x128) + local_8 * 0xb4;
        if ((*(byte *)(iVar2 + 0x24) & 0x40) == 0) {
          if (*(int *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x13c) == 0) {
            *param_3 = 0x80004001;
          }
          else {
            param_3[1] = *(undefined4 *)(iVar2 + 0x88);
            *param_3 = 0;
          }
        }
        else {
          *param_3 = 0x80004001;
        }
      }
    }
  }
  return 0;
}



/* ==== relocation_candidate_001019ad @ 001019ad ==== 
 * signature: undefined relocation_candidate_001019ad(void)
 * body: 001019ad-00101a5d
 */

undefined4
relocation_candidate_001019ad
          (undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 local_c [4];
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 != 0xc) || (param_4 != 4)) || (param_1 == (undefined4 *)0x0)) ||
     ((uVar1 = sub_00100d64(*param_1), 8 < uVar1 ||
      (sub_00100dce(param_1[1],&local_8,local_c), local_8 == -1)))) {
    *param_3 = 0x80070057;
    return 0;
  }
  iVar2 = *(int *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x128) + local_8 * 0xb4;
  if ((*(byte *)(iVar2 + 0x24) & 0x40) != 0) {
    *param_3 = 0x80004001;
    return 0;
  }
  if (*(int *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x13c) == 0) {
    *param_3 = 0x80004001;
    return 0;
  }
  *(undefined4 *)(iVar2 + 0x88) = param_1[2];
  *param_3 = 0;
  return 0;
}



/* ==== relocation_candidate_00101a5e @ 00101a5e ==== 
 * signature: undefined relocation_candidate_00101a5e(void)
 * body: 00101a5e-00101ba5
 */

undefined4
relocation_candidate_00101a5e
          (undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int local_c;
  undefined1 local_8 [4];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 != 0x14) || (param_4 != 4)) || (param_1 == (undefined4 *)0x0)) ||
     ((uVar3 = sub_00100d64(*param_1), 8 < uVar3 ||
      (sub_00100dce(param_1[1],&local_c,local_8), local_c == -1)))) {
    *param_3 = 0x80070057;
    return 0;
  }
  iVar5 = *(int *)(BYTE_ARRAY_0010029c + uVar3 * 0x78 + 0x128) + local_c * 0xb4;
  if ((*(uint *)(iVar5 + 0x24) & 0xc0) != 0) {
    *param_3 = 0x80004001;
    return 0;
  }
  if (*(int *)(BYTE_ARRAY_0010029c + uVar3 * 0x78 + 0x13c) == 0) {
    *param_3 = 0x80004001;
    return 0;
  }
  *(byte *)(iVar5 + 0xa0) = *(byte *)(iVar5 + 0xa0) | 4;
  *(undefined4 *)(iVar5 + 0x8c) = param_1[4];
  uVar3 = param_1[3];
  *(uint *)(iVar5 + 0x90) = uVar3;
  if ((param_1[3] == 0) && ((uint)param_1[2] <= *(uint *)(iVar5 + 0x88))) {
    iVar4 = *(uint *)(iVar5 + 0x88) + 2;
  }
  else {
    uVar1 = param_1[2];
    if ((uVar1 == 0) && (param_1[4] != 0)) {
      iVar4 = *(int *)(iVar5 + 0x88) + 2;
    }
    else {
      uVar2 = *(uint *)(iVar5 + 0x88);
      if (uVar1 <= uVar2) {
        if (uVar3 == 0) {
          *(uint *)(iVar5 + 0x94) = uVar2 + 2;
        }
        else {
          param_1[2] = *(int *)(iVar5 + 0x90) * ((uVar2 - uVar1) / uVar3 + 1) + uVar1;
        }
      }
      iVar4 = param_1[2];
    }
  }
  *(int *)(iVar5 + 0x94) = iVar4;
  *param_3 = 0;
  return 0;
}



/* ==== relocation_candidate_00101ba6 @ 00101ba6 ==== 
 * signature: undefined relocation_candidate_00101ba6(void)
 * body: 00101ba6-00101cdd
 */

undefined4 relocation_candidate_00101ba6(int param_1,int param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  byte *pbVar2;
  uint uVar3;
  int iVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar4 = relocation_candidate_001011b6(param_2,param_1);
  if (iVar4 == 0) {
    *param_3 = 0x80070057;
    return 0;
  }
  if ((*(byte *)(param_2 + 4) & 0x80) == 0) {
    *param_3 = 0x80070057;
    return 0;
  }
  puVar1 = param_3 + 1;
  pbVar2 = (byte *)(param_3 + 2);
  iVar4 = 0;
  *puVar1 = 0;
  pbVar2[0] = 0;
  pbVar2[1] = 0;
  pbVar2[2] = 0;
  pbVar2[3] = 0;
  if (*(int *)(param_2 + 0x34) != -1) {
    iVar4 = *(int *)(BYTE_ARRAY_0010029c + param_1 * 0x78 + 0x128) + *(int *)(param_2 + 0x34) * 0xb4
    ;
  }
  uVar3 = *(uint *)(param_2 + 0x1c);
  if ((uVar3 & 0x400000) != 0) {
    if ((uVar3 & 0x200000) != 0) {
      pbVar2[0] = 1;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      *puVar1 = 1;
      goto LAB_00101cb5;
    }
    if (iVar4 != 0) {
      if ((*(byte *)(iVar4 + 8) & 8) != 0) {
        pbVar2[0] = 2;
        pbVar2[1] = 0;
        pbVar2[2] = 0;
        pbVar2[3] = 0;
        *puVar1 = 2;
        goto LAB_00101cb5;
      }
      if (iVar4 != 0) goto LAB_00101cb5;
    }
    if ((uVar3 & 0x800000) != 0) {
      pbVar2[0] = 2;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      *puVar1 = 2;
    }
    goto LAB_00101cb5;
  }
  if ((uVar3 & 0x200000) != 0) {
    pbVar2[0] = 1;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
  }
  if (iVar4 == 0) {
LAB_00101c73:
    if ((*(byte *)(param_2 + 0x1e) & 0x80) == 0) {
LAB_00101ca0:
      if ((BYTE_ARRAY_0010029c[param_1 * 0x78 + 0x11c] & 4) != 0) {
        *puVar1 = 1;
      }
      goto LAB_00101cb5;
    }
  }
  else if ((*(byte *)(iVar4 + 8) & 8) == 0) {
    if (iVar4 == 0) goto LAB_00101c73;
    goto LAB_00101ca0;
  }
  *puVar1 = 2;
  if ((BYTE_ARRAY_0010029c[param_1 * 0x78 + 0x11c] & 2) != 0) {
    *puVar1 = 3;
  }
  if (*(int *)pbVar2 == 0) {
    pbVar2[0] = 2;
    pbVar2[1] = 0;
    pbVar2[2] = 0;
    pbVar2[3] = 0;
  }
LAB_00101cb5:
  if ((*(byte *)(param_2 + 0x5c) & 1) != 0) {
    *pbVar2 = *pbVar2 | 4;
  }
  if (((iVar4 != 0) && ((*(byte *)(iVar4 + 8) & 1) != 0)) && ((*(byte *)(iVar4 + 0x24) & 0x10) != 0)
     ) {
    *pbVar2 = *pbVar2 | 8;
  }
  *param_3 = 0;
  return 0;
}



/* ==== relocation_candidate_00101cde @ 00101cde ==== 
 * signature: undefined relocation_candidate_00101cde(void)
 * body: 00101cde-00101d3a
 */

undefined4
relocation_candidate_00101cde
          (undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0xc;
  if ((((param_2 == 8) && (param_4 == 0xc)) && (param_1 != (undefined4 *)0x0)) &&
     (uVar1 = sub_00100d64(*param_1), uVar1 < 9)) {
    uVar2 = relocation_candidate_00100d8d(param_1[1],uVar1);
    uVar2 = relocation_candidate_00101ba6(uVar1,uVar2,param_3);
    return uVar2;
  }
  *param_3 = 0x80070057;
  return 0;
}



/* ==== relocation_candidate_00101d3b @ 00101d3b ==== 
 * signature: undefined relocation_candidate_00101d3b(void)
 * body: 00101d3b-00101fb6
 */

undefined4
relocation_candidate_00101d3b
          (undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  bool bVar6;
  int local_38;
  uint local_34;
  undefined4 local_2c;
  int local_28;
  uint local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  int local_14;
  undefined1 local_10 [4];
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if (((((param_2 != 0x10) || (param_4 != 4)) || (param_1 == (undefined4 *)0x0)) ||
      (local_8 = sub_00100d64(*param_1), 8 < local_8)) ||
     (((param_1[2] & 1) != 0 && ((param_1[2] & 2) != 0)))) {
    *param_3 = -0x7ff8ffa9;
    return 0;
  }
  if ((BYTE_ARRAY_0010029c[local_8 * 0x78 + 0x11c] & 8) != 0) {
    *param_3 = -0x7fffbfff;
    return 0;
  }
  if (*(int *)(BYTE_ARRAY_0010029c + local_8 * 0x78 + 0x13c) == 0) {
    *param_3 = -0x7fffbfff;
    return 0;
  }
  local_20 = *param_1;
  local_1c = param_1[1];
  relocation_candidate_00101cde(&local_20,8,&local_38,0xc,local_10);
  iVar1 = relocation_candidate_00100d8d(param_1[1],local_8);
  if (local_38 != 0) {
    *param_3 = local_38;
    return 0;
  }
  uVar3 = param_1[2];
  if ((local_34 & uVar3) != uVar3) {
    *param_3 = -0x7789ffd8;
    return 0;
  }
  if ((((uVar3 & 1) != 0) && ((*(byte *)(iVar1 + 0x1e) & 0x20) != 0)) ||
     (((uVar3 & 2) != 0 && ((*(byte *)(iVar1 + 0x1e) & 0x20) == 0)))) {
    *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 1;
    *param_3 = 0;
    return 0;
  }
  bVar6 = false;
  iVar5 = 0;
  if (*(int *)(iVar1 + 0x34) != -1) {
    iVar5 = *(int *)(iVar1 + 0x34) * 0xb4 + *(int *)(BYTE_ARRAY_0010029c + local_8 * 0x78 + 0x128);
    bVar6 = *(int *)(iVar5 + 0x88) + 1U < (uint)param_1[3];
    if (bVar6) {
      *(uint *)(iVar5 + 0xa8) = uVar3;
      *(undefined4 *)(iVar5 + 0xac) = param_1[3];
    }
  }
  if (bVar6) goto LAB_00101f9a;
  local_c = *(uint *)(iVar1 + 0x1c);
  if ((param_1[2] & 1) == 0) {
    if ((param_1[2] & 2) != 0) {
      uVar3 = local_c & 0xffdfffff;
      goto LAB_00101ebc;
    }
  }
  else {
    uVar3 = local_c | 0x200000;
LAB_00101ebc:
    *(uint *)(iVar1 + 0x1c) = uVar3;
  }
  local_18 = 8;
  local_2c = 0xc;
  local_28 = 0;
  local_14 = iVar1;
  iVar2 = relocation_candidate_00100ee4
                    (*(undefined4 *)(BYTE_ARRAY_0010029c + local_8 * 0x78 + 0x16c),
                     *(undefined4 *)(BYTE_ARRAY_0010029c + local_8 * 0x78 + 0x120),&local_18,
                     &local_2c);
  if (iVar2 != 0) {
    *(uint *)(iVar1 + 0x1c) = local_c;
    *param_3 = iVar2;
    return 0;
  }
  *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 1;
  if (iVar5 != 0) {
    if ((*(byte *)(iVar1 + 0x1e) & 0x20) == 0) {
      *(byte *)(iVar5 + 0x24) = *(byte *)(iVar5 + 0x24) & 0xdf;
    }
    else {
      *(byte *)(iVar5 + 0x24) = *(byte *)(iVar5 + 0x24) | 0x20;
    }
  }
  if (local_28 != 0) {
    if (iVar5 == 0) goto LAB_00101f9a;
    if (((*(byte *)(iVar5 + 8) & 1) != 0) && ((*(uint *)(iVar5 + 0x24) & 0x10) == 0)) {
      *(uint *)(iVar5 + 0x24) = *(uint *)(iVar5 + 0x24) | 0x10;
      if (local_24 < *(uint *)(iVar5 + 0x28)) {
        *(uint *)(iVar5 + 0xa4) = local_24;
      }
      else {
        *(undefined4 *)(iVar5 + 0xa4) = 0;
      }
    }
  }
  if ((iVar5 != 0) && (uVar3 = 0, *(int *)(iVar5 + 0x28) != 0)) {
    piVar4 = (int *)(iVar5 + 0x2c);
    do {
      iVar1 = *piVar4;
      if ((param_1[2] & 1) == 0) {
        if ((param_1[2] & 2) != 0) {
          *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) & 0xdf;
        }
      }
      else {
        *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) | 0x20;
      }
      piVar4 = piVar4 + 1;
      uVar3 = uVar3 + 1;
      *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 1;
    } while (uVar3 < *(uint *)(iVar5 + 0x28));
  }
LAB_00101f9a:
  *param_3 = 0;
  return 0;
}



/* ==== relocation_candidate_00101fb7 @ 00101fb7 ==== 
 * signature: undefined relocation_candidate_00101fb7(void)
 * body: 00101fb7-001020e7
 */

undefined4
relocation_candidate_00101fb7
          (undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0x30;
  if ((((param_2 == 8) && (param_4 == 0x30)) && (param_1 != (undefined4 *)0x0)) &&
     (uVar1 = sub_00100d64(*param_1), uVar1 < 9)) {
    iVar2 = relocation_candidate_00100d8d(param_1[1],uVar1);
    iVar3 = relocation_candidate_001011b6(iVar2,uVar1);
    if (iVar3 != 0) {
      if (*(int *)(iVar2 + 0xc) == 0) {
        param_3[4] = 0;
        *param_3 = -0x7fffbfff;
        return 0;
      }
      local_14 = 8;
      local_c = 8;
      local_8 = *(int *)(iVar2 + 0xc);
      if ((*(int *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x170) != 0) &&
         (local_10 = iVar2,
         iVar3 = relocation_candidate_00100ee4
                           (*(int *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x170),
                            *(undefined4 *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x120),&local_14,
                            &local_c), iVar3 != 0)) {
        param_3[4] = 0;
        *param_3 = iVar3;
        return 0;
      }
      param_3[1] = *(int *)(iVar2 + 0x14);
      param_3[2] = *(int *)(iVar2 + 0x10);
      param_3[3] = *(int *)(iVar2 + 0x18);
      param_3[4] = local_8;
      param_3[5] = *(int *)(iVar2 + 4);
      param_3[6] = *(int *)(iVar2 + 0x44);
      param_3[7] = *(int *)(iVar2 + 0x48);
      param_3[8] = *(int *)(iVar2 + 0x4c);
      param_3[9] = *(int *)(iVar2 + 0x50);
      param_3[10] = *(int *)(iVar2 + 0x54);
      param_3[0xb] = *(int *)(iVar2 + 0x58);
      *param_3 = 0;
      return 0;
    }
    param_3[4] = 0;
  }
  *param_3 = -0x7ff8ffa9;
  return 0;
}



/* ==== sub_001020e8 @ 001020e8 ==== 
 * signature: undefined sub_001020e8(void)
 * body: 001020e8-001021e8
 */

undefined4
sub_001020e8(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 local_14;
  int local_10;
  int local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 0x10) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) &&
     (uVar1 = sub_00100d64(*param_1), uVar1 < 9)) {
    iVar2 = relocation_candidate_00100d8d(param_1[1],uVar1);
    iVar3 = relocation_candidate_00100d8d(param_1[2],uVar1);
    iVar4 = relocation_candidate_001011b6(iVar2,uVar1);
    if (((((iVar4 != 0) && (iVar4 = relocation_candidate_001011b6(iVar3,uVar1), iVar4 != 0)) &&
         (((*(uint *)(iVar2 + 4) & 0x80) != 0 &&
          (((*(uint *)(iVar2 + 0x1c) & 0x100000) == 0 && ((*(uint *)(iVar3 + 4) & 0x80) != 0))))))
        && ((*(uint *)(iVar3 + 0x1c) & 0x100000) == 0)) &&
       ((*(int *)(iVar3 + 0x10) == *(int *)(iVar2 + 0x10) &&
        (*(int *)(iVar3 + 0x14) == *(int *)(iVar2 + 0x14))))) {
      local_14 = 0x10;
      local_8 = param_1[3];
      local_10 = iVar2;
      local_c = iVar3;
      uVar5 = relocation_candidate_00100ee4
                        (*(undefined4 *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x174),
                         *(undefined4 *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x120),&local_14,0);
      *param_3 = uVar5;
      return 0;
    }
  }
  *param_3 = 0x80070057;
  return 0;
}



/* ==== sub_001021e9 @ 001021e9 ==== 
 * signature: undefined sub_001021e9(void)
 * body: 001021e9-0010232e
 */

undefined4
sub_001021e9(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_24 [4];
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 0x14) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) &&
     (uVar1 = sub_00100d64(*param_1), uVar1 < 9)) {
    local_8 = relocation_candidate_00100d8d(param_1[2],uVar1);
    iVar2 = relocation_candidate_00100d8d(param_1[3],uVar1);
    iVar3 = relocation_candidate_001011b6(local_8,uVar1);
    if (((((iVar3 != 0) && (iVar3 = relocation_candidate_001011b6(iVar2,uVar1), iVar3 != 0)) &&
         ((*(int *)(iVar2 + 0x10) == *(int *)(local_8 + 0x10) &&
          ((*(int *)(iVar2 + 0x14) == *(int *)(local_8 + 0x14) &&
           (sub_00100dce(param_1[1],&local_c,local_24), local_c != -1)))))) &&
        (local_10 = param_1[4], local_10 != 0)) &&
       ((((local_10 & 1) == 0 || ((local_10 & 2) == 0)) && (((byte)local_10 & 2 | 1) != 0)))) {
      iVar3 = uVar1 * 0x78;
      local_1c = *(int *)(BYTE_ARRAY_0010029c + iVar3 + 0x128) + local_c * 0xb4;
      if ((*(byte *)(local_1c + 8) & 1) != 0) {
        *param_3 = 0x88760028;
        return 0;
      }
      local_18 = local_8;
      local_20 = 0x14;
      local_14 = iVar2;
      uVar4 = relocation_candidate_00100ee4
                        (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar3 + 0x178),
                         *(undefined4 *)(BYTE_ARRAY_0010029c + iVar3 + 0x120),&local_20,0);
      *param_3 = uVar4;
      return 0;
    }
  }
  *param_3 = 0x80070057;
  return 0;
}



/* ==== relocation_candidate_0010232f @ 0010232f ==== 
 * signature: undefined relocation_candidate_0010232f(void)
 * body: 0010232f-0010248f
 */

undefined4
relocation_candidate_0010232f
          (undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0x10;
  if ((((param_2 != 8) || (param_4 != 0x10)) || (param_1 == (undefined4 *)0x0)) ||
     ((uVar1 = sub_00100d64(*param_1), 8 < uVar1 ||
      (sub_00100dce(param_1[1],&local_c,&local_8), local_c == -1)))) {
    *param_3 = -0x7ff8ffa9;
    return 0;
  }
  iVar4 = uVar1 * 0x78;
  iVar3 = *(int *)(BYTE_ARRAY_0010029c + iVar4 + 0x128) + local_c * 0xb4;
  if ((*(byte *)(iVar3 + 8) & 1) == 0) {
    *param_3 = -0x7789ffd8;
    return 0;
  }
  local_2c = 8;
  local_1c = 8;
  local_28 = iVar3;
  iVar2 = relocation_candidate_00100ee4
                    (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x17c),
                     *(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x120),&local_2c,&local_1c);
  if (iVar2 != 0) {
    *param_3 = iVar2;
    return 0;
  }
  if ((*(byte *)(iVar3 + 0x24) & 0x10) == 0) {
    local_24 = 8;
    local_14 = 8;
    local_10 = 0;
    local_20 = iVar3;
    relocation_candidate_00100ee4
              (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x184),
               *(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x120),&local_24,&local_14);
    local_8 = local_10;
  }
  else {
    local_8 = *(int *)(iVar3 + 0xa4);
    if (((*(byte *)(iVar3 + 0x9c) & 8) != 0) &&
       (local_8 = local_8 + 1, *(int *)(iVar3 + 0x28) == local_8)) {
      local_8 = 0;
    }
  }
  param_3[1] = *(int *)(iVar3 + 0x2c + local_8 * 4) + 4;
  iVar3 = *(int *)(iVar3 + local_8 * 4 + 0x54);
  param_3[3] = local_18;
  param_3[2] = iVar3 + 4;
  *param_3 = 0;
  return 0;
}



/* ==== relocation_candidate_00102490 @ 00102490 ==== 
 * signature: undefined relocation_candidate_00102490(void)
 * body: 00102490-00102616
 */

undefined4
relocation_candidate_00102490
          (undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0x10;
  if ((((param_2 != 8) || (param_4 != 0x10)) || (param_1 == (undefined4 *)0x0)) ||
     ((uVar1 = sub_00100d64(*param_1), 8 < uVar1 ||
      (sub_00100dce(param_1[1],&local_c,&local_8), local_c == -1)))) {
    *param_3 = -0x7ff8ffa9;
    return 0;
  }
  iVar4 = uVar1 * 0x78;
  iVar3 = *(int *)(BYTE_ARRAY_0010029c + iVar4 + 0x128) + local_c * 0xb4;
  if ((*(byte *)(iVar3 + 8) & 1) == 0) {
    *param_3 = -0x7789ffd8;
    return 0;
  }
  local_2c = 8;
  local_14 = 8;
  local_28 = iVar3;
  iVar2 = relocation_candidate_00100ee4
                    (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x17c),
                     *(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x120),&local_2c,&local_14);
  if (iVar2 != 0) {
    *param_3 = iVar2;
    return 0;
  }
  local_10 = (uint)(local_10 == 0);
  if ((*(byte *)(iVar3 + 0x24) & 0x10) == 0) {
    local_24 = 8;
    local_1c = 8;
    local_18 = 0;
    local_20 = iVar3;
    relocation_candidate_00100ee4
              (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x188),
               *(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x120),&local_24,&local_1c);
    local_8 = local_18;
  }
  else {
    local_8 = *(int *)(iVar3 + 0xa4);
    if (((*(byte *)(iVar3 + 0x9c) & 8) != 0) &&
       (local_8 = local_8 + 1, *(int *)(iVar3 + 0x28) == local_8)) {
      local_8 = 0;
    }
    if ((*(byte *)(iVar3 + 0xa0) & 2) == 0) {
      if (local_8 == 0) {
        local_8 = *(int *)(iVar3 + 0x28) + -1;
      }
      else {
        local_8 = local_8 + -1;
      }
    }
  }
  param_3[1] = *(int *)(iVar3 + 0x2c + local_8 * 4) + 4;
  iVar3 = *(int *)(iVar3 + local_8 * 4 + 0x54);
  param_3[3] = local_10;
  param_3[2] = iVar3 + 4;
  *param_3 = 0;
  return 0;
}



/* ==== relocation_candidate_00102617 @ 00102617 ==== 
 * signature: undefined relocation_candidate_00102617(void)
 * body: 00102617-0010280c
 */

undefined4
relocation_candidate_00102617
          (undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 0x2c) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) &&
     (local_8 = sub_00100d64(*param_1), local_8 < 9)) {
    local_c = local_8 * 0x78;
    if (*(int *)(BYTE_ARRAY_0010029c + local_c + 400) == 0) {
      *param_3 = -0x7789ffd8;
      return 0;
    }
    if (((param_1[9] - param_1[7]) + param_1[2] == param_1[4]) &&
       ((param_1[5] - param_1[3]) + param_1[8] == param_1[10])) {
      iVar1 = relocation_candidate_00100d8d(param_1[1],local_8);
      iVar2 = relocation_candidate_00100d8d(param_1[6],local_8);
      iVar3 = relocation_candidate_001011b6(iVar1,local_8);
      if ((iVar3 != 0) &&
         (((int)param_1[4] <= *(int *)(iVar1 + 0x10) && ((int)param_1[5] <= *(int *)(iVar1 + 0x14)))
         )) {
        if (((*(uint *)(iVar1 + 4) & 0x800) != 0) && (*(int *)(iVar1 + 0x38) == 0)) {
          *param_3 = -0x7789fd58;
          return 0;
        }
        bVar4 = (*(uint *)(iVar1 + 4) & 0x20000800) == 0;
        local_10 = (uint)bVar4;
        local_14 = (uint)!bVar4;
        iVar3 = relocation_candidate_001011b6(iVar2,local_8);
        if (((iVar3 != 0) && (local_20 = param_1[9], local_20 <= *(int *)(iVar2 + 0x10))) &&
           (local_18 = param_1[10], local_18 <= *(int *)(iVar2 + 0x14))) {
          if (((*(uint *)(iVar2 + 4) & 0x800) != 0) && (*(int *)(iVar2 + 0x38) == 0)) {
            *param_3 = -0x7789fd58;
            return 0;
          }
          if ((*(uint *)(iVar2 + 4) & 0x20000800) == 0) {
            local_10 = local_10 + 1;
          }
          else {
            local_14 = local_14 + 1;
          }
          if ((local_14 == 1) && (local_10 == 1)) {
            local_38 = param_1[2];
            local_40 = 0x2c;
            local_34 = param_1[4];
            local_30 = param_1[3];
            local_1c = param_1[8];
            local_2c = param_1[5];
            local_24 = param_1[7];
            local_3c = iVar1;
            local_28 = iVar2;
            iVar3 = relocation_candidate_00100ee4
                              (*(undefined4 *)(BYTE_ARRAY_0010029c + local_c + 0x18c),
                               *(undefined4 *)(BYTE_ARRAY_0010029c + local_c + 0x120),&local_40,0);
            if (iVar3 != 0) {
              *param_3 = iVar3;
              return 0;
            }
            *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 2;
            *(byte *)(iVar2 + 0x5c) = *(byte *)(iVar2 + 0x5c) | 2;
            *param_3 = 0;
            return 0;
          }
        }
      }
    }
  }
  *param_3 = -0x7ff8ffa9;
  return 0;
}



/* ==== relocation_candidate_0010280d @ 0010280d ==== 
 * signature: undefined relocation_candidate_0010280d(void)
 * body: 0010280d-001028d1
 */

undefined4
relocation_candidate_0010280d
          (undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 8) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) &&
     (uVar1 = sub_00100d64(*param_1), uVar1 < 9)) {
    iVar2 = relocation_candidate_00100d8d(param_1[1],uVar1);
    iVar3 = relocation_candidate_001011b6(iVar2,uVar1);
    if (iVar3 != 0) {
      if ((*(byte *)(iVar2 + 0x5c) & 2) == 0) {
        *param_3 = 0;
        return 0;
      }
      local_c = 8;
      local_8 = iVar2;
      iVar3 = relocation_candidate_00100ee4
                        (*(undefined4 *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 400),
                         *(undefined4 *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x120),&local_c,0);
      if (iVar3 != 0) {
        *param_3 = 0x8876021c;
        return 0;
      }
      *(byte *)(iVar2 + 0x5c) = *(byte *)(iVar2 + 0x5c) & 0xfd;
      *param_3 = 0;
      return 0;
    }
  }
  *param_3 = 0x80070057;
  return 0;
}



/* ==== sub_001028d2 @ 001028d2 ==== 
 * signature: undefined sub_001028d2(void)
 * body: 001028d2-001028fb
 */

void sub_001028d2(int param_1,int param_2)

{
  byte *pbVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar1 = BYTE_ARRAY_0010029c + param_1 * 0x78 + 0x154;
  if (*(int *)pbVar1 == 0) {
    *(int *)pbVar1 = param_2;
    *(undefined4 *)(param_2 + 0x14) = 0;
  }
  else {
    *(int *)(param_2 + 0x14) = *(int *)pbVar1;
    *(int *)pbVar1 = param_2;
  }
  return;
}



/* ==== sub_001028fc @ 001028fc ==== 
 * signature: undefined sub_001028fc(void)
 * body: 001028fc-00102941
 */

void sub_001028fc(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(BYTE_ARRAY_0010029c + param_1 * 0x78 + 0x154);
  if (iVar1 == param_2) {
    *(int *)(BYTE_ARRAY_0010029c + param_1 * 0x78 + 0x154) = *(int *)(param_2 + 0x14);
  }
  else {
    while (iVar2 = iVar1, iVar2 != 0) {
      iVar1 = *(int *)(iVar2 + 0x14);
      if (*(int *)(iVar2 + 0x14) == param_2) {
        *(undefined4 *)(iVar2 + 0x14) = *(undefined4 *)(param_2 + 0x14);
        iVar1 = 0;
      }
    }
  }
  relocation_candidate_0010332c(param_2,0);
  return;
}



/* ==== sub_00102942 @ 00102942 ==== 
 * signature: undefined sub_00102942(void)
 * body: 00102942-00102b3b
 */

undefined4
sub_00102942(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  uint *puVar4;
  undefined4 *puVar5;
  uint uVar6;
  uint uVar7;
  uint local_c;
  byte *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 0x18) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) &&
     (pbVar1 = (byte *)sub_00100d64(*param_1), pbVar1 < (byte *)0x9)) {
    if ((*(byte *)((int)param_1 + 5) & 1) != 0) {
      uVar2 = relocation_candidate_00100d8d(param_1[3],pbVar1);
      iVar3 = relocation_candidate_001011b6(uVar2,pbVar1);
      if ((iVar3 == 0) || ((param_1[1] & 0x206) != 0)) goto LAB_00102b2a;
    }
    if (((((*(byte *)(param_1 + 1) & 6) == 0) ||
         ((sub_00100dce(param_1[3],&local_c,&local_8),
          local_c < *(uint *)(BYTE_ARRAY_0010029c + (int)pbVar1 * 0x78 + 0x134) &&
          (pbVar1 == local_8)))) && (((param_1[1] & 2) == 0 || ((param_1[1] & 0x304) == 0)))) &&
       (param_1[2] != 0)) {
      local_8 = BYTE_ARRAY_0010029c + (int)pbVar1 * 0x78 + 0x154;
      if (*(int *)local_8 != 0) {
        uVar6 = 1;
        do {
          if ((param_1[1] & uVar6) != 0) {
            puVar4 = *(uint **)local_8;
            while (puVar4 != (uint *)0x0) {
              if (((((*puVar4 & uVar6) == 0) || (param_1[5] != puVar4[4])) ||
                  (puVar4[1] != param_1[2])) ||
                 (((uVar6 & 0x306) != 0 && (param_1[3] != puVar4[2])))) {
                puVar4 = (uint *)puVar4[5];
              }
              else {
                param_1[1] = param_1[1] & ~uVar6;
                puVar4 = (uint *)0x0;
              }
            }
          }
          uVar6 = uVar6 * 2;
        } while (uVar6 < 0x41);
        if (param_1[1] == 0) {
          *param_3 = 0;
          return 0;
        }
      }
      uVar6 = param_1[1];
      uVar7 = (uint)((uVar6 & 1) != 0);
      if ((uVar6 & 2) != 0) {
        uVar7 = uVar7 | 4 << ((char)local_c * '\x02' & 0x1fU);
      }
      if ((uVar6 & 4) != 0) {
        uVar7 = uVar7 | 8 << ((char)local_c * '\x02' & 0x1fU);
      }
      if (uVar7 != 0) {
        iVar3 = relocation_candidate_001011ee(pbVar1,uVar7,param_1[4]);
        if (iVar3 != 0) {
          *param_3 = 0x88760168;
          return 0;
        }
        *(uint *)(BYTE_ARRAY_0010029c + (int)pbVar1 * 0x78 + 0x148) =
             *(uint *)(BYTE_ARRAY_0010029c + (int)pbVar1 * 0x78 + 0x148) | uVar7;
      }
      puVar5 = (undefined4 *)relocation_candidate_00103324(0x18,1);
      if (puVar5 == (undefined4 *)0x0) {
        *param_3 = 0x8007000e;
        return 0;
      }
      *puVar5 = param_1[1];
      puVar5[1] = param_1[2];
      puVar5[4] = param_1[5];
      if ((param_1[1] & 0x306) != 0) {
        puVar5[2] = param_1[3];
      }
      sub_001028d2(pbVar1,puVar5);
      *param_3 = 0;
      return 0;
    }
  }
LAB_00102b2a:
  *param_3 = 0x80070057;
  return 0;
}



/* ==== sub_00102b3c @ 00102b3c ==== 
 * signature: undefined sub_00102b3c(void)
 * body: 00102b3c-00102cb0
 */

undefined4
sub_00102b3c(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_18 [4];
  byte *local_14;
  int local_10;
  uint local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if (((param_2 == 0x18) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) {
    local_c = sub_00100d64(*param_1);
    if (local_c < 9) {
      uVar4 = 0;
      local_10 = local_c * 0x78;
      local_14 = BYTE_ARRAY_0010029c + local_10 + 0x154;
      puVar2 = *(uint **)local_14;
      while (puVar2 != (uint *)0x0) {
        if ((puVar2[1] == param_1[2]) && (param_1[5] == puVar2[4])) {
          uVar3 = param_1[1] & *puVar2;
          if ((uVar3 != 0) && (param_1[3] == puVar2[2])) {
            uVar4 = uVar4 | uVar3;
            *puVar2 = ~uVar3 & *puVar2;
          }
        }
        puVar1 = (uint *)puVar2[5];
        if (*puVar2 == 0) {
          sub_001028fc(local_c,puVar2);
        }
        puVar2 = puVar1;
      }
      if ((uVar4 & 6) != 0) {
        sub_00100dce(param_1[3],&local_8,local_18);
      }
      if ((uVar4 & 7) != 0) {
        uVar3 = (uint)((uVar4 & 1) != 0);
        if ((uVar4 & 2) != 0) {
          uVar3 = uVar3 | 4 << ((char)local_8 * '\x02' & 0x1fU);
        }
        if ((uVar4 & 4) != 0) {
          uVar3 = uVar3 | 8 << ((char)local_8 * '\x02' & 0x1fU);
        }
        relocation_candidate_001013b4(local_c,uVar3);
      }
      uVar4 = 0;
      for (puVar2 = *(uint **)local_14; puVar2 != (uint *)0x0; puVar2 = (uint *)puVar2[5]) {
        uVar3 = *puVar2;
        if ((uVar3 & 1) != 0) {
          uVar4 = uVar4 | 1;
        }
        if ((uVar3 & 2) != 0) {
          uVar4 = uVar4 | 4 << ((char)local_8 * '\x02' & 0x1fU);
        }
        if ((uVar3 & 4) != 0) {
          uVar4 = uVar4 | 8 << ((char)local_8 * '\x02' & 0x1fU);
        }
      }
      *(uint *)(BYTE_ARRAY_0010029c + local_10 + 0x148) = uVar4;
      *param_3 = 0;
      return 0;
    }
  }
  *param_3 = 0x80070057;
  return 0;
}



/* ==== sub_00102cb1 @ 00102cb1 ==== 
 * signature: undefined sub_00102cb1(void)
 * body: 00102cb1-00102d74
 */

undefined4
sub_00102cb1(undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 8;
  if ((((param_2 == 8) && (param_4 == 8)) && (param_1 != (undefined4 *)0x0)) &&
     ((uVar1 = sub_00100d64(*param_1), uVar1 < 9 &&
      (sub_00100dce(param_1[1],&local_8,local_1c), local_8 != -1)))) {
    local_18 = 8;
    local_10 = 8;
    iVar2 = uVar1 * 0x78;
    local_14 = *(int *)(BYTE_ARRAY_0010029c + iVar2 + 0x128) + local_8 * 0xb4;
    iVar2 = relocation_candidate_00100ee4
                      (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar2 + 0x17c),
                       *(undefined4 *)(BYTE_ARRAY_0010029c + iVar2 + 0x120),&local_18,&local_10);
    if (iVar2 != 0) {
      *param_3 = iVar2;
      return 0;
    }
    param_3[1] = local_c;
    *param_3 = 0;
    return 0;
  }
  *param_3 = -0x7ff8ffa9;
  return 0;
}



/* ==== relocation_candidate_00102d78 @ 00102d78 ==== 
 * signature: undefined relocation_candidate_00102d78(void)
 * body: 00102d78-00102d79
 */

void relocation_candidate_00102d78(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_00102d7c @ 00102d7c ==== 
 * signature: undefined relocation_candidate_00102d7c(void)
 * body: 00102d7c-00102d7d
 */

void relocation_candidate_00102d7c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_00102d80 @ 00102d80 ==== 
 * signature: undefined relocation_candidate_00102d80(void)
 * body: 00102d80-00102d81
 */

void relocation_candidate_00102d80(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_00102d84 @ 00102d84 ==== 
 * signature: undefined relocation_candidate_00102d84(void)
 * body: 00102d84-00102d85
 */

void relocation_candidate_00102d84(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_00102d88 @ 00102d88 ==== 
 * signature: undefined relocation_candidate_00102d88(void)
 * body: 00102d88-00102d97;00102d9c-00102dcd;00102dd2-00102dd4
 */

void relocation_candidate_00102d88(void)

{
  code *pcVar1;
  int iVar2;
  int extraout_ECX;
  int iVar3;
  int extraout_EDX;
  int *piVar4;
  int *piVar5;
  int unaff_EDI;
  bool bVar6;
  int aiStack_8 [2];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar3 = 0x1003b8;
  iVar2 = 0;
  piVar4 = (int *)register0x00000010;
  do {
    bVar6 = false;
    piVar5 = piVar4;
    if (*(int *)(iVar3 + 0x20) != 0) {
                    /* VxD CALL device=0003 service=0007; four following bytes are inline operands,
                       not x86 instructions */
      pcVar1 = (code *)swi(0x20);
      (*pcVar1)();
      piVar5 = piVar4 + 1;
      iVar2 = extraout_ECX;
      iVar3 = extraout_EDX;
      if (bVar6) {
        pcVar1 = *(code **)(extraout_EDX + 0x40);
        *piVar4 = extraout_ECX;
        piVar4[-1] = extraout_EDX;
        piVar4[-2] = 0x102dac;
        (*pcVar1)();
        iVar3 = piVar4[-1];
        iVar2 = *piVar4;
        piVar5 = piVar4 + 1;
        if (unaff_EDI != 0) {
          *piVar4 = iVar3;
          piVar4[-1] = 0x102dc8;
          relocation_candidate_00102dd8();
                    /* VxD CALL device=0003 service=0004; four following bytes are inline operands,
                       not x86 instructions */
          pcVar1 = (code *)swi(0x20);
          (*pcVar1)();
          return;
        }
      }
    }
    iVar3 = iVar3 + 0x78;
    iVar2 = iVar2 + 1;
    piVar4 = piVar5;
  } while (iVar2 != 9);
  return;
}



/* ==== relocation_candidate_00102dd8 @ 00102dd8 ==== 
 * signature: undefined relocation_candidate_00102dd8(void)
 * body: 00102dd8-00102e63;00102e68-00102e7c;00102e81-00102ea0
 */

/* WARNING: Removing unreachable block (ram,0x00102e2d) */
/* WARNING: Removing unreachable block (ram,0x00102e26) */
/* WARNING: Removing unreachable block (ram,0x00102e47) */
/* WARNING: Removing unreachable block (ram,0x00102e5a) */
/* WARNING: Removing unreachable block (ram,0x00102e62) */

void __regparm3 relocation_candidate_00102dd8(uint param_1)

{
  int unaff_EBX;
  
                    /* WARNING: Read-only address (ram,0x00100898) is written */
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_0010029c._1524_4_ = unaff_EBX + -1;
  BYTE_ARRAY_0010029c._1528_4_ = BYTE_ARRAY_0010029c._1524_4_ * 0x78 + 0x1003b8;
                    /* WARNING: Read-only address (ram,0x00100894) is written */
                    /* WARNING: Read-only address (ram,0x00100890) is written */
  BYTE_ARRAY_0010029c._1532_4_ = param_1;
  if ((param_1 & 0x155554) != 0) {
    BYTE_ARRAY_0010029c[0x5e8] = 0;
    BYTE_ARRAY_0010029c[0x5e9] = 0;
    BYTE_ARRAY_0010029c[0x5ea] = 0;
    BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
    sub_00102ea4();
  }
                    /* WARNING: Read-only address (ram,0x00100884) is written */
                    /* WARNING: Read-only address (ram,0x00100888) is written */
                    /* WARNING: Read-only address (ram,0x00100890) is written */
                    /* WARNING: Read-only address (ram,0x00100894) is written */
                    /* WARNING: Read-only address (ram,0x00100898) is written */
                    /* WARNING: Read-only address (ram,0x0010089c) is written */
  return;
}



/* ==== sub_00102ea4 @ 00102ea4 ==== 
 * signature: undefined sub_00102ea4(void)
 * body: 00102ea4-00103006
 */

void __regparm3 sub_00102ea4(undefined4 param_1,uint param_2)

{
  int iVar1;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(unaff_EDI + 0xc);
  param_2 = param_2 >> 2;
  do {
    if (((param_2 & 1) != 0) && ((*(uint *)(iVar1 + 0x24) & 8) != 0)) {
      *(int *)(iVar1 + 0x88) = *(int *)(iVar1 + 0x88) + 1;
      if ((*(int *)(iVar1 + 0xac) != 0) && (*(int *)(iVar1 + 0xac) == *(int *)(iVar1 + 0x88) + 1)) {
        BYTE_ARRAY_0010029c[0x5e8] = 0x10;
        BYTE_ARRAY_0010029c[0x5e9] = 0;
        BYTE_ARRAY_0010029c[0x5ea] = 0;
        BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
        *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 0x10;
        *(undefined4 *)(iVar1 + 0xac) = 0;
      }
      if ((((*(uint *)(iVar1 + 0xa0) & 4) != 0) || ((*(uint *)(iVar1 + 8) & 1) == 0)) ||
         ((*(uint *)(iVar1 + 0x24) & 0x10) != 0)) {
        if (*(int *)(iVar1 + 0x90) != 0) {
          if (*(int *)(iVar1 + 0x94) == *(int *)(iVar1 + 0x88) + 1) {
            *(int *)(iVar1 + 0x94) = *(int *)(iVar1 + 0x94) + *(int *)(iVar1 + 0x90);
            *(undefined4 *)(iVar1 + 0x98) = 1;
          }
          if ((*(uint *)(iVar1 + 0x8c) & *(uint *)(iVar1 + 0x98)) != 0) {
            BYTE_ARRAY_0010029c[0x5e8] = 1;
            BYTE_ARRAY_0010029c[0x5e9] = 0;
            BYTE_ARRAY_0010029c[0x5ea] = 0;
            BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
            *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 1;
            *(uint *)(iVar1 + 0xa0) = *(uint *)(iVar1 + 0xa0) | 1;
          }
          *(int *)(iVar1 + 0x98) = *(int *)(iVar1 + 0x98) << 1;
        }
        if ((*(uint *)(iVar1 + 0x9c) & 1) == 0) {
          if ((*(uint *)(iVar1 + 0xa0) & 1) != 0) {
            BYTE_ARRAY_0010029c[0x5e8] = 1;
            BYTE_ARRAY_0010029c[0x5e9] = 0;
            BYTE_ARRAY_0010029c[0x5ea] = 0;
            BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
            *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 2;
            *(uint *)(iVar1 + 0xa0) = *(uint *)(iVar1 + 0xa0) & 0xfffffffe;
          }
          if ((*(uint *)(iVar1 + 0x24) & 0x10) != 0) {
            if (((*(uint *)(iVar1 + 8) & 8) == 0) || ((*(uint *)(iVar1 + 0xa0) & 2) != 0)) {
              *(uint *)(iVar1 + 0xa0) = *(uint *)(iVar1 + 0xa0) & 0xfffffffd;
              *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 8;
              BYTE_ARRAY_0010029c[0x5e8] = 8;
              BYTE_ARRAY_0010029c[0x5e9] = 0;
              BYTE_ARRAY_0010029c[0x5ea] = 0;
              BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
              goto LAB_00102ff5;
            }
            *(uint *)(iVar1 + 0xa0) = *(uint *)(iVar1 + 0xa0) | 2;
          }
          if ((*(uint *)(iVar1 + 0x24) & 0x20) != 0) {
            *(uint *)(iVar1 + 0x9c) = *(uint *)(iVar1 + 0x9c) | 4;
            BYTE_ARRAY_0010029c[0x5e8] = 4;
            BYTE_ARRAY_0010029c[0x5e9] = 0;
            BYTE_ARRAY_0010029c[0x5ea] = 0;
            BYTE_ARRAY_0010029c[0x5eb] = 0;
                    /* WARNING: Read-only address (ram,0x00100884) is written */
          }
        }
      }
    }
LAB_00102ff5:
    iVar1 = iVar1 + 0xb4;
    param_2 = param_2 >> 2;
    if (param_2 == 0) {
      return;
    }
  } while( true );
}



/* ==== FUN_00103008 @ 00103008 ==== 
 * signature: undefined FUN_00103008(void)
 * body: 00103008-001030fd
 */

undefined8 __regparm3 FUN_00103008(undefined4 param_1,undefined4 param_2)

{
  uint uVar1;
  uint extraout_ECX;
  uint extraout_ECX_00;
  uint extraout_ECX_01;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 unaff_EBP;
  uint uVar5;
  uint *puVar6;
  ulonglong uVar7;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  BYTE_ARRAY_0010029c[0x600] = 0;
  BYTE_ARRAY_0010029c[0x601] = 0;
  BYTE_ARRAY_0010029c[0x602] = 0;
  BYTE_ARRAY_0010029c[0x603] = 0;
                    /* WARNING: Read-only address (ram,0x0010089c) is written */
  uVar1._0_1_ = 0;
  uVar1._1_1_ = 0;
  uVar1._2_1_ = 0;
  uVar1._3_1_ = 0;
                    /* WARNING: Read-only address (ram,0x0010088c) is written */
  puVar6 = (uint *)(BYTE_ARRAY_0010029c + 0x11c);
  uVar4 = param_2;
  do {
    BYTE_ARRAY_0010029c[0x5f0] = 1;
    BYTE_ARRAY_0010029c[0x5f1] = 0;
    BYTE_ARRAY_0010029c[0x5f2] = 0;
    BYTE_ARRAY_0010029c[0x5f3] = 0;
                    /* WARNING: Read-only address (ram,0x0010088c) is written */
    uVar7 = CONCAT44(uVar4,uVar1);
    if ((uVar1 & 1) != 0) {
      BYTE_ARRAY_0010029c[0x5ec] = 0;
      BYTE_ARRAY_0010029c[0x5ed] = 0;
      BYTE_ARRAY_0010029c[0x5ee] = 0;
      BYTE_ARRAY_0010029c[0x5ef] = 0;
                    /* WARNING: Read-only address (ram,0x00100888) is written */
      uVar5 = puVar6[3];
      uVar2 = puVar6[6];
      uVar7 = CONCAT44(uVar4,uVar1);
      if ((((uVar2 != 0) && (uVar7 = CONCAT44(uVar4,uVar1), uVar5 != 0)) &&
          (uVar7 = CONCAT44(uVar4,uVar1), puVar6[8] != 0)) &&
         (uVar7 = CONCAT44(uVar4,uVar1), (*puVar6 & 0x10) == 0)) {
        if (puVar6[0xc] != 0) {
          uVar3 = puVar6[0xc];
          puVar6[0xc] = 0;
          sub_00100e6a(0xffffffff,uVar3,puVar6,uVar5,unaff_EBP,&stack0xffffffe0,0x7fffffff,uVar4);
        }
        do {
          uVar3 = *(uint *)(uVar5 + 0x9c);
          uVar7 = CONCAT44(uVar3,uVar1);
          *(undefined4 *)(uVar5 + 0x9c) = 0;
          if (uVar3 != 0) {
            if ((uVar3 & 0x10) != 0) {
              relocation_candidate_003073f2(0,uVar5);
            }
            uVar7 = CONCAT44(uVar3,uVar1);
            if ((uVar3 & 3) != 0) {
              uVar7 = FUN_001031f4();
              uVar2 = extraout_ECX;
            }
            if ((uVar7 & 0x800000000) == 0) {
              if ((uVar7 & 0x400000000) != 0) {
                uVar7 = FUN_001032a4();
                uVar2 = extraout_ECX_01;
              }
            }
            else {
              uVar7 = FUN_00103100();
              uVar2 = extraout_ECX_00;
            }
          }
          uVar1 = (uint)uVar7;
          uVar5 = uVar5 + 0xb4;
          uVar2 = uVar2 - 1;
        } while (uVar2 != 0);
      }
    }
    uVar4 = (undefined4)(uVar7 >> 0x20);
    puVar6 = puVar6 + 0x1e;
    uVar1 = (uint)uVar7 >> 1;
    BYTE_ARRAY_0010029c[0x5f0] = 1;
    BYTE_ARRAY_0010029c[0x5f1] = 0;
    BYTE_ARRAY_0010029c[0x5f2] = 0;
    BYTE_ARRAY_0010029c[0x5f3] = 0;
                    /* WARNING: Read-only address (ram,0x0010088c) is written */
  } while (uVar1 != 0);
  return CONCAT44(param_2,param_1);
}



/* ==== FUN_00103100 @ 00103100 ==== 
 * signature: undefined FUN_00103100(void)
 * body: 00103100-001031f3
 */

undefined8 __regparm3 FUN_00103100(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int unaff_ESI;
  int unaff_EDI;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* WARNING: Read-only address (ram,0x001008a4) is written */
  iVar2 = *(int *)(unaff_ESI + 0xa4);
  BYTE_ARRAY_0010029c._1548_4_ = *(undefined4 *)(unaff_ESI + 0x2c + iVar2 * 4);
                    /* WARNING: Read-only address (ram,0x001008a8) is written */
  iVar1 = iVar2 + 1;
  if (*(int *)(unaff_ESI + 0x28) <= iVar1) {
    iVar1 = 0;
  }
  iVar3 = *(int *)(unaff_ESI + 0x2c + iVar1 * 4);
                    /* WARNING: Read-only address (ram,0x001008ac) is written */
  BYTE_ARRAY_0010029c._1544_4_ = unaff_ESI;
  BYTE_ARRAY_0010029c._1552_4_ = iVar3;
  *(int *)(unaff_ESI + 0xa4) = iVar1;
  BYTE_ARRAY_0010029c[0x604] = 0x14;
  BYTE_ARRAY_0010029c[0x605] = 0;
  BYTE_ARRAY_0010029c[0x606] = 0;
  BYTE_ARRAY_0010029c[0x607] = 0;
                    /* WARNING: Read-only address (ram,0x001008a0) is written */
  BYTE_ARRAY_0010029c[0x614] = 1;
  BYTE_ARRAY_0010029c[0x615] = 0;
  BYTE_ARRAY_0010029c[0x616] = 0;
  BYTE_ARRAY_0010029c[0x617] = 0;
                    /* WARNING: Read-only address (ram,0x001008b0) is written */
  if (*(code **)(unaff_EDI + 0x5c) != (code *)0x0) {
    (**(code **)(unaff_EDI + 0x5c))();
  }
  iVar2 = *(int *)(unaff_ESI + 0x54 + iVar2 * 4);
  if (iVar2 != 0) {
                    /* WARNING: Read-only address (ram,0x001008a8) is written */
    BYTE_ARRAY_0010029c._1552_4_ =
         *(undefined4 *)(unaff_ESI + 0x54 + *(int *)(unaff_ESI + 0xa4) * 4);
    BYTE_ARRAY_0010029c[0x614] = 2;
    BYTE_ARRAY_0010029c[0x615] = 0;
    BYTE_ARRAY_0010029c[0x616] = 0;
    BYTE_ARRAY_0010029c[0x617] = 0;
                    /* WARNING: Read-only address (ram,0x001008ac) is written */
                    /* WARNING: Read-only address (ram,0x001008b0) is written */
    BYTE_ARRAY_0010029c._1548_4_ = iVar2;
    if (*(code **)(unaff_EDI + 0x5c) != (code *)0x0) {
      (**(code **)(unaff_EDI + 0x5c))(BYTE_ARRAY_0010029c._1552_4_);
    }
  }
  if ((*(uint *)(iVar3 + 4) & 0x80) != 0) {
    iVar2 = (*(int *)(unaff_ESI + 0xa4) + *(int *)(unaff_ESI + 0x28)) -
            ((*(int *)(unaff_ESI + 0x28) != 2) + 1);
    if (*(int *)(unaff_ESI + 0x28) <= iVar2) {
      iVar2 = iVar2 - *(int *)(unaff_ESI + 0x28);
    }
    BYTE_ARRAY_0010029c._1568_4_ = *(undefined4 *)(unaff_ESI + 0x2c + iVar2 * 4);
                    /* WARNING: Read-only address (ram,0x001008bc) is written */
    if (iVar2 == 0) {
      iVar2 = *(int *)(unaff_ESI + 0x28);
    }
    BYTE_ARRAY_0010029c._1564_4_ = *(undefined4 *)(unaff_ESI + 0x2c + (iVar2 + -1) * 4);
    BYTE_ARRAY_0010029c[0x624] = 0;
    BYTE_ARRAY_0010029c[0x625] = 0;
    BYTE_ARRAY_0010029c[0x626] = 0;
    BYTE_ARRAY_0010029c[0x627] = 0;
                    /* WARNING: Read-only address (ram,0x001008b8) is written */
                    /* WARNING: Read-only address (ram,0x001008c0) is written */
    BYTE_ARRAY_0010029c[0x618] = 0x10;
    BYTE_ARRAY_0010029c[0x619] = 0;
    BYTE_ARRAY_0010029c[0x61a] = 0;
    BYTE_ARRAY_0010029c[0x61b] = 0;
                    /* WARNING: Read-only address (ram,0x001008b4) is written */
    if (*(code **)(unaff_EDI + 0x58) != (code *)0x0) {
      (**(code **)(unaff_EDI + 0x58))();
    }
  }
  return CONCAT44(param_2,param_1);
}



/* ==== FUN_001031f4 @ 001031f4 ==== 
 * signature: undefined FUN_001031f4(void)
 * body: 001031f4-001032a2
 */

undefined8 __regparm3 FUN_001031f4(undefined4 param_1,uint param_2)

{
  uint uVar1;
  int unaff_ESI;
  int unaff_EDI;
  undefined8 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = param_2;
  if (((*(uint *)(unaff_ESI + 0xa0) & 4) != 0) &&
     (*(uint *)(unaff_ESI + 0xa0) = *(uint *)(unaff_ESI + 0xa0) & 0xfffffffb,
     (*(uint *)(unaff_ESI + 0x24) & 0x10) == 0)) {
    *(uint *)(unaff_ESI + 0x24) = *(uint *)(unaff_ESI + 0x24) | 0x10;
    uVar1 = 0;
    if (*(code **)(unaff_EDI + 100) != (code *)0x0) {
      BYTE_ARRAY_0010029c[0x63c] = 0x10;
      BYTE_ARRAY_0010029c[0x63d] = 0;
      BYTE_ARRAY_0010029c[0x63e] = 0;
      BYTE_ARRAY_0010029c[0x63f] = 0;
                    /* WARNING: Read-only address (ram,0x001008d8) is written */
                    /* WARNING: Read-only address (ram,0x001008dc) is written */
      BYTE_ARRAY_0010029c._1604_4_ = *(undefined4 *)(unaff_ESI + 0x8c);
                    /* WARNING: Read-only address (ram,0x001008e0) is written */
      BYTE_ARRAY_0010029c._1608_4_ = *(undefined4 *)(unaff_ESI + 0x90);
      BYTE_ARRAY_0010029c._1600_4_ = unaff_ESI;
                    /* WARNING: Read-only address (ram,0x001008e4) is written */
      uVar2 = (**(code **)(unaff_EDI + 100))();
      uVar1 = (uint)((ulonglong)uVar2 >> 0x20);
      if ((int)uVar2 == 0) {
        *(uint *)(unaff_ESI + 0x24) = *(uint *)(unaff_ESI + 0x24) & 0xffffffef;
        *(undefined4 *)(unaff_ESI + 0x8c) = 0;
        *(undefined4 *)(unaff_ESI + 0x90) = 0;
        *(undefined4 *)(unaff_ESI + 0x98) = 0;
        *(uint *)(unaff_ESI + 0xa0) = *(uint *)(unaff_ESI + 0xa0) & 0xfffffffe;
        goto LAB_001032a1;
      }
    }
  }
  BYTE_ARRAY_0010029c[0x630] = 0xc;
  BYTE_ARRAY_0010029c[0x631] = 0;
  BYTE_ARRAY_0010029c[0x632] = 0;
  BYTE_ARRAY_0010029c[0x633] = 0;
                    /* WARNING: Read-only address (ram,0x001008d0) is written */
                    /* WARNING: Read-only address (ram,0x001008cc) is written */
  BYTE_ARRAY_0010029c[0x638] = 2;
  BYTE_ARRAY_0010029c[0x639] = 0;
  BYTE_ARRAY_0010029c[0x63a] = 0;
  BYTE_ARRAY_0010029c[0x63b] = 0;
  if ((uVar1 & 1) != 0) {
    BYTE_ARRAY_0010029c[0x638] = 1;
    BYTE_ARRAY_0010029c[0x639] = 0;
    BYTE_ARRAY_0010029c[0x63a] = 0;
    BYTE_ARRAY_0010029c[0x63b] = 0;
  }
                    /* WARNING: Read-only address (ram,0x001008d4) is written */
  BYTE_ARRAY_0010029c._1588_4_ = unaff_ESI;
  if (*(code **)(unaff_EDI + 0x48) != (code *)0x0) {
    (**(code **)(unaff_EDI + 0x48))();
  }
LAB_001032a1:
  return CONCAT44(param_2,param_1);
}



/* ==== FUN_001032a4 @ 001032a4 ==== 
 * signature: undefined FUN_001032a4(void)
 * body: 001032a4-001032e9
 */

undefined8 __regparm3 FUN_001032a4(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int unaff_ESI;
  int unaff_EDI;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = (*(int *)(unaff_ESI + 0xa4) + *(int *)(unaff_ESI + 0x28)) -
          ((*(int *)(unaff_ESI + 0x28) != 2) + 1);
  if (*(int *)(unaff_ESI + 0x28) <= iVar1) {
    iVar1 = iVar1 - *(int *)(unaff_ESI + 0x28);
  }
  BYTE_ARRAY_0010029c._1580_4_ = *(undefined4 *)(unaff_ESI + 0x2c + iVar1 * 4);
  BYTE_ARRAY_0010029c[0x628] = 8;
  BYTE_ARRAY_0010029c[0x629] = 0;
  BYTE_ARRAY_0010029c[0x62a] = 0;
  BYTE_ARRAY_0010029c[0x62b] = 0;
                    /* WARNING: Read-only address (ram,0x001008c8) is written */
                    /* WARNING: Read-only address (ram,0x001008c4) is written */
  if (*(code **)(unaff_EDI + 0x4c) != (code *)0x0) {
    (**(code **)(unaff_EDI + 0x4c))();
  }
  return CONCAT44(param_2,param_1);
}



/* ==== sub_001032ec @ 001032ec ==== 
 * signature: undefined sub_001032ec(void)
 * body: 001032ec-001032f2;001032f7-001032fa
 */

void sub_001032ec(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=003e; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== sub_001032fc @ 001032fc ==== 
 * signature: undefined sub_001032fc(void)
 * body: 001032fc-0010330a;0010330f-00103314
 */

undefined4 sub_001032fc(undefined4 param_1)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=003c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return param_1;
}



/* ==== sub_00103318 @ 00103318 ==== 
 * signature: undefined sub_00103318(void)
 * body: 00103318-0010331a;0010331f-00103322
 */

void sub_00103318(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0108; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== relocation_candidate_00103324 @ 00103324 ==== 
 * signature: undefined relocation_candidate_00103324(void)
 * body: 00103324-00103325
 */

void relocation_candidate_00103324(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0010332c @ 0010332c ==== 
 * signature: undefined relocation_candidate_0010332c(void)
 * body: 0010332c-0010332d
 */

void relocation_candidate_0010332c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00103334 @ 00103334 ==== 
 * signature: undefined relocation_candidate_00103334(void)
 * body: 00103334-0010333a;0010333f-00103342
 */

void relocation_candidate_00103334(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a4; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x00103341. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_00103344 @ 00103344 ==== 
 * signature: undefined relocation_candidate_00103344(void)
 * body: 00103344-00103349;0010334e-00103351
 */

void relocation_candidate_00103344(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a3; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x00103350. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== sub_00103354 @ 00103354 ==== 
 * signature: undefined sub_00103354(void)
 * body: 00103354-00103359;0010335e-00103360
 */

void sub_00103354(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0003 service=0009; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== relocation_candidate_00103364 @ 00103364 ==== 
 * signature: undefined relocation_candidate_00103364(void)
 * body: 00103364-0010336a;0010336f-00103372
 */

void relocation_candidate_00103364(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009e; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x00103371. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_00103374 @ 00103374 ==== 
 * signature: undefined relocation_candidate_00103374(void)
 * body: 00103374-00103379;0010337e-00103386
 */

void relocation_candidate_00103374(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009d; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x00103385. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_00103388 @ 00103388 ==== 
 * signature: undefined relocation_candidate_00103388(void)
 * body: 00103388-0010338d;00103392-0010339b
 */

void relocation_candidate_00103388(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009b; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x0010339a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_0010339c @ 0010339c ==== 
 * signature: undefined relocation_candidate_0010339c(void)
 * body: 0010339c-001033a1;001033a6-001033a9
 */

void relocation_candidate_0010339c(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x001033a8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_001033ac @ 001033ac ==== 
 * signature: undefined relocation_candidate_001033ac(void)
 * body: 001033ac-001033b2;001033b7-001033ba
 */

void relocation_candidate_001033ac(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a2; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x001033b9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_001033bc @ 001033bc ==== 
 * signature: undefined relocation_candidate_001033bc(void)
 * body: 001033bc-001033c2;001033c7-001033cd
 */

void relocation_candidate_001033bc(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a1; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x001033cc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_001033d0 @ 001033d0 ==== 
 * signature: undefined relocation_candidate_001033d0(void)
 * body: 001033d0-001033d6;001033db-001033e3
 */

uint relocation_candidate_001033d0(void)

{
  code *pcVar1;
  uint uVar2;
  char in_CF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0003 service=0001; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar2 = (*pcVar1)();
  return uVar2 & -(uint)(in_CF == '\0');
}



/* ==== relocation_candidate_001033e4 @ 001033e4 ==== 
 * signature: undefined relocation_candidate_001033e4(void)
 * body: 001033e4-001033e9;001033ee-001033f0
 */

void relocation_candidate_001033e4(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0003 service=0011; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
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
 * body: 00200008-0020000a;0020000f-00200012
 */

void relocation_candidate_00200008(void)

{
  code *pcVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0003; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return;
}



/* ==== relocation_candidate_00200014 @ 00200014 ==== 
 * signature: undefined relocation_candidate_00200014(void)
 * body: 00200014-00200015
 */

void relocation_candidate_00200014(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0020001c @ 0020001c ==== 
 * signature: undefined relocation_candidate_0020001c(void)
 * body: 0020001c-0020001d
 */

void relocation_candidate_0020001c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200024 @ 00200024 ==== 
 * signature: undefined relocation_candidate_00200024(void)
 * body: 00200024-00200025
 */

void relocation_candidate_00200024(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0020002c @ 0020002c ==== 
 * signature: undefined relocation_candidate_0020002c(void)
 * body: 0020002c-0020002d
 */

void relocation_candidate_0020002c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200034 @ 00200034 ==== 
 * signature: undefined relocation_candidate_00200034(void)
 * body: 00200034-00200035
 */

void relocation_candidate_00200034(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0020003c @ 0020003c ==== 
 * signature: undefined relocation_candidate_0020003c(void)
 * body: 0020003c-0020003d
 */

void relocation_candidate_0020003c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200044 @ 00200044 ==== 
 * signature: undefined relocation_candidate_00200044(void)
 * body: 00200044-00200045
 */

void relocation_candidate_00200044(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0020004c @ 0020004c ==== 
 * signature: undefined relocation_candidate_0020004c(void)
 * body: 0020004c-0020004d
 */

void relocation_candidate_0020004c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200054 @ 00200054 ==== 
 * signature: undefined relocation_candidate_00200054(void)
 * body: 00200054-00200055
 */

void relocation_candidate_00200054(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0020005c @ 0020005c ==== 
 * signature: undefined relocation_candidate_0020005c(void)
 * body: 0020005c-0020005d
 */

void relocation_candidate_0020005c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200064 @ 00200064 ==== 
 * signature: undefined relocation_candidate_00200064(void)
 * body: 00200064-00200065
 */

void relocation_candidate_00200064(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0020006c @ 0020006c ==== 
 * signature: undefined relocation_candidate_0020006c(void)
 * body: 0020006c-0020006d
 */

void relocation_candidate_0020006c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200074 @ 00200074 ==== 
 * signature: undefined relocation_candidate_00200074(void)
 * body: 00200074-00200075
 */

void relocation_candidate_00200074(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_0020007c @ 0020007c ==== 
 * signature: undefined relocation_candidate_0020007c(void)
 * body: 0020007c-00200087;0020008c-00200091
 */

undefined4 relocation_candidate_0020007c(void)

{
  code *pcVar1;
  undefined4 extraout_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=0146; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
  return extraout_ECX;
}



/* ==== relocation_candidate_00200094 @ 00200094 ==== 
 * signature: undefined relocation_candidate_00200094(void)
 * body: 00200094-0020009a;0020009f-002000a2
 */

void relocation_candidate_00200094(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a4; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x002000a1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_002000a4 @ 002000a4 ==== 
 * signature: undefined relocation_candidate_002000a4(void)
 * body: 002000a4-002000a9;002000ae-002000b1
 */

void relocation_candidate_002000a4(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a3; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x002000b0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_002000b4 @ 002000b4 ==== 
 * signature: undefined relocation_candidate_002000b4(void)
 * body: 002000b4-002000ba;002000bf-002000c2
 */

void relocation_candidate_002000b4(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a2; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x002000c1. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_002000c4 @ 002000c4 ==== 
 * signature: undefined relocation_candidate_002000c4(void)
 * body: 002000c4-002000ca;002000cf-002000d5
 */

void relocation_candidate_002000c4(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=00a1; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x002000d4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_002000d8 @ 002000d8 ==== 
 * signature: undefined relocation_candidate_002000d8(void)
 * body: 002000d8-002000de;002000e3-002000e6
 */

void relocation_candidate_002000d8(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009f; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x002000e5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_002000e8 @ 002000e8 ==== 
 * signature: undefined relocation_candidate_002000e8(void)
 * body: 002000e8-002000ed;002000f2-002000fa
 */

void relocation_candidate_002000e8(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009d; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x002000f9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_002000fc @ 002000fc ==== 
 * signature: undefined relocation_candidate_002000fc(void)
 * body: 002000fc-00200101;00200106-00200109
 */

void relocation_candidate_002000fc(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009c; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x00200108. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_0020010c @ 0020010c ==== 
 * signature: undefined relocation_candidate_0020010c(void)
 * body: 0020010c-0020010d
 */

void relocation_candidate_0020010c(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00200114 @ 00200114 ==== 
 * signature: undefined relocation_candidate_00200114(void)
 * body: 00200114-00200119;0020011e-00200127
 */

void relocation_candidate_00200114(void)

{
  code *pcVar1;
  code *UNRECOVERED_JUMPTABLE;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
                    /* VxD CALL device=0001 service=009b; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  (*pcVar1)();
                    /* WARNING: Could not recover jumptable at 0x00200126. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)();
  return;
}



/* ==== relocation_candidate_00200128 @ 00200128 ==== 
 * signature: undefined relocation_candidate_00200128(void)
 * body: 00200128-00200129
 */

void relocation_candidate_00200128(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  swi(0x20);
  return;
}



/* ==== relocation_candidate_00300000 @ 00300000 ==== 
 * signature: undefined relocation_candidate_00300000(void)
 * body: 00300000-00300023
 */

undefined4 relocation_candidate_00300000(int param_1)

{
  int iVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(in_ECX + 0xc) = *(undefined4 *)(param_1 + 8);
  iVar1 = *(int *)(param_1 + 0xc);
  *(int *)(in_ECX + 8) = iVar1;
  *(int *)(in_ECX + 0x20) = param_1;
  *(int *)(in_ECX + 4) = iVar1 >> (*(byte *)(in_ECX + 0x18) & 0x1f);
  return 0;
}



/* ==== relocation_candidate_00300024 @ 00300024 ==== 
 * signature: undefined relocation_candidate_00300024(void)
 * body: 00300024-00300024
 */

void relocation_candidate_00300024(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== relocation_candidate_00300025 @ 00300025 ==== 
 * signature: undefined relocation_candidate_00300025(void)
 * body: 00300025-0030008f
 */

int relocation_candidate_00300025(int *param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_1 = 0;
  puVar2 = (undefined4 *)sub_0030055b(0x4c);
  if (puVar2 == (undefined4 *)0x0) {
    *(undefined4 *)(in_ECX + 0x24) = 0;
  }
  else {
    *puVar2 = 0x100030;
    *(undefined4 **)(in_ECX + 0x24) = puVar2;
  }
  piVar1 = (int *)(in_ECX + 0x24);
  if ((int *)*piVar1 == (int *)0x0) {
    iVar3 = -0x7ff8fff2;
  }
  else {
    iVar3 = (**(code **)(*(int *)*piVar1 + 0x2c))(in_ECX);
    if (iVar3 == 0) goto LAB_00300083;
    sub_00300568(*piVar1);
    *piVar1 = 0;
  }
  if (iVar3 != 0) {
    return iVar3;
  }
LAB_00300083:
  *param_1 = *piVar1;
  return 0;
}



/* ==== relocation_candidate_00300090 @ 00300090 ==== 
 * signature: undefined relocation_candidate_00300090(void)
 * body: 00300090-003000ab
 */

void relocation_candidate_00300090(void)

{
  undefined4 *puVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = (undefined4 *)(in_ECX + 0x24);
  (*(code *)**(undefined4 **)*puVar1)();
  sub_00300568(*puVar1);
  *puVar1 = 0;
  return;
}



/* ==== relocation_candidate_003000ac @ 003000ac ==== 
 * signature: undefined relocation_candidate_003000ac(void)
 * body: 003000ac-003000c9
 */

void relocation_candidate_003000ac(undefined4 param_1)

{
  int *piVar1;
  int *in_ECX;
  undefined4 unaff_retaddr;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(in_ECX[8] + 0x3c);
  (**(code **)(*in_ECX + 0xc))(param_1);
  (**(code **)(*piVar1 + 0x14))(piVar1,unaff_retaddr);
  return;
}



/* ==== relocation_candidate_003000ca @ 003000ca ==== 
 * signature: undefined relocation_candidate_003000ca(void)
 * body: 003000ca-003000dc
 */

void relocation_candidate_003000ca(void)

{
  int *piVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 0x3c);
  (**(code **)(*piVar1 + 0x28))(piVar1,0,0,1);
  return;
}



/* ==== relocation_candidate_003000dd @ 003000dd ==== 
 * signature: undefined relocation_candidate_003000dd(void)
 * body: 003000dd-003000e9
 */

void relocation_candidate_003000dd(void)

{
  int *piVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 0x3c);
  (**(code **)(*piVar1 + 0x2c))(piVar1);
  return;
}



/* ==== relocation_candidate_003000ea @ 003000ea ==== 
 * signature: undefined relocation_candidate_003000ea(void)
 * body: 003000ea-0030017a
 */

void relocation_candidate_003000ea
               (undefined4 *param_1,undefined4 *param_2,undefined4 *param_3,undefined4 *param_4,
               undefined4 *param_5,undefined4 *param_6)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  undefined4 **ppuVar3;
  undefined4 *puStack_4c;
  undefined4 *puStack_48;
  undefined4 *puStack_44;
  undefined4 *puStack_40;
  int *piStack_3c;
  undefined4 *puStack_38;
  undefined4 *puStack_34;
  undefined4 *puStack_30;
  undefined4 *puStack_2c;
  undefined4 *puStack_28;
  undefined4 *puStack_24;
  undefined4 *puStack_20;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 0x3c);
  if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x20) + 0x1c) + 0x1c) & 8) == 0) {
    puStack_20 = (undefined4 *)0x0;
    puStack_2c = &local_8;
    puStack_30 = &local_c;
    puStack_34 = &local_10;
    puStack_24 = param_6;
    puStack_28 = param_5;
    puStack_38 = &local_14;
    puStack_40 = (undefined4 *)0x300121;
    piStack_3c = piVar1;
    iVar2 = (**(code **)(*piVar1 + 0xc))();
    *param_1 = local_14;
    *param_2 = local_10;
    if (param_3 != (undefined4 *)0x0) {
      *param_3 = local_c;
    }
    if (param_4 != (undefined4 *)0x0) {
      *param_4 = local_8;
    }
    if (iVar2 != -0x7fffbfff) {
      return;
    }
    puStack_40 = param_6;
    puStack_44 = param_5;
    puStack_48 = param_4;
    ppuVar3 = &puStack_4c;
    puStack_4c = param_3;
  }
  else {
    puStack_20 = param_6;
    puStack_24 = param_5;
    puStack_28 = param_4;
    ppuVar3 = &puStack_2c;
    puStack_2c = param_3;
  }
  *(undefined4 **)((int)ppuVar3 + -4) = param_2;
  *(undefined4 **)((int)ppuVar3 + -8) = param_1;
  *(undefined4 *)((int)ppuVar3 + -0xc) = 0x300173;
  sub_003005e5();
  return;
}



/* ==== relocation_candidate_0030017b @ 0030017b ==== 
 * signature: undefined relocation_candidate_0030017b(void)
 * body: 0030017b-003001a9
 */

void relocation_candidate_0030017b
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 0x3c);
  if ((*(byte *)(*(int *)(*(int *)(in_ECX + 0x20) + 0x1c) + 0x1c) & 8) == 0) {
    (**(code **)(*piVar1 + 0x10))(piVar1);
  }
  else {
    sub_0030065d(param_1,param_2,param_3,param_4);
  }
  return;
}



/* ==== relocation_candidate_003001aa @ 003001aa ==== 
 * signature: undefined relocation_candidate_003001aa(void)
 * body: 003001aa-00300213
 */

void relocation_candidate_003001aa(uint *param_1,uint *param_2)

{
  int *piVar1;
  int iVar2;
  int in_ECX;
  uint local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(*(int *)(in_ECX + 0x20) + 0x3c);
  iVar2 = (**(code **)(*piVar1 + 0x24))(piVar1,&local_c,&local_8);
  if (iVar2 == 0) {
    *param_1 = local_c >> (*(byte *)(in_ECX + 0x18) & 0x1f);
    local_8 = local_8 >> (*(byte *)(in_ECX + 0x18) & 0x1f);
    *param_2 = local_8;
    local_8 = local_8 + ((uint)(*(int *)(in_ECX + 0x14) * 10) >> 10);
    *param_2 = local_8;
    if (*(int *)(in_ECX + 4) <= (int)local_8) {
      *param_2 = local_8 - *(int *)(in_ECX + 4);
    }
  }
  else {
    *param_2 = 0;
    *param_1 = 0;
  }
  return;
}



/* ==== relocation_candidate_00300214 @ 00300214 ==== 
 * signature: undefined relocation_candidate_00300214(void)
 * body: 00300214-00300223
 */

void relocation_candidate_00300214(undefined4 param_1,undefined4 param_2)

{
  int *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  (**(code **)(*in_ECX + 0x20))(param_1,param_2);
  return;
}



/* ==== relocation_candidate_00300224 @ 00300224 ==== 
 * signature: undefined relocation_candidate_00300224(void)
 * body: 00300224-00300248
 */

undefined4 relocation_candidate_00300224(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 4))();
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00300249 @ 00300249 ==== 
 * signature: undefined relocation_candidate_00300249(void)
 * body: 00300249-0030026d
 */

undefined4 relocation_candidate_00300249(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 8))();
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030026e @ 0030026e ==== 
 * signature: undefined relocation_candidate_0030026e(void)
 * body: 0030026e-0030028d
 */

undefined4 relocation_candidate_0030026e(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0xc))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_0030028e @ 0030028e ==== 
 * signature: undefined relocation_candidate_0030028e(void)
 * body: 0030028e-003002ad
 */

undefined4 relocation_candidate_0030028e(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x10))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_003002ae @ 003002ae ==== 
 * signature: undefined relocation_candidate_003002ae(void)
 * body: 003002ae-003002d0
 */

undefined4 relocation_candidate_003002ae(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x14))
            ((*(undefined4 **)(param_1 + 0x10))[1]);
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_003002d1 @ 003002d1 ==== 
 * signature: undefined relocation_candidate_003002d1(void)
 * body: 003002d1-003002f3
 */

undefined4 relocation_candidate_003002d1(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x18))
            ((*(undefined4 **)(param_1 + 0x10))[1]);
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_003002f4 @ 003002f4 ==== 
 * signature: undefined relocation_candidate_003002f4(void)
 * body: 003002f4-00300316
 */

undefined4 relocation_candidate_003002f4(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))
            ((*(undefined4 **)(param_1 + 0x10))[1]);
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_00300317 @ 00300317 ==== 
 * signature: undefined relocation_candidate_00300317(void)
 * body: 00300317-00300339
 */

undefined4 relocation_candidate_00300317(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x20))
            ((*(undefined4 **)(param_1 + 0x10))[1]);
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_0030033a @ 0030033a ==== 
 * signature: undefined relocation_candidate_0030033a(void)
 * body: 0030033a-00300369
 */

undefined4 relocation_candidate_0030033a(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)*puVar1 + 0x24))(puVar1[1],puVar1[2],puVar1[3]);
  **(int **)(param_1 + 0x20) = iVar2 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_0030036a @ 0030036a ==== 
 * signature: undefined relocation_candidate_0030036a(void)
 * body: 0030036a-00300389
 */

undefined4 relocation_candidate_0030036a(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x28))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_0030038a @ 0030038a ==== 
 * signature: undefined relocation_candidate_0030038a(void)
 * body: 0030038a-003003bc
 */

undefined4 relocation_candidate_0030038a(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  puVar2 = (undefined4 *)sub_0030055b(0x28);
  if (puVar2 == (undefined4 *)0x0) {
    puVar2 = (undefined4 *)0x0;
  }
  else {
    *puVar2 = 0x100068;
  }
  *puVar1 = puVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003003bd @ 003003bd ==== 
 * signature: undefined relocation_candidate_003003bd(void)
 * body: 003003bd-003003df
 */

undefined4 relocation_candidate_003003bd(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  sub_00300568(**(undefined4 **)(param_1 + 0x10));
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_003003e0 @ 003003e0 ==== 
 * signature: undefined relocation_candidate_003003e0(void)
 * body: 003003e0-00300406
 */

undefined4 relocation_candidate_003003e0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (*(code *)**(undefined4 **)**(undefined4 **)(param_1 + 0x10))
                    ((*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00300407 @ 00300407 ==== 
 * signature: undefined relocation_candidate_00300407(void)
 * body: 00300407-00300426
 */

undefined4 relocation_candidate_00300407(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 4))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_00300427 @ 00300427 ==== 
 * signature: undefined relocation_candidate_00300427(void)
 * body: 00300427-0030044e
 */

undefined4 relocation_candidate_00300427(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 8))
                    ((*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030044f @ 0030044f ==== 
 * signature: undefined relocation_candidate_0030044f(void)
 * body: 0030044f-00300471
 */

undefined4 relocation_candidate_0030044f(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0xc))
            ((*(undefined4 **)(param_1 + 0x10))[1]);
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_00300472 @ 00300472 ==== 
 * signature: undefined relocation_candidate_00300472(void)
 * body: 00300472-00300499
 */

undefined4 relocation_candidate_00300472(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x10))
                    ((*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030049a @ 0030049a ==== 
 * signature: undefined relocation_candidate_0030049a(void)
 * body: 0030049a-003004b9
 */

undefined4 relocation_candidate_0030049a(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x14))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_003004ba @ 003004ba ==== 
 * signature: undefined relocation_candidate_003004ba(void)
 * body: 003004ba-003004d9
 */

undefined4 relocation_candidate_003004ba(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x18))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_003004da @ 003004da ==== 
 * signature: undefined relocation_candidate_003004da(void)
 * body: 003004da-003004f9
 */

undefined4 relocation_candidate_003004da(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x18);
  (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x1c))();
  **(int **)(param_1 + 0x20) = iVar1 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_003004fa @ 003004fa ==== 
 * signature: undefined relocation_candidate_003004fa(void)
 * body: 003004fa-0030051e
 */

undefined4 relocation_candidate_003004fa(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x28))();
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030051f @ 0030051f ==== 
 * signature: undefined relocation_candidate_0030051f(void)
 * body: 0030051f-00300539
 */

undefined4 relocation_candidate_0030051f(int param_1)

{
  undefined4 *puVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  *puVar1 = 0x100010;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== sub_0030053a @ 0030053a ==== 
 * signature: undefined sub_0030053a(void)
 * body: 0030053a-0030054b
 */

void sub_0030053a(undefined4 param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_00103324(param_1,0x201);
  return;
}



/* ==== sub_0030054c @ 0030054c ==== 
 * signature: undefined sub_0030054c(void)
 * body: 0030054c-0030055a
 */

void sub_0030054c(undefined4 param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_0010332c(param_1,0);
  return;
}



/* ==== sub_0030055b @ 0030055b ==== 
 * signature: undefined sub_0030055b(void)
 * body: 0030055b-00300567
 */

void sub_0030055b(undefined4 param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_0030053a(param_1);
  return;
}



/* ==== sub_00300568 @ 00300568 ==== 
 * signature: undefined sub_00300568(void)
 * body: 00300568-00300574
 */

void sub_00300568(undefined4 param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_0030054c(param_1);
  return;
}



/* ==== relocation_candidate_00300575 @ 00300575 ==== 
 * signature: undefined relocation_candidate_00300575(void)
 * body: 00300575-003005e0
 */

void relocation_candidate_00300575(int param_1)

{
  byte *pbVar1;
  short sVar2;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(in_ECX + 0x14) = *(undefined4 *)(param_1 + 4);
  pbVar1 = (byte *)(in_ECX + 0x10);
  pbVar1[0] = 0;
  pbVar1[1] = 1;
  pbVar1[2] = 0;
  pbVar1[3] = 0;
  if (*(short *)(param_1 + 0xe) != 8) {
    pbVar1[0] = 5;
    pbVar1[1] = 1;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
  }
  if (*(short *)(param_1 + 2) == 2) {
    *pbVar1 = *pbVar1 | 2;
  }
  *(int *)(in_ECX + 4) = *(int *)(in_ECX + 8) / (int)(uint)*(ushort *)(param_1 + 0xc);
  sVar2 = *(short *)(param_1 + 0xc);
  if (sVar2 == 1) {
    *(undefined4 *)(in_ECX + 0x18) = 0;
  }
  else if (sVar2 == 2) {
    *(undefined4 *)(in_ECX + 0x18) = 1;
  }
  else if (sVar2 == 4) {
    *(undefined4 *)(in_ECX + 0x18) = 2;
  }
  return;
}



/* ==== relocation_candidate_003005e1 @ 003005e1 ==== 
 * signature: undefined relocation_candidate_003005e1(void)
 * body: 003005e1-003005e4
 */

undefined4 relocation_candidate_003005e1(void)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return *(undefined4 *)(in_ECX + 0x14);
}



/* ==== sub_003005e5 @ 003005e5 ==== 
 * signature: undefined sub_003005e5(void)
 * body: 003005e5-0030065c
 */

undefined4
sub_003005e5(int *param_1,int *param_2,undefined4 *param_3,int *param_4,int param_5,int param_6)

{
  int *piVar1;
  bool bVar2;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)(in_ECX + 8);
  bVar2 = param_5 + param_6 <= *piVar1;
  *param_1 = *(int *)(in_ECX + 0xc) + param_5;
  if (bVar2) {
    *param_2 = param_6;
  }
  else {
    *param_2 = *piVar1 - param_5;
  }
  if (param_3 != (undefined4 *)0x0) {
    if (bVar2) {
      *param_3 = 0;
    }
    else {
      *param_3 = *(undefined4 *)(in_ECX + 0xc);
    }
  }
  if (param_4 != (int *)0x0) {
    if (bVar2) {
      *param_4 = 0;
    }
    else {
      *param_4 = (param_6 - *piVar1) + param_5;
    }
  }
  return 0;
}



/* ==== sub_0030065d @ 0030065d ==== 
 * signature: undefined sub_0030065d(void)
 * body: 0030065d-00300661
 */

undefined4 sub_0030065d(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 0;
}



/* ==== relocation_candidate_00300662 @ 00300662 ==== 
 * signature: undefined relocation_candidate_00300662(void)
 * body: 00300662-003006e7
 */

undefined4 relocation_candidate_00300662(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_ECX;
  int *piVar5;
  int iStack_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iStack_10 = 0x80;
  iVar3 = sub_0030055b();
  piVar5 = (int *)&stack0xfffffff4;
  if (iVar3 == 0) {
    *(undefined4 *)(in_ECX + 0x34) = 0;
  }
  else {
    piVar5 = &iStack_10;
    iStack_10 = in_ECX;
    uVar4 = sub_00301403();
    *(undefined4 *)(in_ECX + 0x34) = uVar4;
  }
  piVar1 = (int *)(in_ECX + 0x34);
  iVar3 = *piVar1;
  if (iVar3 != 0) {
    iVar2 = *(int *)((int)piVar5 + 0x10);
    *(int *)(iVar3 + 0x18) = iVar3;
    *(int *)(*piVar1 + 0x1c) = *piVar1;
    iVar3 = *(int *)(iVar2 + 8) << 2;
    *(int *)((int)piVar5 + -4) = iVar3;
    *(int *)(in_ECX + 0x14) = iVar3;
    *(undefined4 *)((int)piVar5 + -8) = 0x3006b0;
    iVar3 = sub_0030053a();
    *(int *)(in_ECX + 0x10) = iVar3;
    if (iVar3 != 0) {
      *(int *)(in_ECX + 4) = iVar2;
      return 0;
    }
    iVar3 = *piVar1;
    if (iVar3 != 0) {
      *(undefined4 *)((int)piVar5 + -4) = 0x3006ce;
      sub_0030141e();
      *(int *)((int)piVar5 + -4) = iVar3;
      *(undefined4 *)((int)piVar5 + -8) = 0x3006d4;
      sub_00300568();
    }
    *piVar1 = 0;
  }
  return 0x8007000e;
}



/* ==== relocation_candidate_003006e8 @ 003006e8 ==== 
 * signature: undefined relocation_candidate_003006e8(void)
 * body: 003006e8-00300718
 */

void relocation_candidate_003006e8(void)

{
  int iVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(in_ECX + 0x34);
  if (iVar1 != 0) {
    sub_0030141e();
    sub_00300568(iVar1);
  }
  *(undefined4 *)(in_ECX + 0x34) = 0;
  sub_0030054c(*(undefined4 *)(in_ECX + 0x10));
  *(undefined4 *)(in_ECX + 0x10) = 0;
  return;
}



/* ==== sub_00300719 @ 00300719 ==== 
 * signature: undefined sub_00300719(void)
 * body: 00300719-003007f8
 */

void sub_00300719(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int *in_ECX;
  undefined1 local_c [4];
  undefined4 local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((param_2 < iVar1) && (*(int *)(param_1 + 0x50) <= param_2)) {
    if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
      if (((param_4 == 0) || (param_3 < param_2)) || (iVar1 <= param_3)) {
        if ((*(int *)(param_1 + 0x24) == 2) && (*(int *)(param_1 + 0x48) <= param_2)) {
          *(undefined4 *)(param_1 + 0x24) = 3;
        }
        *(int *)(param_1 + 0x50) = param_2;
      }
      else {
        *(undefined4 *)(param_1 + 0x20) = 3;
        sub_003008b8(param_1,param_2,param_3,iVar1 - param_3,param_5);
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 3;
      sub_003008b8(param_1,param_2,param_3,0,param_5);
    }
  }
  else {
    local_8 = *(uint *)(param_1 + 0x28) & 0xffff01ff;
    sub_003015bb(0,local_c);
    (**(code **)(*in_ECX + 0x18))(param_1);
    *(undefined4 *)(param_1 + 0x20) = 0;
    *(undefined4 *)(param_1 + 0x54) = 0;
    if (local_8._1_1_ == '\0') {
      sub_00301609();
    }
    else {
      (**(code **)(*in_ECX + 0x14))(param_1);
      sub_00300c6d(param_1,param_2,param_3,param_4,param_5);
    }
  }
  return;
}



/* ==== sub_003007f9 @ 003007f9 ==== 
 * signature: undefined sub_003007f9(void)
 * body: 003007f9-003008b7
 */

void sub_003007f9(int param_1,int param_2,int param_3,int param_4,undefined4 param_5)

{
  int *piVar1;
  int *piVar2;
  int in_ECX;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)(param_1 + 0x50);
  if (param_2 < *piVar1) {
    piVar2 = (int *)(param_1 + 0x24);
    if (*piVar2 == 1) {
      *piVar2 = 2;
    }
    else if (*piVar2 == 2) {
      *piVar2 = 3;
    }
    *piVar1 = param_2;
    *(undefined4 *)(param_1 + 0x20) = 5;
    sub_00300719(param_1,param_2,param_3,param_4,param_5);
  }
  else if ((*(byte *)(param_1 + 0x58) & 1) == 0) {
    if ((param_4 == 0) || ((param_3 < param_2 && (*(int *)(param_1 + 0x4c) <= param_3)))) {
      if ((*(int *)(param_1 + 0x24) == 2) && (*(int *)(param_1 + 0x48) <= param_2)) {
        *(undefined4 *)(param_1 + 0x24) = 3;
      }
      *piVar1 = param_2;
    }
    else {
      iVar3 = *(int *)(param_1 + 0x4c) - param_3;
      if (iVar3 < 0) {
        iVar3 = iVar3 + *(int *)(*(int *)(in_ECX + 4) + 4);
      }
      *(undefined4 *)(param_1 + 0x20) = 3;
      sub_003008b8(param_1,param_2,param_3,iVar3,param_5);
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 3;
    sub_003008b8(param_1,param_2,param_3,0,param_5);
  }
  return;
}



/* ==== sub_003008b8 @ 003008b8 ==== 
 * signature: undefined sub_003008b8(void)
 * body: 003008b8-00300aee
 */

void sub_003008b8(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int in_ECX;
  int *piVar6;
  int *piVar7;
  undefined1 *puVar8;
  int iVar9;
  longlong lVar10;
  int iStack_48;
  undefined8 uStack_44;
  int iStack_3c;
  int iStack_38;
  uint local_14;
  int local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar7 = (int *)&stack0xffffffcc;
  local_10 = in_ECX;
  if ((*(byte *)(param_1 + 0x29) & 1) != 0) {
    iStack_38 = param_5;
    iStack_3c = param_4;
    uStack_44._4_4_ = param_3;
    uStack_44._0_4_ = param_2;
    iStack_48 = param_1;
    *(undefined4 *)(param_1 + 0x20) = 2;
    sub_00300aef();
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 1) != 0) {
    iStack_38 = param_5;
    iStack_3c = 0;
    uStack_44._4_4_ = param_3;
    uStack_44._0_4_ = param_2;
    iStack_48 = param_1;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffe;
    sub_00300c6d();
    return;
  }
  piVar1 = (int *)(param_1 + 0x24);
  if (*piVar1 == 1) {
    if (*(int *)(param_1 + 0x50) <= param_2) goto LAB_00300949;
    if (param_2 < *(int *)(param_1 + 0x48)) {
      *piVar1 = 2;
      goto LAB_00300949;
    }
  }
  else if ((*piVar1 != 2) ||
          ((param_2 < *(int *)(param_1 + 0x48) && (*(int *)(param_1 + 0x50) <= param_2))))
  goto LAB_00300949;
  *piVar1 = 3;
LAB_00300949:
  if (param_4 == 0) {
    local_8 = *(int *)(param_1 + 0x54);
  }
  else {
    iVar9 = *(int *)(param_1 + 0x54);
    iStack_3c = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    iStack_38 = iStack_3c >> 0x1f;
    uStack_44 = (longlong)*(int *)(param_1 + 0x44) * (longlong)param_4 + (longlong)(iStack_3c / 2);
    local_8 = (int)((ulonglong)uStack_44 >> 0x20);
    iStack_48 = 0x300989;
    local_8 = relocation_candidate_001000c0();
    local_8 = iVar9 - local_8;
    if (local_8 < 0) {
      do {
        local_8 = local_8 + *(int *)(param_1 + 4);
      } while (local_8 < 0);
    }
    piVar7 = &iStack_48;
    iStack_48 = param_4;
    sub_003014a7();
  }
  local_c = *(int *)(param_1 + 4) - local_8;
  if (((*(int *)(param_1 + 0x34) == 0) && (*(int *)(param_1 + 0x70) == 0)) &&
     (*(int *)(param_1 + 0x6c) == 0)) {
    bVar2 = *(byte *)(param_1 + 0x2c);
    local_14 = local_8 << (bVar2 & 0x1f);
    *(undefined4 *)((int)piVar7 + -4) = 0;
    *(int *)((int)piVar7 + -8) = local_c << (bVar2 & 0x1f);
    *(uint **)((int)piVar7 + -0xc) = &local_14;
    *(int *)((int)piVar7 + -0x10) = param_1;
    *(undefined4 *)((int)piVar7 + -0x14) = 0x3009db;
    param_5 = sub_003053c1();
  }
  else {
    iVar9 = *(int *)(param_1 + 0x30);
    iVar3 = *(int *)(*(int *)(local_10 + 4) + 0x14);
    *(int *)((int)piVar7 + -4) = iVar9 >> 0x1f;
    *(int *)((int)piVar7 + -8) = iVar9;
    *(int *)((int)piVar7 + -0xc) = param_5 >> 0x1f;
    *(int *)((int)piVar7 + -0x10) = param_5;
    *(undefined4 *)((int)piVar7 + -0x14) = 0x300a0f;
    lVar10 = relocation_candidate_0010016c();
    *(int *)((int)piVar7 + -0x14) = iVar3 >> 0x1f;
    *(int *)((int)piVar7 + -0x18) = iVar3;
    puVar8 = (undefined1 *)((int)piVar7 + -0x20);
    *(longlong *)((int)piVar7 + -0x20) = lVar10 + iVar3 / 2;
    *(undefined4 *)((int)piVar7 + -0x24) = 0x300a30;
    iVar5 = relocation_candidate_001000c0();
    iVar4 = local_c;
    if (local_c < iVar5) {
      *(int *)((int)piVar7 + -0x24) = iVar3 >> 0x1f;
      *(int *)((int)piVar7 + -0x28) = iVar3;
      *(int *)((int)piVar7 + -0x2c) = local_c >> 0x1f;
      *(int *)((int)piVar7 + -0x30) = local_c;
      *(undefined4 *)((int)piVar7 + -0x34) = 0x300a4d;
      lVar10 = relocation_candidate_0010016c();
      iVar3 = *(int *)(param_1 + 0x30);
      *(int *)((int)piVar7 + -0x34) = iVar9 >> 0x1f;
      *(int *)((int)piVar7 + -0x38) = iVar9;
      lVar10 = lVar10 + iVar3 / 2;
      local_c = (int)((ulonglong)lVar10 >> 0x20);
      puVar8 = (undefined1 *)((int)piVar7 + -0x40);
      *(longlong *)((int)piVar7 + -0x40) = lVar10;
      *(undefined4 *)((int)piVar7 + -0x44) = 0x300a6f;
      param_5 = relocation_candidate_001000c0();
      iVar5 = iVar4;
    }
    *(int *)(puVar8 + -4) = param_5;
    *(undefined4 *)(puVar8 + -8) = 0x300a79;
    sub_003014e0();
    local_14 = local_8 + iVar5 << (*(byte *)(param_1 + 0x2c) & 0x1f);
  }
  if (*(uint *)(param_1 + 8) <= local_14) {
    piVar1 = (int *)(param_1 + 0x4c);
    *piVar1 = param_5 + param_3;
    piVar6 = (int *)(local_10 + 4);
    local_14 = 0;
    if (*(int *)(*piVar6 + 4) <= param_5 + param_3) {
      do {
        iVar9 = *piVar1 - *(int *)(*piVar6 + 4);
        *piVar1 = iVar9;
      } while (*(int *)(*piVar6 + 4) <= iVar9);
    }
    *(undefined4 *)(param_1 + 0x20) = 4;
    if (param_2 <= *piVar1) {
      *(undefined4 *)(param_1 + 0x20) = 5;
    }
  }
  *(int *)(param_1 + 0x50) = param_2;
  *(uint *)(param_1 + 0x54) = local_14 >> (*(byte *)(param_1 + 0x2c) & 0x1f);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x30);
  return;
}



/* ==== sub_00300aef @ 00300aef ==== 
 * signature: undefined sub_00300aef(void)
 * body: 00300aef-00300c6c
 */

void sub_00300aef(int param_1,int param_2,undefined4 param_3,int param_4,int param_5)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int in_ECX;
  int iVar5;
  int *piVar6;
  int iStack_30;
  undefined8 uStack_2c;
  int iStack_24;
  int iStack_20;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)&stack0xffffffe4;
  if ((*(byte *)(param_1 + 0x29) & 1) == 0) {
    iStack_20 = param_5;
    iStack_24 = param_4;
    uStack_2c._4_4_ = param_3;
    uStack_2c._0_4_ = param_2;
    iStack_30 = param_1;
    *(undefined4 *)(param_1 + 0x20) = 3;
    sub_003008b8();
    return;
  }
  if ((*(uint *)(param_1 + 0x58) & 1) != 0) {
    iStack_20 = param_5;
    iStack_24 = 0;
    uStack_2c._4_4_ = param_3;
    uStack_2c._0_4_ = param_2;
    iStack_30 = param_1;
    *(uint *)(param_1 + 0x58) = *(uint *)(param_1 + 0x58) & 0xfffffffe;
    sub_00300c6d();
    return;
  }
  piVar1 = (int *)(param_1 + 0x24);
  if (*piVar1 == 1) {
    if (*(int *)(param_1 + 0x50) <= param_2) goto LAB_00300b7e;
    if (param_2 < *(int *)(param_1 + 0x48)) {
      *piVar1 = 2;
      goto LAB_00300b7e;
    }
  }
  else if ((*piVar1 != 2) ||
          ((param_2 < *(int *)(param_1 + 0x48) && (*(int *)(param_1 + 0x50) <= param_2))))
  goto LAB_00300b7e;
  *piVar1 = 3;
LAB_00300b7e:
  if (param_4 == 0) {
    iVar5 = *(int *)(param_1 + 0x54);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x54);
    iStack_24 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    iStack_20 = iStack_24 >> 0x1f;
    uStack_2c = (longlong)*(int *)(param_1 + 0x44) * (longlong)param_4 + (longlong)(iStack_24 / 2);
    iStack_30 = 0x300bbc;
    iVar4 = relocation_candidate_001000c0();
    iVar5 = iVar5 - iVar4;
    if (iVar5 < 0) {
      do {
        iVar5 = iVar5 + *(int *)(param_1 + 4);
      } while (iVar5 < 0);
    }
    piVar6 = &iStack_30;
    iStack_30 = param_4;
    sub_003014a7();
  }
  if (((*(int *)(param_1 + 0x34) == 0) && (*(int *)(param_1 + 0x70) == 0)) &&
     (*(int *)(param_1 + 0x6c) == 0)) {
    bVar2 = *(byte *)(param_1 + 0x2c);
    *(undefined4 *)((int)piVar6 + -4) = 0;
    local_8 = iVar5 << (bVar2 & 0x1f);
    *(undefined4 *)((int)piVar6 + -8) = 0;
    *(uint **)((int)piVar6 + -0xc) = &local_8;
    *(int *)((int)piVar6 + -0x10) = param_1;
    *(undefined4 *)((int)piVar6 + -0x14) = 0x300bf8;
    sub_003053c1();
  }
  else {
    iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    iVar3 = *(int *)(param_1 + 0x30);
    *(int *)((int)piVar6 + -4) = iVar4 >> 0x1f;
    *(int *)((int)piVar6 + -8) = iVar4;
    *(longlong *)((int)piVar6 + -0x10) = (longlong)iVar3 * (longlong)param_5 + (longlong)(iVar4 / 2)
    ;
    *(undefined4 *)((int)piVar6 + -0x14) = 0x300c26;
    iVar4 = relocation_candidate_001000c0();
    *(int *)((int)piVar6 + -0x14) = param_5;
    *(undefined4 *)((int)piVar6 + -0x18) = 0x300c32;
    sub_003014e0();
    for (local_8 = iVar5 + iVar4 << (*(byte *)(param_1 + 0x2c) & 0x1f);
        *(uint *)(param_1 + 8) <= local_8; local_8 = local_8 - *(uint *)(param_1 + 8)) {
    }
  }
  *(int *)(param_1 + 0x50) = param_2;
  *(uint *)(param_1 + 0x54) = local_8 >> (*(byte *)(param_1 + 0x2c) & 0x1f);
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x30);
  return;
}



/* ==== sub_00300c6d @ 00300c6d ==== 
 * signature: undefined sub_00300c6d(void)
 * body: 00300c6d-00300cdf
 */

void sub_00300c6d(int param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(int *)(param_1 + 0x48) = param_3;
  *(undefined4 *)(param_1 + 0x24) = 2;
  if (param_3 <= param_2) {
    *(undefined4 *)(param_1 + 0x24) = 1;
  }
  *(int *)(param_1 + 0x50) = param_2;
  sub_00301440();
  if ((*(byte *)(param_1 + 0x29) & 1) == 0) {
    *(undefined4 *)(param_1 + 0x20) = 3;
    sub_003008b8(param_1,param_2,param_3,0,param_5);
  }
  else {
    *(undefined4 *)(param_1 + 0x20) = 2;
    sub_00300aef(param_1,param_2,param_3,0,param_5);
  }
  return;
}



/* ==== relocation_candidate_00300ce0 @ 00300ce0 ==== 
 * signature: undefined relocation_candidate_00300ce0(void)
 * body: 00300ce0-00300fea
 */

void relocation_candidate_00300ce0(int param_1,int param_2,int *param_3,uint *param_4)

{
  byte bVar1;
  int *piVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  int *in_ECX;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int **ppiVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int *piStack_48;
  int *piStack_44;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  uint local_20;
  int local_1c;
  int local_18;
  uint local_14;
  int local_10;
  uint local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_3 = param_2;
  *param_4 = 0x7fffffff;
  if (in_ECX[3] != 1) {
    piStack_44 = &local_8;
    piStack_48 = &local_10;
    ppiVar9 = &piStack_48;
    iVar4 = (**(code **)(*(int *)in_ECX[1] + 0x24))();
    if (iVar4 == 0) {
      iVar4 = local_8;
      if (in_ECX[3] == 2) {
        in_ECX[0xb] = local_10;
        in_ECX[9] = local_8;
        in_ECX[3] = 3;
        iVar5 = 0;
      }
      else {
        iVar5 = local_8;
        if (in_ECX[3] == 3) {
          iVar4 = in_ECX[10];
          iVar5 = in_ECX[9];
          if (((iVar5 < iVar4) && ((iVar4 < local_8 || (local_8 < iVar5)))) ||
             ((iVar4 < iVar5 && ((iVar4 < local_8 && (local_8 < iVar5)))))) {
            iVar5 = 0;
            iVar4 = local_8;
          }
          else if (param_1 == 0) {
            iVar5 = 0;
          }
          else {
            uVar6 = iVar4 - local_8;
            if ((int)uVar6 < 0) {
              uVar6 = uVar6 + *(int *)(in_ECX[1] + 4);
            }
            uVar7 = (int)uVar6 >> 0x1f;
            iVar5 = uVar6 - (((uVar6 ^ uVar7) - uVar7 & 0x7f ^ uVar7) - uVar7);
            iVar4 = iVar4 - iVar5;
            if (iVar4 < 0) {
              iVar4 = iVar4 + *(int *)(in_ECX[1] + 4);
            }
          }
        }
      }
      if (iVar4 < local_8) {
        param_2 = param_2 - *(int *)(in_ECX[1] + 4);
      }
      uVar6 = (param_2 - iVar4) + local_8;
      if (local_10 < iVar4) {
        iVar8 = *(int *)(in_ECX[1] + 4) - iVar4;
      }
      else {
        iVar8 = -iVar4;
      }
      local_14 = iVar8 + local_10;
      if ((int)uVar6 <= iVar8 + local_10) {
        local_14 = uVar6;
      }
      uVar7 = (int)local_14 >> 0x1f;
      uVar6 = *(uint *)(in_ECX[1] + 0x14) >> 7;
      local_20 = uVar6;
      for (local_14 = local_14 - (((local_14 ^ uVar7) - uVar7 & 0x7f ^ uVar7) - uVar7);
          0 < (int)local_14; local_14 = local_14 - local_c) {
        local_c = local_20;
        if ((int)local_14 <= (int)local_20) {
          local_c = local_14;
        }
        local_20 = local_20 + uVar6;
        *(uint *)((int)ppiVar9 + -4) = local_c << (*(byte *)(in_ECX[1] + 0x18) & 0x1f);
        *(undefined4 *)((int)ppiVar9 + -8) = 0x300e32;
        sub_00305339();
        *(int *)((int)ppiVar9 + -8) = in_ECX[0xd];
        *(undefined4 *)((int)ppiVar9 + -0xc) = 0x300e3c;
        local_1c = sub_0030120a();
        puVar10 = (undefined1 *)((int)ppiVar9 + -8);
        while (puVar11 = puVar10, local_1c != 0) {
          *(int *)(puVar11 + -4) = local_1c;
          *(undefined4 *)(puVar11 + -8) = 0x300e55;
          local_18 = local_1c;
          local_1c = sub_0030120a();
          *(uint *)(puVar11 + -8) = local_c;
          *(undefined4 *)(puVar11 + -0xc) = 0x300e63;
          sub_00301470();
          iVar8 = *(int *)(local_18 + 0x20);
          if (iVar8 == 1) {
            *(uint *)(puVar11 + -0xc) = local_c;
            *(int *)(puVar11 + -0x10) = iVar5;
            *(int *)(puVar11 + -0x14) = iVar4;
            *(int *)(puVar11 + -0x18) = local_10;
            *(int *)(puVar11 + -0x1c) = local_18;
            *(undefined4 *)(puVar11 + -0x20) = 0x300e96;
            sub_00300c6d();
            puVar10 = puVar11 + -0x1c;
          }
          else if (iVar8 == 2) {
            *(uint *)(puVar11 + -0xc) = local_c;
            *(int *)(puVar11 + -0x10) = iVar5;
            *(int *)(puVar11 + -0x14) = iVar4;
            *(int *)(puVar11 + -0x18) = local_10;
            *(int *)(puVar11 + -0x1c) = local_18;
            *(undefined4 *)(puVar11 + -0x20) = 0x300eaa;
            sub_00300aef();
            puVar10 = puVar11 + -0x1c;
          }
          else if (iVar8 == 3) {
            *(uint *)(puVar11 + -0xc) = local_c;
            *(int *)(puVar11 + -0x10) = iVar5;
            *(int *)(puVar11 + -0x14) = iVar4;
            *(int *)(puVar11 + -0x18) = local_10;
            *(int *)(puVar11 + -0x1c) = local_18;
            *(undefined4 *)(puVar11 + -0x20) = 0x300ebe;
            sub_003008b8();
            puVar10 = puVar11 + -0x1c;
          }
          else if (iVar8 == 4) {
            *(uint *)(puVar11 + -0xc) = local_c;
            *(int *)(puVar11 + -0x10) = iVar5;
            *(int *)(puVar11 + -0x14) = iVar4;
            *(int *)(puVar11 + -0x18) = local_10;
            *(int *)(puVar11 + -0x1c) = local_18;
            *(undefined4 *)(puVar11 + -0x20) = 0x300ed2;
            sub_003007f9();
            puVar10 = puVar11 + -0x1c;
          }
          else {
            puVar10 = puVar11 + -8;
            if (iVar8 == 5) {
              *(uint *)(puVar11 + -0xc) = local_c;
              *(int *)(puVar11 + -0x10) = iVar5;
              *(int *)(puVar11 + -0x14) = iVar4;
              *(int *)(puVar11 + -0x18) = local_10;
              *(int *)(puVar11 + -0x1c) = local_18;
              *(undefined4 *)(puVar11 + -0x20) = 0x300ee6;
              sub_00300719();
              puVar10 = puVar11 + -0x1c;
            }
          }
        }
        piVar2 = (int *)in_ECX[1];
        bVar1 = *(byte *)(piVar2 + 6);
        iVar8 = iVar4 << (bVar1 & 0x1f);
        *(uint *)(puVar11 + -4) = local_c << (bVar1 & 0x1f);
        *(int *)(puVar11 + -8) = iVar8;
        *(undefined4 **)(puVar11 + -0xc) = &local_30;
        *(undefined4 **)(puVar11 + -0x10) = &local_2c;
        *(undefined4 **)(puVar11 + -0x14) = &local_28;
        ppiVar9 = (int **)(puVar11 + -0x18);
        *(undefined4 **)(puVar11 + -0x18) = &local_24;
        pcVar3 = *(code **)(*piVar2 + 0x2c);
        *(undefined4 *)(puVar11 + -0x1c) = 0x300f18;
        iVar5 = (*pcVar3)();
        if (iVar5 == 0) {
          *(int *)(puVar11 + -0x1c) = iVar8;
          *(undefined4 *)(puVar11 + -0x20) = 0x300f24;
          sub_00305389();
          *(undefined4 *)(puVar11 + -0x20) = local_30;
          *(undefined4 *)(puVar11 + -0x24) = local_2c;
          *(undefined4 *)(puVar11 + -0x28) = local_28;
          piVar2 = (int *)in_ECX[1];
          ppiVar9 = (int **)(puVar11 + -0x2c);
          *(undefined4 *)(puVar11 + -0x2c) = local_24;
          pcVar3 = *(code **)(*piVar2 + 0x30);
          *(undefined4 *)(puVar11 + -0x30) = 0x300f38;
          (*pcVar3)();
        }
        iVar4 = iVar4 + local_c;
        if (*(int *)(in_ECX[1] + 4) <= iVar4) {
          iVar4 = iVar4 - *(int *)(in_ECX[1] + 4);
        }
        iVar5 = 0;
      }
      in_ECX[10] = iVar4;
      if (local_8 < iVar4) {
        *param_3 = iVar4 - local_8;
      }
      else {
        *param_3 = (*(int *)(in_ECX[1] + 4) - local_8) + iVar4;
      }
      in_ECX[0xb] = local_10;
      in_ECX[9] = local_8;
      puVar10 = (undefined1 *)((int)ppiVar9 + -4);
      *(int *)((int)ppiVar9 + -4) = in_ECX[0xd];
      *(undefined4 *)((int)ppiVar9 + -8) = 0x300f90;
      iVar4 = sub_0030120a();
      while (iVar4 != 0) {
        *(undefined4 *)(puVar10 + -4) = 0x300f9d;
        iVar5 = sub_003015b1();
        puVar11 = puVar10;
        if (iVar5 != 0) {
          *(undefined4 *)(puVar10 + -4) = 0;
          *(uint **)(puVar10 + -8) = &local_14;
          iVar5 = *in_ECX;
          *(int *)(puVar10 + -0xc) = iVar4;
          pcVar3 = *(code **)(iVar5 + 0x24);
          *(undefined4 *)(puVar10 + -0x10) = 0x300faf;
          (*pcVar3)();
          *(uint **)(puVar10 + -0x10) = &local_c;
          puVar11 = puVar10 + -0x14;
          *(uint *)(puVar10 + -0x14) = local_14;
          *(undefined4 *)(puVar10 + -0x18) = 0x300fbd;
          sub_003015bb();
          uVar6 = *param_4;
          if ((int)local_c <= (int)*param_4) {
            uVar6 = local_c;
          }
          *param_4 = uVar6;
        }
        puVar10 = puVar11 + -4;
        *(int *)(puVar11 + -4) = iVar4;
        *(undefined4 *)(puVar11 + -8) = 0x300fd8;
        iVar4 = sub_0030120a();
      }
      *(byte *)(in_ECX + 2) = *(byte *)(in_ECX + 2) & 0xfe;
    }
  }
  return;
}



/* ==== relocation_candidate_00300feb @ 00300feb ==== 
 * signature: undefined relocation_candidate_00300feb(void)
 * body: 00300feb-0030100b
 */

undefined4 relocation_candidate_00300feb(void)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (*(int *)(in_ECX + 0xc) == 0) {
    if (*(int *)(in_ECX + 0x20) != 0) {
      sub_00301067();
    }
    *(undefined4 *)(in_ECX + 0xc) = 1;
  }
  return 0;
}



/* ==== relocation_candidate_0030100c @ 0030100c ==== 
 * signature: undefined relocation_candidate_0030100c(void)
 * body: 0030100c-0030102d
 */

undefined4 relocation_candidate_0030100c(void)

{
  undefined4 uVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (*(int *)(in_ECX + 0xc) == 0) {
    uVar1 = 0;
  }
  else {
    *(undefined4 *)(in_ECX + 0xc) = 0;
    if (*(int *)(in_ECX + 0x20) != 0) {
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))();
    }
    uVar1 = 1;
  }
  return uVar1;
}



/* ==== relocation_candidate_0030102e @ 0030102e ==== 
 * signature: undefined relocation_candidate_0030102e(void)
 * body: 0030102e-00301049
 */

void relocation_candidate_0030102e(void)

{
  int iVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(in_ECX + 0x20) = 1;
  iVar1 = sub_00301226();
  if (iVar1 != 0) {
    sub_00301067();
  }
  return;
}



/* ==== relocation_candidate_0030104a @ 0030104a ==== 
 * signature: undefined relocation_candidate_0030104a(void)
 * body: 0030104a-00301066
 */

void relocation_candidate_0030104a(void)

{
  int iVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(in_ECX + 0x20) = 0;
  iVar1 = sub_00301226();
  if (iVar1 != 0) {
    (**(code **)(**(int **)(in_ECX + 4) + 0x1c))();
  }
  return;
}



/* ==== sub_00301067 @ 00301067 ==== 
 * signature: undefined sub_00301067(void)
 * body: 00301067-003010e8
 */

int sub_00301067(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  int iVar4;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)(in_ECX + 4);
  iVar4 = 0;
  piVar2 = (int *)*piVar1;
  iVar3 = (**(code **)(*piVar2 + 0x2c))
                    (&local_c,&local_8,0,0,0,piVar2[1] << (*(byte *)(piVar2 + 6) & 0x1f));
  if (iVar3 == 0) {
    if ((*(byte *)(*piVar1 + 0x10) & 1) == 0) {
      iVar4 = 0;
      if (0 < local_8) {
        do {
          *(undefined1 *)(local_c + iVar4) = 0x80;
          iVar4 = iVar4 + 1;
        } while (iVar4 < local_8);
      }
    }
    else if (0 < local_8) {
      do {
        *(undefined1 *)(local_c + iVar4) = 0;
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_8);
    }
    (**(code **)(*(int *)*piVar1 + 0x30))(local_c,local_8,0,0);
    (**(code **)(*(int *)*piVar1 + 0x18))();
  }
  return iVar3;
}



/* ==== relocation_candidate_003010e9 @ 003010e9 ==== 
 * signature: undefined relocation_candidate_003010e9(void)
 * body: 003010e9-00301158
 */

void relocation_candidate_003010e9(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = sub_00301226();
  if (iVar1 != 0) {
    if (in_ECX[8] == 0) {
      sub_00301067();
    }
    if (in_ECX[3] == 1) {
      in_ECX[3] = 2;
    }
  }
  iVar1 = *in_ECX;
  *(undefined4 *)(param_1 + 0x20) = 1;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_1 + 0x30);
  in_ECX = in_ECX + 0xd;
  uVar2 = (**(code **)(iVar1 + 0x30))();
  sub_00301519(uVar2);
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(*in_ECX + 0x18);
  *(int *)(*(int *)(*in_ECX + 0x18) + 0x1c) = param_1;
  *(int *)(*in_ECX + 0x18) = param_1;
  *(int *)(param_1 + 0x1c) = *in_ECX;
  return;
}



/* ==== relocation_candidate_00301159 @ 00301159 ==== 
 * signature: undefined relocation_candidate_00301159(void)
 * body: 00301159-003011aa
 */

void relocation_candidate_00301159(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)(param_1 + 0x1c);
  piVar2 = (int *)(param_1 + 0x18);
  *(int *)(*piVar1 + 0x18) = *piVar2;
  *(int *)(*piVar2 + 0x1c) = *piVar1;
  *piVar2 = 0;
  *piVar1 = 0;
  sub_0030157d();
  *(undefined4 *)(param_1 + 0x20) = 0;
  if (*(int *)(in_ECX + 0x20) == 0) {
    iVar3 = sub_00301226();
    if (iVar3 != 0) {
      (**(code **)(**(int **)(in_ECX + 4) + 0x1c))();
      *(undefined4 *)(in_ECX + 0xc) = 1;
    }
  }
  return;
}



/* ==== relocation_candidate_003011ab @ 003011ab ==== 
 * signature: undefined relocation_candidate_003011ab(void)
 * body: 003011ab-003011e4
 */

void relocation_candidate_003011ab(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(uint *)(param_1 + 0x28) & 0x10) == 0) {
    *(uint *)(param_1 + 0x28) = *(uint *)(param_1 + 0x28) | 0x10;
    iVar1 = sub_00301438();
    if (iVar1 != 0) {
      uVar2 = (**(code **)(*in_ECX + 0x30))();
      sub_00301519(uVar2);
      sub_00301440();
    }
  }
  return;
}



/* ==== relocation_candidate_003011e5 @ 003011e5 ==== 
 * signature: undefined relocation_candidate_003011e5(void)
 * body: 003011e5-00301209
 */

void relocation_candidate_003011e5(int param_1)

{
  int iVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(byte *)(param_1 + 0x28) & 0x10) != 0) {
    iVar1 = sub_00301438();
    if (iVar1 != 0) {
      sub_0030157d();
    }
    *(byte *)(param_1 + 0x28) = *(byte *)(param_1 + 0x28) & 0xef;
  }
  return;
}



/* ==== sub_0030120a @ 0030120a ==== 
 * signature: undefined sub_0030120a(void)
 * body: 0030120a-00301225
 */

uint sub_0030120a(int param_1)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return (*(uint *)(in_ECX + 0x34) == *(uint *)(param_1 + 0x18)) - 1 & *(uint *)(param_1 + 0x18);
}



/* ==== sub_00301226 @ 00301226 ==== 
 * signature: undefined sub_00301226(void)
 * body: 00301226-00301231
 */

bool sub_00301226(void)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return *(int *)(*(int *)(in_ECX + 0x34) + 0x18) == *(int *)(in_ECX + 0x34);
}



/* ==== FUN_00301232 @ 00301232 ==== 
 * signature: undefined FUN_00301232(void)
 * body: 00301232-00301402
 */

void FUN_00301232(int param_1,int *param_2,int *param_3)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  int **ppiVar3;
  int iVar4;
  undefined8 uStack_34;
  int iStack_2c;
  int iStack_28;
  int *piStack_24;
  int *piStack_20;
  int local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_2 != (int *)0x0) {
    *param_2 = 0;
  }
  if (param_3 != (int *)0x0) {
    *param_3 = 0;
  }
  piStack_20 = &local_10;
  piStack_24 = &local_8;
  iStack_28 = 0x301265;
  iVar1 = (**(code **)(**(int **)(in_ECX + 4) + 0x20))();
  if (iVar1 != 0) {
    local_10 = 0;
    local_8 = 0;
  }
  iVar4 = local_8;
  iVar1 = *(int *)(param_1 + 0x24);
  if (iVar1 == 0) {
    local_c = 0;
    iVar4 = *(int *)(in_ECX + 0x28);
    ppiVar3 = &piStack_24;
    uStack_34 = CONCAT44(uStack_34._4_4_,(undefined4)uStack_34);
  }
  else {
    ppiVar3 = &piStack_24;
    if (0 < iVar1) {
      if (iVar1 < 3) {
        iVar4 = *(int *)(param_1 + 0x48);
        iVar1 = *(int *)(in_ECX + 0x28) - local_10;
        if (iVar1 < 0) {
          iVar1 = iVar1 + *(int *)(*(int *)(in_ECX + 4) + 4);
        }
        uStack_34 = (longlong)*(int *)(param_1 + 0x44) * (longlong)iVar1;
        local_c = (int)((ulonglong)uStack_34 >> 0x20);
        iStack_2c = *(int *)(*(int *)(in_ECX + 4) + 0x14);
        iStack_28 = iStack_2c >> 0x1f;
        local_c = relocation_candidate_001000c0();
        ppiVar3 = (int **)&uStack_34;
      }
      else {
        ppiVar3 = &piStack_24;
        if (iVar1 == 3) {
          iVar1 = *(int *)(in_ECX + 0x28) - local_10;
          if (iVar1 < 0) {
            iVar1 = iVar1 + *(int *)(*(int *)(in_ECX + 4) + 4);
          }
          uStack_34 = (longlong)*(int *)(param_1 + 0x44) * (longlong)iVar1;
          local_c = (int)((ulonglong)uStack_34 >> 0x20);
          iStack_2c = *(int *)(*(int *)(in_ECX + 4) + 0x14);
          iStack_28 = iStack_2c >> 0x1f;
          local_c = relocation_candidate_001000c0();
          ppiVar3 = (int **)&uStack_34;
        }
      }
    }
  }
  iVar1 = *(int *)(param_1 + 0x20);
  iVar2 = local_8;
  if (0 < iVar1) {
    if (iVar1 < 4) {
      iVar2 = *(int *)(in_ECX + 0x28);
    }
    else if (iVar1 == 4) {
      iVar2 = *(int *)(param_1 + 0x4c);
      if ((local_8 < *(int *)(param_1 + 0x50)) && (iVar2 <= local_8)) {
        iVar2 = iVar4 + 1;
      }
    }
    else if ((iVar1 == 5) &&
            ((*(int *)(param_1 + 0x4c) <= local_8 ||
             (iVar2 = *(int *)(param_1 + 0x4c), local_8 < *(int *)(param_1 + 0x50))))) {
      iVar2 = iVar4 + 1;
    }
  }
  if (*(int *)(param_1 + 0x24) == 0) {
    iVar1 = 0;
  }
  else {
    iVar2 = iVar2 - iVar4;
    if (iVar2 < 1) {
      iVar2 = iVar2 + *(int *)(*(int *)(in_ECX + 4) + 4);
    }
    iVar2 = iVar2 + -1;
    if (iVar2 < 1) {
      iVar2 = 0;
    }
    iVar1 = *(int *)(param_1 + 0x44);
    iVar4 = *(int *)(*(int *)(in_ECX + 4) + 0x14);
    *(int *)((int)ppiVar3 + -4) = iVar4 >> 0x1f;
    *(int *)((int)ppiVar3 + -8) = iVar4;
    *(longlong *)((int)ppiVar3 + -0x10) = (longlong)iVar1 * (longlong)iVar2;
    *(undefined4 *)((int)ppiVar3 + -0x14) = 0x3013a6;
    iVar1 = relocation_candidate_001000c0();
  }
  iVar1 = *(int *)(param_1 + 0x54) - iVar1;
  if (iVar1 < 0) {
    do {
      iVar1 = iVar1 + *(int *)(param_1 + 4);
    } while (iVar1 < 0);
  }
  iVar2 = *(int *)(param_1 + 4);
  for (iVar4 = (((uint)(*(int *)(param_1 + 0x30) * 10) >> 10) - local_c) + *(int *)(param_1 + 0x54);
      iVar2 <= iVar4; iVar4 = iVar4 - iVar2) {
  }
  for (; iVar4 < 0; iVar4 = iVar4 + iVar2) {
  }
  if (param_2 != (int *)0x0) {
    *param_2 = iVar1 << (*(byte *)(param_1 + 0x2c) & 0x1f);
  }
  if (param_3 != (int *)0x0) {
    *param_3 = iVar4 << (*(byte *)(param_1 + 0x2c) & 0x1f);
  }
  return;
}



/* ==== sub_00301403 @ 00301403 ==== 
 * signature: undefined sub_00301403(void)
 * body: 00301403-0030141d
 */

int sub_00301403(undefined4 param_1)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *(undefined4 *)(in_ECX + 0x74) = 0;
  *(undefined4 *)(in_ECX + 0x78) = 0;
  *(undefined4 *)(in_ECX + 0x14) = param_1;
  *(undefined4 *)(in_ECX + 0x7c) = 0x80;
  return in_ECX;
}



/* ==== sub_0030141e @ 0030141e ==== 
 * signature: undefined sub_0030141e(void)
 * body: 0030141e-00301437
 */

void sub_0030141e(void)

{
  int iVar1;
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(in_ECX + 0x68);
  if (iVar1 != 0) {
    sub_003054fb();
    sub_00300568(iVar1);
  }
  return;
}



/* ==== sub_00301438 @ 00301438 ==== 
 * signature: undefined sub_00301438(void)
 * body: 00301438-0030143f
 */

bool sub_00301438(void)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return *(int *)(in_ECX + 0x20) != 0;
}



/* ==== sub_00301440 @ 00301440 ==== 
 * signature: undefined sub_00301440(void)
 * body: 00301440-0030146f
 */

void sub_00301440(void)

{
  undefined4 *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *in_ECX = 0;
  if (((*(byte *)(in_ECX + 10) & 0x10) != 0) && (in_ECX[0x1c] == 0)) {
    sub_00306823(*(undefined4 *)(in_ECX[4] + 0x44));
    sub_00306823(*(undefined4 *)(in_ECX[4] + 0x48));
  }
  return;
}



/* ==== sub_00301470 @ 00301470 ==== 
 * signature: undefined sub_00301470(void)
 * body: 00301470-003014a6
 */

void sub_00301470(undefined4 param_1)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (((*(byte *)(in_ECX + 0x28) & 0x10) != 0) && (*(int *)(in_ECX + 0x70) == 0)) {
    sub_003068ff(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x44),param_1);
    sub_003068ff(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x48),param_1);
  }
  return;
}



/* ==== sub_003014a7 @ 003014a7 ==== 
 * signature: undefined sub_003014a7(void)
 * body: 003014a7-003014df
 */

void sub_003014a7(int param_1)

{
  int *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *in_ECX = *in_ECX - param_1;
  if (((*(byte *)(in_ECX + 10) & 0x10) != 0) && (in_ECX[0x1c] == 0)) {
    sub_0030689f(*(undefined4 *)(in_ECX[4] + 0x44),param_1);
    sub_0030689f(*(undefined4 *)(in_ECX[4] + 0x48),param_1);
  }
  return;
}



/* ==== sub_003014e0 @ 003014e0 ==== 
 * signature: undefined sub_003014e0(void)
 * body: 003014e0-00301518
 */

void sub_003014e0(int param_1)

{
  int *in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *in_ECX = *in_ECX + param_1;
  if (((*(byte *)(in_ECX + 10) & 0x10) != 0) && (in_ECX[0x1c] == 0)) {
    sub_0030687f(*(undefined4 *)(in_ECX[4] + 0x44),param_1);
    sub_0030687f(*(undefined4 *)(in_ECX[4] + 0x48),param_1);
  }
  return;
}



/* ==== sub_00301519 @ 00301519 ==== 
 * signature: undefined sub_00301519(void)
 * body: 00301519-0030157c
 */

void sub_00301519(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *in_ECX;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar3 = 1;
  *in_ECX = 0;
  if ((*(byte *)(in_ECX + 10) & 0x10) != 0) {
    piVar1 = in_ECX + 4;
    iVar2 = sub_00306742(*(undefined4 *)(*piVar1 + 0x44),param_1);
    iVar3 = 0;
    if (iVar2 != 0) {
      iVar3 = sub_00306742(*(undefined4 *)(*piVar1 + 0x48),param_1);
      if (iVar3 == 0) {
        sub_003067f0(*(undefined4 *)(*piVar1 + 0x44));
      }
    }
  }
  in_ECX[0x1c] = (uint)(iVar3 == 0);
  return;
}



/* ==== sub_0030157d @ 0030157d ==== 
 * signature: undefined sub_0030157d(void)
 * body: 0030157d-003015b0
 */

void sub_0030157d(void)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (((*(byte *)(in_ECX + 0x28) & 0x10) != 0) && (*(int *)(in_ECX + 0x70) == 0)) {
    sub_003067f0(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x44));
    sub_003067f0(*(undefined4 *)(*(int *)(in_ECX + 0x10) + 0x48));
  }
  *(undefined4 *)(in_ECX + 0x70) = 0;
  return;
}



/* ==== sub_003015b1 @ 003015b1 ==== 
 * signature: undefined sub_003015b1(void)
 * body: 003015b1-003015ba
 */

bool sub_003015b1(void)

{
  int in_ECX;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return **(int **)(in_ECX + 0x68) != 0;
}



/* ==== sub_003015bb @ 003015bb ==== 
 * signature: undefined sub_003015bb(void)
 * body: 003015bb-00301608
 */

void sub_003015bb(undefined4 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int in_ECX;
  undefined8 uVar2;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  sub_003054fc(param_1,&local_8);
  local_8 = local_8 >> (*(byte *)(in_ECX + 0x2c) & 0x1f);
  uVar2 = relocation_candidate_0010016c(local_8,local_8 >> 0x1f,1000,0);
  uVar1 = relocation_candidate_001000c0
                    (uVar2,*(int *)(in_ECX + 0x30),*(int *)(in_ECX + 0x30) >> 0x1f);
  *param_2 = uVar1;
  return;
}



/* ==== sub_00301609 @ 00301609 ==== 
 * signature: undefined sub_00301609(void)
 * body: 00301609-00301610
 */

void sub_00301609(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  FUN_00305593();
  return;
}



/* ==== relocation_candidate_00301611 @ 00301611 ==== 
 * signature: undefined relocation_candidate_00301611(void)
 * body: 00301611-0030166b
 */

bool relocation_candidate_00301611
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    *param_6 = (uint)(pbVar2 + 1);
    *piVar4 = *piVar4 + (bVar1 - 0x80) * 0x100;
    piVar4 = piVar4 + 1;
    uVar3 = *param_6;
    param_2 = pbVar2 + ((int)param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_0030166c @ 0030166c ==== 
 * signature: undefined relocation_candidate_0030166c(void)
 * body: 0030166c-003016de
 */

bool relocation_candidate_0030166c
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    *param_6 = (uint)(pbVar3 + 2);
    *piVar5 = *piVar5 + ((int)((bVar1 - 0x80) * 0x100 + (bVar2 - 0x80) * 0x100) >> 1);
    piVar5 = piVar5 + 1;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_003016df @ 003016df ==== 
 * signature: undefined relocation_candidate_003016df(void)
 * body: 003016df-00301733
 */

bool relocation_candidate_003016df
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    *param_6 = (uint)(psVar2 + 1);
    *piVar4 = *piVar4 + (int)sVar1;
    piVar4 = piVar4 + 1;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== relocation_candidate_00301734 @ 00301734 ==== 
 * signature: undefined relocation_candidate_00301734(void)
 * body: 00301734-00301793
 */

bool relocation_candidate_00301734
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    *param_6 = (uint)(psVar3 + 2);
    *piVar5 = *piVar5 + ((int)sVar1 + (int)sVar2 >> 1);
    piVar5 = piVar5 + 1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== relocation_candidate_00301794 @ 00301794 ==== 
 * signature: undefined relocation_candidate_00301794(void)
 * body: 00301794-003017ee
 */

bool relocation_candidate_00301794
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    *param_6 = (uint)(pbVar2 + 1);
    *piVar4 = *piVar4 + (bVar1 - 0x80) * 0x100;
    piVar4 = piVar4 + 1;
    uVar3 = *param_6;
    param_2 = pbVar2 + ((int)param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_003017ef @ 003017ef ==== 
 * signature: undefined relocation_candidate_003017ef(void)
 * body: 003017ef-00301861
 */

bool relocation_candidate_003017ef
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    *param_6 = (uint)(pbVar3 + 2);
    *piVar5 = *piVar5 + ((int)((bVar2 - 0x80) * 0x100 + (bVar1 - 0x80) * 0x100) >> 1);
    piVar5 = piVar5 + 1;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00301862 @ 00301862 ==== 
 * signature: undefined relocation_candidate_00301862(void)
 * body: 00301862-003018b6
 */

bool relocation_candidate_00301862
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    *param_6 = (uint)(psVar2 + 1);
    *piVar4 = *piVar4 + (int)sVar1;
    piVar4 = piVar4 + 1;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== relocation_candidate_003018b7 @ 003018b7 ==== 
 * signature: undefined relocation_candidate_003018b7(void)
 * body: 003018b7-00301916
 */

bool relocation_candidate_003018b7
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    *param_6 = (uint)(psVar3 + 2);
    *piVar5 = *piVar5 + ((int)sVar1 + (int)sVar2 >> 1);
    piVar5 = piVar5 + 1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== relocation_candidate_00301917 @ 00301917 ==== 
 * signature: undefined relocation_candidate_00301917(void)
 * body: 00301917-00301973
 */

bool relocation_candidate_00301917
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    iVar3 = (*pbVar1 - 0x80) * 0x100;
    *param_6 = (uint)(pbVar1 + 1);
    *piVar4 = *piVar4 + iVar3;
    piVar4[1] = piVar4[1] + iVar3;
    piVar4 = piVar4 + 2;
    uVar2 = *param_6;
    param_2 = pbVar1 + ((int)param_2 - uVar2);
    if (param_3 <= uVar2) {
      *param_6 = uVar2 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00301974 @ 00301974 ==== 
 * signature: undefined relocation_candidate_00301974(void)
 * body: 00301974-003019e4
 */

bool relocation_candidate_00301974
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int *piVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    *param_6 = (uint)(pbVar3 + 2);
    *piVar5 = *piVar5 + (bVar1 - 0x80) * 0x100;
    piVar5[1] = piVar5[1] + (bVar2 - 0x80) * 0x100;
    piVar5 = piVar5 + 2;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_003019e5 @ 003019e5 ==== 
 * signature: undefined relocation_candidate_003019e5(void)
 * body: 003019e5-00301a3c
 */

bool relocation_candidate_003019e5
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    *param_6 = (uint)(psVar2 + 1);
    *piVar4 = *piVar4 + (int)sVar1;
    piVar4[1] = piVar4[1] + (int)sVar1;
    piVar4 = piVar4 + 2;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== relocation_candidate_00301a3d @ 00301a3d ==== 
 * signature: undefined relocation_candidate_00301a3d(void)
 * body: 00301a3d-00301a9b
 */

bool relocation_candidate_00301a3d
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int *piVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    *param_6 = (uint)(psVar3 + 2);
    *piVar5 = *piVar5 + (int)sVar1;
    piVar5[1] = piVar5[1] + (int)sVar2;
    piVar5 = piVar5 + 2;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== sub_00301a9c @ 00301a9c ==== 
 * signature: undefined sub_00301a9c(void)
 * body: 00301a9c-00301cc6
 */

bool sub_00301a9c(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  byte *pbVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    sVar11 = (*pbVar3 - 0x80) * 0x100;
    *param_6 = (uint)(pbVar3 + 1);
    piVar4 = *(int **)(param_1[4] + 0x44);
    iVar5 = piVar4[2];
    uVar15 = piVar4[1] - 1;
    iVar6 = *piVar4;
    iVar7 = piVar4[0x16];
    *(int *)(iVar6 + iVar5 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar5 - 1U & uVar15) * 4);
    uVar13 = iVar5 - iVar7;
    piVar4[0xd] = (int)((float)piVar4[0xd] * (float)piVar4[0x12]);
    piVar4[2] = iVar5 + 1U & uVar15;
    piVar4[0xf] = (int)((float)piVar4[0xf] * (float)piVar4[0x13]);
    iVar5 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar4[6] + 1;
    fVar1 = (float)piVar4[0xd];
    fVar2 = (float)piVar4[0xf];
    iVar8 = piVar4[3];
    iVar12 = piVar4[5];
    iVar9 = piVar4[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar4[0xd];
      iVar14 = piVar4[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar4[5] = iVar12;
      iVar14 = 0;
    }
    piVar4[6] = iVar14;
    local_14 = (short)(int)ROUND((float)(iVar5 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar4 = *(int **)(param_1[4] + 0x48);
    iVar5 = piVar4[2];
    uVar15 = piVar4[1] - 1;
    iVar6 = *piVar4;
    iVar7 = piVar4[0x16];
    *(int *)(iVar6 + iVar5 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar5 - 1U & uVar15) * 4);
    uVar13 = iVar5 - iVar7;
    piVar4[0xd] = (int)((float)piVar4[0xd] * (float)piVar4[0x12]);
    piVar4[2] = iVar5 + 1U & uVar15;
    piVar4[0xf] = (int)((float)piVar4[0xf] * (float)piVar4[0x13]);
    iVar5 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar4[6] + 1;
    fVar1 = (float)piVar4[0xd];
    fVar2 = (float)piVar4[0xf];
    iVar8 = piVar4[3];
    iVar12 = piVar4[5];
    iVar9 = piVar4[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar4[0xd];
      iVar14 = piVar4[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar4[5] = iVar12;
      iVar14 = 0;
    }
    piVar4[6] = iVar14;
    local_10 = (short)(int)ROUND((float)(iVar5 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar7) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar13 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar13);
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return (int)param_2 < 1;
}



/* ==== sub_00301cc7 @ 00301cc7 ==== 
 * signature: undefined sub_00301cc7(void)
 * body: 00301cc7-00301f01
 */

bool sub_00301cc7(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    bVar3 = *pbVar5;
    bVar4 = pbVar5[1];
    *param_6 = (uint)(pbVar5 + 2);
    iVar6 = param_1[4];
    piVar7 = *(int **)(iVar6 + 0x44);
    iVar8 = piVar7[2];
    uVar18 = piVar7[1] - 1;
    iVar9 = *piVar7;
    sVar12 = (short)((int)((bVar3 - 0x80) * 0x100 + (bVar4 - 0x80) * 0x100) >> 1);
    iVar10 = piVar7[0x16];
    *(int *)(iVar9 + iVar8 * 4) = (int)sVar12 + *(int *)(iVar9 + (iVar8 - 1U & uVar18) * 4);
    uVar15 = iVar8 - iVar10;
    piVar7[0xd] = (int)((float)piVar7[0xd] * (float)piVar7[0x12]);
    piVar7[2] = iVar8 + 1U & uVar18;
    piVar7[0xf] = (int)((float)piVar7[0xf] * (float)piVar7[0x13]);
    iVar8 = *(int *)(iVar9 + (uVar15 & uVar18) * 4);
    iVar10 = *(int *)(iVar9 + (uVar15 - 1 & uVar18) * 4);
    iVar9 = *(int *)(iVar9 + (uVar15 - 0x20 & uVar18) * 4);
    iVar16 = piVar7[6] + 1;
    fVar1 = (float)piVar7[0xd];
    fVar2 = (float)piVar7[0xf];
    iVar14 = piVar7[3];
    iVar13 = piVar7[5];
    iVar17 = piVar7[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar14 + iVar13 * 8) = piVar7[0xd];
      iVar16 = piVar7[4];
      *(int *)(iVar14 + 4 + iVar13 * 8) = iVar17;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar7[5] = iVar13;
      iVar16 = 0;
    }
    piVar7[6] = iVar16;
    local_14 = (short)(int)ROUND((float)(iVar8 - iVar9 >> 5) * fVar2 +
                                 (float)(iVar8 - iVar10) * fVar1);
    piVar7 = *(int **)(iVar6 + 0x48);
    iVar6 = piVar7[2];
    uVar18 = piVar7[1] - 1;
    iVar8 = *piVar7;
    iVar9 = piVar7[0x16];
    *(int *)(iVar8 + iVar6 * 4) = (int)sVar12 + *(int *)(iVar8 + (iVar6 - 1U & uVar18) * 4);
    uVar15 = iVar6 - iVar9;
    piVar7[0xd] = (int)((float)piVar7[0xd] * (float)piVar7[0x12]);
    piVar7[2] = iVar6 + 1U & uVar18;
    piVar7[0xf] = (int)((float)piVar7[0xf] * (float)piVar7[0x13]);
    iVar6 = *(int *)(iVar8 + (uVar15 & uVar18) * 4);
    iVar9 = *(int *)(iVar8 + (uVar15 - 1 & uVar18) * 4);
    iVar8 = *(int *)(iVar8 + (uVar15 - 0x20 & uVar18) * 4);
    iVar17 = piVar7[6] + 1;
    fVar1 = (float)piVar7[0xd];
    fVar2 = (float)piVar7[0xf];
    iVar10 = piVar7[3];
    iVar14 = piVar7[5];
    iVar13 = piVar7[0xf];
    if (0x7f < iVar17) {
      *(int *)(iVar10 + iVar14 * 8) = piVar7[0xd];
      iVar17 = piVar7[4];
      *(int *)(iVar10 + 4 + iVar14 * 8) = iVar13;
      iVar14 = iVar14 + 1;
      if (iVar17 <= iVar14) {
        iVar14 = 0;
      }
      piVar7[5] = iVar14;
      iVar17 = 0;
    }
    piVar7[6] = iVar17;
    local_10 = (short)(int)ROUND((float)(iVar6 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar9) * fVar1);
    *piVar11 = *piVar11 + (int)local_14;
    piVar11[1] = piVar11[1] + (int)local_10;
    uVar15 = *param_6;
    param_2 = pbVar5 + ((int)param_2 - uVar15);
    if (param_3 <= uVar15) {
      *param_6 = uVar15 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}



/* ==== sub_00301f02 @ 00301f02 ==== 
 * signature: undefined sub_00301f02(void)
 * body: 00301f02-0030211e
 */

bool sub_00301f02(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar3 = *psVar4;
    *param_6 = (uint)(psVar4 + 1);
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar6 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar7 = *piVar5;
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar3 + *(int *)(iVar7 + (iVar6 - 1U & uVar15) * 4);
    uVar13 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar13 & uVar15) * 4);
    iVar8 = *(int *)(iVar7 + (uVar13 - 1 & uVar15) * 4);
    iVar7 = *(int *)(iVar7 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar9 = piVar5[3];
    iVar12 = piVar5[5];
    iVar10 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar9 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar9 + 4 + iVar12 * 8) = iVar10;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_14 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    *piVar11 = *piVar11 + (int)local_14;
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar6 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar7 = *piVar5;
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar3 + *(int *)(iVar7 + (iVar6 - 1U & uVar15) * 4);
    uVar13 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar13 & uVar15) * 4);
    iVar8 = *(int *)(iVar7 + (uVar13 - 1 & uVar15) * 4);
    iVar7 = *(int *)(iVar7 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar9 = piVar5[3];
    iVar12 = piVar5[5];
    iVar10 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar9 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar9 + 4 + iVar12 * 8) = iVar10;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_10 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    piVar11[1] = piVar11[1] + (int)local_10;
    uVar13 = *param_6;
    param_2 = (int)psVar4 + (param_2 - uVar13);
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return param_2 < 1;
}



/* ==== sub_0030211f @ 0030211f ==== 
 * signature: undefined sub_0030211f(void)
 * body: 0030211f-00302347
 */

bool sub_0030211f(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar11 = *psVar4;
    sVar3 = psVar4[1];
    *param_6 = (uint)(psVar4 + 2);
    iVar5 = param_1[4];
    piVar6 = *(int **)(iVar5 + 0x44);
    iVar7 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar8 = *piVar6;
    sVar11 = (short)((int)sVar11 + (int)sVar3 >> 1);
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar11 + *(int *)(iVar8 + (iVar7 - 1U & uVar17) * 4);
    uVar14 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar14 & uVar17) * 4);
    iVar9 = *(int *)(iVar8 + (uVar14 - 1 & uVar17) * 4);
    iVar8 = *(int *)(iVar8 + (uVar14 - 0x20 & uVar17) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar13 = piVar6[3];
    iVar12 = piVar6[5];
    iVar16 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar13 + iVar12 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar13 + 4 + iVar12 * 8) = iVar16;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar6[5] = iVar12;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_14 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    piVar6 = *(int **)(iVar5 + 0x48);
    iVar5 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar11 + *(int *)(iVar7 + (iVar5 - 1U & uVar17) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar17) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar12 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar12;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_10 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar14 = *param_6;
    param_2 = (int)psVar4 + (param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}



/* ==== sub_00302348 @ 00302348 ==== 
 * signature: undefined sub_00302348(void)
 * body: 00302348-003023c2
 */

bool sub_00302348(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar5 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    uVar5 = uVar5 + param_1[0x17];
    bVar1 = *pbVar2;
    iVar3 = param_1[0x18];
    *param_6 = (uint)(pbVar2 + iVar3);
    if (uVar5 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar2 + iVar3 + 1);
    }
    *piVar6 = *piVar6 + (bVar1 - 0x80) * 0x100;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar2 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_003023c3 @ 003023c3 ==== 
 * signature: undefined relocation_candidate_003023c3(void)
 * body: 003023c3-00302455
 */

bool relocation_candidate_003023c3
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar5);
    *piVar6 = *piVar6 + ((int)((bVar1 - 0x80) * 0x100 + (bVar2 - 0x80) * 0x100) >> 1);
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00302456 @ 00302456 ==== 
 * signature: undefined relocation_candidate_00302456(void)
 * body: 00302456-003024cb
 */

bool relocation_candidate_00302456
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_8 = local_8 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_8 < (uint)param_1[0x17]) {
      iVar4 = param_1[0x19];
    }
    else {
      iVar4 = param_1[0x18];
    }
    *param_6 = iVar4 + (int)psVar2;
    *piVar5 = *piVar5 + (int)sVar1;
    piVar5 = piVar5 + 1;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== relocation_candidate_003024cc @ 003024cc ==== 
 * signature: undefined relocation_candidate_003024cc(void)
 * body: 003024cc-0030254d
 */

bool relocation_candidate_003024cc
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar3;
    *piVar6 = *piVar6 + ((int)sVar1 + (int)sVar2 >> 1);
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== sub_0030254e @ 0030254e ==== 
 * signature: undefined sub_0030254e(void)
 * body: 0030254e-003025c8
 */

bool sub_0030254e(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar5 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    uVar5 = uVar5 + param_1[0x17];
    bVar1 = *pbVar2;
    iVar3 = param_1[0x18];
    *param_6 = (uint)(pbVar2 + iVar3);
    if (uVar5 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar2 + iVar3 + 1);
    }
    *piVar6 = *piVar6 + (bVar1 - 0x80) * 0x100;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar2 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_003025c9 @ 003025c9 ==== 
 * signature: undefined relocation_candidate_003025c9(void)
 * body: 003025c9-0030265b
 */

bool relocation_candidate_003025c9
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar5);
    *piVar6 = *piVar6 + ((int)((bVar1 - 0x80) * 0x100 + (bVar2 - 0x80) * 0x100) >> 1);
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_0030265c @ 0030265c ==== 
 * signature: undefined relocation_candidate_0030265c(void)
 * body: 0030265c-003026d1
 */

bool relocation_candidate_0030265c
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_8 = local_8 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_8 < (uint)param_1[0x17]) {
      iVar4 = param_1[0x19];
    }
    else {
      iVar4 = param_1[0x18];
    }
    *param_6 = iVar4 + (int)psVar2;
    *piVar5 = *piVar5 + (int)sVar1;
    piVar5 = piVar5 + 1;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== relocation_candidate_003026d2 @ 003026d2 ==== 
 * signature: undefined relocation_candidate_003026d2(void)
 * body: 003026d2-00302753
 */

bool relocation_candidate_003026d2
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar3;
    *piVar6 = *piVar6 + ((int)sVar1 + (int)sVar2 >> 1);
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== sub_00302754 @ 00302754 ==== 
 * signature: undefined sub_00302754(void)
 * body: 00302754-003027d2
 */

bool sub_00302754(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar5 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    uVar5 = uVar5 + param_1[0x17];
    iVar4 = (*pbVar1 - 0x80) * 0x100;
    uVar2 = *param_6;
    iVar3 = param_1[0x18];
    *param_6 = uVar2 + iVar3;
    if (uVar5 < (uint)param_1[0x17]) {
      *param_6 = uVar2 + iVar3 + 1;
    }
    *piVar6 = *piVar6 + iVar4;
    piVar6[1] = piVar6[1] + iVar4;
    piVar6 = piVar6 + 2;
    uVar2 = *param_6;
    param_2 = pbVar1 + ((int)param_2 - uVar2);
    if (param_3 <= uVar2) {
      *param_6 = uVar2 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_003027d3 @ 003027d3 ==== 
 * signature: undefined relocation_candidate_003027d3(void)
 * body: 003027d3-00302866
 */

bool relocation_candidate_003027d3
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  local_8 = 0x80000000;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar5);
    *piVar6 = *piVar6 + (bVar1 - 0x80) * 0x100;
    piVar6[1] = piVar6[1] + (bVar2 - 0x80) * 0x100;
    piVar6 = piVar6 + 2;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00302867 @ 00302867 ==== 
 * signature: undefined relocation_candidate_00302867(void)
 * body: 00302867-003028df
 */

bool relocation_candidate_00302867
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar5 = (int *)*param_4;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_8 = local_8 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_8 < (uint)param_1[0x17]) {
      iVar4 = param_1[0x19];
    }
    else {
      iVar4 = param_1[0x18];
    }
    *param_6 = iVar4 + (int)psVar2;
    *piVar5 = *piVar5 + (int)sVar1;
    piVar5[1] = piVar5[1] + (int)sVar1;
    piVar5 = piVar5 + 2;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== relocation_candidate_003028e0 @ 003028e0 ==== 
 * signature: undefined relocation_candidate_003028e0(void)
 * body: 003028e0-00302962
 */

bool relocation_candidate_003028e0
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar3;
    *piVar6 = *piVar6 + (int)sVar1;
    piVar6[1] = piVar6[1] + (int)sVar2;
    piVar6 = piVar6 + 2;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== sub_00302963 @ 00302963 ==== 
 * signature: undefined sub_00302963(void)
 * body: 00302963-00302bb1
 */

bool sub_00302963(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  byte *pbVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint local_18;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_18 = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    local_18 = local_18 + param_1[0x17];
    sVar11 = (*pbVar3 - 0x80) * 0x100;
    iVar4 = param_1[0x18];
    *param_6 = (uint)(pbVar3 + iVar4);
    if (local_18 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar3 + iVar4 + 1);
    }
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar4 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar4 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar4 - 1U & uVar15) * 4);
    uVar13 = iVar4 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar4 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar4 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_14 = (short)(int)ROUND((float)(iVar4 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar4 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar4 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar4 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar4 - 1U & uVar15) * 4);
    uVar13 = iVar4 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar4 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar4 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_10 = (short)(int)ROUND((float)(iVar4 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar4 - iVar7) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar13 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar13);
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00302bb2 @ 00302bb2 ==== 
 * signature: undefined relocation_candidate_00302bb2(void)
 * body: 00302bb2-00302e0e
 */

bool relocation_candidate_00302bb2
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint local_28;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_28 = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    local_28 = local_28 + param_1[0x17];
    bVar3 = *pbVar5;
    bVar4 = pbVar5[1];
    if (local_28 < (uint)param_1[0x17]) {
      iVar11 = param_1[0x19];
    }
    else {
      iVar11 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar5 + iVar11);
    iVar11 = param_1[4];
    piVar6 = *(int **)(iVar11 + 0x44);
    iVar7 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar8 = *piVar6;
    sVar12 = (short)((int)((bVar3 - 0x80) * 0x100 + (bVar4 - 0x80) * 0x100) >> 1);
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar12 + *(int *)(iVar8 + (iVar7 - 1U & uVar18) * 4);
    uVar15 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar15 & uVar18) * 4);
    iVar9 = *(int *)(iVar8 + (uVar15 - 1 & uVar18) * 4);
    iVar8 = *(int *)(iVar8 + (uVar15 - 0x20 & uVar18) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar14 = piVar6[3];
    iVar13 = piVar6[5];
    iVar17 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar14 + iVar13 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar14 + 4 + iVar13 * 8) = iVar17;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_14 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    piVar6 = *(int **)(iVar11 + 0x48);
    iVar11 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar11 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar11 - 1U & uVar18) * 4);
    uVar15 = iVar11 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar11 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar11 = *(int *)(iVar7 + (uVar15 & uVar18) * 4);
    iVar8 = *(int *)(iVar7 + (uVar15 - 1 & uVar18) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar18) * 4);
    iVar17 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar14 = piVar6[5];
    iVar13 = piVar6[0xf];
    if (0x7f < iVar17) {
      *(int *)(iVar9 + iVar14 * 8) = piVar6[0xd];
      iVar17 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar14 * 8) = iVar13;
      iVar14 = iVar14 + 1;
      if (iVar17 <= iVar14) {
        iVar14 = 0;
      }
      piVar6[5] = iVar14;
      iVar17 = 0;
    }
    piVar6[6] = iVar17;
    local_10 = (short)(int)ROUND((float)(iVar11 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar8) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar15 = *param_6;
    param_2 = pbVar5 + ((int)param_2 - uVar15);
    if (param_3 <= uVar15) {
      *param_6 = uVar15 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00302e0f @ 00302e0f ==== 
 * signature: undefined relocation_candidate_00302e0f(void)
 * body: 00302e0f-00303051
 */

bool relocation_candidate_00302e0f
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint local_24;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_24 = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar3 = *psVar4;
    local_24 = local_24 + param_1[0x17];
    if (local_24 < (uint)param_1[0x17]) {
      iVar11 = param_1[0x19];
    }
    else {
      iVar11 = param_1[0x18];
    }
    *param_6 = iVar11 + (int)psVar4;
    piVar5 = *(int **)(param_1[4] + 0x44);
    iVar11 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar11 * 4) = (int)sVar3 + *(int *)(iVar6 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar11 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar11 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_14 = (short)(int)ROUND((float)(iVar11 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar5 = *(int **)(param_1[4] + 0x48);
    iVar11 = piVar5[2];
    uVar15 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar11 * 4) = (int)sVar3 + *(int *)(iVar6 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar11 + 1U & uVar15;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar11 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar12 = piVar5[5];
    iVar9 = piVar5[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar5[0xd];
      iVar14 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar14 = 0;
    }
    piVar5[6] = iVar14;
    local_10 = (short)(int)ROUND((float)(iVar11 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar7) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar13 = *param_6;
    param_2 = (int)psVar4 + (param_2 - uVar13);
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}



/* ==== relocation_candidate_00303052 @ 00303052 ==== 
 * signature: undefined relocation_candidate_00303052(void)
 * body: 00303052-0030329c
 */

bool relocation_candidate_00303052
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint local_28;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_28 = 0x80000000;
  piVar9 = (int *)*param_4;
  while ((piVar9 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    local_28 = local_28 + param_1[0x17];
    sVar11 = *psVar4;
    sVar3 = psVar4[1];
    if (local_28 < (uint)param_1[0x17]) {
      iVar10 = param_1[0x19];
    }
    else {
      iVar10 = param_1[0x18];
    }
    *param_6 = iVar10 + (int)psVar4;
    iVar10 = param_1[4];
    piVar5 = *(int **)(iVar10 + 0x44);
    iVar6 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar7 = *piVar5;
    sVar11 = (short)((int)sVar11 + (int)sVar3 >> 1);
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar11 + *(int *)(iVar7 + (iVar6 - 1U & uVar17) * 4);
    uVar14 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar14 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar17) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar13 = piVar5[3];
    iVar12 = piVar5[5];
    iVar16 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar13 + iVar12 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar13 + 4 + iVar12 * 8) = iVar16;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_14 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    piVar5 = *(int **)(iVar10 + 0x48);
    iVar10 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar10 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar10 - 1U & uVar17) * 4);
    uVar14 = iVar10 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar10 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar10 = *(int *)(iVar6 + (uVar14 & uVar17) * 4);
    iVar7 = *(int *)(iVar6 + (uVar14 - 1 & uVar17) * 4);
    iVar6 = *(int *)(iVar6 + (uVar14 - 0x20 & uVar17) * 4);
    iVar16 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar13 = piVar5[5];
    iVar12 = piVar5[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar8 + iVar13 * 8) = piVar5[0xd];
      iVar16 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar13 * 8) = iVar12;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar5[5] = iVar13;
      iVar16 = 0;
    }
    piVar5[6] = iVar16;
    local_10 = (short)(int)ROUND((float)(iVar10 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar10 - iVar7) * fVar1);
    *piVar9 = *piVar9 + (int)local_14;
    piVar9[1] = piVar9[1] + (int)local_10;
    uVar14 = *param_6;
    param_2 = (int)psVar4 + (param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar9 = piVar9 + 2;
  }
  *param_4 = piVar9;
  return param_2 < 1;
}



/* ==== relocation_candidate_0030329d @ 0030329d ==== 
 * signature: undefined relocation_candidate_0030329d(void)
 * body: 0030329d-00303301
 */

bool relocation_candidate_0030329d
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    *param_6 = (uint)(pbVar2 + 1);
    *piVar4 = *piVar4 + ((int)(param_1[0x10] * (bVar1 - 0x80) * 0x100) >> 0x10);
    piVar4 = piVar4 + 1;
    uVar3 = *param_6;
    param_2 = pbVar2 + ((int)param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== sub_00303302 @ 00303302 ==== 
 * signature: undefined sub_00303302(void)
 * body: 00303302-00303390
 */

bool sub_00303302(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    *param_6 = (uint)(pbVar3 + 2);
    iVar5 = ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x11) + *piVar6;
    *piVar6 = iVar5;
    *piVar6 = ((int)(param_1[0xf] * (bVar2 - 0x80) * 0x100) >> 0x11) + iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00303391 @ 00303391 ==== 
 * signature: undefined relocation_candidate_00303391(void)
 * body: 00303391-003033ee
 */

bool relocation_candidate_00303391
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    *param_6 = (uint)(psVar2 + 1);
    *piVar4 = *piVar4 + (param_1[0x10] * (int)sVar1 >> 0x10);
    piVar4 = piVar4 + 1;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== relocation_candidate_003033ef @ 003033ef ==== 
 * signature: undefined relocation_candidate_003033ef(void)
 * body: 003033ef-00303466
 */

bool relocation_candidate_003033ef
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    *param_6 = (uint)(psVar3 + 2);
    iVar5 = (param_1[0xe] * (int)sVar1 >> 0x11) + *piVar6;
    *piVar6 = iVar5;
    *piVar6 = (param_1[0xf] * (int)sVar2 >> 0x11) + iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== relocation_candidate_00303467 @ 00303467 ==== 
 * signature: undefined relocation_candidate_00303467(void)
 * body: 00303467-003034ca
 */

bool relocation_candidate_00303467
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    bVar1 = *pbVar2;
    *param_6 = (uint)(pbVar2 + 1);
    *piVar4 = *piVar4 + ((int)(param_1[0x10] * (bVar1 - 0x80) * 0x100) >> 0x10);
    piVar4 = piVar4 + 1;
    uVar3 = *param_6;
    param_2 = pbVar2 + ((int)param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== sub_003034cb @ 003034cb ==== 
 * signature: undefined sub_003034cb(void)
 * body: 003034cb-00303559
 */

bool sub_003034cb(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    *param_6 = (uint)(pbVar3 + 2);
    iVar5 = ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x11) + *piVar6;
    *piVar6 = iVar5;
    *piVar6 = ((int)(param_1[0xf] * (bVar2 - 0x80) * 0x100) >> 0x11) + iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_0030355a @ 0030355a ==== 
 * signature: undefined relocation_candidate_0030355a(void)
 * body: 0030355a-003035b7
 */

bool relocation_candidate_0030355a
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    *param_6 = (uint)(psVar2 + 1);
    *piVar4 = *piVar4 + (param_1[0x10] * (int)sVar1 >> 0x10);
    piVar4 = piVar4 + 1;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== sub_003035b8 @ 003035b8 ==== 
 * signature: undefined sub_003035b8(void)
 * body: 003035b8-00303634
 */

bool sub_003035b8(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    *param_6 = (uint)(psVar3 + 2);
    iVar5 = (param_1[0xe] * (int)sVar1 >> 0x11) + *piVar6;
    *piVar6 = iVar5;
    *piVar6 = (param_1[0xf] * (int)sVar2 >> 0x11) + iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== relocation_candidate_00303635 @ 00303635 ==== 
 * signature: undefined relocation_candidate_00303635(void)
 * body: 00303635-003036ac
 */

bool relocation_candidate_00303635
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    iVar3 = (*pbVar1 - 0x80) * 0x100;
    *param_6 = (uint)(pbVar1 + 1);
    *piVar4 = *piVar4 + (param_1[0xe] * iVar3 >> 0x10);
    piVar4[1] = piVar4[1] + (param_1[0xf] * iVar3 >> 0x10);
    piVar4 = piVar4 + 2;
    uVar2 = *param_6;
    param_2 = pbVar1 + ((int)param_2 - uVar2);
    if (param_3 <= uVar2) {
      *param_6 = uVar2 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== sub_003036ad @ 003036ad ==== 
 * signature: undefined sub_003036ad(void)
 * body: 003036ad-0030372f
 */

bool sub_003036ad(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    *param_6 = (uint)(pbVar3 + 2);
    iVar4 = param_1[0xf];
    *piVar6 = *piVar6 + ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x10);
    piVar6[1] = piVar6[1] + ((int)(iVar4 * (bVar2 - 0x80) * 0x100) >> 0x10);
    piVar6 = piVar6 + 2;
    uVar5 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar5);
    if (param_3 <= uVar5) {
      *param_6 = uVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00303730 @ 00303730 ==== 
 * signature: undefined relocation_candidate_00303730(void)
 * body: 00303730-00303798
 */

bool relocation_candidate_00303730
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int *piVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    sVar1 = *psVar2;
    *param_6 = (uint)(psVar2 + 1);
    *piVar4 = *piVar4 + (param_1[0xe] * (int)sVar1 >> 0x10);
    piVar4[1] = piVar4[1] + (param_1[0xf] * (int)sVar1 >> 0x10);
    piVar4 = piVar4 + 2;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return param_2 < 1;
}



/* ==== relocation_candidate_00303799 @ 00303799 ==== 
 * signature: undefined relocation_candidate_00303799(void)
 * body: 00303799-00303809
 */

bool relocation_candidate_00303799
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    *param_6 = (uint)(psVar3 + 2);
    iVar4 = param_1[0xf];
    *piVar6 = *piVar6 + (param_1[0xe] * (int)sVar1 >> 0x10);
    piVar6[1] = piVar6[1] + (iVar4 * sVar2 >> 0x10);
    piVar6 = piVar6 + 2;
    uVar5 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar5);
    if (param_3 <= uVar5) {
      *param_6 = uVar5 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== sub_0030380a @ 0030380a ==== 
 * signature: undefined sub_0030380a(void)
 * body: 0030380a-00303a3c
 */

bool sub_0030380a(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  int *piVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar4 = (int *)*param_4;
  while ((piVar4 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    bVar3 = *pbVar5;
    *param_6 = (uint)(pbVar5 + 1);
    sVar12 = (short)(param_1[0x10] * (bVar3 - 0x80) * 0x100 >> 0x10);
    piVar6 = *(int **)(param_1[4] + 0x44);
    iVar7 = piVar6[2];
    uVar16 = piVar6[1] - 1;
    iVar8 = *piVar6;
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar12 + *(int *)(iVar8 + (iVar7 - 1U & uVar16) * 4);
    uVar14 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar16;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar14 & uVar16) * 4);
    iVar9 = *(int *)(iVar8 + (uVar14 - 1 & uVar16) * 4);
    iVar8 = *(int *)(iVar8 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar10 = piVar6[3];
    iVar13 = piVar6[5];
    iVar11 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar10 + iVar13 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar10 + 4 + iVar13 * 8) = iVar11;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_14 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    *piVar4 = *piVar4 + (int)local_14;
    piVar6 = *(int **)(param_1[4] + 0x48);
    iVar7 = piVar6[2];
    uVar16 = piVar6[1] - 1;
    iVar8 = *piVar6;
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar12 + *(int *)(iVar8 + (iVar7 - 1U & uVar16) * 4);
    uVar14 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar16;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar14 & uVar16) * 4);
    iVar9 = *(int *)(iVar8 + (uVar14 - 1 & uVar16) * 4);
    iVar8 = *(int *)(iVar8 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar10 = piVar6[3];
    iVar13 = piVar6[5];
    iVar11 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar10 + iVar13 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar10 + 4 + iVar13 * 8) = iVar11;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_10 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    piVar4[1] = piVar4[1] + (int)local_10;
    piVar4 = piVar4 + 2;
    uVar14 = *param_6;
    param_2 = pbVar5 + ((int)param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar4;
  return (int)param_2 < 1;
}



/* ==== sub_00303a3d @ 00303a3d ==== 
 * signature: undefined sub_00303a3d(void)
 * body: 00303a3d-00303c8e
 */

bool sub_00303a3d(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    bVar3 = *pbVar5;
    bVar4 = pbVar5[1];
    *param_6 = (uint)(pbVar5 + 2);
    iVar6 = param_1[4];
    piVar7 = *(int **)(iVar6 + 0x44);
    iVar8 = piVar7[2];
    uVar18 = piVar7[1] - 1;
    iVar9 = *piVar7;
    sVar12 = (short)(((int)(param_1[0xf] * (bVar4 - 0x80) * 0x100) >> 0x10) +
                     ((int)(param_1[0xe] * (bVar3 - 0x80) * 0x100) >> 0x10) >> 1);
    iVar10 = piVar7[0x16];
    *(int *)(iVar9 + iVar8 * 4) = (int)sVar12 + *(int *)(iVar9 + (iVar8 - 1U & uVar18) * 4);
    uVar15 = iVar8 - iVar10;
    piVar7[0xd] = (int)((float)piVar7[0xd] * (float)piVar7[0x12]);
    piVar7[2] = iVar8 + 1U & uVar18;
    piVar7[0xf] = (int)((float)piVar7[0xf] * (float)piVar7[0x13]);
    iVar8 = *(int *)(iVar9 + (uVar15 & uVar18) * 4);
    iVar10 = *(int *)(iVar9 + (uVar15 - 1 & uVar18) * 4);
    iVar9 = *(int *)(iVar9 + (uVar15 - 0x20 & uVar18) * 4);
    iVar16 = piVar7[6] + 1;
    fVar1 = (float)piVar7[0xd];
    fVar2 = (float)piVar7[0xf];
    iVar14 = piVar7[3];
    iVar13 = piVar7[5];
    iVar17 = piVar7[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar14 + iVar13 * 8) = piVar7[0xd];
      iVar16 = piVar7[4];
      *(int *)(iVar14 + 4 + iVar13 * 8) = iVar17;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar7[5] = iVar13;
      iVar16 = 0;
    }
    piVar7[6] = iVar16;
    local_14 = (short)(int)ROUND((float)(iVar8 - iVar9 >> 5) * fVar2 +
                                 (float)(iVar8 - iVar10) * fVar1);
    piVar7 = *(int **)(iVar6 + 0x48);
    iVar6 = piVar7[2];
    uVar18 = piVar7[1] - 1;
    iVar8 = *piVar7;
    iVar9 = piVar7[0x16];
    *(int *)(iVar8 + iVar6 * 4) = (int)sVar12 + *(int *)(iVar8 + (iVar6 - 1U & uVar18) * 4);
    uVar15 = iVar6 - iVar9;
    piVar7[0xd] = (int)((float)piVar7[0xd] * (float)piVar7[0x12]);
    piVar7[2] = iVar6 + 1U & uVar18;
    piVar7[0xf] = (int)((float)piVar7[0xf] * (float)piVar7[0x13]);
    iVar6 = *(int *)(iVar8 + (uVar15 & uVar18) * 4);
    iVar9 = *(int *)(iVar8 + (uVar15 - 1 & uVar18) * 4);
    iVar8 = *(int *)(iVar8 + (uVar15 - 0x20 & uVar18) * 4);
    iVar17 = piVar7[6] + 1;
    fVar1 = (float)piVar7[0xd];
    fVar2 = (float)piVar7[0xf];
    iVar10 = piVar7[3];
    iVar14 = piVar7[5];
    iVar13 = piVar7[0xf];
    if (0x7f < iVar17) {
      *(int *)(iVar10 + iVar14 * 8) = piVar7[0xd];
      iVar17 = piVar7[4];
      *(int *)(iVar10 + 4 + iVar14 * 8) = iVar13;
      iVar14 = iVar14 + 1;
      if (iVar17 <= iVar14) {
        iVar14 = 0;
      }
      piVar7[5] = iVar14;
      iVar17 = 0;
    }
    piVar7[6] = iVar17;
    local_10 = (short)(int)ROUND((float)(iVar6 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar9) * fVar1);
    *piVar11 = *piVar11 + (int)local_14;
    piVar11[1] = piVar11[1] + (int)local_10;
    uVar15 = *param_6;
    param_2 = pbVar5 + ((int)param_2 - uVar15);
    if (param_3 <= uVar15) {
      *param_6 = uVar15 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}



/* ==== sub_00303c8f @ 00303c8f ==== 
 * signature: undefined sub_00303c8f(void)
 * body: 00303c8f-00303eb4
 */

bool sub_00303c8f(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar11 = *psVar3;
    *param_6 = (uint)(psVar3 + 1);
    sVar11 = (short)((uint)(param_1[0x10] * (int)sVar11) >> 0x10);
    piVar4 = *(int **)(param_1[4] + 0x44);
    iVar5 = piVar4[2];
    uVar15 = piVar4[1] - 1;
    iVar6 = *piVar4;
    iVar7 = piVar4[0x16];
    *(int *)(iVar6 + iVar5 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar5 - 1U & uVar15) * 4);
    uVar13 = iVar5 - iVar7;
    piVar4[0xd] = (int)((float)piVar4[0xd] * (float)piVar4[0x12]);
    piVar4[2] = iVar5 + 1U & uVar15;
    piVar4[0xf] = (int)((float)piVar4[0xf] * (float)piVar4[0x13]);
    iVar5 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar4[6] + 1;
    fVar1 = (float)piVar4[0xd];
    fVar2 = (float)piVar4[0xf];
    iVar8 = piVar4[3];
    iVar12 = piVar4[5];
    iVar9 = piVar4[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar4[0xd];
      iVar14 = piVar4[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar4[5] = iVar12;
      iVar14 = 0;
    }
    piVar4[6] = iVar14;
    local_14 = (short)(int)ROUND((float)(iVar5 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar7) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar4 = *(int **)(param_1[4] + 0x48);
    iVar5 = piVar4[2];
    uVar15 = piVar4[1] - 1;
    iVar6 = *piVar4;
    iVar7 = piVar4[0x16];
    *(int *)(iVar6 + iVar5 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar5 - 1U & uVar15) * 4);
    uVar13 = iVar5 - iVar7;
    piVar4[0xd] = (int)((float)piVar4[0xd] * (float)piVar4[0x12]);
    piVar4[2] = iVar5 + 1U & uVar15;
    piVar4[0xf] = (int)((float)piVar4[0xf] * (float)piVar4[0x13]);
    iVar5 = *(int *)(iVar6 + (uVar13 & uVar15) * 4);
    iVar7 = *(int *)(iVar6 + (uVar13 - 1 & uVar15) * 4);
    iVar6 = *(int *)(iVar6 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar4[6] + 1;
    fVar1 = (float)piVar4[0xd];
    fVar2 = (float)piVar4[0xf];
    iVar8 = piVar4[3];
    iVar12 = piVar4[5];
    iVar9 = piVar4[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar8 + iVar12 * 8) = piVar4[0xd];
      iVar14 = piVar4[4];
      *(int *)(iVar8 + 4 + iVar12 * 8) = iVar9;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar4[5] = iVar12;
      iVar14 = 0;
    }
    piVar4[6] = iVar14;
    local_10 = (short)(int)ROUND((float)(iVar5 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar7) * fVar1);
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar13 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar13);
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}



/* ==== sub_00303eb5 @ 00303eb5 ==== 
 * signature: undefined sub_00303eb5(void)
 * body: 00303eb5-003040f4
 */

bool sub_00303eb5(int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    sVar11 = *psVar4;
    sVar3 = psVar4[1];
    *param_6 = (uint)(psVar4 + 2);
    iVar5 = param_1[4];
    piVar6 = *(int **)(iVar5 + 0x44);
    iVar7 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar8 = *piVar6;
    sVar11 = (short)((param_1[0xf] * (int)sVar3 >> 0x10) + (param_1[0xe] * (int)sVar11 >> 0x10) >> 1
                    );
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar11 + *(int *)(iVar8 + (iVar7 - 1U & uVar17) * 4);
    uVar14 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar14 & uVar17) * 4);
    iVar9 = *(int *)(iVar8 + (uVar14 - 1 & uVar17) * 4);
    iVar8 = *(int *)(iVar8 + (uVar14 - 0x20 & uVar17) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar13 = piVar6[3];
    iVar12 = piVar6[5];
    iVar16 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar13 + iVar12 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar13 + 4 + iVar12 * 8) = iVar16;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar6[5] = iVar12;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_14 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    piVar6 = *(int **)(iVar5 + 0x48);
    iVar5 = piVar6[2];
    uVar17 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar11 + *(int *)(iVar7 + (iVar5 - 1U & uVar17) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar17;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar17) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar12 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar12;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_10 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar14 = *param_6;
    param_2 = (int)psVar4 + (param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return param_2 < 1;
}



/* ==== sub_003040f5 @ 003040f5 ==== 
 * signature: undefined sub_003040f5(void)
 * body: 003040f5-00304176
 */

bool sub_003040f5(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar5 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    uVar5 = uVar5 + param_1[0x17];
    bVar1 = *pbVar2;
    iVar3 = param_1[0x18];
    *param_6 = (uint)(pbVar2 + iVar3);
    if (uVar5 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar2 + iVar3 + 1);
    }
    *piVar6 = *piVar6 + ((int)(param_1[0x10] * (bVar1 - 0x80) * 0x100) >> 0x10);
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar2 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00304177 @ 00304177 ==== 
 * signature: undefined relocation_candidate_00304177(void)
 * body: 00304177-0030421d
 */

bool relocation_candidate_00304177
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar5);
    iVar5 = ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x11) + *piVar6;
    *piVar6 = iVar5;
    *piVar6 = ((int)(param_1[0xf] * (bVar2 - 0x80) * 0x100) >> 0x11) + iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_0030421e @ 0030421e ==== 
 * signature: undefined relocation_candidate_0030421e(void)
 * body: 0030421e-0030429c
 */

bool relocation_candidate_0030421e
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  local_8 = 0x80000000;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_8 = local_8 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_8 < (uint)param_1[0x17]) {
      iVar4 = param_1[0x19];
    }
    else {
      iVar4 = param_1[0x18];
    }
    *param_6 = iVar4 + (int)psVar2;
    *piVar5 = *piVar5 + (param_1[0x10] * (int)sVar1 >> 0x10);
    piVar5 = piVar5 + 1;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== relocation_candidate_0030429d @ 0030429d ==== 
 * signature: undefined relocation_candidate_0030429d(void)
 * body: 0030429d-00304332
 */

bool relocation_candidate_0030429d
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  local_8 = 0x80000000;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar3;
    iVar5 = (param_1[0xe] * (int)sVar1 >> 0x11) + *piVar6;
    *piVar6 = iVar5;
    *piVar6 = (param_1[0xf] * (int)sVar2 >> 0x11) + iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== sub_00304333 @ 00304333 ==== 
 * signature: undefined sub_00304333(void)
 * body: 00304333-003043b4
 */

bool sub_00304333(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar5 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar2 = (byte *)*param_6;
    uVar5 = uVar5 + param_1[0x17];
    bVar1 = *pbVar2;
    iVar3 = param_1[0x18];
    *param_6 = (uint)(pbVar2 + iVar3);
    if (uVar5 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar2 + iVar3 + 1);
    }
    *piVar6 = *piVar6 + ((int)(param_1[0x10] * (bVar1 - 0x80) * 0x100) >> 0x10);
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar2 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_003043b5 @ 003043b5 ==== 
 * signature: undefined relocation_candidate_003043b5(void)
 * body: 003043b5-0030445b
 */

bool relocation_candidate_003043b5
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar5);
    iVar5 = ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x11) + *piVar6;
    *piVar6 = iVar5;
    *piVar6 = ((int)(param_1[0xf] * (bVar2 - 0x80) * 0x100) >> 0x11) + iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_0030445c @ 0030445c ==== 
 * signature: undefined relocation_candidate_0030445c(void)
 * body: 0030445c-003044da
 */

bool relocation_candidate_0030445c
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  local_8 = 0x80000000;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_8 = local_8 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_8 < (uint)param_1[0x17]) {
      iVar4 = param_1[0x19];
    }
    else {
      iVar4 = param_1[0x18];
    }
    *param_6 = iVar4 + (int)psVar2;
    *piVar5 = *piVar5 + (param_1[0x10] * (int)sVar1 >> 0x10);
    piVar5 = piVar5 + 1;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== relocation_candidate_003044db @ 003044db ==== 
 * signature: undefined relocation_candidate_003044db(void)
 * body: 003044db-00304570
 */

bool relocation_candidate_003044db
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  local_8 = 0x80000000;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar3;
    iVar5 = (param_1[0xe] * (int)sVar1 >> 0x11) + *piVar6;
    *piVar6 = iVar5;
    *piVar6 = (param_1[0xf] * (int)sVar2 >> 0x11) + iVar5;
    piVar6 = piVar6 + 1;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== sub_00304571 @ 00304571 ==== 
 * signature: undefined sub_00304571(void)
 * body: 00304571-003045ff
 */

bool sub_00304571(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  byte *pbVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar4 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar1 = (byte *)*param_6;
    uVar4 = uVar4 + param_1[0x17];
    iVar5 = (*pbVar1 - 0x80) * 0x100;
    iVar2 = param_1[0x18];
    *param_6 = (uint)(pbVar1 + iVar2);
    if (uVar4 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar1 + iVar2 + 1);
    }
    *piVar6 = *piVar6 + (param_1[0xe] * iVar5 >> 0x10);
    piVar6[1] = piVar6[1] + (param_1[0xf] * iVar5 >> 0x10);
    piVar6 = piVar6 + 2;
    uVar3 = *param_6;
    param_2 = pbVar1 + ((int)param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00304600 @ 00304600 ==== 
 * signature: undefined relocation_candidate_00304600(void)
 * body: 00304600-003046a3
 */

bool relocation_candidate_00304600
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = 0x80000000;
  piVar6 = (int *)*param_4;
  while ((piVar6 < param_5 && (0 < (int)param_2))) {
    pbVar3 = (byte *)*param_6;
    bVar1 = *pbVar3;
    bVar2 = pbVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar3 + iVar5);
    iVar5 = param_1[0xf];
    *piVar6 = *piVar6 + ((int)(param_1[0xe] * (bVar1 - 0x80) * 0x100) >> 0x10);
    piVar6[1] = piVar6[1] + ((int)(iVar5 * (bVar2 - 0x80) * 0x100) >> 0x10);
    piVar6 = piVar6 + 2;
    uVar4 = *param_6;
    param_2 = pbVar3 + ((int)param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_003046a4 @ 003046a4 ==== 
 * signature: undefined relocation_candidate_003046a4(void)
 * body: 003046a4-0030472e
 */

bool relocation_candidate_003046a4
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short *psVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar5 = (int *)*param_4;
  local_8 = 0x80000000;
  while ((piVar5 < param_5 && (0 < param_2))) {
    psVar2 = (short *)*param_6;
    local_8 = local_8 + param_1[0x17];
    sVar1 = *psVar2;
    if (local_8 < (uint)param_1[0x17]) {
      iVar4 = param_1[0x19];
    }
    else {
      iVar4 = param_1[0x18];
    }
    *param_6 = iVar4 + (int)psVar2;
    *piVar5 = *piVar5 + (param_1[0xe] * (int)sVar1 >> 0x10);
    piVar5[1] = piVar5[1] + (param_1[0xf] * (int)sVar1 >> 0x10);
    piVar5 = piVar5 + 2;
    uVar3 = *param_6;
    param_2 = (int)psVar2 + (param_2 - uVar3);
    if (param_3 <= uVar3) {
      *param_6 = uVar3 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar5;
  return param_2 < 1;
}



/* ==== relocation_candidate_0030472f @ 0030472f ==== 
 * signature: undefined relocation_candidate_0030472f(void)
 * body: 0030472f-003047c1
 */

bool relocation_candidate_0030472f
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  short sVar1;
  short sVar2;
  short *psVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar6 = (int *)*param_4;
  local_8 = 0x80000000;
  while ((piVar6 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    sVar1 = *psVar3;
    sVar2 = psVar3[1];
    local_8 = local_8 + param_1[0x17];
    if (local_8 < (uint)param_1[0x17]) {
      iVar5 = param_1[0x19];
    }
    else {
      iVar5 = param_1[0x18];
    }
    *param_6 = iVar5 + (int)psVar3;
    iVar5 = param_1[0xf];
    *piVar6 = *piVar6 + (param_1[0xe] * (int)sVar1 >> 0x10);
    piVar6[1] = piVar6[1] + (iVar5 * sVar2 >> 0x10);
    piVar6 = piVar6 + 2;
    uVar4 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar4);
    if (param_3 <= uVar4) {
      *param_6 = uVar4 - param_1[2];
    }
    *param_1 = *param_1 + 1;
  }
  *param_4 = piVar6;
  return param_2 < 1;
}



/* ==== sub_003047c2 @ 003047c2 ==== 
 * signature: undefined sub_003047c2(void)
 * body: 003047c2-00304a14
 */

bool sub_003047c2(int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
                 uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  uint local_18;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_18 = 0x80000000;
  piVar11 = (int *)*param_4;
  while ((piVar11 < param_5 && (0 < (int)param_2))) {
    pbVar4 = (byte *)*param_6;
    local_18 = local_18 + param_1[0x17];
    bVar3 = *pbVar4;
    iVar5 = param_1[0x18];
    *param_6 = (uint)(pbVar4 + iVar5);
    if (local_18 < (uint)param_1[0x17]) {
      *param_6 = (uint)(pbVar4 + iVar5 + 1);
    }
    sVar12 = (short)(param_1[0x10] * (bVar3 - 0x80) * 0x100 >> 0x10);
    piVar6 = *(int **)(param_1[4] + 0x44);
    iVar5 = piVar6[2];
    uVar16 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar5 - 1U & uVar16) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar16;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar16) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar16) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar10;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_14 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    *piVar11 = *piVar11 + (int)local_14;
    piVar6 = *(int **)(param_1[4] + 0x48);
    iVar5 = piVar6[2];
    uVar16 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar5 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar5 - 1U & uVar16) * 4);
    uVar14 = iVar5 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar5 + 1U & uVar16;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar5 = *(int *)(iVar7 + (uVar14 & uVar16) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar16) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar16) * 4);
    iVar15 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar13 = piVar6[5];
    iVar10 = piVar6[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar9 + iVar13 * 8) = piVar6[0xd];
      iVar15 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar13 * 8) = iVar10;
      iVar13 = iVar13 + 1;
      if (iVar15 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar15 = 0;
    }
    piVar6[6] = iVar15;
    local_10 = (short)(int)ROUND((float)(iVar5 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar5 - iVar8) * fVar1);
    piVar11[1] = piVar11[1] + (int)local_10;
    uVar14 = *param_6;
    param_2 = pbVar4 + ((int)param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar11 = piVar11 + 2;
  }
  *param_4 = piVar11;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00304a15 @ 00304a15 ==== 
 * signature: undefined relocation_candidate_00304a15(void)
 * body: 00304a15-00304c82
 */

bool relocation_candidate_00304a15
               (int *param_1,byte *param_2,uint param_3,undefined4 *param_4,int *param_5,
               uint *param_6)

{
  float fVar1;
  float fVar2;
  byte bVar3;
  byte bVar4;
  byte *pbVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  int iVar11;
  short sVar12;
  int iVar13;
  int iVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  uint local_28;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_28 = 0x80000000;
  piVar10 = (int *)*param_4;
  while ((piVar10 < param_5 && (0 < (int)param_2))) {
    pbVar5 = (byte *)*param_6;
    local_28 = local_28 + param_1[0x17];
    bVar3 = *pbVar5;
    bVar4 = pbVar5[1];
    if (local_28 < (uint)param_1[0x17]) {
      iVar11 = param_1[0x19];
    }
    else {
      iVar11 = param_1[0x18];
    }
    *param_6 = (uint)(pbVar5 + iVar11);
    iVar11 = param_1[4];
    piVar6 = *(int **)(iVar11 + 0x44);
    iVar7 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar8 = *piVar6;
    sVar12 = (short)(((int)(param_1[0xe] * (bVar3 - 0x80) * 0x100) >> 0x10) +
                     ((int)(param_1[0xf] * (bVar4 - 0x80) * 0x100) >> 0x10) >> 1);
    iVar9 = piVar6[0x16];
    *(int *)(iVar8 + iVar7 * 4) = (int)sVar12 + *(int *)(iVar8 + (iVar7 - 1U & uVar18) * 4);
    uVar15 = iVar7 - iVar9;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar7 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar7 = *(int *)(iVar8 + (uVar15 & uVar18) * 4);
    iVar9 = *(int *)(iVar8 + (uVar15 - 1 & uVar18) * 4);
    iVar8 = *(int *)(iVar8 + (uVar15 - 0x20 & uVar18) * 4);
    iVar16 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar14 = piVar6[3];
    iVar13 = piVar6[5];
    iVar17 = piVar6[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar14 + iVar13 * 8) = piVar6[0xd];
      iVar16 = piVar6[4];
      *(int *)(iVar14 + 4 + iVar13 * 8) = iVar17;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar6[5] = iVar13;
      iVar16 = 0;
    }
    piVar6[6] = iVar16;
    local_14 = (short)(int)ROUND((float)(iVar7 - iVar8 >> 5) * fVar2 +
                                 (float)(iVar7 - iVar9) * fVar1);
    piVar6 = *(int **)(iVar11 + 0x48);
    iVar11 = piVar6[2];
    uVar18 = piVar6[1] - 1;
    iVar7 = *piVar6;
    iVar8 = piVar6[0x16];
    *(int *)(iVar7 + iVar11 * 4) = (int)sVar12 + *(int *)(iVar7 + (iVar11 - 1U & uVar18) * 4);
    uVar15 = iVar11 - iVar8;
    piVar6[0xd] = (int)((float)piVar6[0xd] * (float)piVar6[0x12]);
    piVar6[2] = iVar11 + 1U & uVar18;
    piVar6[0xf] = (int)((float)piVar6[0xf] * (float)piVar6[0x13]);
    iVar11 = *(int *)(iVar7 + (uVar15 & uVar18) * 4);
    iVar8 = *(int *)(iVar7 + (uVar15 - 1 & uVar18) * 4);
    iVar7 = *(int *)(iVar7 + (uVar15 - 0x20 & uVar18) * 4);
    iVar17 = piVar6[6] + 1;
    fVar1 = (float)piVar6[0xd];
    fVar2 = (float)piVar6[0xf];
    iVar9 = piVar6[3];
    iVar14 = piVar6[5];
    iVar13 = piVar6[0xf];
    if (0x7f < iVar17) {
      *(int *)(iVar9 + iVar14 * 8) = piVar6[0xd];
      iVar17 = piVar6[4];
      *(int *)(iVar9 + 4 + iVar14 * 8) = iVar13;
      iVar14 = iVar14 + 1;
      if (iVar17 <= iVar14) {
        iVar14 = 0;
      }
      piVar6[5] = iVar14;
      iVar17 = 0;
    }
    piVar6[6] = iVar17;
    local_10 = (short)(int)ROUND((float)(iVar11 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar8) * fVar1);
    *piVar10 = *piVar10 + (int)local_14;
    piVar10[1] = piVar10[1] + (int)local_10;
    uVar15 = *param_6;
    param_2 = pbVar5 + ((int)param_2 - uVar15);
    if (param_3 <= uVar15) {
      *param_6 = uVar15 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar10 = piVar10 + 2;
  }
  *param_4 = piVar10;
  return (int)param_2 < 1;
}



/* ==== relocation_candidate_00304c83 @ 00304c83 ==== 
 * signature: undefined relocation_candidate_00304c83(void)
 * body: 00304c83-00304ecd
 */

bool relocation_candidate_00304c83
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  float fVar1;
  float fVar2;
  short *psVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  short sVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint local_24;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_24 = 0x80000000;
  piVar9 = (int *)*param_4;
  while ((piVar9 < param_5 && (0 < param_2))) {
    psVar3 = (short *)*param_6;
    local_24 = local_24 + param_1[0x17];
    sVar10 = *psVar3;
    if (local_24 < (uint)param_1[0x17]) {
      iVar11 = param_1[0x19];
    }
    else {
      iVar11 = param_1[0x18];
    }
    *param_6 = iVar11 + (int)psVar3;
    sVar10 = (short)((uint)(param_1[0x10] * (int)sVar10) >> 0x10);
    piVar4 = *(int **)(param_1[4] + 0x44);
    iVar11 = piVar4[2];
    uVar15 = piVar4[1] - 1;
    iVar5 = *piVar4;
    iVar6 = piVar4[0x16];
    *(int *)(iVar5 + iVar11 * 4) = (int)sVar10 + *(int *)(iVar5 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar6;
    piVar4[0xd] = (int)((float)piVar4[0xd] * (float)piVar4[0x12]);
    piVar4[2] = iVar11 + 1U & uVar15;
    piVar4[0xf] = (int)((float)piVar4[0xf] * (float)piVar4[0x13]);
    iVar11 = *(int *)(iVar5 + (uVar13 & uVar15) * 4);
    iVar6 = *(int *)(iVar5 + (uVar13 - 1 & uVar15) * 4);
    iVar5 = *(int *)(iVar5 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar4[6] + 1;
    fVar1 = (float)piVar4[0xd];
    fVar2 = (float)piVar4[0xf];
    iVar7 = piVar4[3];
    iVar12 = piVar4[5];
    iVar8 = piVar4[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar7 + iVar12 * 8) = piVar4[0xd];
      iVar14 = piVar4[4];
      *(int *)(iVar7 + 4 + iVar12 * 8) = iVar8;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar4[5] = iVar12;
      iVar14 = 0;
    }
    piVar4[6] = iVar14;
    local_14 = (short)(int)ROUND((float)(iVar11 - iVar5 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar6) * fVar1);
    *piVar9 = *piVar9 + (int)local_14;
    piVar4 = *(int **)(param_1[4] + 0x48);
    iVar11 = piVar4[2];
    uVar15 = piVar4[1] - 1;
    iVar5 = *piVar4;
    iVar6 = piVar4[0x16];
    *(int *)(iVar5 + iVar11 * 4) = (int)sVar10 + *(int *)(iVar5 + (iVar11 - 1U & uVar15) * 4);
    uVar13 = iVar11 - iVar6;
    piVar4[0xd] = (int)((float)piVar4[0xd] * (float)piVar4[0x12]);
    piVar4[2] = iVar11 + 1U & uVar15;
    piVar4[0xf] = (int)((float)piVar4[0xf] * (float)piVar4[0x13]);
    iVar11 = *(int *)(iVar5 + (uVar13 & uVar15) * 4);
    iVar6 = *(int *)(iVar5 + (uVar13 - 1 & uVar15) * 4);
    iVar5 = *(int *)(iVar5 + (uVar13 - 0x20 & uVar15) * 4);
    iVar14 = piVar4[6] + 1;
    fVar1 = (float)piVar4[0xd];
    fVar2 = (float)piVar4[0xf];
    iVar7 = piVar4[3];
    iVar12 = piVar4[5];
    iVar8 = piVar4[0xf];
    if (0x7f < iVar14) {
      *(int *)(iVar7 + iVar12 * 8) = piVar4[0xd];
      iVar14 = piVar4[4];
      *(int *)(iVar7 + 4 + iVar12 * 8) = iVar8;
      iVar12 = iVar12 + 1;
      if (iVar14 <= iVar12) {
        iVar12 = 0;
      }
      piVar4[5] = iVar12;
      iVar14 = 0;
    }
    piVar4[6] = iVar14;
    local_10 = (short)(int)ROUND((float)(iVar11 - iVar5 >> 5) * fVar2 +
                                 (float)(iVar11 - iVar6) * fVar1);
    piVar9[1] = piVar9[1] + (int)local_10;
    uVar13 = *param_6;
    param_2 = (int)psVar3 + (param_2 - uVar13);
    if (param_3 <= uVar13) {
      *param_6 = uVar13 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar9 = piVar9 + 2;
  }
  *param_4 = piVar9;
  return param_2 < 1;
}



/* ==== relocation_candidate_00304ece @ 00304ece ==== 
 * signature: undefined relocation_candidate_00304ece(void)
 * body: 00304ece-00305129
 */

bool relocation_candidate_00304ece
               (int *param_1,int param_2,uint param_3,undefined4 *param_4,int *param_5,uint *param_6
               )

{
  float fVar1;
  float fVar2;
  short sVar3;
  short *psVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int *piVar9;
  int iVar10;
  short sVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  int iVar16;
  uint uVar17;
  uint local_28;
  short local_14;
  short local_10;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_28 = 0x80000000;
  piVar9 = (int *)*param_4;
  while ((piVar9 < param_5 && (0 < param_2))) {
    psVar4 = (short *)*param_6;
    local_28 = local_28 + param_1[0x17];
    sVar11 = *psVar4;
    sVar3 = psVar4[1];
    if (local_28 < (uint)param_1[0x17]) {
      iVar10 = param_1[0x19];
    }
    else {
      iVar10 = param_1[0x18];
    }
    *param_6 = iVar10 + (int)psVar4;
    iVar10 = param_1[4];
    piVar5 = *(int **)(iVar10 + 0x44);
    iVar6 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar7 = *piVar5;
    sVar11 = (short)((param_1[0xe] * (int)sVar11 >> 0x10) + (param_1[0xf] * (int)sVar3 >> 0x10) >> 1
                    );
    iVar8 = piVar5[0x16];
    *(int *)(iVar7 + iVar6 * 4) = (int)sVar11 + *(int *)(iVar7 + (iVar6 - 1U & uVar17) * 4);
    uVar14 = iVar6 - iVar8;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar6 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar6 = *(int *)(iVar7 + (uVar14 & uVar17) * 4);
    iVar8 = *(int *)(iVar7 + (uVar14 - 1 & uVar17) * 4);
    iVar7 = *(int *)(iVar7 + (uVar14 - 0x20 & uVar17) * 4);
    iVar15 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar13 = piVar5[3];
    iVar12 = piVar5[5];
    iVar16 = piVar5[0xf];
    if (0x7f < iVar15) {
      *(int *)(iVar13 + iVar12 * 8) = piVar5[0xd];
      iVar15 = piVar5[4];
      *(int *)(iVar13 + 4 + iVar12 * 8) = iVar16;
      iVar12 = iVar12 + 1;
      if (iVar15 <= iVar12) {
        iVar12 = 0;
      }
      piVar5[5] = iVar12;
      iVar15 = 0;
    }
    piVar5[6] = iVar15;
    local_14 = (short)(int)ROUND((float)(iVar6 - iVar7 >> 5) * fVar2 +
                                 (float)(iVar6 - iVar8) * fVar1);
    piVar5 = *(int **)(iVar10 + 0x48);
    iVar10 = piVar5[2];
    uVar17 = piVar5[1] - 1;
    iVar6 = *piVar5;
    iVar7 = piVar5[0x16];
    *(int *)(iVar6 + iVar10 * 4) = (int)sVar11 + *(int *)(iVar6 + (iVar10 - 1U & uVar17) * 4);
    uVar14 = iVar10 - iVar7;
    piVar5[0xd] = (int)((float)piVar5[0xd] * (float)piVar5[0x12]);
    piVar5[2] = iVar10 + 1U & uVar17;
    piVar5[0xf] = (int)((float)piVar5[0xf] * (float)piVar5[0x13]);
    iVar10 = *(int *)(iVar6 + (uVar14 & uVar17) * 4);
    iVar7 = *(int *)(iVar6 + (uVar14 - 1 & uVar17) * 4);
    iVar6 = *(int *)(iVar6 + (uVar14 - 0x20 & uVar17) * 4);
    iVar16 = piVar5[6] + 1;
    fVar1 = (float)piVar5[0xd];
    fVar2 = (float)piVar5[0xf];
    iVar8 = piVar5[3];
    iVar13 = piVar5[5];
    iVar12 = piVar5[0xf];
    if (0x7f < iVar16) {
      *(int *)(iVar8 + iVar13 * 8) = piVar5[0xd];
      iVar16 = piVar5[4];
      *(int *)(iVar8 + 4 + iVar13 * 8) = iVar12;
      iVar13 = iVar13 + 1;
      if (iVar16 <= iVar13) {
        iVar13 = 0;
      }
      piVar5[5] = iVar13;
      iVar16 = 0;
    }
    piVar5[6] = iVar16;
    local_10 = (short)(int)ROUND((float)(iVar10 - iVar6 >> 5) * fVar2 +
                                 (float)(iVar10 - iVar7) * fVar1);
    *piVar9 = *piVar9 + (int)local_14;
    piVar9[1] = piVar9[1] + (int)local_10;
    uVar14 = *param_6;
    param_2 = (int)psVar4 + (param_2 - uVar14);
    if (param_3 <= uVar14) {
      *param_6 = uVar14 - param_1[2];
    }
    *param_1 = *param_1 + 1;
    piVar9 = piVar9 + 2;
  }
  *param_4 = piVar9;
  return param_2 < 1;
}



/* ==== relocation_candidate_0030512a @ 0030512a ==== 
 * signature: undefined relocation_candidate_0030512a(void)
 * body: 0030512a-00305156
 */

void relocation_candidate_0030512a
               (int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}



/* ==== relocation_candidate_00305157 @ 00305157 ==== 
 * signature: undefined relocation_candidate_00305157(void)
 * body: 00305157-00305192
 */

void relocation_candidate_00305157
               (int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    param_1 = param_1 + 2;
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3[1] = (char)((uint)(iVar2 + 0x8000) >> 8);
    param_3 = param_3 + 2;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}



/* ==== relocation_candidate_00305193 @ 00305193 ==== 
 * signature: undefined relocation_candidate_00305193(void)
 * body: 00305193-003051bc
 */

void relocation_candidate_00305193
               (undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,undefined2 *param_4,
               int param_5)

{
  undefined4 uVar1;
  
  while (param_1 < param_2) {
    uVar1 = *param_1;
    param_1 = param_1 + 1;
    *param_3 = (short)uVar1;
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = (undefined2 *)((int)param_3 - param_5);
    }
  }
  return;
}



/* ==== relocation_candidate_003051bd @ 003051bd ==== 
 * signature: undefined relocation_candidate_003051bd(void)
 * body: 003051bd-003051ee
 */

void relocation_candidate_003051bd
               (undefined4 *param_1,undefined4 *param_2,undefined2 *param_3,undefined2 *param_4,
               int param_5)

{
  undefined4 uVar1;
  
  while (param_1 < param_2) {
    uVar1 = param_1[1];
    *param_3 = (short)*param_1;
    param_1 = param_1 + 2;
    param_3[1] = (short)uVar1;
    param_3 = param_3 + 2;
    if (param_4 <= param_3) {
      param_3 = (undefined2 *)((int)param_3 - param_5);
    }
  }
  return;
}



/* ==== relocation_candidate_003051ef @ 003051ef ==== 
 * signature: undefined relocation_candidate_003051ef(void)
 * body: 003051ef-00305234
 */

void relocation_candidate_003051ef
               (int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    *param_3 = (char)((uint)(iVar1 + 0x8000) >> 8);
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = param_3 + -param_5;
    }
  }
  return;
}



/* ==== relocation_candidate_00305235 @ 00305235 ==== 
 * signature: undefined relocation_candidate_00305235(void)
 * body: 00305235-00305296
 */

void relocation_candidate_00305235
               (int *param_1,int *param_2,undefined1 *param_3,undefined1 *param_4,int param_5)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  
  while (param_1 < param_2) {
    iVar2 = *param_1;
    iVar3 = param_1[1];
    param_1 = param_1 + 2;
    if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if (iVar2 < -0x7fff) {
      iVar2 = -0x7fff;
    }
    if (0x7fff < iVar3) {
      iVar3 = 0x7fff;
    }
    if (iVar3 < -0x7fff) {
      iVar3 = -0x7fff;
    }
    *param_3 = (char)((uint)(iVar2 + 0x8000) >> 8);
    puVar1 = param_3 + 2;
    param_3[1] = (char)((uint)(iVar3 + 0x8000) >> 8);
    param_3 = puVar1;
    if (param_4 <= puVar1) {
      param_3 = puVar1 + -param_5;
    }
  }
  return;
}



/* ==== relocation_candidate_00305297 @ 00305297 ==== 
 * signature: undefined relocation_candidate_00305297(void)
 * body: 00305297-003052d9
 */

void relocation_candidate_00305297
               (int *param_1,int *param_2,undefined2 *param_3,undefined2 *param_4,int param_5)

{
  int iVar1;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    param_1 = param_1 + 1;
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    *param_3 = (short)iVar1;
    param_3 = param_3 + 1;
    if (param_4 <= param_3) {
      param_3 = (undefined2 *)((int)param_3 - param_5);
    }
  }
  return;
}



/* ==== relocation_candidate_003052da @ 003052da ==== 
 * signature: undefined relocation_candidate_003052da(void)
 * body: 003052da-00305331
 */

void relocation_candidate_003052da
               (int *param_1,int *param_2,undefined2 *param_3,undefined2 *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  
  while (param_1 < param_2) {
    iVar1 = *param_1;
    iVar2 = param_1[1];
    param_1 = param_1 + 2;
    if (0x7fff < iVar1) {
      iVar1 = 0x7fff;
    }
    if (iVar1 < -0x7fff) {
      iVar1 = -0x7fff;
    }
    if (0x7fff < iVar2) {
      iVar2 = 0x7fff;
    }
    if (iVar2 < -0x7fff) {
      iVar2 = -0x7fff;
    }
    *param_3 = (short)iVar1;
    puVar3 = param_3 + 2;
    param_3[1] = (short)iVar2;
    param_3 = puVar3;
    if (param_4 <= puVar3) {
      param_3 = (undefined2 *)((int)puVar3 - param_5);
    }
  }
  return;
}



/* ==== relocation_candidate_00305332 @ 00305332 ==== 
 * signature: undefined relocation_candidate_00305332(void)
 * body: 00305332-00305337
 */

undefined4 relocation_candidate_00305332(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return 1;
}



/* ==== relocation_candidate_00305338 @ 00305338 ==== 
 * signature: undefined relocation_candidate_00305338(void)
 * body: 00305338-00305338
 */

void relocation_candidate_00305338(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== sub_00305339 @ 00305339 ==== 
 * signature: undefined sub_00305339(void)
 * body: 00305339-00305388
 */

void sub_00305339(int param_1)

{
  int iVar1;
  int in_ECX;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x10) & 1) == 0) {
    param_1 = param_1 << 2;
  }
  else {
    param_1 = param_1 * 2;
  }
  if (*(int *)(in_ECX + 0x14) < param_1) {
    param_1 = *(int *)(in_ECX + 0x14);
  }
  *(int *)(in_ECX + 0x18) = *(int *)(in_ECX + 0x10) + param_1;
  iVar1 = (int)(param_1 + (param_1 >> 0x1f & 3U)) >> 2;
  if (0 < iVar1) {
    iVar2 = 0;
    do {
      *(undefined4 *)(*(int *)(in_ECX + 0x10) + iVar2) = 0;
      iVar2 = iVar2 + 4;
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *(undefined4 *)(in_ECX + 0x1c) = 0;
  return;
}



/* ==== sub_00305389 @ 00305389 ==== 
 * signature: undefined sub_00305389(void)
 * body: 00305389-003053c0
 */

void sub_00305389(int param_1)

{
  int iVar1;
  int in_ECX;
  uint uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(in_ECX + 4);
  uVar2 = *(uint *)(iVar1 + 0x10) & 0x1f;
  if (1 < *(int *)(in_ECX + 0x1c)) {
    uVar2 = (uint)(byte)((byte)uVar2 | 0x20);
  }
  (*(code *)(&PTR_relocation_candidate_0030512a_00400400)[uVar2])
            (*(undefined4 *)(in_ECX + 0x10),*(undefined4 *)(in_ECX + 0x18),
             param_1 + *(int *)(iVar1 + 0xc),*(int *)(iVar1 + 8) + *(int *)(iVar1 + 0xc),
             *(int *)(iVar1 + 8));
  return;
}



/* ==== sub_003053c1 @ 003053c1 ==== 
 * signature: undefined sub_003053c1(void)
 * body: 003053c1-003054fa
 */

int sub_003053c1(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int in_ECX;
  uint uVar7;
  int local_18 [2];
  int local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_10 = *(int *)(param_1 + 0x30);
  local_8 = *(uint *)(param_1 + 0x28) & 0x1f;
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x10) & 2) != 0) {
    local_8 = local_8 | 0x20;
  }
  if (local_10 == 0) {
    local_10 = 1;
  }
  uVar3 = relocation_candidate_001001a0(0,local_10,*(int *)(*(int *)(in_ECX + 4) + 0x14) << 0x10,0);
  uVar7 = (int)(uVar3 - 0x10000) >> 0x1f;
  uVar4 = uVar3 - 0x10000 ^ uVar7;
  if (uVar4 != uVar7 && -1 < (int)(uVar4 - uVar7)) {
    puVar1 = (uint *)(param_1 + 100);
    puVar2 = (uint *)(param_1 + 0x60);
    uVar4 = uVar3 >> 0x10;
    *(uint *)(param_1 + 0x5c) = uVar3 << 0x10;
    *puVar1 = uVar4;
    *puVar2 = uVar4;
    *puVar1 = uVar4 + 1;
    if ((*(byte *)(param_1 + 0x28) & 2) != 0) {
      *puVar2 = uVar4 * 2;
      *puVar1 = (uVar4 + 1) * 2;
    }
    if ((*(byte *)(param_1 + 0x28) & 1) != 0) {
      *puVar2 = *puVar2 << 1;
      *puVar1 = *puVar1 << 1;
    }
    local_8 = local_8 | 0x40;
  }
  if ((*(int *)(param_1 + 0x38) != 0xffff) || (*(int *)(param_1 + 0x3c) != 0xffff)) {
    local_8 = local_8 | 0x80;
  }
  local_10 = *(int *)(param_1 + 8) + *(int *)(param_1 + 0xc);
  local_18[0] = *param_2 + *(int *)(param_1 + 0xc);
  if ((*(byte *)(*(int *)(in_ECX + 4) + 0x10) & 1) == 0) {
    iVar6 = param_4 * 4 + *(int *)(in_ECX + 0x10);
  }
  else {
    iVar6 = *(int *)(in_ECX + 0x10) + param_4 * 2;
  }
  if ((*(byte *)(param_1 + 0x29) & 1) != 0) {
    param_3 = 0x7fffffff;
  }
  local_c = iVar6;
  iVar5 = (**(code **)(local_8 * 4 + 0x400000))
                    (param_1,param_3,local_10,&local_c,*(undefined4 *)(in_ECX + 0x18),local_18);
  if (iVar5 != 0) {
    local_18[0] = local_10;
  }
  *param_2 = local_18[0] - *(int *)(param_1 + 0xc);
  *(int *)(in_ECX + 0x1c) = *(int *)(in_ECX + 0x1c) + 1;
  if ((local_8 & 0x20) == 0) {
    iVar6 = local_c - iVar6 >> 2;
  }
  else {
    iVar6 = (local_c - iVar6 >> 2) - (local_c - iVar6 >> 0x1f) >> 1;
  }
  return iVar6;
}



/* ==== sub_003054fb @ 003054fb ==== 
 * signature: undefined sub_003054fb(void)
 * body: 003054fb-003054fb
 */

void sub_003054fb(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  return;
}



/* ==== sub_003054fc @ 003054fc ==== 
 * signature: undefined sub_003054fc(void)
 * body: 003054fc-00305592
 */

void sub_003054fc(int param_1,int *param_2)

{
  int *piVar1;
  int iVar2;
  bool bVar3;
  int in_ECX;
  int iVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  int iVar7;
  int aiStack_1c [2];
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_2 = 0x7fffffff;
  if (*(int *)(in_ECX + 4) != 0) {
    local_8 = 0;
    iVar7 = 0;
    iVar4 = *(int *)(in_ECX + 0x14) + -1;
    puVar5 = &stack0xffffffec;
    do {
      if (*(int *)(in_ECX + 4) <= local_8) break;
      iVar4 = iVar4 + 1;
      if (*(int *)(in_ECX + 4) == iVar4) {
        iVar4 = 0;
      }
      bVar3 = false;
      iVar2 = *(int *)(in_ECX + 0x10);
      piVar1 = (int *)(*(int *)(in_ECX + 8) + iVar4 * 8);
      iVar7 = *piVar1;
      puVar6 = puVar5;
      if (param_1 < iVar2) {
        if (iVar7 < iVar2) goto LAB_00305558;
LAB_0030555d:
        puVar6 = puVar5 + -4;
        *(int *)(puVar5 + -4) = piVar1[1];
        *(undefined4 *)(puVar5 + -8) = 0x305565;
        sub_003055c0();
        bVar3 = true;
      }
      else if (iVar2 <= iVar7) {
LAB_00305558:
        if (iVar7 < param_1) goto LAB_0030555d;
      }
      puVar5 = puVar6;
      local_8 = local_8 + 1;
    } while (bVar3);
    *(int *)(in_ECX + 0x14) = iVar4;
    *(int *)(in_ECX + 0x10) = param_1;
    if (iVar7 < param_1) {
      iVar7 = (iVar7 - param_1) + *(int *)(in_ECX + 0xc);
    }
    else {
      iVar7 = iVar7 - param_1;
    }
    *param_2 = iVar7;
  }
  return;
}



/* ==== FUN_00305593 @ 00305593 ==== 
 * signature: undefined FUN_00305593(void)
 * body: 00305593-003055bf
 */

void FUN_00305593(void)

{
  int *in_ECX;
  int iVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined4 auStack_14 [2];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = in_ECX[1];
  if (iVar1 < *in_ECX) {
    iVar3 = iVar1 * 8;
    puVar2 = &stack0xfffffff4;
    do {
      *(undefined4 *)(puVar2 + -4) = *(undefined4 *)(in_ECX[2] + 4 + iVar3);
      iVar3 = iVar3 + 8;
      iVar1 = iVar1 + 1;
      *(undefined4 *)(puVar2 + -8) = 0x3055b8;
      sub_003055c0();
      puVar2 = puVar2 + -4;
    } while (iVar1 < *in_ECX);
  }
  return;
}



/* ==== sub_003055c0 @ 003055c0 ==== 
 * signature: undefined sub_003055c0(void)
 * body: 003055c0-003055d0
 */

void sub_003055c0(undefined4 param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_00100d29(param_1,0);
  return;
}



/* ==== relocation_candidate_003055d1 @ 003055d1 ==== 
 * signature: undefined relocation_candidate_003055d1(void)
 * body: 003055d1-00305615
 */

undefined4 relocation_candidate_003055d1(int param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x18);
  uVar2 = relocation_candidate_00200008(0,0,0,0,8);
  BYTE_ARRAY_00100233._5_4_ = relocation_candidate_00200000(1,0,uVar2);
                    /* WARNING: Read-only address (ram,0x00100238) is written */
  *puVar1 = -(uint)(BYTE_ARRAY_00100233._5_4_ == 0) & 0x8007000e;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305616 @ 00305616 ==== 
 * signature: undefined relocation_candidate_00305616(void)
 * body: 00305616-0030564d
 */

/* WARNING: Removing unreachable block (ram,0x00305628) */

undefined4 relocation_candidate_00305616(int param_1)

{
  undefined4 *puVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  *puVar1 = 0;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030564e @ 0030564e ==== 
 * signature: undefined relocation_candidate_0030564e(void)
 * body: 0030564e-00305679
 */

undefined4 relocation_candidate_0030564e(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  relocation_candidate_00100cb1(*puVar1,puVar1[1],puVar1[2]);
  **(int **)(param_1 + 0x20) = iVar2 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_0030567a @ 0030567a ==== 
 * signature: undefined relocation_candidate_0030567a(void)
 * body: 0030567a-00305699
 */

undefined4 relocation_candidate_0030567a(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = relocation_candidate_00100ca2();
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030569a @ 0030569a ==== 
 * signature: undefined relocation_candidate_0030569a(void)
 * body: 0030569a-003056c5
 */

undefined4 relocation_candidate_0030569a(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  iVar2 = *(int *)(param_1 + 0x18);
  relocation_candidate_00100cd1(*puVar1,puVar1[1],puVar1[2]);
  **(int **)(param_1 + 0x20) = iVar2 - *(int *)(param_1 + 0x18);
  return 0;
}



/* ==== relocation_candidate_003056c6 @ 003056c6 ==== 
 * signature: undefined relocation_candidate_003056c6(void)
 * body: 003056c6-003056f6
 */

undefined4 relocation_candidate_003056c6(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = sub_003064d8(*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003056f7 @ 003056f7 ==== 
 * signature: undefined relocation_candidate_003056f7(void)
 * body: 003056f7-00305727
 */

undefined4 relocation_candidate_003056f7(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = sub_003064ec(*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305728 @ 00305728 ==== 
 * signature: undefined relocation_candidate_00305728(void)
 * body: 00305728-00305752
 */

undefined4 relocation_candidate_00305728(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = sub_00306541(**(undefined4 **)(param_1 + 0x10),(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305753 @ 00305753 ==== 
 * signature: undefined relocation_candidate_00305753(void)
 * body: 00305753-0030577d
 */

undefined4 relocation_candidate_00305753(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = sub_00306577(**(undefined4 **)(param_1 + 0x10),(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030577e @ 0030577e ==== 
 * signature: undefined relocation_candidate_0030577e(void)
 * body: 0030577e-003057a5
 */

undefined4 relocation_candidate_0030577e(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = sub_003065b4(**(undefined4 **)(param_1 + 0x10));
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003057a6 @ 003057a6 ==== 
 * signature: undefined relocation_candidate_003057a6(void)
 * body: 003057a6-003057d0
 */

undefined4 relocation_candidate_003057a6(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = sub_003065d7(**(undefined4 **)(param_1 + 0x10),(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003057d1 @ 003057d1 ==== 
 * signature: undefined relocation_candidate_003057d1(void)
 * body: 003057d1-00305833
 */

undefined4 relocation_candidate_003057d1(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = sub_003065e8(*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305834 @ 00305834 ==== 
 * signature: undefined relocation_candidate_00305834(void)
 * body: 00305834-00305864
 */

undefined4 relocation_candidate_00305834(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = sub_0030660b(*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305865 @ 00305865 ==== 
 * signature: undefined relocation_candidate_00305865(void)
 * body: 00305865-0030588a
 */

undefined4 relocation_candidate_00305865(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 8))
                    ((int *)**(undefined4 **)(param_1 + 0x10));
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030588b @ 0030588b ==== 
 * signature: undefined relocation_candidate_0030588b(void)
 * body: 0030588b-003058fe
 */

undefined4 relocation_candidate_0030588b(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0xc))
                    ((int *)*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6],
                     puVar1[7]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003058ff @ 003058ff ==== 
 * signature: undefined relocation_candidate_003058ff(void)
 * body: 003058ff-0030593d
 */

undefined4 relocation_candidate_003058ff(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0x10))
                    ((int *)*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030593e @ 0030593e ==== 
 * signature: undefined relocation_candidate_0030593e(void)
 * body: 0030593e-00305966
 */

undefined4 relocation_candidate_0030593e(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x10);
  uVar3 = (**(code **)(*piVar2 + 0x14))(piVar2,(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305967 @ 00305967 ==== 
 * signature: undefined relocation_candidate_00305967(void)
 * body: 00305967-0030598f
 */

undefined4 relocation_candidate_00305967(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x10);
  uVar3 = (**(code **)(*piVar2 + 0x18))(piVar2,(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305990 @ 00305990 ==== 
 * signature: undefined relocation_candidate_00305990(void)
 * body: 00305990-003059b8
 */

undefined4 relocation_candidate_00305990(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x10);
  uVar3 = (**(code **)(*piVar2 + 0x1c))(piVar2,(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003059b9 @ 003059b9 ==== 
 * signature: undefined relocation_candidate_003059b9(void)
 * body: 003059b9-003059e1
 */

undefined4 relocation_candidate_003059b9(int param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  piVar2 = (int *)**(undefined4 **)(param_1 + 0x10);
  uVar3 = (**(code **)(*piVar2 + 0x20))(piVar2,(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003059e2 @ 003059e2 ==== 
 * signature: undefined relocation_candidate_003059e2(void)
 * body: 003059e2-00305a0f
 */

undefined4 relocation_candidate_003059e2(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0x24))((int *)*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305a10 @ 00305a10 ==== 
 * signature: undefined relocation_candidate_00305a10(void)
 * body: 00305a10-00305a45
 */

undefined4 relocation_candidate_00305a10(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0x28))((int *)*puVar1,puVar1[1],puVar1[2],puVar1[3]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305a46 @ 00305a46 ==== 
 * signature: undefined relocation_candidate_00305a46(void)
 * body: 00305a46-00305a6b
 */

undefined4 relocation_candidate_00305a46(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 0x2c))
                    ((int *)**(undefined4 **)(param_1 + 0x10));
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305a6c @ 00305a6c ==== 
 * signature: undefined relocation_candidate_00305a6c(void)
 * body: 00305a6c-00305a96
 */

undefined4 relocation_candidate_00305a6c(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = relocation_candidate_00100d29
                    (**(undefined4 **)(param_1 + 0x10),(*(undefined4 **)(param_1 + 0x10))[1]);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305a97 @ 00305a97 ==== 
 * signature: undefined relocation_candidate_00305a97(void)
 * body: 00305a97-00305ab5;00305aba-00305ad8
 */

undefined4 relocation_candidate_00305a97(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x18);
                    /* VxD CALL device=002a service=0014; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  iVar3 = (*pcVar2)();
  *puVar1 = (uint)(iVar3 != 0);
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305ad9 @ 00305ad9 ==== 
 * signature: undefined relocation_candidate_00305ad9(void)
 * body: 00305ad9-00305b3d
 */

undefined4 relocation_candidate_00305ad9(int param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = *(int **)(param_1 + 0x18);
  uVar2 = **(uint **)(param_1 + 0x10);
  iVar3 = ((*(uint **)(param_1 + 0x10))[1] - (uVar2 & 0xfffff000)) + 0xfff + uVar2;
  iVar3 = relocation_candidate_0020001c(0x80060000,(int)(iVar3 + (iVar3 >> 0x1f & 0xfffU)) >> 0xc,8)
  ;
  if ((iVar3 == -1) || (iVar3 == 0)) {
    iVar3 = 0;
  }
  else {
    iVar3 = (iVar3 - (uVar2 & 0xfffff000)) + uVar2;
  }
  *piVar1 = iVar3;
  **(int **)(param_1 + 0x20) = (int)piVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305b3e @ 00305b3e ==== 
 * signature: undefined relocation_candidate_00305b3e(void)
 * body: 00305b3e-00305b82;00305b87-00305bac;00305bb1-00305bd3
 */

undefined4 relocation_candidate_00305b3e(int param_1)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined8 uVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x18);
  uVar2 = **(uint **)(param_1 + 0x10);
                    /* VxD CALL device=0001 service=0157; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  uVar5 = (*pcVar3)();
                    /* VxD CALL device=0001 service=0125; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  iVar4 = (*pcVar3)((int)uVar5,uVar2 >> 0xc,(int)((ulonglong)uVar5 >> 0x20));
  *puVar1 = (uint)(iVar4 != 0);
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305bd4 @ 00305bd4 ==== 
 * signature: undefined relocation_candidate_00305bd4(void)
 * body: 00305bd4-00305c28
 */

undefined4 relocation_candidate_00305bd4(int param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x18);
  uVar2 = **(uint **)(param_1 + 0x10);
  iVar3 = ((*(uint **)(param_1 + 0x10))[1] - (uVar2 & 0xfffff000)) + 0xfff + uVar2;
  iVar3 = relocation_candidate_00200024
                    (uVar2 >> 0xc,(int)(iVar3 + (iVar3 >> 0x1f & 0xfffU)) >> 0xc,0);
  *puVar1 = (uint)(iVar3 != 0);
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305c29 @ 00305c29 ==== 
 * signature: undefined relocation_candidate_00305c29(void)
 * body: 00305c29-00305c78;00305c7d-00305ca8;00305cad-00305cd9;00305cde-00305cf4;00305cf9-00305d0e
 */

undefined4 relocation_candidate_00305c29(int param_1)

{
  uint *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 extraout_ECX;
  undefined4 *puVar7;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar7 = (undefined4 *)&stack0xffffffd0;
  puVar1 = *(uint **)(param_1 + 0x18);
  uVar2 = **(uint **)(param_1 + 0x10);
  iVar4 = ((*(uint **)(param_1 + 0x10))[1] - (uVar2 & 0xfffff000)) + 0xfff + uVar2;
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 0xfffU)) >> 0xc;
                    /* VxD CALL device=0001 service=0135; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  iVar5 = relocation_candidate_00200024(uVar2 >> 0xc,iVar4,0);
  while (((iVar5 != 0) != 0 && (iVar4 != 0))) {
                    /* VxD CALL device=0001 service=0157; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    uVar6 = (*pcVar3)();
    *puVar7 = 1;
    puVar7[-1] = extraout_ECX;
    puVar7[-2] = uVar6;
    puVar7[-3] = 0;
                    /* VxD CALL device=0001 service=0125; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    iVar5 = (*pcVar3)();
    puVar7 = puVar7 + 2;
    iVar4 = iVar4 + -1;
  }
                    /* VxD CALL device=0001 service=0136; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  *puVar1 = (uint)(iVar5 != 0);
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305d0f @ 00305d0f ==== 
 * signature: undefined relocation_candidate_00305d0f(void)
 * body: 00305d0f-00305d3e
 */

undefined4 relocation_candidate_00305d0f(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = relocation_candidate_00200014(**(uint **)(param_1 + 0x10) & 0xfffff000,0);
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== sub_00305d3f @ 00305d3f ==== 
 * signature: undefined sub_00305d3f(void)
 * body: 00305d3f-00305e64
 */

undefined4 sub_00305d3f(int param_1)

{
  uint *puVar1;
  uint *puVar2;
  uint uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint *puVar6;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x10);
  puVar2 = *(uint **)(param_1 + 0x18);
  uVar3 = *puVar1;
  puVar4 = (undefined4 *)puVar1[4];
  uVar5 = puVar1[2];
  puVar6 = (uint *)puVar1[3];
  uVar9 = uVar3 >> 0xc;
  iVar7 = (puVar1[1] - (uVar3 & 0xfffff000)) + 0xfff + uVar3;
  iVar7 = (int)(iVar7 + (iVar7 >> 0x1f & 0xfffU)) >> 0xc;
  *puVar6 = 0;
  uVar8 = relocation_candidate_00200008(0,0,0xffffff,puVar6,uVar5 | 0xe);
  uVar8 = relocation_candidate_00200000
                    (((int)(iVar7 + -1 + (iVar7 + -1 >> 0x1f & 0x3ffU)) >> 10) + 1,1,uVar8);
  *puVar4 = uVar8;
  local_8 = (uint)(*puVar6 != 0);
  if (local_8 != 0) {
    *puVar6 = *puVar6 & 0xfffff000;
    local_8 = relocation_candidate_0020003c(uVar9,iVar7,uVar5);
    if (local_8 == 0) {
      relocation_candidate_00200014(*puVar4,0);
      *puVar4 = 0;
      *puVar6 = 0;
    }
  }
  if (local_8 != 0) {
    local_8 = relocation_candidate_00200034(uVar9,iVar7,*puVar4,0);
    if (local_8 == 0) {
      relocation_candidate_0020002c(uVar9,iVar7,uVar5);
      relocation_candidate_00200014(*puVar4,0);
      *puVar4 = 0;
      *puVar6 = 0;
    }
  }
  *puVar2 = local_8;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305e65 @ 00305e65 ==== 
 * signature: undefined relocation_candidate_00305e65(void)
 * body: 00305e65-00305ed3
 */

undefined4 relocation_candidate_00305e65(int param_1)

{
  uint *puVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x10);
  piVar2 = *(int **)(param_1 + 0x18);
  uVar3 = *puVar1;
  uVar4 = puVar1[3];
  iVar5 = (puVar1[1] - (uVar3 & 0xfffff000)) + 0xfff + uVar3;
  iVar5 = relocation_candidate_0020002c
                    (uVar3 >> 0xc,(int)(iVar5 + (iVar5 >> 0x1f & 0xfffU)) >> 0xc,puVar1[2]);
  if (iVar5 != 0) {
    relocation_candidate_00200014(uVar4,0);
  }
  *piVar2 = iVar5;
  **(int **)(param_1 + 0x20) = (int)piVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00305ed4 @ 00305ed4 ==== 
 * signature: undefined relocation_candidate_00305ed4(void)
 * body: 00305ed4-00305f22;00305f27-00305f52;00305f57-00305f7e;00305f83-00305fd6;00305fdb-00305ff5
 */

undefined4 relocation_candidate_00305ed4(int param_1)

{
  uint *puVar1;
  int *piVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  bool bVar9;
  uint local_14;
  int local_10;
  uint local_c;
  int *local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  local_8 = (int *)(param_1 + 0x18);
  puVar1 = *(uint **)(param_1 + 0x10);
  piVar2 = (int *)*local_8;
  uVar8 = puVar1[1];
  local_c = uVar8 >> 0xc;
  iVar7 = (puVar1[2] - (uVar8 & 0xfffff000)) + 0xfff + uVar8;
  uVar8 = *puVar1 >> 0xc;
  local_10 = (int)(iVar7 + (iVar7 >> 0x1f & 0xfffU)) >> 0xc;
                    /* VxD CALL device=0001 service=0157; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  uVar5 = (*pcVar3)();
  iVar7 = local_10;
                    /* VxD CALL device=0001 service=0125; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  iVar6 = (*pcVar3)(uVar5,uVar8,local_10);
  if (iVar6 == 0) {
                    /* VxD CALL device=0001 service=0135; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
    iVar7 = 1;
    do {
      uVar4 = local_c;
      iVar6 = local_10 + -1;
      bVar9 = local_10 == 0;
      local_10 = iVar6;
      if (bVar9) break;
      local_c = local_c + 1;
      iVar6 = relocation_candidate_00200034(uVar4,1,&local_14,0);
      iVar7 = 0;
      if (iVar6 == 0) break;
      iVar7 = relocation_candidate_00200044(uVar8,1,local_14 >> 0xc,0x60000);
      uVar8 = uVar8 + 1;
    } while (iVar7 != 0);
                    /* VxD CALL device=0001 service=0136; four following bytes are inline operands,
                       not x86 instructions */
    pcVar3 = (code *)swi(0x20);
    (*pcVar3)();
    *piVar2 = iVar7;
  }
  else {
    relocation_candidate_00200024(uVar8,iVar7,0);
    *piVar2 = 0;
  }
  **(int **)(param_1 + 0x20) = (int)piVar2 + (4 - *local_8);
  return 0;
}



/* ==== relocation_candidate_00305ff6 @ 00305ff6 ==== 
 * signature: undefined relocation_candidate_00305ff6(void)
 * body: 00305ff6-00306042;00306047-0030607e;00306083-00306098
 */

undefined4 relocation_candidate_00305ff6(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = **(uint **)(param_1 + 0x10);
  iVar4 = ((*(uint **)(param_1 + 0x10))[1] - (uVar2 & 0xfffff000)) + 0xfff + uVar2;
  iVar4 = (int)(iVar4 + (iVar4 >> 0x1f & 0xfffU)) >> 0xc;
  uVar5 = relocation_candidate_0020004c();
                    /* VxD CALL device=0001 service=0135; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  iVar6 = relocation_candidate_00200024(uVar2 >> 0xc,iVar4,0);
  uVar7 = 0;
  if (iVar6 != 0) {
    uVar7 = relocation_candidate_00200044(uVar2 >> 0xc,iVar4,uVar5,0x60000);
  }
                    /* VxD CALL device=0001 service=0136; four following bytes are inline operands,
                       not x86 instructions */
  pcVar3 = (code *)swi(0x20);
  (*pcVar3)();
  *puVar1 = uVar7;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00306099 @ 00306099 ==== 
 * signature: undefined relocation_candidate_00306099(void)
 * body: 00306099-003060fd
 */

undefined4 relocation_candidate_00306099(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  byte bVar4;
  undefined4 local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  bVar4 = puVar1[2] != 0;
  if (puVar1[3] != 0) {
    bVar4 = bVar4 | 2;
  }
  uVar3 = relocation_candidate_00200054(0,*puVar1,puVar1[1],&local_4,bVar4);
  *puVar2 = uVar3;
  puVar2[1] = local_4;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (8 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003060fe @ 003060fe ==== 
 * signature: undefined relocation_candidate_003060fe(void)
 * body: 003060fe-0030614a
 */

undefined4 relocation_candidate_003060fe(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = relocation_candidate_0020005c(*puVar1,puVar1[1],puVar1[2],&local_4,puVar1[3]);
  *puVar2 = uVar3;
  puVar2[1] = local_4;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (8 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030614b @ 0030614b ==== 
 * signature: undefined relocation_candidate_0030614b(void)
 * body: 0030614b-0030617f
 */

undefined4 relocation_candidate_0030614b(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  relocation_candidate_00200064(*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = 1;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00306180 @ 00306180 ==== 
 * signature: undefined relocation_candidate_00306180(void)
 * body: 00306180-003061ab
 */

undefined4 relocation_candidate_00306180(int param_1)

{
  undefined4 *puVar1;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  relocation_candidate_0020006c(**(undefined4 **)(param_1 + 0x10));
  *puVar1 = 1;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003061ac @ 003061ac ==== 
 * signature: undefined relocation_candidate_003061ac(void)
 * body: 003061ac-003061e2
 */

undefined4 relocation_candidate_003061ac(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  relocation_candidate_00200074(**(undefined4 **)(param_1 + 0x10),&local_4);
  *puVar1 = local_4;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003061e3 @ 003061e3 ==== 
 * signature: undefined relocation_candidate_003061e3(void)
 * body: 003061e3-0030620f
 */

undefined4 relocation_candidate_003061e3(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (*(code *)**(undefined4 **)*puVar1)((undefined4 *)*puVar1,puVar1[1],puVar1[2]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00306210 @ 00306210 ==== 
 * signature: undefined relocation_candidate_00306210(void)
 * body: 00306210-00306235
 */

undefined4 relocation_candidate_00306210(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 4))
                    ((int *)**(undefined4 **)(param_1 + 0x10));
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00306236 @ 00306236 ==== 
 * signature: undefined relocation_candidate_00306236(void)
 * body: 00306236-0030625b
 */

undefined4 relocation_candidate_00306236(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x18);
  uVar2 = (**(code **)(*(int *)**(undefined4 **)(param_1 + 0x10) + 8))
                    ((int *)**(undefined4 **)(param_1 + 0x10));
  *puVar1 = uVar2;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030625c @ 0030625c ==== 
 * signature: undefined relocation_candidate_0030625c(void)
 * body: 0030625c-003062c1
 */

undefined4 relocation_candidate_0030625c(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0xc))
                    ((int *)*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5],puVar1[6]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_003062c2 @ 003062c2 ==== 
 * signature: undefined relocation_candidate_003062c2(void)
 * body: 003062c2-00306318
 */

undefined4 relocation_candidate_003062c2(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0x10))
                    ((int *)*puVar1,puVar1[1],puVar1[2],puVar1[3],puVar1[4],puVar1[5]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_00306319 @ 00306319 ==== 
 * signature: undefined relocation_candidate_00306319(void)
 * body: 00306319-0030634e
 */

undefined4 relocation_candidate_00306319(int param_1)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(undefined4 **)(param_1 + 0x10);
  puVar2 = *(undefined4 **)(param_1 + 0x18);
  uVar3 = (**(code **)(*(int *)*puVar1 + 0x14))((int *)*puVar1,puVar1[1],puVar1[2],puVar1[3]);
  *puVar2 = uVar3;
  **(int **)(param_1 + 0x20) = (int)puVar2 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== relocation_candidate_0030634f @ 0030634f ==== 
 * signature: undefined relocation_candidate_0030634f(void)
 * body: 0030634f-00306364;00306369-003063ba
 */

undefined4 relocation_candidate_0030634f(int param_1)

{
  uint *puVar1;
  code *pcVar2;
  ushort uVar3;
  int iVar4;
  uint uVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar1 = *(uint **)(param_1 + 0x18);
                    /* VxD CALL device=0001 service=0000; four following bytes are inline operands,
                       not x86 instructions */
  pcVar2 = (code *)swi(0x20);
  uVar3 = (*pcVar2)();
  if (uVar3 < 0x400) {
    uVar5 = 0;
  }
  else if (uVar3 < 0x40a) {
    iVar4 = relocation_candidate_0020007c(1,0);
    uVar5 = 0;
    if (iVar4 != 0) {
      uVar5 = (uint)(0x1b2 < *(uint *)(iVar4 + 0x34));
    }
  }
  else {
    uVar5 = 1;
  }
  *puVar1 = uVar5;
  **(int **)(param_1 + 0x20) = (int)puVar1 + (4 - *(int *)(param_1 + 0x18));
  return 0;
}



/* ==== sub_003063bb @ 003063bb ==== 
 * signature: undefined sub_003063bb(void)
 * body: 003063bb-00306400
 */

undefined4 sub_003063bb(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar5 = 0;
  puVar7 = (undefined4 *)0x0;
  iVar6 = 0;
  do {
    puVar4 = (undefined4 *)(BYTE_ARRAY_00100000._32_4_ + iVar6);
    if (puVar4[1] == 0) {
      uVar2 = puVar4[2];
      uVar1 = uVar2 + 1;
      puVar4[2] = uVar1;
      if (uVar5 <= uVar2) {
        uVar5 = uVar1;
        puVar7 = puVar4;
      }
    }
    iVar6 = iVar6 + 0xc;
  } while (iVar6 < 0x78);
  uVar3 = 0;
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = 1;
    uVar3 = *puVar7;
  }
  return uVar3;
}



/* ==== sub_00306401 @ 00306401 ==== 
 * signature: undefined sub_00306401(void)
 * body: 00306401-0030644f
 */

void sub_00306401(char *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar6;
  undefined1 in_ZF;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar2 = 0;
  iVar3 = 0;
  iVar4 = 0;
  do {
    iVar1 = 0x10;
    pcVar5 = *(char **)(BYTE_ARRAY_00100000._32_4_ + iVar4);
    pcVar6 = param_1;
    do {
      if (iVar1 == 0) break;
      iVar1 = iVar1 + -1;
      in_ZF = *pcVar5 == *pcVar6;
      pcVar5 = pcVar5 + 1;
      pcVar6 = pcVar6 + 1;
    } while ((bool)in_ZF);
    if ((bool)in_ZF) {
      iVar3 = iVar2 * 0xc + BYTE_ARRAY_00100000._32_4_;
      goto LAB_0030643f;
    }
    iVar4 = iVar4 + 0xc;
    iVar2 = iVar2 + 1;
    in_ZF = iVar4 == 0x78;
    if (0x77 < iVar4) {
LAB_0030643f:
      if (iVar3 != 0) {
        *(undefined4 *)(iVar3 + 4) = 0;
        *(undefined4 *)(iVar3 + 8) = 0;
      }
      return;
    }
  } while( true );
}



/* ==== sub_00306450 @ 00306450 ==== 
 * signature: undefined sub_00306450(void)
 * body: 00306450-00306479
 */

void sub_00306450(void)

{
  undefined4 *puVar1;
  int *piVar2;
  int unaff_retaddr;
  undefined4 auStack_14 [4];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  auStack_14[3] = DAT_00400500;
  piVar2 = (int *)relocation_candidate_002000a4();
  puVar1 = auStack_14 + 3;
  while ((piVar2 != (int *)0x0 && (*piVar2 != unaff_retaddr))) {
    *(int **)((int)puVar1 + -4) = piVar2;
    *(undefined4 *)((int)puVar1 + -8) = DAT_00400500;
    *(undefined4 *)((int)puVar1 + -0xc) = 0x306474;
    piVar2 = (int *)relocation_candidate_00200094();
    puVar1 = (undefined4 *)((int)puVar1 + -8);
  }
  return;
}



/* ==== sub_0030647a @ 0030647a ==== 
 * signature: undefined sub_0030647a(void)
 * body: 0030647a-003064ad
 */

void sub_0030647a(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  byte bVar7;
  int aiStack_18 [4];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar7 = 0;
  aiStack_18[3] = DAT_00400500;
  iVar2 = relocation_candidate_002000a4();
  piVar1 = aiStack_18 + 3;
  do {
    if (iVar2 == 0) {
      return;
    }
    iVar3 = 0x10;
    bVar6 = false;
    pcVar4 = *(char **)((int)piVar1 + 0xc);
    pcVar5 = *(char **)(iVar2 + 4);
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      bVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + (uint)bVar7 * -2 + 1;
      pcVar5 = pcVar5 + (uint)bVar7 * -2 + 1;
    } while (bVar6);
    if (bVar6) {
      return;
    }
    *(int *)((int)piVar1 + -4) = iVar2;
    *(undefined4 *)((int)piVar1 + -8) = DAT_00400500;
    *(undefined4 *)((int)piVar1 + -0xc) = 0x3064a7;
    iVar2 = relocation_candidate_00200094();
    piVar1 = (int *)((int)piVar1 + -8);
  } while( true );
}



/* ==== sub_003064ae @ 003064ae ==== 
 * signature: undefined sub_003064ae(void)
 * body: 003064ae-003064d7
 */

void sub_003064ae(int param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  relocation_candidate_002000c4(DAT_00400500,param_1);
  sub_00306401(*(undefined4 *)(param_1 + 4));
  relocation_candidate_002000b4(DAT_00400500,param_1);
  return;
}



/* ==== sub_003064d8 @ 003064d8 ==== 
 * signature: undefined sub_003064d8(void)
 * body: 003064d8-003064eb
 */

void sub_003064d8(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  (*(code *)**(undefined4 **)*param_1)((undefined4 *)*param_1,param_2,param_3);
  return;
}



/* ==== sub_003064ec @ 003064ec ==== 
 * signature: undefined sub_003064ec(void)
 * body: 003064ec-00306540
 */

undefined4 sub_003064ec(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  byte bVar8;
  int iStack_10;
  int iStack_c;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar8 = 0;
  if (param_1 == 0) {
    piVar5 = &iStack_c;
    iStack_c = DAT_00400500;
    iStack_10 = 0x306501;
    puVar3 = (undefined4 *)relocation_candidate_002000a4();
  }
  else {
    iStack_c = param_1;
    iStack_10 = 0x306509;
    iStack_c = sub_0030647a();
    if (iStack_c == 0) {
      return 0x88780078;
    }
    piVar5 = &iStack_10;
    iStack_10 = DAT_00400500;
    puVar3 = (undefined4 *)relocation_candidate_00200094();
  }
  if (puVar3 == (undefined4 *)0x0) {
    return 0x88780078;
  }
  puVar7 = *(undefined4 **)((int)piVar5 + 0x10) + (uint)bVar8 * -2 + 1;
  puVar6 = (undefined4 *)puVar3[1] + (uint)bVar8 * -2 + 1;
  **(undefined4 **)((int)piVar5 + 0x10) = *(undefined4 *)puVar3[1];
  *puVar7 = *puVar6;
  puVar7[(uint)bVar8 * -2 + 1] = puVar6[(uint)bVar8 * -2 + 1];
  (puVar7 + (uint)bVar8 * -2 + 1)[(uint)bVar8 * -2 + 1] =
       (puVar6 + (uint)bVar8 * -2 + 1)[(uint)bVar8 * -2 + 1];
  *(undefined4 *)((int)piVar5 + -4) = *(undefined4 *)((int)piVar5 + 0x14);
  piVar1 = (int *)*puVar3;
  *(int **)((int)piVar5 + -8) = piVar1;
  pcVar2 = *(code **)(*piVar1 + 0xc);
  *(undefined4 *)((int)piVar5 + -0xc) = 0x30653e;
  uVar4 = (*pcVar2)();
  return uVar4;
}



/* ==== sub_00306541 @ 00306541 ==== 
 * signature: undefined sub_00306541(void)
 * body: 00306541-00306576
 */

undefined4 sub_00306541(int param_1)

{
  int *piVar1;
  code *pcVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int iStack_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (param_1 == 0) {
    register0x00000010 = (BADSPACEBASE *)&iStack_4;
    iStack_4 = DAT_00400500;
    puVar3 = (undefined4 *)relocation_candidate_002000a4();
  }
  else {
    iStack_4 = param_1;
    puVar3 = (undefined4 *)sub_0030647a();
  }
  if (puVar3 == (undefined4 *)0x0) {
    uVar4 = 0x88780078;
  }
  else {
    *(undefined4 *)((int)register0x00000010 + -4) = *(undefined4 *)((int)register0x00000010 + 8);
    piVar1 = (int *)*puVar3;
    *(int **)((int)register0x00000010 + -8) = piVar1;
    pcVar2 = *(code **)(*piVar1 + 0xc);
    *(undefined4 *)((int)register0x00000010 + -0xc) = 0x306576;
    uVar4 = (*pcVar2)();
  }
  return uVar4;
}



/* ==== sub_00306577 @ 00306577 ==== 
 * signature: undefined sub_00306577(void)
 * body: 00306577-003065b3
 */

int sub_00306577(undefined4 param_1,undefined4 *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_2 = 0;
  puVar1 = (undefined4 *)sub_0030647a(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = -0x7787ff88;
  }
  else {
    iVar2 = (**(code **)(*(int *)*puVar1 + 0x10))((int *)*puVar1);
    if (iVar2 == 0) {
      iVar2 = 0;
      puVar1[2] = puVar1[2] + 1;
      *param_2 = puVar1;
    }
  }
  return iVar2;
}



/* ==== sub_003065b4 @ 003065b4 ==== 
 * signature: undefined sub_003065b4(void)
 * body: 003065b4-003065d6
 */

undefined4 sub_003065b4(int *param_1)

{
  int *piVar1;
  undefined4 uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = (int *)*param_1;
  if (piVar1 == (int *)0x0) {
    sub_003064ae(param_1);
    uVar2 = 0;
  }
  else {
    uVar2 = (**(code **)(*piVar1 + 0x14))(piVar1);
  }
  param_1[2] = param_1[2] + -1;
  return uVar2;
}



/* ==== sub_003065d7 @ 003065d7 ==== 
 * signature: undefined sub_003065d7(void)
 * body: 003065d7-003065e7
 */

void sub_003065d7(undefined4 *param_1,undefined4 param_2)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  (**(code **)(*(int *)*param_1 + 0x18))((int *)*param_1,param_2);
  return;
}



/* ==== sub_003065e8 @ 003065e8 ==== 
 * signature: undefined sub_003065e8(void)
 * body: 003065e8-0030660a
 */

void sub_003065e8(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  (**(code **)(*(int *)*param_1 + 0x1c))
            ((int *)*param_1,param_2,param_3,param_4,param_5,param_6,param_7);
  return;
}



/* ==== sub_0030660b @ 0030660b ==== 
 * signature: undefined sub_0030660b(void)
 * body: 0030660b-0030661f
 */

void sub_0030660b(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  (**(code **)(*(int *)*param_1 + 0x20))((int *)*param_1,param_2,param_3);
  return;
}



/* ==== VxD_service_0001 @ 00306620 ==== 
 * signature: undefined VxD_service_0001(void)
 * body: 00306620-00306676
 */

undefined4 VxD_service_0001(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  byte bVar4;
  undefined4 unaff_retaddr;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  bVar4 = 0;
  puVar1 = (undefined4 *)relocation_candidate_002000e8(DAT_00400500);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x8007000e;
  }
  else {
    *puVar1 = 0;
    puVar1[(uint)bVar4 * -2 + 1] = 0;
    (puVar1 + (uint)bVar4 * -2 + 1)[(uint)bVar4 * -2 + 1] = 0;
    iVar3 = sub_003063bb();
    puVar1[1] = iVar3;
    if (iVar3 == 0) {
      relocation_candidate_002000b4(DAT_00400500,puVar1);
      uVar2 = 0x80004005;
    }
    else {
      *puVar1 = unaff_retaddr;
      relocation_candidate_002000d8(DAT_00400500,puVar1);
      uVar2 = 0;
    }
  }
  return uVar2;
}



/* ==== VxD_service_0002 @ 00306677 ==== 
 * signature: undefined VxD_service_0002(void)
 * body: 00306677-003066a2
 */

undefined4 VxD_service_0002(undefined4 param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
                    /* DDB service table; reconstructed synthetic analysis address */
  puVar1 = (undefined4 *)sub_00306450(param_1);
  if (puVar1 == (undefined4 *)0x0) {
    uVar2 = 0x80070057;
  }
  else {
    *puVar1 = 0;
    if (puVar1[2] == 0) {
      sub_003064ae(puVar1);
    }
    uVar2 = 0;
  }
  return uVar2;
}



/* ==== relocation_candidate_003066a3 @ 003066a3 ==== 
 * signature: undefined relocation_candidate_003066a3(void)
 * body: 003066a3-00306707
 */

undefined4 relocation_candidate_003066a3(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined *puVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  DAT_00400500 = relocation_candidate_00200114(4,0xc);
  if (DAT_00400500 == 0) {
    uVar1 = 0;
  }
  else {
    BYTE_ARRAY_00100000._32_4_ = relocation_candidate_0020010c(0x78,1);
    if (BYTE_ARRAY_00100000._32_4_ == 0) {
      relocation_candidate_002000fc(DAT_00400500);
      uVar1 = 0;
      DAT_00400500 = 0;
    }
    else {
      puVar3 = &DAT_00400508;
      iVar2 = 0;
      do {
        *(undefined **)(BYTE_ARRAY_00100000._32_4_ + iVar2) = puVar3;
        puVar3 = puVar3 + 0x10;
        iVar2 = iVar2 + 0xc;
      } while (iVar2 < 0x78);
      uVar1 = 1;
    }
  }
  return uVar1;
}



/* ==== relocation_candidate_00306708 @ 00306708 ==== 
 * signature: undefined relocation_candidate_00306708(void)
 * body: 00306708-00306741
 */

undefined4 relocation_candidate_00306708(void)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (BYTE_ARRAY_00100000._32_4_ != 0) {
    relocation_candidate_00200128(BYTE_ARRAY_00100000._32_4_,0);
    BYTE_ARRAY_00100000[0x20] = 0;
    BYTE_ARRAY_00100000[0x21] = 0;
    BYTE_ARRAY_00100000[0x22] = 0;
    BYTE_ARRAY_00100000[0x23] = 0;
  }
  if (DAT_00400500 != 0) {
    relocation_candidate_002000fc(DAT_00400500);
    DAT_00400500 = 0;
  }
  return 1;
}



/* ==== sub_00306742 @ 00306742 ==== 
 * signature: undefined sub_00306742(void)
 * body: 00306742-003067ef
 */

undefined4 sub_00306742(int *param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  piVar1 = param_1 + 1;
  if ((*piVar1 == 0) || (*piVar1 < param_2)) {
    if (*param_1 != 0) {
      sub_0030054c(*param_1);
    }
    *piVar1 = 1;
    for (param_2 = param_2 + -1; 0 < param_2; param_2 = param_2 >> 1) {
      *piVar1 = *piVar1 << 1;
    }
    if (*piVar1 < 0x40) {
      *piVar1 = 0x40;
    }
    iVar3 = sub_0030053a(*piVar1 << 2);
    *param_1 = iVar3;
    uVar2 = 0;
    if (*param_1 == 0) {
      *piVar1 = 0;
    }
    else {
      iVar3 = ((int)(*piVar1 + (*piVar1 >> 0x1f & 0x7fU)) >> 7) + 1;
      param_1[4] = iVar3;
      iVar3 = sub_0030053a(iVar3 * 8);
      param_1[3] = iVar3;
      uVar2 = 1;
      if (iVar3 == 0) {
        sub_0030054c(*param_1);
        uVar2 = 0;
        param_1[4] = 0;
        *piVar1 = 0;
      }
    }
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}



/* ==== sub_003067f0 @ 003067f0 ==== 
 * signature: undefined sub_003067f0(void)
 * body: 003067f0-00306822
 */

void sub_003067f0(int *param_1)

{
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (*param_1 != 0) {
    sub_0030054c(*param_1);
  }
  if (param_1[3] != 0) {
    sub_0030054c(param_1[3]);
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  return;
}



/* ==== sub_00306823 @ 00306823 ==== 
 * signature: undefined sub_00306823(void)
 * body: 00306823-0030687e
 */

void sub_00306823(undefined4 *param_1)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  undefined4 *puVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if ((undefined4 *)*param_1 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*param_1;
    for (uVar2 = param_1[1] & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  piVar1 = param_1 + 3;
  if ((undefined4 *)*piVar1 != (undefined4 *)0x0) {
    puVar4 = (undefined4 *)*piVar1;
    for (iVar3 = (param_1[4] & 0x1fffffff) << 1; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar4 = 0;
      puVar4 = puVar4 + 1;
    }
  }
  param_1[2] = 0;
  *(undefined4 *)*piVar1 = param_1[0xd];
  *(undefined4 *)(*piVar1 + 4) = param_1[0xf];
  if (1 < (int)param_1[4]) {
    param_1[5] = 1;
  }
  param_1[6] = 0;
  return;
}



/* ==== sub_0030687f @ 0030687f ==== 
 * signature: undefined sub_0030687f(void)
 * body: 0030687f-0030689e
 */

void sub_0030687f(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint *puVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar3 = (uint *)(param_1 + 0x18);
  uVar1 = param_2 + *puVar3;
  uVar2 = (int)uVar1 >> 0x1f;
  *puVar3 = uVar1;
  *puVar3 = ((uVar1 ^ uVar2) - uVar2 & 0x7f ^ uVar2) - uVar2;
  return;
}



/* ==== sub_0030689f @ 0030689f ==== 
 * signature: undefined sub_0030689f(void)
 * body: 0030689f-003068fe
 */

void sub_0030689f(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  if (0 < param_2) {
    if ((param_2 <= *(int *)(param_1 + 4)) && ((param_2 - *(int *)(param_1 + 0x18) & 0x7fU) == 0)) {
      iVar3 = *(int *)(param_1 + 0x18) - param_2;
      *(uint *)(param_1 + 8) = *(int *)(param_1 + 8) - param_2 & *(int *)(param_1 + 4) - 1U;
      iVar3 = *(int *)(param_1 + 0x14) + -1 + ((int)(iVar3 + (iVar3 >> 0x1f & 0x7fU)) >> 7);
      if (iVar3 < 0) {
        iVar3 = iVar3 + *(int *)(param_1 + 0x10);
      }
      puVar1 = (undefined4 *)(*(int *)(param_1 + 0xc) + iVar3 * 8);
      *(undefined4 *)(param_1 + 0x34) = *puVar1;
      uVar2 = puVar1[1];
      *(undefined4 *)(param_1 + 0x18) = 0;
      *(undefined4 *)(param_1 + 0x3c) = uVar2;
    }
  }
  return;
}



/* ==== sub_003068ff @ 003068ff ==== 
 * signature: undefined sub_003068ff(void)
 * body: 003068ff-00306b8f
 */

void sub_003068ff(int param_1,int param_2)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  float *pfVar4;
  int *piVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  double *pdVar9;
  longdouble lVar10;
  undefined8 local_44;
  double local_3c;
  undefined8 uStack_34;
  double local_2c;
  float local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pdVar9 = (double *)&stack0xffffffdc;
  pfVar1 = (float *)(param_1 + 0x30);
  pfVar2 = (float *)(param_1 + 0x34);
  pfVar3 = (float *)(param_1 + 0x38);
  pfVar4 = (float *)(param_1 + 0x3c);
  fVar7 = *pfVar1 - *pfVar2;
  fVar8 = *pfVar3 - *pfVar4;
  if (((ABS(fVar7) != 0.0) && ((uint)fVar7 < 0xb8d1b717)) && ((int)fVar7 < 0x38d1b717)) {
    *pfVar2 = *pfVar1;
  }
  if (((ABS(fVar8) != 0.0) && ((uint)fVar8 < 0xb8d1b717)) && ((int)fVar8 < 0x38d1b717)) {
    *pfVar4 = *pfVar3;
  }
  if (*pfVar1 <= *pfVar2) {
    if (*pfVar2 <= *pfVar1) {
      *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
    }
    else {
      if (ABS(*pfVar1) == 0.0) {
        local_8 = 999999.0;
      }
      else {
        local_8 = *pfVar2 / *pfVar1;
      }
      pdVar9 = &local_2c;
      local_2c = ((double)param_2 / (double)*(int *)(param_1 + 0x50)) *
                 (double)BYTE_ARRAY_00100000._176_8_;
      uStack_34._4_4_ = 0x306a30;
      lVar10 = (longdouble)relocation_candidate_00100208();
      if (lVar10 <= (longdouble)local_8) {
        *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x44);
      }
      else {
        local_3c = (double)*(int *)(param_1 + 0x50) / (double)param_2;
        local_44 = (double)CONCAT44(0x306a4f,(undefined4)local_44);
        uStack_34 = (double)local_8;
        lVar10 = (longdouble)relocation_candidate_00100224();
        pdVar9 = (double *)&local_44;
        local_44 = (double)(lVar10 / (longdouble)*(int *)(param_1 + 0x50));
        lVar10 = (longdouble)relocation_candidate_00100208();
        *(float *)(param_1 + 0x48) =
             (float)((longdouble)(float)BYTE_ARRAY_00100000._188_4_ / lVar10);
      }
    }
  }
  else {
    if (ABS(*pfVar2) == 0.0) {
      *pfVar2 = 0.0001;
    }
    fVar7 = *pfVar1;
    fVar8 = *pfVar2;
    pdVar9 = &local_2c;
    local_2c = ((double)param_2 / (double)*(int *)(param_1 + 0x50)) *
               (double)BYTE_ARRAY_00100000._176_8_;
    uStack_34._4_4_ = 0x3069a2;
    lVar10 = (longdouble)relocation_candidate_00100208();
    if (lVar10 <= (longdouble)(fVar7 / fVar8)) {
      *(undefined4 *)(param_1 + 0x48) = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      local_3c = (double)*(int *)(param_1 + 0x50) / (double)param_2;
      local_44 = (double)CONCAT44(0x3069c1,(undefined4)local_44);
      uStack_34 = (double)(fVar7 / fVar8);
      lVar10 = (longdouble)relocation_candidate_00100224();
      pdVar9 = (double *)&local_44;
      local_44 = (double)(lVar10 / (longdouble)*(int *)(param_1 + 0x50));
      lVar10 = (longdouble)relocation_candidate_00100208();
      *(float *)(param_1 + 0x48) = (float)lVar10;
    }
  }
  if (*pfVar3 <= *pfVar4) {
    if (*pfVar4 <= *pfVar3) {
      *(undefined4 *)(param_1 + 0x4c) = 0x3f800000;
    }
    else {
      if (ABS(*pfVar3) == 0.0) {
        local_8 = 999999.0;
      }
      else {
        local_8 = *pfVar4 / *pfVar3;
      }
      piVar5 = (int *)(param_1 + 0x50);
      *(double *)((int)pdVar9 + -8) =
           ((double)param_2 / (double)*piVar5) * (double)BYTE_ARRAY_00100000._176_8_;
      *(undefined4 *)((int)pdVar9 + -0xc) = 0x306b42;
      lVar10 = (longdouble)relocation_candidate_00100208();
      if (lVar10 <= (longdouble)local_8) {
        *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x44);
      }
      else {
        iVar6 = *piVar5;
        *(double *)((int)pdVar9 + -0x10) = (double)local_8;
        *(double *)((int)pdVar9 + -0x18) = (double)iVar6 / (double)param_2;
        *(undefined4 *)((int)pdVar9 + -0x1c) = 0x306b60;
        lVar10 = (longdouble)relocation_candidate_00100224();
        *(double *)((int)pdVar9 + -0x20) = (double)(lVar10 / (longdouble)*piVar5);
        *(undefined4 *)((int)pdVar9 + -0x24) = 0x306b6f;
        lVar10 = (longdouble)relocation_candidate_00100208();
        *(float *)(param_1 + 0x4c) =
             (float)((longdouble)(float)BYTE_ARRAY_00100000._188_4_ / lVar10);
      }
    }
  }
  else {
    if (ABS(*pfVar4) == 0.0) {
      *pfVar4 = 0.0001;
    }
    fVar7 = *pfVar3;
    fVar8 = *pfVar4;
    piVar5 = (int *)(param_1 + 0x50);
    *(double *)((int)pdVar9 + -8) =
         ((double)param_2 / (double)*piVar5) * (double)BYTE_ARRAY_00100000._176_8_;
    *(undefined4 *)((int)pdVar9 + -0xc) = 0x306aba;
    lVar10 = (longdouble)relocation_candidate_00100208();
    if (lVar10 <= (longdouble)(fVar7 / fVar8)) {
      *(undefined4 *)(param_1 + 0x4c) = *(undefined4 *)(param_1 + 0x40);
    }
    else {
      iVar6 = *piVar5;
      *(double *)((int)pdVar9 + -0x10) = (double)(fVar7 / fVar8);
      *(double *)((int)pdVar9 + -0x18) = (double)iVar6 / (double)param_2;
      *(undefined4 *)((int)pdVar9 + -0x1c) = 0x306ad8;
      lVar10 = (longdouble)relocation_candidate_00100224();
      *(double *)((int)pdVar9 + -0x20) = (double)(lVar10 / (longdouble)*piVar5);
      *(undefined4 *)((int)pdVar9 + -0x24) = 0x306ae7;
      lVar10 = (longdouble)relocation_candidate_00100208();
      *(float *)(param_1 + 0x4c) = (float)lVar10;
    }
  }
  return;
}



/* ==== relocation_candidate_00306b90 @ 00306b90 ==== 
 * signature: undefined relocation_candidate_00306b90(void)
 * body: 00306b90-00306d3e
 */

undefined4
relocation_candidate_00306b90
          (int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  byte *pbVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uStack_1c;
  undefined4 local_18;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  puVar5 = (undefined4 *)&stack0xffffffec;
  param_3[1] = 0;
  *param_5 = 8;
  if ((((param_2 == 0x68) && (param_4 == 8)) && (param_1 != (int *)0x0)) && (*param_1 - 1U < 9)) {
    iVar6 = (*param_1 - 1U) * 0x78;
    if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x124) == -1) {
      local_18 = 0x74;
      puVar5 = &uStack_1c;
      uStack_1c = 2;
      iVar3 = relocation_candidate_00103388();
      *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x124) = iVar3;
      if ((iVar3 == -1) || (iVar3 == 0)) {
        *param_3 = 0x8007000e;
        return 0;
      }
    }
    *(undefined4 *)((int)puVar5 + -4) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x124);
    *(undefined4 *)((int)puVar5 + -8) = 0x306c1a;
    puVar4 = (undefined4 *)relocation_candidate_00103374();
    if (puVar4 == (undefined4 *)0x0) {
      *param_3 = 0x8007000e;
    }
    else {
      *(undefined4 **)((int)puVar5 + -8) = puVar4;
      *(undefined4 *)((int)puVar5 + -0xc) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x124);
      *(undefined4 *)((int)puVar5 + -0x10) = 0x306c37;
      relocation_candidate_00103364();
      if (((*(byte *)(param_1 + 1) & 0x80) != 0) && (param_1[0xd] != -1)) {
        iVar3 = param_1[0xd] * 0xb4 + *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128);
        if ((*(byte *)((int)param_1 + 0x1e) & 0x20) == 0) {
          pbVar1 = (byte *)(iVar3 + 0x24);
          *pbVar1 = *pbVar1 & 0xdf;
        }
        else {
          pbVar1 = (byte *)(iVar3 + 0x24);
          *pbVar1 = *pbVar1 | 0x20;
        }
      }
      *puVar4 = 0x74;
      puVar4[1] = param_1[1];
      puVar4[2] = param_1[2];
      puVar4[3] = param_1[3];
      puVar4[4] = param_1[4];
      puVar4[5] = param_1[5];
      puVar4[6] = param_1[6];
      puVar4[7] = param_1[7];
      puVar4[8] = param_1[8];
      puVar4[9] = param_1[9];
      puVar4[10] = param_1[10];
      puVar4[0xb] = param_1[0xb];
      puVar4[0xc] = param_1[0xc];
      puVar4[0xd] = param_1[0xd];
      puVar4[0x1a] = param_1[0x17];
      puVar4[0x1b] = param_1[0x18];
      puVar4[0x1c] = param_1[0x19];
      puVar4[0xe] = param_1[0xe];
      uVar2 = *(undefined4 *)((int)puVar5 + 4);
      puVar4[0xf] = param_1[0xf];
      puVar4[0x10] = param_1[0x10];
      puVar4[0x18] = uVar2;
      puVar4[0x11] = param_1[0x11];
      puVar4[0x12] = param_1[0x12];
      puVar4[0x13] = param_1[0x13];
      puVar4[0x14] = param_1[0x14];
      puVar4[0x15] = param_1[0x15];
      puVar4[0x16] = param_1[0x16];
      puVar4[0x17] = 0;
      puVar4[0x19] = 0;
      if (puVar4 < *(undefined4 **)(BYTE_ARRAY_0010029c + iVar6 + 0x130)) {
        *(undefined4 **)(BYTE_ARRAY_0010029c + iVar6 + 0x130) = puVar4;
      }
      if (*(undefined4 **)(BYTE_ARRAY_0010029c + iVar6 + 300) < puVar4) {
        *(undefined4 **)(BYTE_ARRAY_0010029c + iVar6 + 300) = puVar4;
      }
      param_3[1] = puVar4;
      *param_3 = 0;
    }
  }
  else {
    *param_3 = 0x80070057;
  }
  return 0;
}



/* ==== sub_00306d3f @ 00306d3f ==== 
 * signature: undefined sub_00306d3f(void)
 * body: 00306d3f-00306ebe
 */

undefined4
sub_00306d3f(int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  byte *pbVar1;
  uint *puVar2;
  uint *puVar3;
  undefined4 *puVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 auStackY_44 [2];
  undefined4 uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 *puStack_2c;
  uint uStack_28;
  undefined4 local_18;
  undefined4 *local_14;
  byte *local_10;
  byte *local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 8) && (param_4 == 4)) && (param_1 != (int *)0x0)) &&
     ((uStack_28 = *param_1 - 1, uStack_28 < 9 &&
      (iVar7 = uStack_28 * 0x78, *(int *)(BYTE_ARRAY_0010029c + iVar7 + 0x124) != -1)))) {
    puStack_2c = (undefined4 *)param_1[1];
    uStack_30 = 0x306d9e;
    local_8 = uStack_28;
    iVar5 = relocation_candidate_001011b6();
    if (iVar5 != 0) {
      puVar4 = (undefined4 *)param_1[1];
      if ((*(byte *)(puVar4 + 0x17) & 2) != 0) {
        local_10 = BYTE_ARRAY_0010029c + iVar7 + 0x120;
        local_c = BYTE_ARRAY_0010029c + iVar7 + 400;
        local_18 = 8;
        local_14 = puVar4;
        do {
          uStack_28 = 0;
          puStack_2c = &local_18;
          uStack_30 = *(uint *)local_10;
          uStack_34 = *(undefined4 *)local_c;
          uStack_38 = 0x306de3;
          iVar5 = relocation_candidate_00100ee4();
        } while (iVar5 == -0x7789fde4);
      }
      if (puVar4[0x19] != 0) {
        uStack_28 = param_1[1] + 4;
        puStack_2c = (undefined4 *)0x100;
        uStack_30 = local_8;
        uStack_34 = 0x306e07;
        relocation_candidate_00100e2a();
      }
      *puVar4 = 0;
      uStack_28 = param_1[1];
      puStack_2c = *(undefined4 **)(BYTE_ARRAY_0010029c + iVar7 + 0x124);
      uStack_30 = 0x306e1e;
      relocation_candidate_001033bc();
      uStack_30 = param_1[1];
      uStack_34 = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar7 + 0x124);
      uStack_38 = 0x306e2c;
      relocation_candidate_001033ac();
      uStack_38 = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar7 + 0x124);
      uVar6 = relocation_candidate_00103344();
      if (uVar6 == 0) {
        relocation_candidate_0010339c(*(undefined4 *)(BYTE_ARRAY_0010029c + iVar7 + 0x124));
        pbVar1 = BYTE_ARRAY_0010029c + iVar7 + 0x124;
        pbVar1[0] = 0xff;
        pbVar1[1] = 0xff;
        pbVar1[2] = 0xff;
        pbVar1[3] = 0xff;
        pbVar1 = BYTE_ARRAY_0010029c + iVar7 + 300;
        pbVar1[0] = 0;
        pbVar1[1] = 0;
        pbVar1[2] = 0;
        pbVar1[3] = 0;
        pbVar1 = BYTE_ARRAY_0010029c + iVar7 + 0x130;
        pbVar1[0] = 0xff;
        pbVar1[1] = 0xff;
        pbVar1[2] = 0xff;
        pbVar1[3] = 0xff;
      }
      else {
        puVar2 = (uint *)(BYTE_ARRAY_0010029c + iVar7 + 0x130);
        if ((*puVar2 == param_1[1]) || (*(uint *)(BYTE_ARRAY_0010029c + iVar7 + 300) == param_1[1]))
        {
          puVar3 = (uint *)(BYTE_ARRAY_0010029c + iVar7 + 300);
          *puVar2 = uVar6;
          *puVar3 = uVar6;
          puVar4 = &uStack_38;
          while (uVar6 != 0) {
            if (uVar6 < *puVar2) {
              *puVar2 = uVar6;
            }
            if (*puVar3 < uVar6) {
              *puVar3 = uVar6;
            }
            *(uint *)((int)puVar4 + -4) = uVar6;
            *(undefined4 *)((int)puVar4 + -8) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar7 + 0x124)
            ;
            *(undefined4 *)((int)puVar4 + -0xc) = 0x306e9e;
            uVar6 = relocation_candidate_00103334();
            puVar4 = (undefined4 *)((int)puVar4 + -8);
          }
        }
      }
      *param_3 = 0;
      return 0;
    }
  }
  *param_3 = 0x80070057;
  return 0;
}



/* ==== sub_00306ebf @ 00306ebf ==== 
 * signature: undefined sub_00306ebf(void)
 * body: 00306ebf-00307023
 */

undefined4
sub_00306ebf(int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 local_8;
  int local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 0x70) && (param_4 == 4)) && (param_1 != (int *)0x0)) &&
     ((uVar4 = *param_1 - 1, uVar4 < 9 &&
      (iVar2 = relocation_candidate_001011b6(param_1[1],uVar4), iVar2 != 0)))) {
    iVar2 = param_1[1];
    if ((param_1[0x10] == 0) && ((*(byte *)(iVar2 + 0x5c) & 2) != 0)) {
      local_8 = 8;
      local_4 = iVar2;
      do {
        iVar3 = relocation_candidate_00100ee4
                          (*(undefined4 *)(BYTE_ARRAY_0010029c + uVar4 * 0x78 + 400),
                           *(undefined4 *)(BYTE_ARRAY_0010029c + uVar4 * 0x78 + 0x120),&local_8,0);
      } while (iVar3 == -0x7789fde4);
    }
    if (((*(byte *)(param_1 + 3) & 0x80) != 0) && (param_1[0xf] != -1)) {
      iVar3 = *(int *)(BYTE_ARRAY_0010029c + uVar4 * 0x78 + 0x128) + param_1[0xf] * 0xb4;
      if ((*(byte *)((int)param_1 + 0x26) & 0x20) == 0) {
        pbVar1 = (byte *)(iVar3 + 0x24);
        *pbVar1 = *pbVar1 & 0xdf;
      }
      else {
        pbVar1 = (byte *)(iVar3 + 0x24);
        *pbVar1 = *pbVar1 | 0x20;
      }
    }
    *(int *)(iVar2 + 4) = param_1[3];
    *(int *)(iVar2 + 8) = param_1[4];
    *(int *)(iVar2 + 0xc) = param_1[5];
    *(int *)(iVar2 + 0x10) = param_1[6];
    *(int *)(iVar2 + 0x14) = param_1[7];
    *(int *)(iVar2 + 0x18) = param_1[8];
    *(int *)(iVar2 + 0x1c) = param_1[9];
    *(int *)(iVar2 + 0x20) = param_1[10];
    *(int *)(iVar2 + 0x24) = param_1[0xb];
    *(int *)(iVar2 + 0x28) = param_1[0xc];
    *(int *)(iVar2 + 0x2c) = param_1[0xd];
    *(int *)(iVar2 + 0x30) = param_1[0xe];
    *(int *)(iVar2 + 0x34) = param_1[0xf];
    *(int *)(iVar2 + 0x68) = param_1[0x19];
    *(int *)(iVar2 + 0x6c) = param_1[0x1a];
    *(int *)(iVar2 + 0x70) = param_1[0x1b];
    *(int *)(iVar2 + 0x38) = param_1[0x10];
    *(int *)(iVar2 + 0x3c) = param_1[0x11];
    *(int *)(iVar2 + 0x40) = param_1[0x12];
    *param_3 = 0;
    return 0;
  }
  *param_3 = 0x80070057;
  return 0;
}



/* ==== sub_00307024 @ 00307024 ==== 
 * signature: undefined sub_00307024(void)
 * body: 00307024-00307093
 */

undefined4 sub_00307024(int param_1)

{
  int iVar1;
  undefined4 local_10;
  byte local_c;
  byte local_8 [4];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  param_1 = param_1 * 0x78;
  if (*(int *)(BYTE_ARRAY_0010029c + param_1 + 0x13c) == 0) {
    local_10 = 0xc;
    iVar1 = relocation_candidate_00100ee4
                      (*(undefined4 *)(BYTE_ARRAY_0010029c + param_1 + 0x158),
                       *(undefined4 *)(BYTE_ARRAY_0010029c + param_1 + 0x120),0,&local_10);
    if (iVar1 != 0) {
      return 0x80004001;
    }
    if ((local_c & 2) != 0) {
                    /* WARNING: Read-only address (ram,0x001007f0) is written */
      BYTE_ARRAY_0010029c[0x554] = local_8[0];
      BYTE_ARRAY_0010029c[0x555] = local_8[1];
      iVar1 = relocation_candidate_001033d0(0x1007f0);
      *(int *)(BYTE_ARRAY_0010029c + param_1 + 0x13c) = iVar1;
      if (iVar1 == 0) {
        return 0x80004001;
      }
    }
  }
                    /* WARNING: Read-only address (ram,0x001007f0) is written */
  return 0;
}



/* ==== sub_00307094 @ 00307094 ==== 
 * signature: undefined sub_00307094(void)
 * body: 00307094-003073f1
 */

undefined4
sub_00307094(int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  byte *pbVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  undefined4 *puVar11;
  byte bVar12;
  int *local_8;
  uint local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar12 = 0;
  *param_5 = 4;
  if ((((param_2 != 0x7c) || (param_4 != 4)) || (param_1 == (int *)0x0)) ||
     (uVar4 = *param_1 - 1, 8 < uVar4)) goto LAB_003073de;
  iVar9 = uVar4 * 0x78;
  pbVar1 = BYTE_ARRAY_0010029c + iVar9 + 0x128;
  puVar11 = (undefined4 *)(param_1[1] * 0xb4 + *(int *)pbVar1);
  if ((param_1[3] & 2U) != 0) {
    if (puVar11[0x1f] != 0) {
      puVar11[0x1f] = 1;
      relocation_candidate_001013b4(uVar4,4 << ((char)param_1[1] * '\x02' & 0x1fU));
    }
    if (puVar11[0x20] != 0) {
      puVar11[0x20] = 1;
      relocation_candidate_001013b4(uVar4,8 << ((char)param_1[1] * '\x02' & 0x1fU));
    }
    if (puVar11[0x2c] != 0) {
      uVar5 = relocation_candidate_00100dbe(param_1[1],uVar4);
      relocation_candidate_00100e2a(uVar4,0x200,uVar5);
    }
    pbVar2 = BYTE_ARRAY_0010029c + iVar9 + 0x138;
    *(int *)pbVar2 = *(int *)pbVar2 + -1;
    if (*(int *)pbVar2 == 0) {
      relocation_candidate_0010332c(*(int *)pbVar1,0);
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
    }
    else {
      for (iVar9 = 0x2d; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar11 = 0;
        puVar11 = puVar11 + (uint)bVar12 * -2 + 1;
      }
    }
    *param_3 = 0;
    return 0;
  }
  if (((param_1[3] & 1U) != 0) && (*(int *)pbVar1 == 0)) {
    iVar6 = relocation_candidate_00103324(*(int *)(BYTE_ARRAY_0010029c + iVar9 + 0x134) * 0xb4,1);
    *(int *)pbVar1 = iVar6;
    if (iVar6 == 0) {
      *param_3 = 0x8007000e;
      return 0;
    }
    iVar3 = param_1[1];
    *(int *)(BYTE_ARRAY_0010029c + iVar9 + 0x138) =
         *(int *)(BYTE_ARRAY_0010029c + iVar9 + 0x138) + 1;
    puVar11 = (undefined4 *)(iVar3 * 0xb4 + iVar6);
  }
  uVar10 = param_1[3];
  if ((uVar10 & 4) != 0) {
    if (((puVar11[9] & 8) == 0) || ((uVar10 & 8) != 0)) {
      if (((puVar11[9] & 8) == 0) && ((uVar10 & 8) != 0)) {
        relocation_candidate_001011ee(uVar4,4 << ((char)param_1[1] * '\x02' & 0x1fU),0);
      }
    }
    else {
      relocation_candidate_001013b4(uVar4,4 << ((char)param_1[1] * '\x02' & 0x1fU));
    }
    if ((*(byte *)(param_1 + 2) & 1) == 0) {
      if ((param_1[8] != 0) && (iVar9 = relocation_candidate_001011b6(param_1[8],uVar4), iVar9 == 0)
         ) {
LAB_003073de:
        *param_3 = 0x80070057;
        return 0;
      }
      puVar11[0xb] = param_1[8];
      if ((param_1[0x12] != 0) &&
         (iVar9 = relocation_candidate_001011b6(param_1[0x12],uVar4), iVar9 == 0))
      goto LAB_003073de;
      puVar11[0x15] = param_1[0x12];
    }
    else {
      local_4 = 0;
      if (param_1[7] != 0) {
        piVar8 = puVar11 + 0xb;
        piVar7 = param_1 + 8;
        do {
          iVar9 = relocation_candidate_001011b6(*piVar7,uVar4);
          if (iVar9 == 0) goto LAB_003073de;
          iVar9 = *piVar7;
          local_4 = local_4 + 1;
          piVar7 = piVar7 + 1;
          *piVar8 = iVar9;
          piVar8[10] = 0;
          piVar8 = piVar8 + 1;
        } while (local_4 < (uint)param_1[7]);
      }
      piVar8 = param_1 + 0x12;
      if ((*piVar8 != 0) && (uVar10 = 0, param_1[7] != 0)) {
        local_8 = puVar11 + 0x15;
        do {
          iVar9 = relocation_candidate_001011b6(*piVar8,uVar4);
          if (iVar9 == 0) goto LAB_003073de;
          iVar9 = *piVar8;
          piVar8 = piVar8 + 1;
          uVar10 = uVar10 + 1;
          *local_8 = iVar9;
          local_8 = local_8 + 1;
        } while (uVar10 < (uint)param_1[7]);
      }
    }
    uVar4 = param_1[3];
    puVar11[9] = uVar4 & 0xffffffdf;
    iVar9 = puVar11[0xb];
    if (((iVar9 != 0) && ((*(byte *)(iVar9 + 4) & 0x80) != 0)) &&
       ((*(byte *)(iVar9 + 0x1e) & 0x20) != 0)) {
      puVar11[9] = uVar4 & 0xffffffdf | 0x20;
    }
    puVar11[10] = param_1[7];
    *puVar11 = 0x24;
    puVar11[1] = param_1[1];
    puVar11[2] = param_1[2];
    puVar11[3] = param_1[4];
    puVar11[4] = param_1[5];
    puVar11[5] = param_1[6];
    puVar11[6] = param_1[0x1c];
    puVar11[7] = param_1[0x1d];
    puVar11[8] = param_1[0x1e];
    if ((*(byte *)(param_1 + 3) & 1) != 0) {
      puVar11[0x22] = 0;
      puVar11[0x23] = 0;
      puVar11[0x24] = 0;
      puVar11[0x25] = 0;
      puVar11[0x26] = 0;
      puVar11[0x27] = 0;
      puVar11[0x28] = 0;
      puVar11[0x29] = 0;
      puVar11[0x2a] = 0;
      puVar11[0x2b] = 0;
      puVar11[0x2c] = 0;
    }
  }
  *param_3 = 0;
  return 0;
}



/* ==== relocation_candidate_003073f2 @ 003073f2 ==== 
 * signature: undefined relocation_candidate_003073f2(void)
 * body: 003073f2-00307513
 */

void relocation_candidate_003073f2(int param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  uint local_4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = *(int *)(param_2 + 0x2c);
  uVar2 = *(uint *)(param_2 + 0xa8);
  *(uint *)(param_2 + 0xa8) = 0;
  if (iVar1 == 0) {
    return;
  }
  uVar6 = *(uint *)(iVar1 + 0x1c);
  if ((uVar2 & 1) == 0) {
    if ((uVar2 & 2) == 0) goto LAB_0030743f;
    uVar3 = uVar6 & 0xffdfffff;
  }
  else {
    uVar3 = uVar6 | 0x200000;
  }
  *(uint *)(iVar1 + 0x1c) = uVar3;
LAB_0030743f:
  iVar4 = (param_1 + -1) * 0x78;
  local_14 = 8;
  local_c = 0xc;
  local_8 = 0;
  local_10 = iVar1;
  iVar4 = relocation_candidate_00100ee4
                    (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x16c),
                     *(undefined4 *)(BYTE_ARRAY_0010029c + iVar4 + 0x120),&local_14,&local_c);
  if (iVar4 != 0) {
    *(uint *)(iVar1 + 0x1c) = uVar6;
  }
  *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 1;
  if (param_2 != 0) {
    if ((*(byte *)(iVar1 + 0x1e) & 0x20) == 0) {
      *(byte *)(param_2 + 0x24) = *(byte *)(param_2 + 0x24) & 0xdf;
    }
    else {
      *(byte *)(param_2 + 0x24) = *(byte *)(param_2 + 0x24) | 0x20;
    }
  }
  if ((((local_8 != 0) && (param_2 != 0)) && ((*(byte *)(param_2 + 8) & 1) != 0)) &&
     ((*(uint *)(param_2 + 0x24) & 0x10) == 0)) {
    *(uint *)(param_2 + 0x24) = *(uint *)(param_2 + 0x24) | 0x10;
    if (local_4 < *(uint *)(param_2 + 0x28)) {
      *(uint *)(param_2 + 0xa4) = local_4;
    }
    else {
      *(undefined4 *)(param_2 + 0xa4) = 0;
    }
  }
  uVar6 = 0;
  if (*(int *)(param_2 + 0x28) != 0) {
    piVar5 = (int *)(param_2 + 0x2c);
    do {
      iVar1 = *piVar5;
      if ((uVar2 & 1) == 0) {
        if ((uVar2 & 2) != 0) {
          *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) & 0xdf;
        }
      }
      else {
        *(byte *)(iVar1 + 0x1e) = *(byte *)(iVar1 + 0x1e) | 0x20;
      }
      piVar5 = piVar5 + 1;
      uVar6 = uVar6 + 1;
      *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 1;
    } while (uVar6 < *(uint *)(param_2 + 0x28));
  }
  return;
}



/* ==== relocation_candidate_00307514 @ 00307514 ==== 
 * signature: undefined relocation_candidate_00307514(void)
 * body: 00307514-00307569
 */

undefined4
relocation_candidate_00307514
          (int *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  uint uVar2;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0xc;
  if ((((param_2 == 8) && (param_4 == 0xc)) && (param_1 != (int *)0x0)) &&
     (uVar2 = *param_1 - 1, uVar2 < 9)) {
    relocation_candidate_00100d8d(param_1[1],uVar2);
    uVar1 = relocation_candidate_00101ba6(uVar2,param_1[1],param_3);
  }
  else {
    *param_3 = 0x80070057;
    uVar1 = 0;
  }
  return uVar1;
}



/* ==== relocation_candidate_0030756a @ 0030756a ==== 
 * signature: undefined relocation_candidate_0030756a(void)
 * body: 0030756a-003076e4
 */

undefined4
relocation_candidate_0030756a
          (uint *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint *puVar1;
  byte *pbVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0x10;
  if (((param_2 == 0x48) && (param_4 == 0x10)) && (param_1 != (uint *)0x0)) {
    uVar4 = 0;
    pbVar2 = BYTE_ARRAY_0010029c + 0x11c;
    do {
      if ((*pbVar2 & 1) == 0) break;
      pbVar2 = pbVar2 + 0x78;
      uVar4 = uVar4 + 1;
    } while (pbVar2 < BYTE_ARRAY_0010029c + 0x554);
    if (uVar4 < 9) {
      iVar5 = uVar4 * 0x78;
      puVar1 = (uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x11c);
      puVar6 = puVar1;
      for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar6 = 0;
        puVar6 = puVar6 + 1;
      }
      pbVar2 = BYTE_ARRAY_0010029c + iVar5 + 0x130;
      pbVar2[0] = 0xff;
      pbVar2[1] = 0xff;
      pbVar2[2] = 0xff;
      pbVar2[3] = 0xff;
      *puVar1 = 1;
      *puVar1 = *param_1 | 1;
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x134) = param_1[1];
      pbVar2 = BYTE_ARRAY_0010029c + iVar5 + 0x124;
      pbVar2[0] = 0xff;
      pbVar2[1] = 0xff;
      pbVar2[2] = 0xff;
      pbVar2[3] = 0xff;
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x120) = param_1[2];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x158) = param_1[3];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x15c) = param_1[4];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x160) = param_1[5];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x164) = param_1[6];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x168) = param_1[7];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x16c) = param_1[8];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x170) = param_1[9];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x174) = param_1[10];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x178) = param_1[0xb];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x17c) = param_1[0xc];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x180) = param_1[0xd];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x184) = param_1[0xe];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x188) = param_1[0xf];
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 0x18c) = param_1[0x10];
      pbVar2 = BYTE_ARRAY_0010029c + iVar5 + 0x13c;
      *(uint *)(BYTE_ARRAY_0010029c + iVar5 + 400) = param_1[0x11];
      pbVar2[0] = 0;
      pbVar2[1] = 0;
      pbVar2[2] = 0;
      pbVar2[3] = 0;
      iVar3 = sub_00307024(uVar4);
      *param_3 = 0;
      param_3[1] = uVar4 + 1;
      param_3[2] = relocation_candidate_00101072;
      if ((iVar3 == 0) && (*(int *)pbVar2 != 0)) {
        param_3[3] = 1;
        return 0;
      }
      param_3[3] = 0;
      return 0;
    }
    *param_3 = 0x88760168;
  }
  else {
    *param_3 = 0x80070057;
  }
  param_3[1] = 0;
  return 0;
}



/* ==== sub_003076e5 @ 003076e5 ==== 
 * signature: undefined sub_003076e5(void)
 * body: 003076e5-0030780a
 */

/* WARNING: Type propagation algorithm not settling */

undefined4 sub_003076e5(int *param_1)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int *piVar5;
  int iVar6;
  undefined4 *puVar7;
  byte *pbVar8;
  byte bVar9;
  int aiStack_1ffc [2033];
  undefined4 local_2c;
  undefined1 local_18 [4];
  undefined1 local_14 [4];
  int local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  bVar9 = 0;
  local_8 = *param_1 - 1;
  piVar5 = (int *)&stack0xffffffc8;
  if (local_8 < 9) {
    iVar6 = local_8 * 0x78;
    pbVar1 = BYTE_ARRAY_0010029c + iVar6 + 0x13c;
    if (*(int *)pbVar1 != 0) {
      piVar5 = aiStack_1ffc + 0x7f0;
      aiStack_1ffc[0x7f0] = *(int *)pbVar1;
      relocation_candidate_001033e4();
      pbVar1[0] = 0;
      pbVar1[1] = 0;
      pbVar1[2] = 0;
      pbVar1[3] = 0;
    }
    if ((BYTE_ARRAY_0010029c[iVar6 + 0x11c] & 0x10) == 0) {
      puVar7 = (undefined4 *)(&stack0xffffffdc + (uint)bVar9 * -8 + (uint)bVar9 * -8);
      *(undefined4 *)((int)&stack0xffffffd8 + (uint)bVar9 * 0xfffffffe * 4) = 0;
      *puVar7 = 0;
      puVar7[(uint)bVar9 * -2 + 1] = 0;
      (puVar7 + (uint)bVar9 * -2 + 1)[(uint)bVar9 * -2 + 1] = 0;
      local_2c = 0x14;
      *(undefined4 *)((int)piVar5 + -4) = 0;
      *(undefined4 **)((int)piVar5 + -8) = &stack0xffffffd4;
      *(undefined4 *)((int)piVar5 + -0xc) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x120);
      *(undefined4 *)((int)piVar5 + -0x10) = *(undefined4 *)(BYTE_ARRAY_0010029c + iVar6 + 0x160);
      *(undefined4 *)((int)piVar5 + -0x14) = 0x30774d;
      relocation_candidate_00100ee4();
    }
    pbVar1 = BYTE_ARRAY_0010029c + iVar6 + 0x124;
    puVar4 = (undefined1 *)piVar5;
    if (*(int *)pbVar1 != -1) {
      while( true ) {
        *(int *)(puVar4 + -4) = *(int *)pbVar1;
        *(undefined4 *)(puVar4 + -8) = 0x307762;
        iVar3 = relocation_candidate_00103344();
        if (iVar3 == 0) break;
        local_10 = local_8 + 1;
        *(undefined1 **)(puVar4 + -8) = local_14;
        *(undefined4 *)(puVar4 + -0xc) = 4;
        *(undefined1 **)(puVar4 + -0x10) = local_18;
        *(undefined4 *)(puVar4 + -0x14) = 8;
        *(int **)(puVar4 + -0x18) = &local_10;
        *(undefined4 *)(puVar4 + -0x1c) = 0x307785;
        local_c = iVar3;
        sub_00306d3f();
        puVar4 = puVar4 + -4;
      }
      piVar5 = (int *)(puVar4 + -8);
      *(int *)(puVar4 + -8) = *(int *)pbVar1;
      *(undefined4 *)(puVar4 + -0xc) = 0x307791;
      relocation_candidate_0010339c();
    }
    if (*(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x150) != 0) {
      *(undefined4 *)((int)piVar5 + -4) = 0;
      *(undefined4 *)((int)piVar5 + -8) = 0x80;
      *(uint *)((int)piVar5 + -0xc) = local_8;
      *(undefined4 *)((int)piVar5 + -0x10) = 0x3077a9;
      relocation_candidate_00100e2a();
    }
    iVar3 = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x154);
    while (iVar3 != 0) {
      iVar2 = *(int *)(iVar3 + 0x14);
      *(undefined4 *)((int)piVar5 + -4) = 0;
      *(int *)((int)piVar5 + -8) = iVar3;
      *(undefined4 *)((int)piVar5 + -0xc) = 0x3077c1;
      relocation_candidate_0010332c();
      iVar3 = iVar2;
    }
    iVar3 = *(int *)(BYTE_ARRAY_0010029c + iVar6 + 0x128);
    if (iVar3 != 0) {
      *(undefined4 *)((int)piVar5 + -4) = 0;
      *(int *)((int)piVar5 + -8) = iVar3;
      *(undefined4 *)((int)piVar5 + -0xc) = 0x3077dd;
      relocation_candidate_0010332c();
      pbVar8 = BYTE_ARRAY_0010029c + iVar6 + 0x128;
      pbVar8[0] = 0;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
    }
    pbVar8 = BYTE_ARRAY_0010029c + iVar6 + 0x11c;
    for (iVar3 = 0x1e; iVar3 != 0; iVar3 = iVar3 + -1) {
      pbVar8[0] = 0;
      pbVar8[1] = 0;
      pbVar8[2] = 0;
      pbVar8[3] = 0;
      pbVar8 = pbVar8 + ((uint)bVar9 * -2 + 1) * 4;
    }
    pbVar8 = BYTE_ARRAY_0010029c + iVar6 + 0x130;
    pbVar8[0] = 0xff;
    pbVar8[1] = 0xff;
    pbVar8[2] = 0xff;
    pbVar8[3] = 0xff;
    pbVar1[0] = 0xff;
    pbVar1[1] = 0xff;
    pbVar1[2] = 0xff;
    pbVar1[3] = 0xff;
  }
  return 0;
}


