
/* ==== FUN_0041313d @ 0041313d ==== 
 * signature: undefined __register FUN_0041313d(uint * * param_1, uint * param_2, uint * param_3)
 * body: 0041313d-0041313f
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
/* WARNING: Removing unreachable block (ram,0x0041314f) */
/* WARNING: Removing unreachable block (ram,0x004131d5) */
/* WARNING: Removing unreachable block (ram,0x004131db) */
/* WARNING: Removing unreachable block (ram,0x00413174) */
/* WARNING: Removing unreachable block (ram,0x00413176) */
/* WARNING: Removing unreachable block (ram,0x0041317e) */
/* WARNING: Removing unreachable block (ram,0x004131ee) */
/* WARNING: Removing unreachable block (ram,0x00413189) */
/* WARNING: Removing unreachable block (ram,0x0041318d) */
/* WARNING: Removing unreachable block (ram,0x004131d8) */
/* WARNING: Removing unreachable block (ram,0x004131dc) */
/* WARNING: Removing unreachable block (ram,0x004131ea) */
/* WARNING: Removing unreachable block (ram,0x004131e3) */
/* WARNING: Removing unreachable block (ram,0x004131f4) */
/* WARNING: Removing unreachable block (ram,0x004131f0) */
/* WARNING: Removing unreachable block (ram,0x00413193) */
/* WARNING: Removing unreachable block (ram,0x00413195) */
/* WARNING: Removing unreachable block (ram,0x004131a9) */
/* WARNING: Removing unreachable block (ram,0x004131a2) */
/* WARNING: Removing unreachable block (ram,0x004131af) */
/* WARNING: Removing unreachable block (ram,0x004131fa) */
/* WARNING: Removing unreachable block (ram,0x004131fe) */
/* WARNING: Removing unreachable block (ram,0x00413245) */
/* WARNING: Removing unreachable block (ram,0x00413200) */
/* WARNING: Removing unreachable block (ram,0x00413202) */
/* WARNING: Removing unreachable block (ram,0x00413216) */
/* WARNING: Removing unreachable block (ram,0x00413267) */
/* WARNING: Removing unreachable block (ram,0x00413305) */
/* WARNING: Removing unreachable block (ram,0x0041320f) */
/* WARNING: Removing unreachable block (ram,0x0041321c) */
/* WARNING: Removing unreachable block (ram,0x0041328e) */
/* WARNING: Removing unreachable block (ram,0x004132c7) */
/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffa5 : 0x00413293 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0041313d(uint **param_1,uint *param_2,uint *param_3)

{
  uint *puVar1;
  ushort *puVar2;
  byte bVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined2 uVar6;
  char cVar12;
  uint **ppuVar7;
  uint uVar8;
  byte *pbVar9;
  uint uVar10;
  char *pcVar11;
  uint *puVar13;
  byte *pbVar14;
  byte *pbVar15;
  short sVar16;
  char cVar17;
  char cVar19;
  uint *unaff_EBX;
  uint *puVar18;
  ushort uVar20;
  int unaff_EBP;
  uint *puVar21;
  undefined4 *unaff_ESI;
  uint *puVar22;
  uint **unaff_EDI;
  uint **ppuVar23;
  uint **ppuVar24;
  undefined2 in_ES;
  undefined2 in_SS;
  int in_GS_OFFSET;
  bool bVar25;
  uint *puStack_66;
  uint *puStack_62;
  uint *in_stack_ffffffa2;
  undefined1 uVar26;
  undefined4 uStack_5a;
  uint *puStack_56;
  uint *puStack_52;
  uint **ppuStack_4e;
  uint **ppuStack_4a;
  uint **ppuStack_46;
  uint *puStack_42;
  uint *puStack_3e;
  undefined1 uStack_37;
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined2 uStack_32;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined2 uStack_2e;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined1 uStack_2a;
  undefined1 uStack_29;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined1 uStack_26;
  undefined4 uStack_25;
  undefined1 uStack_21;
  undefined1 uStack_20;
  byte bStack_1f;
  undefined2 uStack_1e;
  undefined1 uStack_1c;
  undefined1 uStack_1b;
  undefined2 uStack_1a;
  undefined1 uStack_18;
  undefined1 auStack_17 [3];
  
  *(byte *)unaff_EDI = *(byte *)unaff_EDI | (byte)param_3;
  puVar21 = (uint *)(unaff_EBP + -1);
  out(*unaff_ESI,(short)param_2);
  if (puVar21 == (uint *)0x0) {
    puVar22 = unaff_ESI + 2;
    out(unaff_ESI[1],(short)param_2);
    if (unaff_EBP == 2) {
      puVar21 = (uint *)0x0;
    }
    else {
      param_1 = (uint **)((int)param_1 + 0x66696853);
    }
    cRam66696853 = cRam66696853 + (char)param_1;
    if (cRam66696853 != '\0') {
      uStack_5a._2_1_ = (undefined1)((uint)&puStack_56 >> 0x10);
      in_stack_ffffffa2 = unaff_EBX;
      uStack_5a = &puStack_56;
    }
  }
  else {
    param_2 = (uint *)((uint)param_2 | *(uint *)((int)unaff_EBX + (int)param_2 * 2 + 0x68));
    puVar22 = unaff_ESI + 1;
  }
  puVar1 = (uint *)uStack_5a;
  *(byte *)puVar22 = (byte)*puVar22 | (byte)param_3;
  ppuStack_46 = &puStack_56;
  puVar18 = (uint *)((int)unaff_EBX + -1);
  bVar25 = puVar18 == (uint *)0x0;
  if ((int)puVar18 < 0) {
code_r0x00413248:
    uVar20 = (short)&ppuStack_46 - 4;
    puVar4 = (undefined4 *)segment(in_SS,uVar20);
    *puVar4 = puVar18;
    if (!bVar25) {
      bVar25 = CARRY4(*puVar22,(uint)param_1);
      *puVar22 = (uint)(*puVar22 + (int)param_1);
      puVar13 = (uint *)((int)param_3 + 1);
      puVar2 = (ushort *)((int)puVar18 + 0x65);
      sVar16 = (uVar20 & 3) - (*puVar2 & 3);
      *puVar2 = *puVar2 + (ushort)(0 < sVar16) * sVar16;
      if (SCARRY4((int)param_3,1)) {
        if (0 < sVar16) goto code_r0x004132cd;
        param_1 = (uint **)CONCAT31((int3)((uint)param_1 >> 8),
                                    (byte)param_1 |
                                    *(byte *)((int)param_2 + (int)puVar22 * 2 + 0x61));
        goto code_r0x004132d0;
      }
      in_ES = CONCAT11(uStack_21,uStack_25._3_1_);
      sVar16 = (short)param_2 + 1;
      out(*puVar22,sVar16);
      out(puVar22[1],sVar16);
      bVar3 = in(sVar16);
      *(byte *)unaff_EDI = bVar3;
      unaff_EDI = (uint **)CONCAT13(uStack_34,CONCAT21(uStack_36,uStack_37));
      puVar5 = (undefined1 *)CONCAT13(uStack_30,CONCAT21(uStack_32,uStack_33));
      puVar21 = (uint *)CONCAT13(uStack_2c,CONCAT21(uStack_2e,uStack_2f));
      puVar18 = (uint *)CONCAT13(uStack_25._1_1_,
                                 CONCAT12((undefined1)uStack_25,CONCAT11(uStack_26,uStack_27)));
      uVar6 = CONCAT11(uStack_25._3_1_,uStack_25._2_1_);
      param_2 = (uint *)CONCAT13(uStack_20,CONCAT12(uStack_21,uVar6));
      puVar13 = (uint *)CONCAT13(uStack_1c,CONCAT21(uStack_1e,bStack_1f));
      param_1 = (uint **)CONCAT13(uStack_18,CONCAT21(uStack_1a,uStack_1b));
      puVar22 = (uint *)(puVar5 + 1);
      out(*puVar5,uVar6);
      *(byte *)puVar22 = (byte)*puVar22 | bStack_1f;
      uStack_1b = SUB41(auStack_17,0);
      uStack_1a = (undefined2)((uint)auStack_17 >> 8);
      uStack_18 = (undefined1)((uint)auStack_17 >> 0x18);
      bVar25 = false;
      ppuVar7 = param_1;
      if (SCARRY4((int)&uStack_5a + 3,1)) goto code_r0x004132b1;
      if (&stack0x00000000 == (undefined1 *)0x25) {
        uStack_5a = (uint **)0x65;
        goto code_r0x004132d0;
      }
      out((byte)*puVar22,uVar6);
      uStack_5a = (uint **)CONCAT22((short)((uint)uStack_5a >> 0x10),in_ES);
      out(puVar5[2],uVar6);
      puStack_62 = (uint *)&stack0xffffffa2;
      puVar2 = (ushort *)((int)param_1 * 2 + 6);
      sVar16 = ((ushort)(puVar5 + 3) & 3) - (*puVar2 & 3);
      *puVar2 = *puVar2 + (ushort)(0 < sVar16) * sVar16;
      pbVar9 = puVar5 + 7;
      out(*(undefined4 *)(puVar5 + 3),uVar6);
      if (0 >= sVar16) goto code_r0x004132fa;
      bVar25 = false;
      ppuVar7 = &puStack_66;
      puVar2 = (ushort *)((int)puVar21 + 7);
      sVar16 = ((ushort)&puStack_66 & 3) - (*puVar2 & 3);
      *puVar2 = *puVar2 + (ushort)(0 < sVar16) * sVar16;
      ppuVar23 = (uint **)((int)unaff_EDI + -2);
      puVar2 = (ushort *)((int)param_1 * 2 + 1);
      sVar16 = ((ushort)pbVar9 & 3) - (*puVar2 & 3);
      *puVar2 = *puVar2 + (ushort)(0 < sVar16) * sVar16;
      pbVar15 = pbVar9;
      in_ES = CONCAT11(uStack_26,uStack_27);
      puStack_66 = puVar18;
      puStack_62 = (uint *)&stack0xffffffa2;
code_r0x00413296:
      pbVar14 = (byte *)((int)puVar13 + -1);
      pbVar9 = pbVar15 + 1;
      out(*pbVar15,(short)param_2);
      param_1 = ppuVar7;
      if (pbVar14 == (byte *)0x0) goto code_r0x004132ff;
      goto code_r0x0041329e;
    }
  }
  else {
    ppuVar7 = &puStack_62;
    puStack_66 = (uint *)&puStack_62;
    ppuVar23 = (uint **)((int)unaff_EDI + -1);
    puVar2 = (ushort *)((int)param_1 * 2 + 1);
    sVar16 = ((ushort)puVar22 & 3) - (*puVar2 & 3);
    *puVar2 = *puVar2 + (ushort)(0 < sVar16) * sVar16;
    pbVar15 = (byte *)((int)puVar22 + 1);
    out((byte)*puVar22,(short)param_2);
    in_ES = puStack_62._0_2_;
    if (param_3 == (uint *)0x1) {
      uVar26 = (undefined1)((uint)in_stack_ffffffa2 >> 0x18);
      bVar25 = CARRY4(CONCAT13(uStack_5a._2_1_,CONCAT21((undefined2)uStack_5a,uVar26)),(uint)puVar18
                     );
      uStack_5a._2_1_ =
           (undefined1)
           ((uint)(CONCAT13(uStack_5a._2_1_,CONCAT21((undefined2)uStack_5a,uVar26)) + (int)puVar18)
           >> 0x18);
      puVar13 = (uint *)0x0;
      uStack_5a = (uint **)puVar1;
      goto code_r0x00413296;
    }
    *(int *)((int)param_3 + 6) = (int)(*(int *)((int)param_3 + 6) + (int)puVar18);
    pbVar9 = (byte *)((int)puVar22 + 2);
    out(*pbVar15,(short)param_2);
    pbVar14 = (byte *)0x0;
    ppuVar7 = &puStack_62;
    if (param_3 != (uint *)0x2) {
      bVar25 = (char)param_2 == '\0' &&
               *(char *)(in_GS_OFFSET + (int)&stack0x00000000 * 3 + -0x173d1812) == '\0';
      param_1 = ppuStack_4a;
      param_3 = (uint *)ppuStack_4e;
      param_2 = puStack_52;
      puVar18 = puStack_56;
      puVar21 = in_stack_ffffffa2;
      puVar22 = puStack_62;
      unaff_EDI = &puStack_62;
      goto code_r0x00413248;
    }
code_r0x0041329e:
    puVar22 = (uint *)(pbVar14 + 7);
    uVar8 = *puVar22;
    *puVar22 = (uint)(*puVar22 + (int)puVar18);
    puVar13 = (uint *)(pbVar14 + -1);
    puStack_66 = (uint *)(pbVar9 + 1);
    out(*pbVar9,(short)param_2);
    if (puVar13 == (uint *)0x0) goto code_r0x00413315;
    bVar25 = true;
    puVar22 = puStack_66;
    unaff_EDI = ppuVar23;
    if (CARRY4(uVar8,(uint)puVar18)) goto code_r0x004132b1;
  }
  ppuStack_46 = &puStack_56;
  puVar18 = (uint *)CONCAT13(uStack_33,CONCAT12(uStack_34,uStack_36));
  param_2 = (uint *)CONCAT13(uStack_2f,CONCAT12(uStack_30,uStack_32));
  puVar13 = (uint *)CONCAT13(uStack_2b,CONCAT12(uStack_2c,uStack_2e));
  ppuVar7 = (uint **)CONCAT13(uStack_27,CONCAT12(uStack_28,CONCAT11(uStack_29,uStack_2a)));
  bVar25 = false;
  puVar21 = puStack_3e;
  puVar22 = puStack_42;
  unaff_EDI = ppuStack_46;
code_r0x004132b1:
  if (bVar25) {
    *(byte **)((int)ppuVar7 + 7) = (byte *)(*(int *)((int)ppuVar7 + 7) + (int)puVar18);
    puStack_66 = puVar22;
    goto code_r0x00413319;
  }
  puVar21 = (uint *)((int)puVar21 + 1);
  if (puVar21 == (uint *)0x0) goto code_r0x00413321;
  puStack_66 = (uint *)((int)puVar22 + 1);
  out((byte)*puVar22,(short)param_2);
  bVar25 = CARRY1((byte)ppuVar7,*(byte *)ppuVar7);
  ppuVar7 = (uint **)CONCAT31((int3)((uint)ppuVar7 >> 8),(byte)ppuVar7 + *(byte *)ppuVar7);
  puVar22 = puVar13;
  do {
    puVar13 = puVar22;
    uStack_1e = SUB42(puVar18,0);
    uStack_1c = (undefined1)((uint)puVar18 >> 0x10);
    uStack_1b = (undefined1)((uint)puVar18 >> 0x18);
    puVar22 = (uint *)((int)puStack_66 + 1);
    out((byte)*puStack_66,(short)param_2);
    param_1 = ppuVar7;
    if (bVar25) {
      bVar25 = CARRY4(*param_2,(uint)puVar13);
      *param_2 = (uint)(*param_2 + (int)puVar13);
    }
    else {
      bVar25 = false;
      uStack_25._3_1_ = SUB41(&uStack_1e,0);
      uStack_21 = (undefined1)((uint)&uStack_1e >> 8);
      uStack_20 = (undefined1)((uint)&uStack_1e >> 0x10);
      bStack_1f = (byte)((uint)&uStack_1e >> 0x18);
      unaff_EDI = (uint **)((int)unaff_EDI + -1);
      puVar2 = (ushort *)((byte *)((int)puVar13 + 10) + (int)ppuVar7);
      sVar16 = ((ushort)puVar22 & 3) - (*puVar2 & 3);
      *puVar2 = *puVar2 + (ushort)(0 < sVar16) * sVar16;
    }
code_r0x004132cd:
    if (bVar25) {
      pbVar9 = (byte *)((uint)param_1 ^ *puVar13);
      pbVar15 = (byte *)((int)puVar13 + (int)pbVar9 * 2);
      *pbVar15 = *pbVar15 << 1;
      goto code_r0x00413337;
    }
code_r0x004132d0:
    puVar2 = (ushort *)((int)(puVar18 + 0x15) + (int)puVar13);
    sVar16 = ((ushort)puVar22 & 3) - (*puVar2 & 3);
    *puVar2 = *puVar2 + (ushort)(0 < sVar16) * sVar16;
    unaff_EDI = (uint **)((int)unaff_EDI + -2);
    ppuVar7 = param_1 + (int)((int)param_2 + 2);
    sVar16 = ((ushort)puVar22 & 3) - (*(ushort *)ppuVar7 & 3);
    *(ushort *)ppuVar7 = *(ushort *)ppuVar7 + (ushort)(0 < sVar16) * sVar16;
    param_1 = (uint **)((uint)param_1 | 0x646e4554);
    if (puVar21 == (uint *)0xffffffff) {
      pbVar9 = (byte *)((int)param_1 + 1);
      puVar21 = (uint *)0x0;
      goto code_r0x0041333d;
    }
    out((byte)*puVar22,(short)param_2);
    puStack_62 = (uint *)CONCAT22(puStack_62._2_2_,in_ES);
    pbVar9 = (byte *)((int)puVar22 + 2);
    out(*(byte *)((int)puVar22 + 1),(short)param_2);
code_r0x004132fa:
    bVar25 = false;
    puStack_66 = (uint *)&puStack_66;
code_r0x004132ff:
    ppuVar23 = &puStack_66;
    unaff_EDI = &puStack_66;
    puVar2 = (ushort *)((int)param_1 * 2 + 6);
    sVar16 = ((ushort)pbVar9 & 3) - (*puVar2 & 3);
    *puVar2 = *puVar2 + (ushort)(0 < sVar16) * sVar16;
    puVar18 = (uint *)uStack_5a;
    if (bVar25) goto code_r0x00413372;
    ppuVar7 = ppuStack_4e;
    puVar13 = puStack_52;
    param_2 = puStack_56;
    puVar21 = puStack_62;
    ppuVar24 = &puStack_66;
    if (0 < sVar16) {
code_r0x00413315:
      *(byte *)puVar13 = (byte)*puVar13 + (char)ppuVar7;
      ppuVar24 = ppuVar23;
    }
    uStack_26 = (undefined1)((uint)&uStack_25 >> 0x18);
    unaff_EDI = (uint **)((int)ppuVar24 + -1);
    puVar2 = (ushort *)((int)ppuVar7 * 2 + 1);
    sVar16 = ((ushort)puStack_66 & 3) - (*puVar2 & 3);
    *puVar2 = *puVar2 + (ushort)(0 < sVar16) * sVar16;
    in_ES = CONCAT11(uStack_25._1_1_,(undefined1)uStack_25);
    ppuVar7 = (uint **)&uStack_25;
code_r0x00413319:
    puVar13 = (uint *)((int)puVar13 + -1);
    puVar22 = (uint *)((int)puStack_66 + 1);
    out((byte)*puStack_66,(short)param_2);
    pbVar15 = (byte *)0x0;
    puStack_66 = puVar22;
    if (puVar13 == (uint *)0x0) goto code_r0x00413382;
code_r0x00413321:
    puVar1 = (uint *)((int)puVar13 + 7);
    uVar8 = *puVar1;
    *puVar1 = (uint)(*puVar1 + (int)puVar18);
    puStack_66 = (uint *)((int)puVar22 + 1);
    out((byte)*puVar22,(short)param_2);
    if ((uint *)((int)puVar13 + -1) == (uint *)0x0) {
      puVar18 = (uint *)((int)puVar18 + -1);
      pbVar15 = (byte *)0x0;
      goto code_r0x00413382;
    }
    bVar25 = true;
    puVar22 = (uint *)((int)puVar13 + -1);
  } while (CARRY4(uVar8,(uint)puVar18));
  cVar17 = (char)ppuVar7;
  *(byte *)ppuVar7 = *(byte *)ppuVar7 + cVar17;
  *(byte *)ppuVar7 = *(byte *)ppuVar7 + cVar17;
  pbVar9 = (byte *)(CONCAT31((int3)(CONCAT22((short)((uint)ppuVar7 >> 0x10),CONCAT11(0x33,cVar17))
                                   >> 8),cVar17 + (char)param_2) ^ 0x41);
code_r0x00413337:
  cVar17 = (char)pbVar9;
  *pbVar9 = *pbVar9 + cVar17;
  *pbVar9 = *pbVar9 + cVar17;
  *pbVar9 = *pbVar9 + cVar17;
code_r0x0041333d:
  *pbVar9 = *pbVar9 + (char)pbVar9;
  cVar17 = (char)((uint)param_2 >> 8) + (char)pbVar9;
  puStack_56 = (uint *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar17,(char)param_2));
  uVar8 = (uint)pbVar9 ^ *puVar13;
  puStack_66 = (uint *)*(undefined6 *)((int)puVar13 + uVar8 * 2);
  *(char *)(uVar8 + 0x58000000) = *(char *)(uVar8 + 0x58000000) + (char)((uint)puVar13 >> 8);
  cVar17 = cVar17 + '@';
  uVar10 = CONCAT31((int3)(uVar8 >> 8),cVar17);
  uStack_25._0_1_ = SUB41(unaff_EDI,0);
  uStack_25._1_1_ = (undefined1)((uint)unaff_EDI >> 8);
  uStack_25._2_1_ = (undefined1)((uint)unaff_EDI >> 0x10);
  uStack_25._3_1_ = (undefined1)((uint)unaff_EDI >> 0x18);
  cVar12 = (char)(uVar8 >> 8);
  *(byte *)((int)(puVar18 + 0x10) + (int)puVar21) =
       *(byte *)((int)(puVar18 + 0x10) + (int)puVar21) + cVar12;
  *(byte *)((int)(puVar18 + 0x120e0010) + (int)puVar21) =
       *(byte *)((int)(puVar18 + 0x120e0010) + (int)puVar21) + (char)puVar13 + '\x01';
  *(byte *)(puVar21 + (int)(unaff_EDI + 0x58b8004)) =
       (byte)puVar21[(int)(unaff_EDI + 0x58b8004)] + cVar17;
  puStack_52 = (uint *)((int)puVar13 + 3);
  pcVar11 = (char *)(uVar10 + 0x100040bc);
  *pcVar11 = *pcVar11 + cVar12;
  uVar10 = uVar10 | *puStack_52;
  ppuStack_4e = (uint **)CONCAT22((short)(uVar10 >> 0x10),CONCAT11(0x49,(char)uVar10));
code_r0x00413372:
  pbVar15 = (byte *)((int)puStack_52 + ((int)puStack_52 + 1) * 2 + 0x42);
  *pbVar15 = *pbVar15 + (char)ppuStack_4e;
  ppuVar7 = (uint **)CONCAT31((int3)((uint)ppuStack_4e >> 8),
                              (char)ppuStack_4e + (char)((uint)((int)puStack_52 + 1) >> 8));
  pbVar15 = (byte *)((int)puVar18 + (int)puStack_52 + 2);
  *pbVar15 = *pbVar15 + (char)((uint)((int)puStack_52 + 2) >> 8);
  pbVar15 = (byte *)((int)puStack_52 + 3);
  *(byte *)((int)puVar18 + (int)pbVar15) =
       *(byte *)((int)puVar18 + (int)pbVar15) + (char)((uint)ppuStack_4e >> 8);
  param_2 = puStack_56;
code_r0x00413382:
  cVar17 = (char)((uint)param_2 >> 8);
  *(byte *)((int)ppuVar7 + 0x14004147) = *(byte *)((int)ppuVar7 + 0x14004147) + cVar17;
  cVar19 = (char)((uint)puVar18 >> 8);
  *(byte *)((int)ppuVar7 + 0x4b) = *(byte *)((int)ppuVar7 + 0x4b) + cVar19;
  pcVar11 = (char *)((int)param_2 * 3 + 0x41);
  cVar12 = (char)((uint)ppuVar7 >> 8);
  *pcVar11 = *pcVar11 + cVar12;
  pbVar9 = (byte *)((int)ppuVar7 + (int)(pbVar15 + 3) * 2 + 0x41);
  *pbVar9 = *pbVar9 + cVar19;
  *(byte *)ppuVar7 = *(byte *)ppuVar7 + cVar17;
  cVar17 = (char)ppuVar7 + (char)param_2;
  pbVar9 = (byte *)((int)unaff_EDI + (int)param_2 * 2 + 0x41);
  *pbVar9 = *pbVar9 + cVar17;
  pcVar11 = (char *)CONCAT22((short)((uint)ppuVar7 >> 0x10),CONCAT11(cVar12 + (char)puVar18,cVar17))
  ;
  uStack_28 = (undefined1)((uint)puVar18 >> 0x10);
  uStack_27 = (undefined1)((uint)puVar18 >> 0x18);
  *pcVar11 = *pcVar11 + cVar19;
  uStack_2e = SUB42(&uStack_2a,0);
  uStack_2c = (undefined1)((uint)&uStack_2a >> 0x10);
  uStack_2b = (undefined1)((uint)&uStack_2a >> 0x18);
  pbVar9 = (byte *)((int)param_2 + (int)(pbVar15 + 6) * 2 + 0x41);
  *pbVar9 = *pbVar9 + cVar17;
  *(char *)(&uStack_2e + (int)param_2) = *(char *)(&uStack_2e + (int)param_2) + (char)puVar18;
  pbVar15 = pbVar15 + 7;
  *(byte *)((int)puStack_66 + -1) = *(byte *)((int)puStack_66 + -1) + (char)pbVar15;
  *pcVar11 = *pcVar11 + cVar17;
  *pcVar11 = *pcVar11 + cVar17;
  *pbVar15 = *pbVar15 + cVar17;
  *pcVar11 = *pcVar11 + cVar17;
  (pcVar11 + 0x40)[(int)param_2] = (pcVar11 + 0x40)[(int)param_2] + cVar19;
  *(char *)((int)pcVar11 * 2) = *(char *)((int)pcVar11 * 2) + (char)param_2;
  *(byte *)param_2 = (byte)*param_2 + (char)((uint)pbVar15 >> 8);
  *pbVar15 = *pbVar15 + cVar17;
  *(byte *)puVar18 = (byte)*puVar18 + (char)pbVar15 + *pbVar15;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


