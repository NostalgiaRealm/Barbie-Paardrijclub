
/* ==== FUN_004134cd @ 004134cd ==== 
 * signature: undefined __register FUN_004134cd(byte * param_1, int param_2, uint * param_3, uint * param_4)
 * body: 004134cd-004134cf
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00413698) overlaps instruction at (ram,0x00413693)
    */
/* WARNING: Removing unreachable block (ram,0x004134ee) */
/* WARNING: Removing unreachable block (ram,0x0041354c) */

void FUN_004134cd(byte *param_1,int param_2,uint *param_3,uint *param_4)

{
  int *piVar1;
  undefined4 *puVar2;
  byte bVar3;
  char cVar4;
  undefined1 uVar5;
  char cVar6;
  char cVar11;
  byte *pbVar7;
  char *pcVar8;
  uint uVar9;
  undefined3 uVar12;
  int iVar10;
  undefined2 uVar13;
  byte bVar15;
  int *extraout_ECX;
  uint *puVar14;
  uint *extraout_ECX_00;
  uint *extraout_ECX_01;
  char cVar17;
  char *extraout_EDX;
  char *extraout_EDX_00;
  char *pcVar16;
  int unaff_EBX;
  undefined2 uVar18;
  int unaff_EBP;
  undefined1 *unaff_ESI;
  byte *pbVar19;
  uint *puVar20;
  byte *unaff_EDI;
  byte *pbVar21;
  undefined2 in_SS;
  bool bVar22;
  byte bVar23;
  bool bVar24;
  undefined2 in_stack_00000000;
  undefined4 uStack_20;
  byte *pbStack_1c;
  undefined1 *puStack_18;
  
  pbVar7 = (byte *)(unaff_EBX + 0x6f + (int)param_1 * 2);
  *pbVar7 = *pbVar7 | (byte)param_2;
  puVar20 = (uint *)(unaff_ESI + 1);
  uVar13 = (undefined2)param_2;
  out(*unaff_ESI,uVar13);
  if (*pbVar7 == 0) {
    bVar23 = (byte)param_1;
    *param_1 = *param_1 + bVar23;
    bVar3 = *param_1;
    *param_1 = *param_1 + bVar23;
    bVar22 = 199 < bVar23 || CARRY1(bVar23 + 0x38,CARRY1(bVar3,bVar23));
    pbVar7 = (byte *)CONCAT31((int3)((uint)param_1 >> 8),bVar23 + 0x38 + CARRY1(bVar3,bVar23));
code_r0x0041358f:
    *pbVar7 = *pbVar7 + (char)pbVar7 + bVar22;
    *pbVar7 = *pbVar7 + (char)pbVar7;
    pcVar8 = (char *)(**(code **)((int)pbVar7 * 2))();
    *extraout_ECX = *extraout_ECX + 1;
    cVar4 = (char)pcVar8;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8;
    pcVar8[0x48040007] = pcVar8[0x48040007] + cVar4;
    unaff_EBP = puVar20[0x1d] * 0x408d;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8 + cVar4;
    pcVar8[(int)unaff_EDI] = pcVar8[(int)unaff_EDI] + (char)extraout_EDX;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8 + cVar4;
    *pcVar8 = *pcVar8 + cVar4;
    cVar11 = (char)((uint)pcVar8 >> 8);
    pcVar8[0x36] = pcVar8[0x36] + cVar11;
    *(byte *)puVar20 = (byte)*puVar20 + cVar4;
    bVar23 = 0;
    *pcVar8 = *pcVar8 + cVar4;
    pcVar8[0x33] = pcVar8[0x33] + cVar11;
    puVar14 = (uint *)((int)extraout_ECX + 3);
    bVar24 = SCARRY1(*pcVar8,(char)unaff_EBX);
    *pcVar8 = *pcVar8 + (char)unaff_EBX;
    bVar22 = *pcVar8 < '\0';
    pcVar16 = extraout_EDX;
    if (!bVar24) {
      pcVar16 = (char *)(unaff_EBX + 0x40 + unaff_EBP);
      *pcVar16 = *pcVar16 + cVar11;
      pcVar16 = (char *)(unaff_EBX + 0x5e980040 + unaff_EBP);
      *pcVar16 = *pcVar16 + (char)puVar14;
      pcVar16 = (char *)(unaff_EBP + 0x58b80040 + (int)unaff_EDI * 4);
      *pcVar16 = *pcVar16 + cVar4;
      pcVar8[0x100040bc] = pcVar8[0x100040bc] + cVar11;
      uVar9 = (uint)pcVar8 | *(uint *)((int)extraout_ECX + 5);
      cVar4 = (char)uVar9;
      pcVar16 = (char *)CONCAT22((short)(uVar9 >> 0x10),CONCAT11(0x49,cVar4));
      *pcVar16 = *pcVar16 + cVar4;
      param_3 = (uint *)((int)extraout_ECX + 7);
      pbVar7 = (byte *)CONCAT31((int3)((uint)pcVar16 >> 8),cVar4 + (char)((uint)param_3 >> 8));
      goto code_r0x004135fd;
    }
  }
  else {
    puStack_18 = unaff_ESI + 5;
    out(*puVar20,uVar13);
    pbStack_1c = unaff_EDI + 1;
    bVar3 = in(uVar13);
    *unaff_EDI = bVar3;
    pbVar7 = (byte *)((uint)param_1 ^ *param_3);
    pbVar19 = (byte *)(unaff_EBX + 0x6f);
    bVar3 = (byte)pbVar7;
    *pbVar19 = *pbVar19 | bVar3;
    puVar20 = (uint *)(unaff_ESI + 6);
    out(*puStack_18,uVar13);
    if (*pbVar19 == 0) {
      *pbVar7 = *pbVar7 + bVar3;
      pbVar7[-0x80000000] = pbVar7[-0x80000000] + bVar3;
      pbVar7 = pbVar7 + 0x65480600;
      unaff_EDI = pbStack_1c;
    }
    else {
      out(*puVar20,uVar13);
      bVar23 = in(uVar13);
      *pbStack_1c = bVar23;
      *pbVar7 = *pbVar7 + bVar3;
      uStack_20 = *(undefined4 *)(pbVar7 + 0x100414a);
      *pbVar7 = *pbVar7 + bVar3;
      *pbVar7 = *pbVar7 + bVar3;
      *pbVar7 = *pbVar7 + bVar3;
      *pbVar7 = *pbVar7;
      pbVar19 = pbVar7 + 0x4c040002;
      bVar23 = *pbVar19;
      *pbVar19 = *pbVar19 + bVar3;
      bVar15 = (byte)((uint)unaff_EBX >> 8);
      uVar18 = (undefined2)((uint)unaff_EBX >> 0x10);
      if (*pbVar19 == 0) {
        *(char *)((int)pbVar7 * 2) = *(char *)((int)pbVar7 * 2) + '\x05';
        *pbVar7 = *pbVar7 ^ bVar3;
        unaff_EBX = CONCAT22(uVar18,CONCAT11(bVar15 * '\x02',(char)unaff_EBX));
        *(char *)(unaff_EBX + 0x41) =
             *(char *)(unaff_EBX + 0x41) + (char)param_3 + CARRY1(bVar15,bVar15);
        *(byte *)param_3 = (char)*param_3 + bVar3;
        *pbVar7 = *pbVar7 + bVar3;
        *pbVar7 = *pbVar7 + bVar3;
        *pbVar7 = *pbVar7 + bVar3;
        *pbVar7 = *pbVar7;
        pbVar7[0x48060005] = pbVar7[0x48060005] + bVar3;
        puVar20 = (uint *)(unaff_ESI + 10);
        unaff_EDI = unaff_EDI + 2;
      }
      else {
        *pbVar7 = *pbVar7 + bVar3 + CARRY1(bVar23,bVar3);
        *pbVar7 = *pbVar7 - bVar3;
        unaff_EBX = CONCAT22(uVar18,CONCAT11(bVar15 * '\x02',(char)unaff_EBX));
        pbVar19 = (byte *)(param_2 + 0x41);
        *pbVar19 = *pbVar19 >> 1 | *pbVar19 << 7;
        *(byte *)param_3 = (char)*param_3 + bVar3;
        *pbVar7 = *pbVar7 + bVar3;
        *pbVar7 = *pbVar7 + bVar3;
        *pbVar7 = *pbVar7 + bVar3;
        *pbVar7 = *pbVar7;
        pbVar19 = pbVar7 + 0x54030003;
        bVar23 = *pbVar19;
        bVar15 = *pbVar19;
        *pbVar19 = *pbVar19 + bVar3;
        out(*(uint *)(unaff_ESI + 10),uVar13);
        if (!SCARRY1(bVar15,bVar3)) {
          *pbVar7 = *pbVar7 + bVar3 + CARRY1(bVar23,bVar3);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        *pbVar7 = *pbVar7 + bVar3;
        cRam65480600 = cRam65480600 + 'i';
        puVar2 = (undefined4 *)segment(in_SS,(short)&uStack_20 + -4);
        *puVar2 = 0x412ef474;
        puVar20 = (uint *)(unaff_ESI + 0xe);
        unaff_EDI = unaff_EDI + 2;
      }
    }
    bVar23 = 0;
    *(char *)((int)pbVar7 * 2) = *(char *)((int)pbVar7 * 2) + (char)param_3;
    piVar1 = (int *)((int)param_3 + param_2 * 2 + 0x41);
    *piVar1 = *piVar1 + 1;
    bVar3 = (byte)pbVar7;
    *(byte *)param_3 = (char)*param_3 + bVar3;
    *pbVar7 = *pbVar7 + bVar3;
    *pbVar7 = *pbVar7 + bVar3;
    *pbVar7 = *pbVar7 + bVar3;
    *pbVar7 = *pbVar7;
    *pbVar7 = *pbVar7 + bVar3;
    param_4 = (uint *)CONCAT22(param_4._2_2_,in_stack_00000000);
    bVar22 = CARRY1((byte)*puVar20,bVar3);
    *(byte *)puVar20 = (byte)*puVar20 + bVar3;
    unaff_EBX = unaff_EBX + 1;
    if (unaff_EBX == 0) {
      if (!bVar22) {
        uVar9 = func_0x2c41774e();
        pbVar7 = (byte *)((uVar9 | *extraout_ECX_00) & 0xffffff0b);
        param_3 = extraout_ECX_00;
        goto code_r0x004135fd;
      }
      if (!bVar22) goto code_r0x0041358f;
    }
    else {
code_r0x004135fd:
      unaff_EBP = unaff_EBP + -1;
      pcVar16 = (char *)(unaff_EBX + (int)param_3 + 1);
      *pcVar16 = *pcVar16 + (char)((uint)((int)param_3 + 1) >> 8);
      pcVar16 = (char *)((int)param_3 + unaff_EBX + 2);
      cVar4 = (char)((uint)pbVar7 >> 8);
      *pcVar16 = *pcVar16 + cVar4;
      *pbVar7 = *pbVar7 + cVar4;
      param_3 = param_3 + 1;
      puVar20 = param_4;
    }
    LOCK();
    uVar9 = *param_3;
    *(char *)param_3 = (char)pbVar7 + (char)param_3;
    UNLOCK();
    pcVar8 = (char *)func_0x3c41779b(CONCAT31((int3)((uint)pbVar7 >> 8),(char)uVar9));
    bVar24 = false;
    bVar22 = (int)(*extraout_ECX_01 & (uint)pcVar8) < 0;
    puVar14 = extraout_ECX_01;
    pcVar16 = extraout_EDX_00;
  }
  cVar4 = (char)pcVar16;
  if (bVar24 == bVar22) {
    cVar17 = (char)((uint)pcVar16 >> 8);
    *pcVar8 = *pcVar8 + cVar17;
    uVar12 = (undefined3)((uint)pcVar8 >> 8);
    pbVar19 = (byte *)((int)puVar20 + (uint)bVar23 * -2);
    out(*(byte *)((int)puVar20 + -1),(short)pcVar16);
    pcVar8 = (char *)(CONCAT31(uVar12,(char)pcVar8 + cVar4 + cVar17) + -0x27ffbe7b);
    *pcVar8 = *pcVar8 + cVar4;
    pbVar21 = unaff_EDI + (uint)bVar23 * -2 + 1;
    *unaff_EDI = *pbVar19;
    *(int *)((int)puVar14 + 3) = (int)(TWinControl_virtual_20 + *(int *)((int)puVar14 + 3));
    uVar5 = in(99);
    pcVar8 = (char *)CONCAT31(uVar12,uVar5);
    *pcVar8 = *pcVar8 + (char)unaff_EBX;
    iVar10 = puVar14[1] * -0x24;
    cVar11 = (char)((uint)iVar10 >> 8);
    pcVar16[unaff_EBP * 2] = pcVar16[unaff_EBP * 2] + cVar11;
    uVar13 = (undefined2)((uint)iVar10 >> 0x10);
    cVar6 = (char)iVar10;
    cVar11 = cVar11 * '\x02';
    pbVar7 = (byte *)CONCAT22(uVar13,CONCAT11(cVar11,cVar6));
    pbVar7[0x6a] = pbVar7[0x6a] + (char)((uint)((int)puVar14 + 7) >> 8);
    puVar14 = puVar14 + 2;
    bVar3 = *pbVar7;
    bVar15 = (byte)((uint)puVar14 >> 8);
    *pbVar7 = *pbVar7 + bVar15;
    if (CARRY1(bVar3,bVar15)) {
      uVar12 = SegmentLimit(*puVar14);
      pcVar16 = (char *)(uint)(ushort)uVar12;
      goto code_r0x0041369b;
    }
    *puVar14 = *puVar14 + 0x58;
    LOCK();
    uVar9 = *puVar14;
    *(char *)puVar14 = cVar6;
    pcVar8 = (char *)CONCAT31((int3)(CONCAT22(uVar13,CONCAT11(cVar11 + cVar17,cVar6)) >> 8),
                              (char)uVar9);
    UNLOCK();
    puVar20 = (uint *)(pbVar19 + (uint)bVar23 * -2 + 2);
    *pbVar21 = *pbVar21 + (char)puVar14;
    *(char *)puVar14 = (char)*puVar14 + cVar4;
    unaff_EDI = pbVar21;
  }
  else {
    LocalDescriptorTableRegister((short)*puVar14);
  }
  uVar9 = *puVar20;
  *puVar20 = (uint)(*puVar20 + (int)puVar14);
  pcVar8 = pcVar8 + CARRY4(uVar9,(uint)puVar14) + 0x15011400;
  *puVar14 = (uint)(unaff_EDI + *puVar14);
  cVar11 = (char)((uint)puVar14 >> 8);
  cRam2c002b00 = cRam2c002b00 + cVar11;
  *(char *)((int)pcVar8 * 2) = *(char *)((int)pcVar8 * 2) + cVar4;
  cRam20000300 = cRam20000300 + (char)pcVar8;
  *pcVar8 = *pcVar8 + (char)pcVar8;
  *(int *)((int)puVar14 + (int)pcVar8) = (int)(pcVar8 + *(int *)((int)puVar14 + (int)pcVar8));
  *puVar14 = (uint)(pcVar8 + *puVar14);
  pcVar8 = pcVar8 + 0x12010201;
  *(int *)(unaff_EDI + 1) = *(int *)(unaff_EDI + 1) + unaff_EBP;
  *pcVar8 = *pcVar8 + cVar4;
  uVar9 = *puVar20;
  *pcVar16 = *pcVar16 + (char)pcVar8;
  pcVar16[0xf008400] = pcVar16[0xf008400] + (char)pcVar8;
  pcVar16 = pcVar16 + *(int *)CONCAT22((short)((uint)puVar14 >> 0x10),
                                       CONCAT11(cVar11 + (byte)uVar9,(char)puVar14));
code_r0x0041369b:
  cRam2e001e00 = cRam2e001e00 + (char)unaff_EBX + (char)*(undefined4 *)pcVar16;
  out(0xff,0xbd);
  in(0xff);
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


