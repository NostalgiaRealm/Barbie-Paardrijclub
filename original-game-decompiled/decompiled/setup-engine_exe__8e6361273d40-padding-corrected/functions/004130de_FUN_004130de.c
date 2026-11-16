
/* ==== FUN_004130de @ 004130de ==== 
 * signature: undefined __register FUN_004130de(uint * * param_1, uint * param_2, uint * param_3)
 * body: 004130de-004130df
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0041338d) overlaps instruction at (ram,0x0041338b)
    */
/* WARNING: Removing unreachable block (ram,0x00413282) */
/* WARNING: Removing unreachable block (ram,0x00413163) */
/* WARNING: Removing unreachable block (ram,0x004131d3) */
/* WARNING: Removing unreachable block (ram,0x004131d6) */
/* WARNING: Removing unreachable block (ram,0x0041323b) */
/* WARNING: Removing unreachable block (ram,0x0041334e) */
/* WARNING: Removing unreachable block (ram,0x00413225) */
/* WARNING: Removing unreachable block (ram,0x0041318c) */
/* WARNING: Removing unreachable block (ram,0x00413113) */
/* WARNING: Removing unreachable block (ram,0x0041311c) */
/* WARNING: Removing unreachable block (ram,0x00413125) */
/* WARNING: Removing unreachable block (ram,0x00413127) */
/* WARNING: Removing unreachable block (ram,0x00413194) */
/* WARNING: Removing unreachable block (ram,0x0041312f) */
/* WARNING: Removing unreachable block (ram,0x0041319f) */
/* WARNING: Removing unreachable block (ram,0x0041313a) */
/* WARNING: Removing unreachable block (ram,0x004130cb) */
/* WARNING: Removing unreachable block (ram,0x0041313e) */
/* WARNING: Removing unreachable block (ram,0x00413147) */
/* WARNING: Removing unreachable block (ram,0x0041314c) */
/* WARNING: Removing unreachable block (ram,0x004131b4) */
/* WARNING: Removing unreachable block (ram,0x004131ba) */
/* WARNING: Removing unreachable block (ram,0x0041314f) */
/* WARNING: Removing unreachable block (ram,0x00413106) */
/* WARNING: Removing unreachable block (ram,0x00413180) */
/* WARNING: Removing unreachable block (ram,0x0041310d) */
/* WARNING: Removing unreachable block (ram,0x00413111) */
/* WARNING: Removing unreachable block (ram,0x00413305) */
/* WARNING: Removing unreachable block (ram,0x00413245) */
/* WARNING: Removing unreachable block (ram,0x004132c7) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffb5 : 0x00413293 */
/* WARNING: Removing unreachable block (ram,0x00413267) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_004130de(uint **param_1,uint *param_2,uint *param_3)

{
  ushort *puVar1;
  undefined4 *puVar2;
  undefined1 *puVar3;
  undefined1 uVar4;
  byte bVar5;
  byte bVar6;
  char cVar12;
  uint *puVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar13;
  byte *pbVar14;
  undefined2 uVar15;
  short sVar16;
  char cVar17;
  char cVar19;
  uint *unaff_EBX;
  uint *puVar18;
  ushort uVar20;
  uint *unaff_EBP;
  uint *puVar21;
  undefined4 *unaff_ESI;
  uint *puVar22;
  uint *puVar23;
  uint **ppuVar24;
  int unaff_EDI;
  uint **ppuVar25;
  int iVar26;
  uint *puVar27;
  undefined2 in_ES;
  undefined2 in_SS;
  int in_GS_OFFSET;
  bool bVar28;
  bool bVar29;
  uint *puStack_52;
  uint **in_stack_ffffffb2;
  uint *puVar30;
  undefined1 uVar31;
  undefined4 uStack_4a;
  uint *puStack_46;
  uint *in_stack_ffffffbe;
  uint *puStack_3e;
  uint *puStack_3a;
  uint *puStack_36;
  uint *puStack_32;
  undefined4 uStack_2e;
  undefined1 uStack_2a;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  undefined1 uStack_24;
  undefined1 uStack_23;
  undefined2 uStack_22;
  undefined1 uStack_20;
  undefined1 uStack_1f;
  undefined2 uStack_1e;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined1 uStack_1a;
  undefined1 uStack_19;
  undefined1 uStack_18;
  undefined1 uStack_17;
  undefined1 uStack_16;
  undefined4 uStack_15;
  undefined1 uStack_11;
  undefined1 uStack_10;
  byte bStack_f;
  undefined2 uStack_e;
  undefined1 uStack_c;
  char cStack_b;
  undefined2 uStack_a;
  undefined4 uStack_8;
  
  uVar4 = uStack_4a._2_1_;
  *(byte *)unaff_EBX = (byte)*unaff_EBX | (byte)param_3;
  puVar21 = (uint *)((int)unaff_EBP + -1);
  pbVar14 = (byte *)(unaff_ESI + 1);
  uVar15 = SUB42(param_2,0);
  out(*unaff_ESI,uVar15);
  if (puVar21 == (uint *)0x0) {
    puVar21 = unaff_EBP;
    if (unaff_EBP == (uint *)0x0) {
      uStack_4a = (uint *)CONCAT22((short)((uint)uStack_4a >> 0x10),in_ES);
      out(*pbVar14,uVar15);
      pbVar14 = (byte *)((int)unaff_ESI + 5);
      goto code_r0x0041315c;
    }
    out(*pbVar14,uVar15);
    pbVar14 = (byte *)((int)unaff_ESI + 6);
    out(*(undefined1 *)((int)unaff_ESI + 5),uVar15);
    bVar5 = (byte)(param_1 + 0x1954c180);
    bVar28 = false;
    if ((uint **)0x9aacf9ff < param_1) {
      bVar28 = CARRY1(*pbVar14,bVar5);
      *pbVar14 = *pbVar14 + bVar5;
    }
    uStack_8 = &stack0xfffffffc;
    puVar1 = (ushort *)((int)param_1 + 0x65530606 + (int)(param_1 + 0x1954c180));
    sVar16 = ((ushort)pbVar14 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
    param_2 = (uint *)((int)param_2 + 1);
    if (param_2 == (uint *)0x0) {
      pbVar9 = (byte *)(in_GS_OFFSET + (int)param_3);
      bVar28 = CARRY1(*pbVar9,bVar5);
      *pbVar9 = *pbVar9 + bVar5;
    }
code_r0x00413178:
    iVar26 = unaff_EDI + -1;
    in_ES = (undefined2)uStack_4a;
    puVar18 = (uint *)(pbVar14 + 1);
    uVar15 = SUB42(param_2,0);
    out(*pbVar14,uVar15);
    puVar13 = (uint *)0x0;
    if (param_3 == (uint *)0x1) goto code_r0x004131e3;
    puVar22 = (uint *)((int)param_3 + 6);
    bVar28 = CARRY4(*puVar22,(uint)unaff_EBX);
    *puVar22 = (uint)(*puVar22 + (int)unaff_EBX);
    puVar13 = (uint *)((int)param_3 + -2);
    puVar22 = (uint *)(pbVar14 + 2);
    out((byte)*puVar18,uVar15);
    puVar18 = uStack_4a;
    if (puVar13 == (uint *)0x0) {
      bVar29 = true;
      goto joined_r0x004131ee;
    }
    if (!bVar28) {
      puVar23 = (uint *)((int)unaff_EBX + (int)puVar13 * 2 + 0x65);
      *puVar23 = *puVar23 | (uint)param_2;
      if (-1 < (int)*puVar23) {
        bVar5 = (byte)in_stack_ffffffb2;
        *(byte *)param_2 = (byte)*param_2 + bVar5;
        bVar29 = CARRY1((byte)*puVar22,bVar5);
        *(byte *)puVar22 = (byte)*puVar22 + bVar5;
        goto code_r0x004131dc;
      }
      if (*puVar23 != 0) goto code_r0x00413195;
      goto code_r0x004131fa;
    }
code_r0x00413195:
    out((byte)*puVar22,uVar15);
    puVar7 = (uint *)((int)in_stack_ffffffb2 + (int)*in_stack_ffffffb2);
    puStack_3e = (uint *)CONCAT22(puStack_3e._2_2_,(undefined2)uStack_4a);
    puVar23 = (uint *)(pbVar14 + 4);
    out(pbVar14[3],uVar15);
    bVar28 = false;
    if (CARRY4((uint)in_stack_ffffffb2,(uint)*in_stack_ffffffb2)) {
      bVar28 = CARRY4(*unaff_EBX,(uint)puVar7);
      *unaff_EBX = (uint)(*unaff_EBX + (int)puVar7);
    }
    puStack_46 = (uint *)&stack0xffffffbe;
    ppuVar25 = (uint **)(unaff_EDI + -2);
    puVar1 = (ushort *)((int)param_3 + 1 + (int)puVar7);
    sVar16 = ((ushort)puVar23 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
    puVar18 = (uint *)((int)unaff_EBX + -1);
    puVar22 = puVar23;
    in_stack_ffffffbe = unaff_EBX;
    if ((int)puVar18 < 0) {
      puStack_46 = (uint *)ppuVar25;
      puVar22 = (uint *)(pbVar14 + 8);
      out(*puVar23,uVar15);
      if (!bVar28) goto code_r0x004131b3;
      in_stack_ffffffb2 = (uint **)puVar7;
      puVar23 = uStack_4a;
      goto code_r0x0041320f;
    }
code_r0x004131b3:
    cRam66696853 = cRam66696853 + (char)puVar7;
    puVar30 = (uint *)in_stack_ffffffb2;
    ppuVar24 = (uint **)uStack_4a;
    uStack_4a._2_1_ = uVar4;
    if (cRam66696853 != '\0') {
      uStack_4a._2_1_ = (undefined1)((uint)&puStack_46 >> 0x10);
      puVar30 = puVar18;
      ppuVar24 = &puStack_46;
    }
    uStack_4a = (uint *)ppuVar24;
    uVar4 = uStack_4a._2_1_;
    *(byte *)puVar22 = (byte)*puVar22 | (byte)puVar13;
    puStack_36 = (uint *)&puStack_46;
    puVar18 = (uint *)((int)unaff_EBX + -2);
    bVar28 = puVar18 == (uint *)0x0;
    in_stack_ffffffb2 = (uint **)puVar7;
    puVar23 = puVar22;
    if (-1 < (int)puVar18) goto code_r0x0041321f;
    puStack_36 = (uint *)&puStack_46;
code_r0x00413248:
    unaff_EBX = puVar18;
    uVar20 = (short)&puStack_36 - 4;
    puVar2 = (undefined4 *)segment(in_SS,uVar20);
    *puVar2 = unaff_EBX;
    if (!bVar28) {
      bVar28 = CARRY4(*puVar22,(uint)puVar7);
      *puVar22 = (uint)(*puVar22 + (int)puVar7);
      bVar29 = SCARRY4((int)puVar13,1);
      puVar13 = (uint *)((int)puVar13 + 1);
      puVar1 = (ushort *)((int)unaff_EBX + 0x65);
      sVar16 = (uVar20 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
      if (bVar29) {
        in_stack_ffffffb2 = (uint **)puVar7;
        if (0 < sVar16) goto code_r0x004132cd;
        in_stack_ffffffb2 =
             (uint **)CONCAT31((int3)((uint)puVar7 >> 8),
                               (byte)puVar7 | *(byte *)((int)param_2 + (int)puVar22 * 2 + 0x61));
        goto code_r0x004132d0;
      }
      in_ES = CONCAT11(uStack_11,uStack_15._3_1_);
      sVar16 = (short)param_2 + 1;
      out(*puVar22,sVar16);
      out(puVar22[1],sVar16);
      bVar5 = in(sVar16);
      *(byte *)ppuVar25 = bVar5;
code_r0x0041325b:
      puVar3 = (undefined1 *)CONCAT13(uStack_20,CONCAT21(uStack_22,uStack_23));
      puVar21 = (uint *)CONCAT13(uStack_1c,CONCAT21(uStack_1e,uStack_1f));
      unaff_EBX = (uint *)CONCAT13(uStack_15._1_1_,
                                   CONCAT12((undefined1)uStack_15,CONCAT11(uStack_16,uStack_17)));
      param_2 = (uint *)CONCAT13(uStack_10,
                                 CONCAT12(uStack_11,CONCAT11(uStack_15._3_1_,uStack_15._2_1_)));
      puVar13 = (uint *)CONCAT13(uStack_c,CONCAT21(uStack_e,bStack_f));
      in_stack_ffffffb2 = (uint **)CONCAT13((undefined1)uStack_8,CONCAT21(uStack_a,cStack_b));
      cStack_b = (char)&uStack_8 + '\x01';
      puVar22 = (uint *)(puVar3 + 1);
      out(*puVar3,CONCAT11(uStack_15._3_1_,uStack_15._2_1_));
      *(byte *)puVar22 = (byte)*puVar22 | bStack_f;
      uStack_a = (undefined2)((uint)((int)&uStack_8 + 1) >> 8);
      uStack_8._0_1_ = (undefined1)((uint)((int)&uStack_8 + 1) >> 0x18);
      puVar18 = (uint *)CONCAT13(uStack_24,CONCAT21(uStack_26,uStack_27));
code_r0x00413263:
      ppuVar25 = (uint **)puVar18;
      bVar28 = false;
      if (SCARRY4((int)&uStack_4a + 3,1)) goto code_r0x004132b1;
      if (&stack0x00000000 == (undefined1 *)0x15) {
        uStack_4a = (uint *)0x65;
        goto code_r0x004132d0;
      }
      uVar15 = SUB42(param_2,0);
      out((byte)*puVar22,uVar15);
      puVar7 = (uint *)CONCAT22((short)((uint)uStack_4a >> 0x10),in_ES);
      out(*(byte *)((int)puVar22 + 1),uVar15);
      bVar28 = false;
      puStack_52 = (uint *)&stack0xffffffb2;
      ppuVar25 = (uint **)((int)ppuVar25 + -1);
      puVar1 = (ushort *)((int)in_stack_ffffffb2 * 2 + 6);
      sVar16 = ((ushort)(byte *)((int)puVar22 + 2) & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
      puVar23 = (uint *)((int)puVar22 + 6);
      out(*(undefined4 *)((int)puVar22 + 2),uVar15);
      puVar18 = unaff_EBX;
      uStack_4a = puVar7;
      if (0 >= sVar16) goto code_r0x004132fa;
code_r0x00413288:
      puVar1 = (ushort *)((int)puVar21 + 7);
      sVar16 = ((ushort)&stack0xffffffaa & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
      puVar27 = (uint *)((int)ppuVar25 + -1);
      puVar1 = (ushort *)((int)in_stack_ffffffb2 * 2 + 1);
      sVar16 = ((ushort)puVar23 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
      in_stack_ffffffb2 = (uint **)&stack0xffffffaa;
      puVar22 = puVar23;
      in_ES = (short)unaff_EBX;
      ppuVar24 = (uint **)unaff_EBX;
code_r0x00413296:
      pbVar14 = (byte *)((int)puVar13 + -1);
      puVar23 = (uint *)((int)puVar22 + 1);
      out((byte)*puVar22,(short)param_2);
      unaff_EBX = puVar18;
      puVar13 = in_stack_ffffffbe;
      if (pbVar14 == (byte *)0x0) goto code_r0x004132ff;
      goto code_r0x0041329e;
    }
  }
  else {
code_r0x0041315c:
    puVar1 = (ushort *)((int)param_1 * 2 + 5);
    sVar16 = ((ushort)pbVar14 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
    puStack_52 = (uint *)&stack0xffffffb2;
    in_stack_ffffffb2 = (uint **)0x53746669;
    bVar5 = (byte)param_1;
    if (0 >= sVar16) {
      bVar28 = CARRY1((byte)*param_3,bVar5);
      *(byte *)param_3 = (char)*param_3 + bVar5;
      goto code_r0x00413178;
    }
    out(*pbVar14,uVar15);
    puVar22 = (uint *)(pbVar14 + 1);
    bVar29 = CARRY1(bVar5,*(byte *)param_1);
    in_stack_ffffffb2 = (uint **)CONCAT31((int3)((uint)param_1 >> 8),bVar5 + *(char *)param_1);
    uStack_18 = (undefined1)in_ES;
    uStack_17 = (undefined1)((ushort)in_ES >> 8);
    puVar13 = param_3;
code_r0x004131dc:
    uStack_1c = SUB41(unaff_EBX,0);
    uStack_1b = (undefined1)((uint)unaff_EBX >> 8);
    uStack_1a = (undefined1)((uint)unaff_EBX >> 0x10);
    uStack_19 = (undefined1)((uint)unaff_EBX >> 0x18);
    puVar18 = (uint *)((int)puVar22 + 1);
    out((byte)*puVar22,(short)param_2);
    bVar28 = false;
    if (bVar29) {
      bVar28 = CARRY4(*unaff_EBX,(uint)in_stack_ffffffb2);
      *unaff_EBX = (uint)(*unaff_EBX + (int)in_stack_ffffffb2);
    }
code_r0x004131e3:
    uStack_20 = SUB41(&uStack_1c,0);
    uStack_1f = (undefined1)((uint)&uStack_1c >> 8);
    uStack_1e = (undefined2)((uint)&uStack_1c >> 0x10);
    iVar26 = unaff_EDI + -2;
    puVar1 = (ushort *)((byte *)((int)puVar13 + 3) + (int)in_stack_ffffffb2);
    sVar16 = ((ushort)puVar18 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
    unaff_EBX = (uint *)((int)unaff_EBX + -1);
    bVar29 = -1 < (int)unaff_EBX;
    puVar22 = puVar18;
    puVar18 = uStack_4a;
joined_r0x004131ee:
    if (bVar29) {
      uStack_4a._2_1_ = (undefined1)((uint)puVar18 >> 0x10);
      bVar28 = false;
      *(byte *)puVar22 = (byte)*puVar22 | (byte)puVar13;
    }
    unaff_EBX = (uint *)((int)unaff_EBX + 1);
    uStack_24 = 0x61;
    uStack_23 = 0x72;
    uStack_22 = 0xe08;
    uStack_28 = SUB41(&uStack_24,0);
    uStack_27 = (undefined1)((uint)&uStack_24 >> 8);
    uStack_26 = (undefined2)((uint)&uStack_24 >> 0x10);
    uStack_4a = puVar18;
    if (bVar28) goto code_r0x0041325b;
code_r0x004131fa:
    uStack_4a = puVar18;
    ppuVar25 = (uint **)(iVar26 + -1);
    puVar18 = (uint *)0x0;
    if (ppuVar25 == (uint **)0x0) goto code_r0x00413263;
    pbVar14 = (byte *)((int)puVar22 + 1);
    out((byte)*puVar22,(short)param_2);
    uStack_2e._3_1_ = (undefined1)in_ES;
    uStack_2a = (undefined1)((ushort)in_ES >> 8);
    bVar5 = *pbVar14;
    bVar6 = (byte)in_stack_ffffffb2;
    *pbVar14 = *pbVar14 + bVar6;
    uStack_4a._2_1_ = (undefined1)((uint)unaff_EBX >> 0x10);
    puVar22 = (uint *)((int)puVar22 + 2);
    out(*pbVar14,(short)param_2);
    bVar28 = false;
    puVar18 = unaff_EBX;
    puVar23 = unaff_EBX;
    if (CARRY1(bVar5,bVar6)) {
      bVar28 = CARRY1(*(byte *)puVar22,bVar6);
      *(byte *)puVar22 = *(byte *)puVar22 + bVar6;
      puVar23 = unaff_EBX;
    }
code_r0x0041320f:
    uStack_4a = puVar23;
    uVar4 = uStack_4a._2_1_;
    puVar30 = &uStack_4a;
    ppuVar25 = (uint **)((int)ppuVar25 + -1);
    puVar1 = (ushort *)((int)in_stack_ffffffb2 * 2 + 6);
    sVar16 = ((ushort)puVar22 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
    puStack_52 = puVar18;
    puVar23 = puVar22 + 1;
    out(*puVar22,(short)param_2);
    if (0 >= sVar16) {
      unaff_EBX = (uint *)0x65;
      goto code_r0x00413288;
    }
    puVar1 = (ushort *)((int)puVar21 + 7);
    sVar16 = ((ushort)&puStack_52 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
code_r0x0041321f:
    uStack_4a._2_1_ = uVar4;
    uVar4 = uStack_4a._2_1_;
    puVar7 = uStack_4a;
    ppuVar24 = &puStack_52;
    puVar27 = (uint *)((int)ppuVar25 + -1);
    puVar1 = (ushort *)((int)in_stack_ffffffb2 * 2 + 1);
    sVar16 = ((ushort)puVar23 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
    puVar22 = (uint *)((int)puVar23 + 1);
    out((byte)*puVar23,(short)param_2);
    in_ES = puStack_52._0_2_;
    if (puVar13 == (uint *)0x1) {
      uVar31 = (undefined1)((uint)puVar30 >> 0x18);
      bVar28 = CARRY4(CONCAT13(uVar4,CONCAT41(uStack_4a,uVar31)),(uint)puVar18);
      uStack_4a._2_1_ =
           (undefined1)((uint)(CONCAT13(uVar4,CONCAT41(uStack_4a,uVar31)) + (int)puVar18) >> 0x18);
      puVar13 = (uint *)0x0;
      in_stack_ffffffb2 = &puStack_52;
      uStack_4a = puVar7;
      goto code_r0x00413296;
    }
    *(byte **)((int)puVar13 + 6) = (byte *)(*(int *)((int)puVar13 + 6) + (int)puVar18);
    puVar23 = (uint *)((int)puVar23 + 2);
    out(*(byte *)puVar22,(short)param_2);
    pbVar14 = (byte *)0x0;
    in_stack_ffffffb2 = &puStack_52;
    unaff_EBX = puVar18;
    if (puVar13 != (uint *)0x2) {
      bVar28 = (char)param_2 == '\0' &&
               *(char *)(in_GS_OFFSET + (int)&stack0x00000000 * 3 + -0x173d17e2) == '\0';
      puVar7 = puStack_3a;
      puVar13 = puStack_3e;
      param_2 = in_stack_ffffffbe;
      puVar18 = puStack_46;
      puVar21 = puVar30;
      puVar22 = puStack_52;
      ppuVar25 = &puStack_52;
      goto code_r0x00413248;
    }
code_r0x0041329e:
    puVar22 = (uint *)(pbVar14 + 7);
    uVar8 = *puVar22;
    *puVar22 = (uint)(*puVar22 + (int)unaff_EBX);
    puVar13 = (uint *)(pbVar14 + -1);
    ppuVar24 = (uint **)((int)puVar23 + 1);
    out((byte)*puVar23,(short)param_2);
    if (puVar13 == (uint *)0x0) goto code_r0x00413315;
    bVar28 = true;
    puVar22 = (uint *)ppuVar24;
    ppuVar25 = (uint **)puVar27;
    if (CARRY4(uVar8,(uint)unaff_EBX)) goto code_r0x004132b1;
  }
  unaff_EBX = (uint *)CONCAT13(uStack_23,CONCAT12(uStack_24,uStack_26));
  param_2 = (uint *)CONCAT13(uStack_1f,CONCAT12(uStack_20,uStack_22));
  puVar13 = (uint *)CONCAT13(uStack_1b,CONCAT12(uStack_1c,uStack_1e));
  in_stack_ffffffb2 = (uint **)CONCAT13(uStack_17,CONCAT12(uStack_18,CONCAT11(uStack_19,uStack_1a)))
  ;
  bVar28 = false;
  puVar21 = uStack_2e;
  puVar22 = puStack_32;
  ppuVar25 = (uint **)puStack_36;
code_r0x004132b1:
  if (bVar28) {
    *(byte **)((int)in_stack_ffffffb2 + 7) =
         (byte *)(*(int *)((int)in_stack_ffffffb2 + 7) + (int)unaff_EBX);
    goto code_r0x00413319;
  }
  puVar21 = (uint *)((int)puVar21 + 1);
  puVar18 = puVar22;
  if (puVar21 == (uint *)0x0) goto code_r0x00413321;
  ppuVar24 = (uint **)((int)puVar22 + 1);
  out((byte)*puVar22,(short)param_2);
  bVar28 = CARRY1((byte)in_stack_ffffffb2,(byte)*in_stack_ffffffb2);
  in_stack_ffffffb2 =
       (uint **)CONCAT31((int3)((uint)in_stack_ffffffb2 >> 8),
                         (byte)in_stack_ffffffb2 + (byte)*in_stack_ffffffb2);
  puVar22 = puVar13;
  do {
    puVar13 = puVar22;
    uStack_e = SUB42(unaff_EBX,0);
    uStack_c = (undefined1)((uint)unaff_EBX >> 0x10);
    cStack_b = (char)((uint)unaff_EBX >> 0x18);
    puVar22 = (uint *)((int)ppuVar24 + 1);
    out((byte)*ppuVar24,(short)param_2);
    if (bVar28) {
      bVar28 = CARRY4(*param_2,(uint)puVar13);
      *param_2 = (uint)(*param_2 + (int)puVar13);
    }
    else {
      bVar28 = false;
      uStack_15._3_1_ = SUB41(&uStack_e,0);
      uStack_11 = (undefined1)((uint)&uStack_e >> 8);
      uStack_10 = (undefined1)((uint)&uStack_e >> 0x10);
      bStack_f = (byte)((uint)&uStack_e >> 0x18);
      ppuVar25 = (uint **)((int)ppuVar25 + -1);
      puVar1 = (ushort *)((byte *)((int)puVar13 + 10) + (int)in_stack_ffffffb2);
      sVar16 = ((ushort)puVar22 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
    }
code_r0x004132cd:
    if (bVar28) {
      pbVar9 = (byte *)((uint)in_stack_ffffffb2 ^ *puVar13);
      pbVar14 = (byte *)((int)puVar13 + (int)pbVar9 * 2);
      *pbVar14 = *pbVar14 << 1;
      goto code_r0x00413337;
    }
code_r0x004132d0:
    puVar1 = (ushort *)((int)(unaff_EBX + 0x15) + (int)puVar13);
    sVar16 = ((ushort)puVar22 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
    ppuVar25 = (uint **)((int)ppuVar25 + -2);
    puVar18 = (uint *)(in_stack_ffffffb2 + (int)((int)param_2 + 2));
    sVar16 = ((ushort)puVar22 & 3) - ((ushort)*puVar18 & 3);
    *(ushort *)puVar18 = (short)*puVar18 + (ushort)(0 < sVar16) * sVar16;
    in_stack_ffffffb2 = (uint **)((uint)in_stack_ffffffb2 | 0x646e4554);
    if (puVar21 == (uint *)0xffffffff) {
      pbVar9 = (byte *)((int)in_stack_ffffffb2 + 1);
      puVar21 = (uint *)0x0;
      goto code_r0x0041333d;
    }
    out((byte)*puVar22,(short)param_2);
    puStack_52 = (uint *)CONCAT22(puStack_52._2_2_,in_ES);
    puVar23 = (uint *)((int)puVar22 + 2);
    out(*(byte *)((int)puVar22 + 1),(short)param_2);
code_r0x004132fa:
    bVar28 = false;
    ppuVar24 = (uint **)&stack0xffffffaa;
    puVar13 = in_stack_ffffffbe;
code_r0x004132ff:
    puVar27 = (uint *)&stack0xffffffaa;
    ppuVar25 = (uint **)&stack0xffffffaa;
    puVar1 = (ushort *)((int)in_stack_ffffffb2 * 2 + 6);
    sVar16 = ((ushort)puVar23 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
    param_2 = puStack_46;
    unaff_EBX = uStack_4a;
    if (bVar28) goto code_r0x00413372;
    in_stack_ffffffb2 = (uint **)puStack_3e;
    puVar18 = puStack_3e;
    puVar21 = puStack_52;
    puVar22 = (uint *)ppuVar24;
    puVar23 = (uint *)&stack0xffffffaa;
    in_stack_ffffffbe = puVar13;
    if (0 < sVar16) {
code_r0x00413315:
      *(byte *)puVar13 = (byte)*puVar13 + (char)in_stack_ffffffb2;
      puVar18 = (uint *)in_stack_ffffffb2;
      puVar22 = (uint *)ppuVar24;
      puVar23 = puVar27;
    }
    in_stack_ffffffb2 = (uint **)&uStack_15;
    uStack_16 = (undefined1)((uint)&uStack_15 >> 0x18);
    ppuVar25 = (uint **)((int)puVar23 + -1);
    puVar1 = (ushort *)((int)puVar18 * 2 + 1);
    sVar16 = ((ushort)puVar22 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar16) * sVar16;
    in_ES = CONCAT11(uStack_15._1_1_,(undefined1)uStack_15);
code_r0x00413319:
    puVar13 = (uint *)((int)puVar13 + -1);
    puVar18 = (uint *)((int)puVar22 + 1);
    out((byte)*puVar22,(short)param_2);
    pbVar14 = (byte *)0x0;
    ppuVar24 = (uint **)puVar18;
    if (puVar13 == (uint *)0x0) goto code_r0x00413382;
code_r0x00413321:
    puVar22 = (uint *)((int)puVar13 + 7);
    uVar8 = *puVar22;
    *puVar22 = (uint)(*puVar22 + (int)unaff_EBX);
    ppuVar24 = (uint **)((int)puVar18 + 1);
    out((byte)*puVar18,(short)param_2);
    if ((uint *)((int)puVar13 + -1) == (uint *)0x0) {
      unaff_EBX = (uint *)((int)unaff_EBX + -1);
      pbVar14 = (byte *)0x0;
      goto code_r0x00413382;
    }
    bVar28 = true;
    puVar22 = (uint *)((int)puVar13 + -1);
  } while (CARRY4(uVar8,(uint)unaff_EBX));
  cVar17 = (char)in_stack_ffffffb2;
  *(byte *)in_stack_ffffffb2 = (byte)*in_stack_ffffffb2 + cVar17;
  *(byte *)in_stack_ffffffb2 = (byte)*in_stack_ffffffb2 + cVar17;
  pbVar9 = (byte *)(CONCAT31((int3)(CONCAT22((short)((uint)in_stack_ffffffb2 >> 0x10),
                                             CONCAT11(0x33,cVar17)) >> 8),cVar17 + (char)param_2) ^
                   0x41);
code_r0x00413337:
  cVar17 = (char)pbVar9;
  *pbVar9 = *pbVar9 + cVar17;
  *pbVar9 = *pbVar9 + cVar17;
  *pbVar9 = *pbVar9 + cVar17;
code_r0x0041333d:
  *pbVar9 = *pbVar9 + (char)pbVar9;
  cVar17 = (char)((uint)param_2 >> 8) + (char)pbVar9;
  param_2 = (uint *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar17,(char)param_2));
  uVar8 = (uint)pbVar9 ^ *puVar13;
  ppuVar24 = (uint **)*(undefined6 *)((int)puVar13 + uVar8 * 2);
  *(char *)(uVar8 + 0x58000000) = *(char *)(uVar8 + 0x58000000) + (char)((uint)puVar13 >> 8);
  cVar17 = cVar17 + '@';
  uVar10 = CONCAT31((int3)(uVar8 >> 8),cVar17);
  uStack_15._0_1_ = SUB41(ppuVar25,0);
  uStack_15._1_1_ = (undefined1)((uint)ppuVar25 >> 8);
  uStack_15._2_1_ = (undefined1)((uint)ppuVar25 >> 0x10);
  uStack_15._3_1_ = (undefined1)((uint)ppuVar25 >> 0x18);
  cVar12 = (char)(uVar8 >> 8);
  *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar21) =
       *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar21) + cVar12;
  *(byte *)((int)(unaff_EBX + 0x120e0010) + (int)puVar21) =
       *(byte *)((int)(unaff_EBX + 0x120e0010) + (int)puVar21) + (char)puVar13 + '\x01';
  *(byte *)(puVar21 + (int)(ppuVar25 + 0x58b8004)) =
       (byte)puVar21[(int)(ppuVar25 + 0x58b8004)] + cVar17;
  puVar13 = (uint *)((int)puVar13 + 3);
  pcVar11 = (char *)(uVar10 + 0x100040bc);
  *pcVar11 = *pcVar11 + cVar12;
  uVar10 = uVar10 | *puVar13;
  puStack_3e = (uint *)CONCAT22((short)(uVar10 >> 0x10),CONCAT11(0x49,(char)uVar10));
code_r0x00413372:
  pbVar14 = (byte *)((int)puVar13 + ((int)puVar13 + 1) * 2 + 0x42);
  *pbVar14 = *pbVar14 + (char)puStack_3e;
  in_stack_ffffffb2 =
       (uint **)CONCAT31((int3)((uint)puStack_3e >> 8),
                         (char)puStack_3e + (char)((uint)((int)puVar13 + 1) >> 8));
  pbVar14 = (byte *)((int)unaff_EBX + (int)puVar13 + 2);
  *pbVar14 = *pbVar14 + (char)((uint)((int)puVar13 + 2) >> 8);
  pbVar14 = (byte *)((int)puVar13 + 3);
  *(byte *)((int)unaff_EBX + (int)pbVar14) =
       *(byte *)((int)unaff_EBX + (int)pbVar14) + (char)((uint)puStack_3e >> 8);
code_r0x00413382:
  cVar17 = (char)((uint)param_2 >> 8);
  *(byte *)((int)in_stack_ffffffb2 + 0x14004147) =
       *(byte *)((int)in_stack_ffffffb2 + 0x14004147) + cVar17;
  cVar19 = (char)((uint)unaff_EBX >> 8);
  *(byte *)((int)in_stack_ffffffb2 + 0x4b) = *(byte *)((int)in_stack_ffffffb2 + 0x4b) + cVar19;
  pcVar11 = (char *)((int)param_2 * 3 + 0x41);
  cVar12 = (char)((uint)in_stack_ffffffb2 >> 8);
  *pcVar11 = *pcVar11 + cVar12;
  pbVar9 = (byte *)((int)in_stack_ffffffb2 + (int)(pbVar14 + 3) * 2 + 0x41);
  *pbVar9 = *pbVar9 + cVar19;
  *(byte *)in_stack_ffffffb2 = (byte)*in_stack_ffffffb2 + cVar17;
  cVar17 = (char)in_stack_ffffffb2 + (char)param_2;
  pbVar9 = (byte *)((int)ppuVar25 + (int)param_2 * 2 + 0x41);
  *pbVar9 = *pbVar9 + cVar17;
  pcVar11 = (char *)CONCAT22((short)((uint)in_stack_ffffffb2 >> 0x10),
                             CONCAT11(cVar12 + (char)unaff_EBX,cVar17));
  uStack_18 = (undefined1)((uint)unaff_EBX >> 0x10);
  uStack_17 = (undefined1)((uint)unaff_EBX >> 0x18);
  *pcVar11 = *pcVar11 + cVar19;
  uStack_1e = SUB42(&uStack_1a,0);
  uStack_1c = (undefined1)((uint)&uStack_1a >> 0x10);
  uStack_1b = (undefined1)((uint)&uStack_1a >> 0x18);
  pbVar9 = (byte *)((int)param_2 + (int)(pbVar14 + 6) * 2 + 0x41);
  *pbVar9 = *pbVar9 + cVar17;
  *(char *)(&uStack_1e + (int)param_2) = *(char *)(&uStack_1e + (int)param_2) + (char)unaff_EBX;
  pbVar14 = pbVar14 + 7;
  *(byte *)((int)ppuVar24 + -1) = *(byte *)((int)ppuVar24 + -1) + (char)pbVar14;
  *pcVar11 = *pcVar11 + cVar17;
  *pcVar11 = *pcVar11 + cVar17;
  *pbVar14 = *pbVar14 + cVar17;
  *pcVar11 = *pcVar11 + cVar17;
  (pcVar11 + 0x40)[(int)param_2] = (pcVar11 + 0x40)[(int)param_2] + cVar19;
  *(char *)((int)pcVar11 * 2) = *(char *)((int)pcVar11 * 2) + (char)param_2;
  *(byte *)param_2 = (byte)*param_2 + (char)((uint)pbVar14 >> 8);
  *pbVar14 = *pbVar14 + cVar17;
  *(byte *)unaff_EBX = (byte)*unaff_EBX + (char)pbVar14 + *pbVar14;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


