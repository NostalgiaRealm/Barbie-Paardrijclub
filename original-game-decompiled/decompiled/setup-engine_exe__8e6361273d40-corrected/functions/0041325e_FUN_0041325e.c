
/* ==== FUN_0041325e @ 0041325e ==== 
 * signature: undefined __register FUN_0041325e(byte * param_1, uint * param_2, uint * param_3, undefined4 param_4, undefined4 param_5, undefined4 param_6, ushort param_7)
 * body: 0041325e-0041325f
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0041338d) overlaps instruction at (ram,0x0041338b)
    */
/* WARNING: Removing unreachable block (ram,0x004132c7) */
/* WARNING: Removing unreachable block (ram,0x00413282) */
/* WARNING: Removing unreachable block (ram,0x0041334e) */
/* WARNING: Removing unreachable block (ram,0x00413305) */

void FUN_0041325e(byte *param_1,uint *param_2,uint *param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,ushort param_7)

{
  ushort *puVar1;
  uint *puVar2;
  char *pcVar3;
  short sVar4;
  char cVar11;
  ushort *puVar5;
  byte *pbVar6;
  uint uVar7;
  byte *pbVar8;
  uint uVar9;
  char *pcVar10;
  uint *puVar12;
  char *pcVar13;
  undefined2 uVar14;
  char cVar15;
  char cVar17;
  byte *unaff_EBX;
  byte *pbVar16;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar18;
  undefined2 *unaff_EDI;
  undefined2 *puVar19;
  ushort in_ES;
  ushort uVar20;
  bool bVar21;
  bool bVar22;
  undefined2 in_stack_00000000;
  undefined1 in_stack_00000002;
  undefined1 in_stack_00000003;
  undefined2 uStack00000012;
  byte abStack_12 [6];
  undefined2 uStack_c;
  undefined1 uStack_a;
  undefined1 uStack_9;
  ushort uStack_8;
  undefined1 uStack_6;
  undefined1 uStack_5;
  undefined2 uStack_4;
  
  bVar21 = false;
  *unaff_ESI = *unaff_ESI | (byte)param_3;
  uStack_4 = SUB42(&stack0x00000000,0);
  puVar5 = (ushort *)param_1;
  pbVar16 = unaff_EBX;
  pbVar8 = unaff_ESI;
  uVar20 = in_ES;
  if (!SCARRY4((int)&uStack_4 + 1,1)) {
    if (&stack0x00000000 == (undefined1 *)0x2) {
      uStack_6 = 0x65;
      uStack_5 = 0;
      goto code_r0x004132d0;
    }
    uVar14 = SUB42(param_2,0);
    out(*unaff_ESI,uVar14);
    uStack_6 = (undefined1)in_ES;
    uStack_5 = (undefined1)(in_ES >> 8);
    uStack_a = SUB41(unaff_EBX,0);
    uStack_9 = (undefined1)((uint)unaff_EBX >> 8);
    uStack_8 = (ushort)((uint)unaff_EBX >> 0x10);
    out(unaff_ESI[1],uVar14);
    uStack_c = (undefined2)((uint)&uStack_a >> 0x10);
    puVar5 = (ushort *)((int)param_1 * 2 + 6);
    sVar4 = ((ushort)(unaff_ESI + 2) & 3) - (*puVar5 & 3);
    *puVar5 = *puVar5 + (ushort)(0 < sVar4) * sVar4;
    puVar5 = (ushort *)abStack_12;
    pbVar6 = abStack_12;
    pbVar8 = unaff_ESI + 6;
    out(*(undefined4 *)(unaff_ESI + 2),uVar14);
    if (0 >= sVar4) goto code_r0x004132ff;
    puVar1 = (ushort *)(unaff_EBP + 7);
    sVar4 = ((ushort)abStack_12 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
    unaff_EDI = (undefined2 *)((int)unaff_EDI + -2);
    puVar1 = (ushort *)((int)param_1 * 2 + 1);
    sVar4 = ((ushort)pbVar8 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
    uVar20 = (ushort)unaff_EBX;
    out(*pbVar8,uVar14);
    param_1 = abStack_12;
    pbVar8 = unaff_ESI + 7;
    if (param_3 == (uint *)0x1) goto code_r0x004132ff;
    puVar12 = (uint *)((int)param_3 + 6);
    bVar21 = CARRY4(*puVar12,(uint)unaff_EBX);
    *puVar12 = (uint)(unaff_EBX + *puVar12);
    param_3 = (uint *)((int)param_3 + -2);
    pbVar8 = unaff_ESI + 8;
    out(unaff_ESI[7],uVar14);
    if (param_3 == (uint *)0x0) goto code_r0x00413315;
    if (!bVar21) {
      unaff_EBP = CONCAT22(uStack_4,in_ES);
      pbVar16 = (byte *)CONCAT22((undefined2)param_4,CONCAT11(in_stack_00000003,in_stack_00000002));
      param_2 = (uint *)CONCAT22((undefined2)param_5,(short)((uint)param_4 >> 0x10));
      param_3 = (uint *)CONCAT22((ushort)param_6,(short)((uint)param_5 >> 0x10));
      puVar5 = (ushort *)CONCAT22(param_7,(short)((uint)param_6 >> 0x10));
      pbVar8 = unaff_EBX;
      unaff_EDI = (undefined2 *)&uStack_a;
    }
  }
  if (bVar21) {
    *(byte **)((int)puVar5 + 7) = pbVar16 + *(int *)((int)puVar5 + 7);
    goto code_r0x00413319;
  }
  unaff_EBP = unaff_EBP + 1;
  puVar12 = param_3;
  pbVar6 = pbVar8;
  if (unaff_EBP == 0) goto code_r0x00413321;
  pbVar18 = pbVar8 + 1;
  out(*pbVar8,(short)param_2);
  bVar21 = CARRY1((byte)puVar5,*(byte *)puVar5);
  puVar5 = (ushort *)CONCAT31((int3)((uint)puVar5 >> 8),(byte)puVar5 + *(byte *)puVar5);
  do {
    param_5._0_2_ = SUB42(pbVar16,0);
    param_5._2_1_ = (undefined1)((uint)pbVar16 >> 0x10);
    param_5._3_1_ = (undefined1)((uint)pbVar16 >> 0x18);
    unaff_ESI = pbVar18 + 1;
    out(*pbVar18,(short)param_2);
    bVar22 = false;
    if (bVar21) {
      bVar22 = CARRY4(*param_2,(uint)param_3);
      *param_2 = (uint)(*param_2 + (int)param_3);
    }
    param_4._0_2_ = SUB42(&param_5,0);
    param_4._2_1_ = (undefined1)((uint)&param_5 >> 0x10);
    param_4._3_1_ = (char)((uint)&param_5 >> 0x18);
    unaff_EDI = (undefined2 *)((int)unaff_EDI + -1);
    puVar1 = (ushort *)((char *)((int)param_3 + 10) + (int)puVar5);
    sVar4 = ((ushort)unaff_ESI & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
    param_1 = (byte *)puVar5;
    unaff_EBX = pbVar16;
    in_ES = uVar20;
    param_6._0_2_ = uVar20;
    if (bVar22) {
      pbVar8 = (byte *)((uint)puVar5 ^ *param_3);
      pcVar13 = (char *)((int)param_3 + (int)pbVar8 * 2);
      *pcVar13 = *pcVar13 << 1;
      goto code_r0x00413337;
    }
code_r0x004132d0:
    puVar5 = (ushort *)(unaff_EBX + 0x54 + (int)param_3);
    sVar4 = ((ushort)unaff_ESI & 3) - (*puVar5 & 3);
    *puVar5 = *puVar5 + (ushort)(0 < sVar4) * sVar4;
    unaff_EDI = (undefined2 *)((int)unaff_EDI + -2);
    puVar5 = (ushort *)(param_1 + (int)param_2 * 4 + 8);
    sVar4 = ((ushort)unaff_ESI & 3) - (*puVar5 & 3);
    *puVar5 = *puVar5 + (ushort)(0 < sVar4) * sVar4;
    param_1 = (byte *)((uint)param_1 | 0x646e4554);
    if (unaff_EBP == -1) {
      pbVar8 = param_1 + 1;
      unaff_EBP = 0;
      pbVar16 = unaff_EBX;
      goto code_r0x0041333d;
    }
    out(*unaff_ESI,(short)param_2);
    uStack_c = SUB42(unaff_EBX,0);
    uStack_a = (undefined1)((uint)unaff_EBX >> 0x10);
    uStack_9 = (undefined1)((uint)unaff_EBX >> 0x18);
    pbVar8 = unaff_ESI + 2;
    out(unaff_ESI[1],(short)param_2);
    uStack_8 = in_ES;
code_r0x004132ff:
    unaff_EDI = &uStack_c;
    puVar5 = (ushort *)((int)param_1 * 2 + 6);
    sVar4 = ((ushort)pbVar8 & 3) - (*puVar5 & 3);
    *puVar5 = *puVar5 + (ushort)(0 < sVar4) * sVar4;
    pbVar8 = (byte *)CONCAT13(uStack_9,CONCAT12(uStack_a,uStack_c));
    unaff_EBP = CONCAT13(uStack_5,CONCAT12(uStack_6,uStack_8));
    unaff_EBX = (byte *)CONCAT13(in_stack_00000003,CONCAT12(in_stack_00000002,in_stack_00000000));
    param_2 = (uint *)CONCAT13(param_4._3_1_,CONCAT12(param_4._2_1_,(undefined2)param_4));
    param_3 = (uint *)CONCAT13(param_5._3_1_,CONCAT12(param_5._2_1_,(undefined2)param_5));
    pbVar6 = (byte *)CONCAT13(param_6._3_1_,CONCAT12(param_6._2_1_,(ushort)param_6));
    pbVar16 = unaff_EBX;
    puVar19 = &uStack_c;
    if (0 < sVar4) {
code_r0x00413315:
      *(char *)param_3 = (char)*param_3 + (char)pbVar6;
      pbVar16 = unaff_EBX;
      puVar19 = unaff_EDI;
    }
    puVar5 = &param_7;
    param_6._2_1_ = (undefined1)((uint)&param_7 >> 0x10);
    param_6._3_1_ = (undefined1)((uint)&param_7 >> 0x18);
    unaff_EDI = (undefined2 *)((int)puVar19 + -1);
    puVar1 = (ushort *)((int)pbVar6 * 2 + 1);
    sVar4 = ((ushort)pbVar8 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar4) * sVar4;
    uVar20 = param_7;
code_r0x00413319:
    puVar12 = (uint *)((int)param_3 + -1);
    pbVar6 = pbVar8 + 1;
    out(*pbVar8,(short)param_2);
    pcVar13 = (char *)0x0;
    pbVar18 = pbVar6;
    if (puVar12 == (uint *)0x0) goto code_r0x00413382;
code_r0x00413321:
    puVar2 = (uint *)((int)puVar12 + 7);
    uVar7 = *puVar2;
    *puVar2 = (uint)(pbVar16 + *puVar2);
    param_3 = (uint *)((int)puVar12 + -1);
    pbVar18 = pbVar6 + 1;
    out(*pbVar6,(short)param_2);
    if (param_3 == (uint *)0x0) {
      pbVar16 = pbVar16 + -1;
      pcVar13 = (char *)0x0;
      goto code_r0x00413382;
    }
    bVar21 = true;
  } while (CARRY4(uVar7,(uint)pbVar16));
  cVar15 = (char)puVar5;
  *(byte *)puVar5 = *(byte *)puVar5 + cVar15;
  *(byte *)puVar5 = *(byte *)puVar5 + cVar15;
  pbVar8 = (byte *)(CONCAT31((int3)(CONCAT22((short)((uint)puVar5 >> 0x10),CONCAT11(0x33,cVar15)) >>
                                   8),cVar15 + (char)param_2) ^ 0x41);
  param_3 = puVar12;
code_r0x00413337:
  cVar15 = (char)pbVar8;
  *pbVar8 = *pbVar8 + cVar15;
  *pbVar8 = *pbVar8 + cVar15;
  *pbVar8 = *pbVar8 + cVar15;
code_r0x0041333d:
  *pbVar8 = *pbVar8 + (char)pbVar8;
  cVar15 = (char)((uint)param_2 >> 8) + (char)pbVar8;
  param_2 = (uint *)CONCAT22((short)((uint)param_2 >> 0x10),CONCAT11(cVar15,(char)param_2));
  uVar7 = (uint)pbVar8 ^ *param_3;
  pbVar18 = (byte *)*(undefined6 *)((int)param_3 + uVar7 * 2);
  *(char *)(uVar7 + 0x58000000) = *(char *)(uVar7 + 0x58000000) + (char)((uint)param_3 >> 8);
  cVar15 = cVar15 + '@';
  uVar9 = CONCAT31((int3)(uVar7 >> 8),cVar15);
  param_7 = (ushort)unaff_EDI;
  uStack00000012 = (undefined2)((uint)unaff_EDI >> 0x10);
  cVar11 = (char)(uVar7 >> 8);
  pbVar16[unaff_EBP + 0x40] = pbVar16[unaff_EBP + 0x40] + cVar11;
  pbVar16[unaff_EBP + 0x48380040] = pbVar16[unaff_EBP + 0x48380040] + (char)param_3 + '\x01';
  pcVar13 = (char *)(unaff_EBP + 0x58b80040 + (int)unaff_EDI * 4);
  *pcVar13 = *pcVar13 + cVar15;
  pcVar13 = (char *)(uVar9 + 0x100040bc);
  *pcVar13 = *pcVar13 + cVar11;
  uVar9 = uVar9 | *(uint *)((int)param_3 + 3);
  cVar15 = (char)uVar9;
  pcVar13 = (char *)((int)param_3 + (int)(param_3 + 1) * 2 + 0x45);
  *pcVar13 = *pcVar13 + cVar15;
  puVar5 = (ushort *)
           CONCAT31((int3)(CONCAT22((short)(uVar9 >> 0x10),CONCAT11(0x49,cVar15)) >> 8),
                    cVar15 + (char)((uint)(param_3 + 1) >> 8));
  pbVar16[(int)param_3 + 5] = pbVar16[(int)param_3 + 5] + (char)((uint)((int)param_3 + 5) >> 8);
  pcVar13 = (char *)((int)param_3 + 6);
  pbVar16[(int)pcVar13] = pbVar16[(int)pcVar13] + 0x49;
code_r0x00413382:
  cVar15 = (char)((uint)param_2 >> 8);
  *(byte *)((int)puVar5 + 0x14004147) = *(byte *)((int)puVar5 + 0x14004147) + cVar15;
  cVar17 = (char)((uint)pbVar16 >> 8);
  *(byte *)((int)puVar5 + 0x4b) = *(byte *)((int)puVar5 + 0x4b) + cVar17;
  pcVar3 = (char *)((int)param_2 * 3 + 0x41);
  cVar11 = (char)((uint)puVar5 >> 8);
  *pcVar3 = *pcVar3 + cVar11;
  *(byte *)((int)puVar5 + (int)(pcVar13 + 3) * 2 + 0x41) =
       *(byte *)((int)puVar5 + (int)(pcVar13 + 3) * 2 + 0x41) + cVar17;
  *(byte *)puVar5 = *(byte *)puVar5 + cVar15;
  cVar15 = (char)puVar5 + (char)param_2;
  *(char *)((int)unaff_EDI + (int)param_2 * 2 + 0x41) =
       *(char *)((int)unaff_EDI + (int)param_2 * 2 + 0x41) + cVar15;
  pcVar10 = (char *)CONCAT22((short)((uint)puVar5 >> 0x10),CONCAT11(cVar11 + (char)pbVar16,cVar15));
  param_4._3_1_ = (char)&param_5 + '\x03';
  param_6._0_2_ = (ushort)((uint)pbVar16 >> 8);
  param_6._2_1_ = (undefined1)((uint)pbVar16 >> 0x18);
  *pcVar10 = *pcVar10 + cVar17;
  param_5._0_2_ = (undefined2)((uint)((int)&param_5 + 3) >> 8);
  param_5._2_1_ = (undefined1)((uint)((int)&param_5 + 3) >> 0x18);
  pcVar3 = (char *)((int)param_2 + (int)(pcVar13 + 6) * 2 + 0x41);
  *pcVar3 = *pcVar3 + cVar15;
  pcVar3 = (char *)((int)&param_4 + (int)param_2 * 2 + 3);
  *pcVar3 = *pcVar3 + (char)pbVar16;
  pcVar13 = pcVar13 + 7;
  pbVar18[-1] = pbVar18[-1] + (char)pcVar13;
  *pcVar10 = *pcVar10 + cVar15;
  *pcVar10 = *pcVar10 + cVar15;
  *pcVar13 = *pcVar13 + cVar15;
  *pcVar10 = *pcVar10 + cVar15;
  (pcVar10 + 0x40)[(int)param_2] = (pcVar10 + 0x40)[(int)param_2] + cVar17;
  *(char *)((int)pcVar10 * 2) = *(char *)((int)pcVar10 * 2) + (char)param_2;
  *(char *)param_2 = (char)*param_2 + (char)((uint)pcVar13 >> 8);
  *pcVar13 = *pcVar13 + cVar15;
  *pbVar16 = *pbVar16 + (char)pcVar13 + *pcVar13;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


