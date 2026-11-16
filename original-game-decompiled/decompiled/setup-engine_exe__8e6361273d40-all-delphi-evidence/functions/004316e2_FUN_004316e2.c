
/* ==== FUN_004316e2 @ 004316e2 ==== 
 * signature: undefined __register FUN_004316e2(void)
 * body: 004316e2-004316e3
 */

/* WARNING: Instruction at (ram,0x00431993) overlaps instruction at (ram,0x00431990)
    */
/* WARNING: Removing unreachable block (ram,0x004316ec) */
/* WARNING: Removing unreachable block (ram,0x004316ef) */
/* WARNING: Removing unreachable block (ram,0x0043170a) */
/* WARNING: Removing unreachable block (ram,0x004316fa) */
/* WARNING: Removing unreachable block (ram,0x0043179b) */
/* WARNING: Removing unreachable block (ram,0x004317a0) */
/* WARNING: Removing unreachable block (ram,0x0043180b) */
/* WARNING: Removing unreachable block (ram,0x004317a2) */
/* WARNING: Removing unreachable block (ram,0x00431738) */
/* WARNING: Removing unreachable block (ram,0x00431740) */
/* WARNING: Removing unreachable block (ram,0x0043174f) */
/* WARNING: Removing unreachable block (ram,0x004317ba) */
/* WARNING: Removing unreachable block (ram,0x00431751) */
/* WARNING: Removing unreachable block (ram,0x00431756) */
/* WARNING: Removing unreachable block (ram,0x00431758) */
/* WARNING: Removing unreachable block (ram,0x00431750) */
/* WARNING: Removing unreachable block (ram,0x0043175e) */
/* WARNING: Removing unreachable block (ram,0x004317a8) */
/* WARNING: Removing unreachable block (ram,0x004317bd) */
/* WARNING: Removing unreachable block (ram,0x004317c1) */
/* WARNING: Removing unreachable block (ram,0x004317ca) */
/* WARNING: Removing unreachable block (ram,0x004318f1) */
/* WARNING: Removing unreachable block (ram,0x004318f8) */
/* WARNING: Removing unreachable block (ram,0x0043196b) */
/* WARNING: Removing unreachable block (ram,0x00431944) */
/* WARNING: Removing unreachable block (ram,0x004319c2) */
/* WARNING: Removing unreachable block (ram,0x00431952) */
/* WARNING: Removing unreachable block (ram,0x004319c9) */
/* WARNING: Removing unreachable block (ram,0x004319c3) */
/* WARNING: Removing unreachable block (ram,0x004319cf) */
/* WARNING: Removing unreachable block (ram,0x00431955) */
/* WARNING: Removing unreachable block (ram,0x00431937) */
/* WARNING: Removing unreachable block (ram,0x0043193e) */
/* WARNING: Removing unreachable block (ram,0x004319b1) */

void FUN_004316e2(void)

{
  ushort *puVar1;
  uint *puVar2;
  short sVar3;
  ushort uVar4;
  char cVar5;
  byte bVar6;
  byte bVar7;
  byte bVar17;
  int iVar8;
  byte *pbVar9;
  uint uVar10;
  int *piVar11;
  int *piVar13;
  int iVar14;
  ushort *puVar15;
  char *pcVar16;
  char *pcVar19;
  byte bVar20;
  ushort *puVar21;
  byte *pbVar22;
  undefined2 in_CS;
  undefined2 in_GS;
  bool bVar23;
  byte *in_stack_00000000;
  byte *pbVar24;
  byte in_stack_00000004;
  byte in_stack_00000005;
  undefined2 in_stack_00000006;
  byte in_stack_00000008;
  byte *in_stack_0000000c;
  char *in_stack_00000010;
  char in_stack_00000014;
  undefined1 in_stack_00000015;
  undefined2 in_stack_00000016;
  char *in_stack_00000018;
  byte abStack_71 [78];
  char *pcStack_23;
  byte *pbStack_1f;
  int iStack_1b;
  char *pcStack_17;
  byte *pbStack_13;
  ushort *puStack_f;
  byte *pbStack_b;
  undefined4 uStack_7;
  byte bStack_3;
  undefined2 uStack_2;
  char *pcVar12;
  byte bVar18;
  
  uStack_7._3_1_ = (byte)in_CS;
  bStack_3 = (byte)((ushort)in_CS >> 8);
  pcVar16 = (char *)CONCAT22(uStack_2,in_CS);
  puVar21 = (ushort *)CONCAT22(in_stack_00000006,CONCAT11(in_stack_00000005,in_stack_00000004));
  iVar14 = CONCAT22(in_stack_00000016,CONCAT11(in_stack_00000015,in_stack_00000014));
  bVar7 = (byte)in_stack_00000010;
  bVar6 = (byte)in_stack_00000018;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  in_stack_00000018[0xc004317] = in_stack_00000018[0xc004317] + bVar7;
  *in_stack_00000018 = *in_stack_00000018 + bVar6;
  bVar18 = (byte)((uint)in_stack_00000018 >> 8);
  pcVar19 = (char *)CONCAT22((short)((uint)in_stack_00000018 >> 0x10),CONCAT11(bVar18 + bVar6,bVar6)
                            );
  *pcVar19 = *pcVar19 + bVar6 + CARRY1(bVar18,bVar6);
  iVar8 = CONCAT31((int3)((uint)pcVar19 >> 8),0x2c);
  puVar15 = (ushort *)(iVar8 + 1);
  (in_stack_0000000c + 0x40)[(int)puVar21] =
       (in_stack_0000000c + 0x40)[(int)puVar21] + (char)((uint)puVar15 >> 8);
  (in_stack_0000000c + 0x4b2c0040)[(int)puVar21] =
       (in_stack_0000000c + 0x4b2c0040)[(int)puVar21] + in_stack_00000014;
  bVar6 = *in_stack_00000000;
  *in_stack_00000000 = *in_stack_00000000 + bVar7;
  pbVar22 = in_stack_00000000 + 1;
  bVar20 = (byte)((uint)in_stack_00000010 >> 8);
  bVar18 = (byte)puVar15;
  in_stack_00000005 = (byte)((uint)in_stack_0000000c >> 8);
  if (pbVar22 == (byte *)0x0) {
    bVar6 = *(byte *)puVar15;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    if (SCARRY1(bVar6,bVar18) == (char)*(byte *)puVar15 < '\0') {
      puVar15 = (ushort *)(iVar8 + 2);
      *(byte *)puVar15 = *(byte *)puVar15 + in_stack_00000005;
      goto code_r0x0043180c;
    }
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    bVar6 = *(byte *)puVar15;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    _in_stack_00000008 = (ushort *)(uint)in_stack_00000008;
    *in_stack_0000000c = (*in_stack_0000000c - bVar18) - CARRY1(bVar6,bVar18);
    *(byte *)puVar15 = *(byte *)puVar15 & bVar18;
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18;
    in_stack_0000000c = in_stack_0000000c + 1;
    in_stack_00000004 = uStack_7._3_1_;
    in_stack_00000005 = bStack_3;
code_r0x00431817:
    pbVar24 = &stack0x00000004;
    sVar3 = ((ushort)puVar15 & 3) - (*puVar15 & 3);
    *puVar15 = *puVar15 + (ushort)(0 < sVar3) * sVar3;
    cVar5 = (char)puVar15;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    *(byte *)(puVar15 + 0xc) = (byte)puVar15[0xc] + bVar7;
    pbStack_13 = in_stack_0000000c + 1;
    *(byte *)puVar15 = (byte)*puVar15 + (char)((uint)puVar15 >> 8);
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    cVar5 = (char)(iVar14 + -1);
    in_stack_00000000[iVar14 + 0x43] = in_stack_00000000[iVar14 + 0x43] + cVar5;
    *(byte *)(puVar15 + 0x32002016) = (byte)puVar15[0x32002016] + bVar20;
    iVar8 = *(int *)puVar15;
    *(undefined2 *)pbStack_13 = in_GS;
    pbVar22 = (byte *)((int)puVar15 + (1 - iVar8));
    uStack_2 = (undefined2)((uint)pbVar22 >> 0x10);
    bVar6 = (byte)pbVar22;
    bStack_3 = (char)((uint)pbVar22 >> 8) * '\x02';
    puVar15 = (ushort *)CONCAT22(uStack_2,CONCAT11(bStack_3,bVar6));
    (&stack0x00000048)[(iVar14 + -1) * 2] = (&stack0x00000048)[(iVar14 + -1) * 2] + bVar6;
    *in_stack_00000010 = *in_stack_00000010 + cVar5;
    pcVar19 = (char *)(iVar14 + -2);
    pbVar22 = in_stack_00000000 + 2;
    uStack_7._0_3_ = (undefined3)((uint)pbStack_13 >> 8);
    uStack_7 = (byte *)CONCAT13(bVar6,(undefined3)uStack_7);
    pbStack_b = (byte *)CONCAT13((char)pbStack_13,(undefined3)uStack_7);
    if (pbVar22 != (byte *)0x0) {
      puVar1 = (ushort *)(in_stack_0000000c + -0x6f);
      sVar3 = ((ushort)puVar21 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar3) * sVar3;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      bVar23 = CARRY1((byte)*puVar15,bVar6);
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      bVar17 = *pbStack_13;
      bVar18 = *pbStack_13;
      *pbStack_13 = (bVar18 - bVar6) - bVar23;
      *(byte *)puVar15 =
           ((byte)*puVar15 - bVar6) - (bVar17 < bVar6 || (byte)(bVar18 - bVar6) < bVar23);
      bVar23 = CARRY1((byte)*puVar15,bVar6);
      *(byte *)puVar15 = (byte)*puVar15 + bVar6;
      pbVar24 = &stack0x00000004;
      goto code_r0x0043187c;
    }
    pbStack_13 = in_stack_0000000c + 2;
    *(byte *)puVar15 = (byte)*puVar15 + (char)pbStack_13;
    *(byte *)puVar15 = (byte)*puVar15 + bVar6;
    pcVar12 = (char *)CONCAT22(uStack_2,CONCAT11(bStack_3 + bVar6,bVar6));
    *pcVar12 = *pcVar12 + bVar6 + CARRY1(bStack_3,bVar6);
    iVar14 = CONCAT31((int3)((uint)pcVar12 >> 8),0x2c);
    puVar15 = (ushort *)(iVar14 + 1);
    (in_stack_0000000c + 0x42)[(int)puVar21] =
         (in_stack_0000000c + 0x42)[(int)puVar21] + (char)((uint)puVar15 >> 8);
    (in_stack_0000000c + 0x3ab40042)[(int)puVar21] =
         (in_stack_0000000c + 0x3ab40042)[(int)puVar21] + (char)pcVar19;
    cRam00000000 = cRam00000000 + (char)pcVar19;
    cVar5 = (char)puVar15;
    *(byte *)puVar15 = *(byte *)puVar15 + cVar5;
    *(byte *)puVar15 = *(byte *)puVar15 + cVar5;
    *pcVar19 = *pcVar19 + cVar5;
    *(byte *)puVar15 = *(byte *)puVar15 + cVar5;
    in_stack_00000010[iVar14 + 0x41] =
         in_stack_00000010[iVar14 + 0x41] + (char)((uint)pbStack_13 >> 8);
  }
  else {
    *(byte *)puVar15 = *(byte *)puVar15 + bVar18 + CARRY1(bVar6,bVar7);
code_r0x0043180c:
    *(byte *)puVar15 = (byte)*puVar15 + (char)puVar15;
    puVar2 = (uint *)((iVar14 + -1) * 3 + 0x46);
    *puVar2 = *puVar2 | (uint)in_stack_00000010;
    pcVar19 = (char *)(iVar14 + -1);
    in_stack_00000004 = (byte)in_stack_0000000c;
    in_stack_00000006 = (undefined2)((uint)in_stack_0000000c >> 0x10);
    bVar23 = false;
    puVar21 = (ushort *)((int)puVar21 + 1);
    pbStack_13 = in_stack_0000000c;
    pbVar24 = in_stack_00000000;
    _in_stack_00000008 = puVar15;
    if (-1 < (int)puVar21) goto code_r0x00431817;
code_r0x0043187c:
    pcVar16[0x40] = pcVar16[0x40] + (char)((uint)puVar15 >> 8) + bVar23;
    *(byte *)(puVar15 + 0x32002016) = (byte)puVar15[0x32002016] + bVar20;
    iVar14 = *(int *)puVar15;
    *(undefined2 *)pbStack_13 = in_GS;
    pbVar9 = (byte *)((int)puVar15 + (1 - iVar14));
    piVar11 = (int *)CONCAT31((int3)((uint)pbVar9 >> 8),(char)pbVar9 + bVar7);
    uVar10 = (int)piVar11 - *piVar11;
    if (uVar10 != 0) {
      pcVar19 = *(char **)(pcVar19 + 0x46);
    }
    pbStack_b = pbStack_13;
    piVar11 = (int *)(uVar10 ^ *(uint *)(puVar21 + 0x3c));
    puVar15 = puVar21 + 0x38;
    sVar3 = ((ushort)&pbStack_b & 3) - (*puVar15 & 3);
    *puVar15 = *puVar15 + (ushort)(0 < sVar3) * sVar3;
    if (0 < sVar3) {
code_r0x00431907:
      bVar6 = (byte)piVar11;
      *(byte *)piVar11 = (char)*piVar11 + bVar6;
      *(byte *)piVar11 = (char)*piVar11 + bVar6;
      *(byte *)piVar11 = (char)*piVar11 + bVar6;
      *(byte *)piVar11 = (char)*piVar11 + bVar6;
      pcVar19[(int)pbStack_13] = pcVar19[(int)pbStack_13] + (char)((uint)pcVar19 >> 8);
      *(char *)piVar11 = (char)*piVar11 + (char)pcVar19;
      *(byte *)piVar11 = (char)*piVar11 + bVar6;
      bVar18 = (byte)((uint)piVar11 >> 8);
      pcVar16 = (char *)CONCAT22((short)((uint)piVar11 >> 0x10),CONCAT11(bVar18 + bVar6,bVar6));
      *pcVar16 = *pcVar16 + bVar6 + CARRY1(bVar18,bVar6);
      iStack_1b = CONCAT31((int3)((uint)pcVar16 >> 8),0x2c) + 1;
      (pbStack_13 + 0x41)[(int)puVar21] =
           (pbStack_13 + 0x41)[(int)puVar21] + (char)((uint)iStack_1b >> 8);
      (pbStack_13 + 0x3fd40041)[(int)puVar21] =
           (pbStack_13 + 0x3fd40041)[(int)puVar21] + (char)pcVar19;
      *pcVar19 = *pcVar19 + (char)(pbStack_13 + 1);
      pcStack_17 = (char *)&pbStack_13;
      pcVar19 = pcVar19 + -1;
      pbStack_1f = pbStack_13 + 1;
      pcStack_23 = in_stack_00000010;
      if (pbVar22 == (byte *)0xffffffff) {
        return;
      }
      pbStack_13[0x4a] = pbStack_13[0x4a] + (char)in_stack_00000010;
      if (-1 < (int)pcVar19) {
        do {
          pcVar19[iStack_1b] = pcVar19[iStack_1b] & ~in_stack_00000010[(int)pcVar19];
          pcVar19 = pcVar19 + -1;
        } while (pcVar19 != (char *)0xffffffff);
      }
      return;
    }
    pbVar9 = pbVar22 + 4;
    out(*(undefined4 *)pbVar22,(short)in_stack_00000010);
    pbVar22 = pbVar22 + 5;
    out(*pbVar9,(short)in_stack_00000010);
    bVar6 = (byte)piVar11;
    *(byte *)piVar11 = (char)*piVar11 + bVar6;
    *(byte *)piVar11 = (char)*piVar11 + bVar6;
    bVar17 = bVar6 / 0x18;
    bVar7 = bVar6 % 0x18;
    pcVar12 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)piVar11 >> 0x10),CONCAT11(bVar17,bVar6)
                                              ) >> 8),bVar7);
    pbStack_13 = pbStack_13 + 1;
    *pcVar12 = *pcVar12 + bVar7;
    *pcVar12 = *pcVar12 + bVar7;
    *pcVar12 = *pcVar12 + bVar7;
    *pcVar12 = *pcVar12 + bVar7;
    *pcVar12 = *pcVar12 + bVar7;
    *pcVar12 = *pcVar12 + bVar7;
    *pcVar12 = *pcVar12 + bVar7;
    *pcVar12 = *pcVar12 + bVar7;
    bVar18 = *pbStack_13;
    bVar6 = *pbStack_13;
    *pbStack_13 = (bVar6 - bVar7) - CARRY1(bVar20,bVar17);
    *pcVar12 = (*pcVar12 - bVar7) -
               (bVar18 < bVar7 || (byte)(bVar6 - bVar7) < CARRY1(bVar20,bVar17));
    *pcVar12 = *pcVar12 + bVar7;
    in_stack_00000010 = (char *)*(undefined6 *)pcVar12;
    piVar13 = (int *)(pcVar12 + 1);
    cVar5 = (char)((uint6)*(undefined6 *)pcVar12 >> 8);
    pcVar12[0x6400402d] = pcVar12[0x6400402d] + cVar5;
    iVar14 = *piVar13;
    *(undefined2 *)pbStack_13 = in_GS;
    piVar11 = (int *)((int)piVar13 + (1 - iVar14));
    (in_stack_00000010 + 0xe0044)[(int)pcVar16] =
         (in_stack_00000010 + 0xe0044)[(int)pcVar16] + cVar5;
    cVar5 = (char)piVar11;
    *(char *)piVar11 = (char)*piVar11 + cVar5;
    *(char *)piVar11 = (char)*piVar11 + cVar5;
    *piVar11 = (int)(*piVar11 + (int)piVar11);
    iVar8 = *piVar11;
    *(char *)piVar11 = (char)*piVar11 + cVar5;
    if (SCARRY1((char)iVar8,cVar5) != (char)*piVar11 < '\0') {
      puVar21 = (ushort *)(*(int *)((int)puVar21 + 0x65) * 0x73616c43);
      *(char *)piVar11 = (char)*piVar11 + cVar5;
      *(char *)piVar11 = (char)*piVar11 + cVar5;
      *(char *)piVar11 = (char)*piVar11 + cVar5;
      *(char *)piVar11 = (char)*piVar11 + cVar5;
      *(char *)piVar11 = (char)*piVar11 + cVar5;
      *(char *)piVar11 = (char)*piVar11 + cVar5;
      *(char *)piVar11 = (char)*piVar11 + cVar5;
      goto code_r0x00431907;
    }
    puVar15 = (ushort *)((int)piVar13 + (2 - iVar14));
  }
  bVar6 = (byte)puVar15;
  *(char *)((int)puVar15 * 2) = *(char *)((int)puVar15 * 2) + bVar6;
  uVar4 = *puVar15;
  *(byte *)puVar15 = (byte)*puVar15 + bVar6;
  piVar11 = (int *)((int)pcVar19 * 3 + 0x46);
  *piVar11 = (int)(in_stack_00000010 + (uint)CARRY1((byte)uVar4,bVar6) + *piVar11);
  puStack_f = puVar15;
  pcStack_17 = in_stack_00000010;
  if (*piVar11 == 0) {
    *(byte *)puVar15 = (byte)*puVar15 + bVar6;
    *(byte **)puVar15 = (byte *)(*(int *)puVar15 + (int)puVar15);
    bVar23 = CARRY1((byte)*puVar15,bVar6);
    uVar4 = *puVar15;
    *(byte *)puVar15 = (byte)*puVar15 + bVar6;
    if (SCARRY1((byte)uVar4,bVar6) != (char)(byte)*puVar15 < '\0') {
      in_stack_00000010 = (char *)CONCAT13((char)pbVar24,CONCAT21(uStack_2,bStack_3));
      pcVar19 = (char *)CONCAT13(in_stack_00000004,(int3)((uint)pbVar24 >> 8));
      puVar15 = (ushort *)CONCAT13(in_stack_00000008,CONCAT21(in_stack_00000006,in_stack_00000005));
      pbVar22 = uStack_7;
      goto code_r0x00431972;
    }
    puVar15 = (ushort *)((int)puVar15 + 1);
  }
  cVar5 = (char)puVar15;
  *pcVar19 = *pcVar19 + cVar5;
  *(byte *)puVar15 = (byte)*puVar15 + cVar5;
  *(byte *)((int)(puVar15 + 0x20) + (int)in_stack_00000010) =
       *(byte *)((int)(puVar15 + 0x20) + (int)in_stack_00000010) + (char)((uint)pbStack_13 >> 8);
  *(byte *)puVar15 = (byte)*puVar15 + cVar5;
  *(byte *)puVar15 = (byte)*puVar15 + cVar5;
  pbVar22 = pbStack_13 + 0x540c0ec0;
  bVar18 = (byte)pcVar19;
  bVar23 = CARRY1(*pbVar22,bVar18);
  bVar6 = *pbVar22;
  *pbVar22 = *pbVar22 + bVar18;
  pbVar22 = pbStack_13;
  puStack_f = puVar21;
  pcStack_17 = pcVar16;
  if (SCARRY1(bVar6,bVar18)) {
    pcVar19 = pcVar19 + -1;
    if (-1 < (int)pcVar19) {
      do {
        if ((in_stack_00000010[(int)pcVar19] & *(byte *)((int)puVar15 + (int)pcVar19)) !=
            *(byte *)((int)puVar15 + (int)pcVar19)) {
          **(undefined1 **)(puVar21 + 4) = 0;
          return;
        }
        pcVar19 = pcVar19 + -1;
      } while (pcVar19 != (char *)0xffffffff);
    }
    **(undefined1 **)(puVar21 + 4) = 1;
    return;
  }
code_r0x00431972:
  puVar21 = (ushort *)(pcVar19 + 0x61);
  sVar3 = ((ushort)puStack_f & 3) - (*puVar21 & 3);
  *puVar21 = *puVar21 + (ushort)(0 < sVar3) * sVar3;
  cVar5 = in((ushort)in_stack_00000010);
  *pcStack_17 = cVar5;
  cVar5 = (char)puVar15;
  if (bVar23) {
    *(byte *)puVar15 = (byte)*puVar15 + cVar5;
    return;
  }
  sVar3 = ((ushort)in_stack_00000010 & 3) - (*puVar15 & 3);
  *puVar15 = *puVar15 + (ushort)(0 < sVar3) * sVar3;
  *(byte *)puVar15 = (byte)*puVar15 + cVar5;
  *pcVar19 = *pcVar19 + cVar5;
  *(byte *)puVar15 = (byte)*puVar15 + cVar5;
  bVar18 = (byte)((uint)pbVar22 >> 8);
  *(byte *)((int)(puVar15 + 0x20) + (int)in_stack_00000010) =
       *(byte *)((int)(puVar15 + 0x20) + (int)in_stack_00000010) + bVar18;
  *(byte *)puVar15 = (byte)*puVar15 + (char)pcVar19;
  *(byte *)puVar15 = (byte)*puVar15 + cVar5;
  pbVar22[-0x7cb6ac40] = pbVar22[-0x7cb6ac40] + (char)pcVar19;
  pbVar24 = abStack_71 + (int)pcVar19;
  bVar6 = *pbVar24;
  *pbVar24 = *pbVar24 + bVar18;
  while( true ) {
    pcVar19[CONCAT31((int3)((uint)puVar15 >> 8),(cVar5 + -10) - CARRY1(bVar6,bVar18))] =
         pcVar19[CONCAT31((int3)((uint)puVar15 >> 8),(cVar5 + -10) - CARRY1(bVar6,bVar18))] |
         (byte)pbVar22;
    pcVar19 = pcVar19 + -1;
    if (pcVar19 == (char *)0xffffffff) break;
    pbVar22 = (byte *)(uint)(byte)in_stack_00000010[(int)pcVar19];
  }
  return;
}


