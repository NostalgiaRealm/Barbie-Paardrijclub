
/* ==== FUN_0041e342 @ 0041e342 ==== 
 * signature: undefined __register FUN_0041e342(byte * param_1, undefined * param_2, byte * param_3, char * param_4, char * param_5, undefined4 param_6, undefined * param_7, undefined * param_8, int param_9, byte * param_10, undefined4 param_11, undefined4 param_12, undefined4 param_13, undefined4 param_14, undefined * param_15, byte * param_16, byte * param_17, undefined1 param_18)
 * body: 0041e342-0041e343
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0041e7f4) overlaps instruction at (ram,0x0041e7f2)
    */
/* WARNING: Removing unreachable block (ram,0x0041e7ca) */
/* WARNING: Removing unreachable block (ram,0x0041e5ad) */
/* WARNING: Removing unreachable block (ram,0x0041e3ed) */
/* WARNING: Removing unreachable block (ram,0x0041e879) */
/* WARNING: Removing unreachable block (ram,0x0041e71c) */
/* WARNING: Removing unreachable block (ram,0x0041e71f) */
/* WARNING: Removing unreachable block (ram,0x0041e5ff) */
/* WARNING: Removing unreachable block (ram,0x0041e5f1) */
/* WARNING: Removing unreachable block (ram,0x0041e7dc) */
/* WARNING: Removing unreachable block (ram,0x0041e823) */
/* WARNING: Removing unreachable block (ram,0x0041e712) */
/* WARNING: Removing unreachable block (ram,0x0041e6ec) */
/* WARNING: Removing unreachable block (ram,0x0041e6df) */
/* WARNING: Removing unreachable block (ram,0x0041e72d) */
/* WARNING: Removing unreachable block (ram,0x0041e782) */
/* WARNING: Removing unreachable block (ram,0x0041e783) */
/* WARNING: Removing unreachable block (ram,0x0041e7a4) */
/* WARNING: Removing unreachable block (ram,0x0041e668) */
/* WARNING: Removing unreachable block (ram,0x0041e594) */
/* WARNING: Removing unreachable block (ram,0x0041e5fb) */
/* WARNING: Removing unreachable block (ram,0x0041e669) */

void FUN_0041e342(byte *param_1,undefined *param_2,byte *param_3,char *param_4,char *param_5,
                 undefined4 param_6,undefined *param_7,undefined *param_8,int param_9,byte *param_10
                 ,undefined4 param_11,undefined4 param_12,undefined4 param_13,undefined4 param_14,
                 undefined *param_15,byte *param_16,byte *param_17,undefined1 param_18)

{
  ushort *puVar1;
  uint uVar2;
  char cVar3;
  undefined4 uVar4;
  uint uVar5;
  longlong lVar6;
  byte bVar7;
  char cVar8;
  byte bVar9;
  char cVar10;
  undefined1 uVar11;
  char cVar12;
  byte bVar13;
  undefined1 uVar14;
  byte bVar15;
  char cVar23;
  byte *pbVar16;
  int *piVar17;
  char *pcVar18;
  byte *pbVar19;
  uint uVar20;
  undefined3 uVar24;
  uint uVar21;
  int *piVar22;
  byte bVar29;
  int *extraout_ECX;
  uint *puVar25;
  uint *extraout_ECX_00;
  byte *pbVar26;
  uint *puVar27;
  uint *puVar28;
  undefined2 uVar30;
  undefined2 uVar31;
  short sVar32;
  char cVar34;
  undefined *extraout_EDX;
  uint *puVar33;
  char cVar35;
  char cVar38;
  char *unaff_EBX;
  uint *puVar36;
  uint *puVar37;
  int *unaff_EBP;
  char *pcVar39;
  int iVar40;
  int iVar41;
  undefined1 *unaff_ESI;
  char *pcVar42;
  char *pcVar43;
  char *pcVar44;
  byte *pbVar45;
  byte *pbVar46;
  char *unaff_EDI;
  uint *puVar47;
  uint *puVar48;
  undefined1 *puVar49;
  undefined4 *puVar50;
  undefined1 *puVar51;
  undefined2 in_CS;
  undefined2 in_DS;
  int in_FS_OFFSET;
  int in_GS_OFFSET;
  byte in_CF;
  bool bVar52;
  byte in_AF;
  bool bVar53;
  bool bVar54;
  undefined1 in_stack_00000000;
  undefined1 in_stack_00000001;
  undefined1 auStack_204 [510];
  undefined1 auStack_6 [3];
  undefined3 uStack_3;
  
  bVar15 = 0;
  uVar31 = CONCAT11(in_stack_00000001,in_stack_00000000);
  puVar48 = (uint *)(unaff_EBX + (int)param_1 * 2 + 0x6f);
  uVar20 = *puVar48;
  uVar2 = *puVar48;
  *puVar48 = (uint)(param_2 + uVar2 + in_CF);
  pcVar44 = unaff_ESI + 1;
  uVar30 = SUB42(param_2,0);
  out(*unaff_ESI,uVar30);
  if (*puVar48 == 0) {
code_r0x0041e3be:
    cVar10 = (char)param_1;
    *param_1 = *param_1 + cVar10;
    *param_1 = *param_1 + cVar10;
    piVar17 = (int *)((CONCAT31((int3)((uint)param_1 >> 8),cVar10 + *param_1) + 0x676e6152U ^ 0x10)
                     + 1);
    *(char *)((int)piVar17 * 2) = *(char *)((int)piVar17 * 2) + (char)param_3;
    cVar34 = (char)unaff_EBX;
    puVar48 = (uint *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                               CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',cVar34));
    pcVar42 = unaff_EDI + (uint)bVar15 * -2 + 1;
    cVar10 = in((short)param_2);
    *unaff_EDI = cVar10;
    *param_3 = *param_3 + 1;
    *piVar17 = (int)(*piVar17 + (int)piVar17);
    cVar10 = (char)piVar17;
    *(char *)piVar17 = *(char *)piVar17 + cVar10;
    *(char *)piVar17 = *(char *)piVar17 + cVar10;
    *(char *)piVar17 = *(char *)piVar17 + cVar10;
    pcVar18 = (char *)((int)piVar17 + *piVar17);
    pcVar18[0x6f] = pcVar18[0x6f] | (byte)param_2;
    *pcVar18 = *pcVar18 + (char)pcVar18;
    uVar11 = in(0x35);
    pbVar16 = (byte *)CONCAT31((int3)((uint)pcVar18 >> 8),uVar11);
    puVar25 = (uint *)(param_3 + 1);
    bVar54 = SCARRY1(*pbVar16,cVar34);
    *pbVar16 = *pbVar16 + cVar34;
    bVar52 = (char)*pbVar16 < '\0';
    if (!bVar54) {
code_r0x0041e45f:
      cVar10 = (char)((uint)pbVar16 >> 8);
      *(byte *)((int)(puVar48 + 0x10) + (int)unaff_EBP) =
           *(byte *)((int)(puVar48 + 0x10) + (int)unaff_EBP) + cVar10;
      *(byte *)((int)(puVar48 + 0x210010) + (int)unaff_EBP) =
           *(byte *)((int)(puVar48 + 0x210010) + (int)unaff_EBP) + (char)puVar25;
      pcVar43 = param_2 + 1;
      *(char *)((int)unaff_EBP + (int)pcVar42 * 4 + 0x58b80040) =
           *(char *)((int)unaff_EBP + (int)pcVar42 * 4 + 0x58b80040) + (char)pbVar16;
      pbVar16[0x100040bc] = pbVar16[0x100040bc] + cVar10;
      uVar20 = (uint)pbVar16 | *(uint *)((int)puVar25 + 1);
      cVar10 = (char)uVar20;
      pcVar18 = (char *)CONCAT22((short)(uVar20 >> 0x10),CONCAT11(0x49,cVar10));
      *pcVar18 = *pcVar18 + cVar10;
      cVar10 = cVar10 + (char)((uint)((int)puVar25 + 3) >> 8);
      pcVar18 = (char *)CONCAT31((int3)((uint)pcVar18 >> 8),cVar10);
      pcVar39 = (char *)((int)unaff_EBP + -1);
      pbVar16 = (byte *)((int)puVar48 + (int)(puVar25 + 1));
      *pbVar16 = *pbVar16 + (char)((uint)(puVar25 + 1) >> 8);
      pbVar16 = (byte *)((int)puVar48 + (int)((int)puVar25 + 5));
      *pbVar16 = *pbVar16 + 0x49;
      *pcVar18 = *pcVar18 + 'I';
      *pcVar43 = *pcVar43 + cVar10;
      unaff_EBP = &param_9;
      param_9._0_1_ = (byte)pcVar39;
      param_9._1_1_ = (undefined1)((uint)pcVar39 >> 8);
      param_9._2_1_ = (undefined1)((uint)pcVar39 >> 0x10);
      param_9._3_1_ = (undefined1)((uint)pcVar39 >> 0x18);
      pbVar16 = (byte *)func_0x3c422623(pcVar18,pcVar43,(char *)((int)puVar25 + 6));
      bVar54 = false;
      bVar52 = (int)(*extraout_ECX_00 & (uint)pbVar16) < 0;
      puVar25 = extraout_ECX_00;
      param_2 = extraout_EDX;
    }
    if (bVar54 != bVar52) {
      halt_baddata();
    }
    pbVar19 = (byte *)((int)puVar25 + 1);
  }
  else {
    out(*(undefined4 *)pcVar44,uVar30);
    cVar10 = in(uVar30);
    *unaff_EDI = cVar10;
    in_stack_00000000 = SUB41(unaff_EBX,0);
    puVar1 = (ushort *)(param_2 + 0x6f);
    sVar32 = ((short)pcVar44 + 4U & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
    cVar10 = in(uVar30);
    unaff_EDI[1] = cVar10;
    cVar10 = in(uVar30);
    unaff_EDI[2] = cVar10;
    pbVar16 = param_10;
    if (!CARRY4(uVar20,(uint)param_2) && !CARRY4((uint)(param_2 + uVar2),(uint)in_CF)) {
      param_1 = param_10;
      param_3 = (byte *)0x0;
      param_2 = param_8;
      pcVar18 = param_7;
      unaff_EBP = (int *)param_5;
      pcVar44 = param_4;
      pcVar42 = unaff_EBX;
      if (param_9 != 0) {
        param_8[(int)param_5 * 4 + 0x40] = param_8[(int)param_5 * 4 + 0x40] + param_8._1_1_;
        *param_4 = *param_4 + (byte)param_10;
        bVar52 = CARRY1(bRam6d726f46,(byte)param_10);
        bRam6d726f46 = bRam6d726f46 + (byte)param_10;
        if (bVar52) {
          param_10[0x10] = param_10[0x10] + (byte)param_7;
          pbVar16 = param_10 + 1;
          *param_8 = *param_8 + (byte)param_7;
        }
        *pbVar16 = *pbVar16 + (char)pbVar16;
        param_10._0_1_ = (byte)in_CS;
        param_10._1_1_ = (char)((ushort)in_CS >> 8);
        param_9._0_1_ = 0x72;
        param_9._1_1_ = 0xe3;
        param_9._2_1_ = 0x41;
        param_9._3_1_ = 0;
        pbVar16 = (byte *)(*(code *)param_8)();
        cVar10 = (char)pbVar16;
        *pbVar16 = *pbVar16 + cVar10;
        *extraout_ECX = *extraout_ECX + 1;
        *pbVar16 = *pbVar16 + cVar10;
        *pbVar16 = *pbVar16 + cVar10;
        *pbVar16 = *pbVar16 + cVar10;
        goto code_r0x0041e37c;
      }
code_r0x0041e39b:
      unaff_EBX = pcVar18;
      param_10._0_1_ = (byte)param_1;
      *param_1 = *param_1 + (byte)param_10;
      *param_1 = *param_1;
      *param_1 = *param_1 + (byte)param_10;
      *(byte **)param_1 = param_1 + *(int *)param_1;
      *(uint *)(param_3 + 0x6e) = *(uint *)(param_3 + 0x6e) | (uint)param_3;
      puVar1 = (ushort *)(param_2 + 0x65);
      sVar32 = ((ushort)pcVar44 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
      unaff_EDI = pcVar42 + (uint)bVar15 * -8 + 4;
      uVar30 = SUB42(param_2,0);
      uVar4 = in(uVar30);
      *(undefined4 *)pcVar42 = uVar4;
      pcVar42 = pcVar44 + (uint)bVar15 * -2 + 1;
      out(*pcVar44,uVar30);
      if (0 < sVar32) {
        *param_1 = *param_1 + (byte)param_10;
        *unaff_EBX = *unaff_EBX + (byte)param_10;
        *param_1 = *param_1 + (char)param_3;
        param_10._1_1_ = (char)((uint)param_1 >> 8);
        param_10._2_1_ = (undefined1)((uint)param_1 >> 0x10);
        param_10._3_1_ = (undefined1)((uint)param_1 >> 0x18);
        pcVar44 = pcVar42 + (uint)bVar15 * -8 + 4;
        out(*(undefined4 *)pcVar42,uVar30);
      }
      else {
        bVar13 = *param_1;
        *param_1 = *param_1 + (byte)param_10;
        *param_1 = *param_1 + (byte)param_10 + CARRY1(bVar13,(byte)param_10);
        unaff_EBX = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                     CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX)
                                    );
        param_1 = param_1 + 1;
        *(int *)param_3 = *(int *)param_3 + 1;
        param_10._0_1_ = (byte)&param_11;
        param_10._1_1_ = (char)((uint)&param_11 >> 8);
        param_10._2_1_ = (undefined1)((uint)&param_11 >> 0x10);
        param_10._3_1_ = (undefined1)((uint)&param_11 >> 0x18);
        *(int *)param_3 = *(int *)param_3 + 1;
        pcVar44 = pcVar42;
      }
      goto code_r0x0041e3be;
    }
code_r0x0041e37c:
    *pbVar16 = *pbVar16;
    bVar9 = (byte)pbVar16;
    *pbVar16 = *pbVar16 + bVar9;
    bVar13 = *pbVar16;
    *pbVar16 = *pbVar16 + bVar9;
    pcVar42 = (char *)CONCAT13(param_10._3_1_,CONCAT12(param_10._2_1_,uVar31));
    pcVar44 = (char *)CONCAT13(param_11._3_1_,
                               CONCAT12(param_11._2_1_,CONCAT11(param_11._1_1_,(undefined1)param_11)
                                       ));
    unaff_EBP = (int *)CONCAT13(param_12._3_1_,
                                CONCAT12(param_12._2_1_,CONCAT11(param_12._1_1_,(byte)param_12)));
    pcVar18 = (char *)CONCAT13(param_14._3_1_,CONCAT21(param_14._1_2_,(byte)param_14));
    param_2 = param_15;
    if (!CARRY1(bVar13,bVar9)) {
      unaff_EBP = (int *)(*(int *)(pcVar44 + -0x28) * 0x80041e2);
      cVar10 = (char)param_17;
      *param_17 = *param_17 + cVar10;
      *(int *)param_17 = *(int *)param_17 + -1;
      *param_17 = *param_17 + cVar10;
      *(int *)param_16 = *(int *)param_16 + 1;
      *param_17 = *param_17 + cVar10;
      *param_17 = *param_17 + cVar10;
      param_1 = param_17;
      param_3 = param_16;
      goto code_r0x0041e39b;
    }
    uVar30 = SUB42(param_15,0);
    out(*(undefined4 *)pcVar44,uVar30);
    pcVar43 = pcVar44 + (uint)bVar15 * -8 + 4 + (uint)bVar15 * -2 + 1;
    out(pcVar44[(uint)bVar15 * -8 + 4],uVar30);
    param_7._0_1_ = (byte)param_15;
    *param_17 = *param_17 + (byte)param_7;
    pbVar16 = param_17 + 1;
    cRam1dff0000 = cRam1dff0000 + (byte)param_14;
    cVar10 = (char)pbVar16;
    *pbVar16 = *pbVar16 + cVar10;
    *(int *)param_16 = *(int *)param_16 + 1;
    *pbVar16 = *pbVar16 + cVar10;
    *pbVar16 = *pbVar16 + cVar10;
    *pbVar16 = *pbVar16 + cVar10;
    *pbVar16 = *pbVar16;
    *pbVar16 = *pbVar16 + cVar10;
    param_15[(int)pcVar43 * 2 + 0x61] = param_15[(int)pcVar43 * 2 + 0x61] | (byte)param_7;
    puVar1 = (ushort *)(pcVar18 + 0x69);
    sVar32 = ((byte)param_12 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
    pcVar44 = pcVar43 + (uint)bVar15 * -2 + 1;
    out(*pcVar43,uVar30);
    pcVar43 = (char *)segment(in_DS,(short)CONCAT21(param_14._1_2_,(byte)param_14) + (short)pcVar44)
    ;
    *pcVar43 = *pcVar43 + (byte)param_7;
    pbVar19 = param_17 + 2;
    *(char *)((int)pbVar19 * 2) = *(char *)((int)pbVar19 * 2) + (byte)param_14;
    param_6._1_1_ = (char)param_14._1_2_ * '\x02';
    puVar48 = (uint *)CONCAT22((short)((uint)pcVar18 >> 0x10),CONCAT11(param_6._1_1_,(byte)param_14)
                              );
    param_9._0_1_ = (byte)pbVar19;
    param_9._1_1_ = (undefined1)((uint)pbVar19 >> 8);
    param_9._2_1_ = (undefined1)((uint)pbVar19 >> 0x10);
    param_9._3_1_ = (undefined1)((uint)pbVar19 >> 0x18);
    param_8._0_1_ = (char)param_16;
    param_8._1_1_ = (char)((uint)param_16 >> 8);
    param_8._2_1_ = (undefined1)((uint)param_16 >> 0x10);
    param_8._3_1_ = (byte)((uint)param_16 >> 0x18);
    param_7._1_1_ = (byte)((uint)param_15 >> 8);
    param_7._2_1_ = (char)((uint)param_15 >> 0x10);
    param_7._3_1_ = (undefined1)((uint)param_15 >> 0x18);
    param_6._0_1_ = (byte)param_14;
    param_6._2_1_ = (char)(param_14._1_2_ >> 8);
    param_6._3_1_ = param_14._3_1_;
    param_5._0_1_ = SUB41(&param_10,0);
    param_5._1_1_ = (char)((uint)&param_10 >> 8);
    param_5._2_2_ = (undefined2)((uint)&param_10 >> 0x10);
    in_stack_00000000 = SUB41(pcVar44,0);
    param_10._0_1_ = (byte)uVar31;
    param_10._1_1_ = (char)((ushort)uVar31 >> 8);
    *(int *)param_16 = *(int *)param_16 + 1;
    *(byte **)pbVar19 = pbVar19 + *(int *)pbVar19;
    *pbVar19 = *pbVar19 + (byte)param_9;
    *pbVar19 = *pbVar19 + (byte)param_9;
    param_17[3] = param_17[3] + (byte)param_9;
    pbVar16 = param_17 + 0x69560702;
    param_4 = (char *)unaff_EBP;
    if ((byte *)0x96a9f8ff < pbVar19) {
      *pbVar16 = *pbVar16;
      bVar9 = (byte)pbVar16;
      *pbVar16 = *pbVar16 + bVar9;
      *pbVar16 = *pbVar16 + bVar9;
      bVar13 = *pbVar16;
      *pbVar16 = *pbVar16 + bVar9;
      uVar20 = (uint)pbVar16 >> 8;
      *pbVar16 = *pbVar16 + bVar9;
      *pbVar16 = *pbVar16 + bVar9;
      *pbVar16 = *pbVar16 + bVar9;
      *pbVar16 = *pbVar16 + bVar9;
      cVar10 = in(0x41);
      *param_15 = *param_15 + cVar10;
      piVar17 = (int *)in(0x41);
      *(char *)piVar17 = (char)*piVar17 + (char)param_8 + '\x01';
      *piVar17 = (int)(*piVar17 + (int)piVar17);
      pbVar16 = (byte *)(CONCAT22((short)((uint)piVar17 >> 0x10),
                                  CONCAT11((char)((uint)piVar17 >> 8) * '\x02',(char)piVar17)) ^
                        0x70180041);
      puVar25 = (uint *)(CONCAT22((short)((uint)param_16 >> 0x10),
                                  CONCAT11((param_8._1_1_ - (char)uVar20) - CARRY1(bVar13,bVar9),
                                           (char)param_8)) + 2);
      goto code_r0x0041e45f;
    }
    pbVar19 = param_16 + 1;
    param_17[(int)pbVar19 * 2 + 0x69560743] =
         param_17[(int)pbVar19 * 2 + 0x69560743] + param_6._1_1_;
  }
  cVar34 = param_10._1_1_;
  cVar10 = param_7._2_1_;
  bVar7 = param_7._1_1_;
  cVar23 = (char)((uint)param_2 >> 8);
  *pbVar16 = *pbVar16 + cVar23;
  pbVar16 = (byte *)CONCAT31((int3)((uint)pbVar16 >> 8),(char)pbVar16 + (char)param_2 + cVar23);
  out(pcVar44[-1],(short)param_2);
  pbVar26 = pbVar19 + 2;
  pbVar16[-0x27ffbe7b] = pbVar16[-0x27ffbe7b] + (char)param_2;
  pcVar18 = pcVar44 + (uint)bVar15 * -2 + (uint)bVar15 * -2 + 1;
  *pcVar42 = pcVar44[(uint)bVar15 * -2];
  *(code **)pbVar26 = TWinControl_virtual_20 + *(int *)pbVar26;
  *pbVar16 = *pbVar16 << 1 | (char)*pbVar16 < '\0';
  puVar25 = (uint *)(param_2 + 1);
  cVar35 = (char)puVar48;
  *pbVar16 = *pbVar16 + cVar35;
  iVar40 = *(int *)pbVar26;
  pbVar26 = (byte *)(iVar40 * -0x24);
  pbVar16 = (byte *)((int)puVar25 + (int)unaff_EBP * 2);
  cVar23 = (char)((uint)pbVar26 >> 8);
  *pbVar16 = *pbVar16 + cVar23;
  pcVar44 = (char *)(iVar40 * -0x48 + 0x6ac00042);
  cVar38 = (char)((uint)puVar48 >> 8);
  *pcVar44 = *pcVar44 + cVar38;
  pbVar26[0x6a] = pbVar26[0x6a] + (char)((uint)(pbVar19 + 5) >> 8);
  puVar27 = (uint *)(pbVar19 + 6);
  bVar13 = *pbVar26;
  bVar29 = (byte)((uint)puVar27 >> 8);
  *pbVar26 = *pbVar26 + bVar29;
  bVar9 = *pbVar26;
  if (!CARRY1(bVar13,bVar29)) {
    *puVar27 = *puVar27 + 0x58;
    LOCK();
    *(char *)puVar27 = (char)pbVar26;
    UNLOCK();
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  puVar47 = (uint *)(pcVar42 + (uint)bVar15 * -2 + 1 + (uint)bVar15 * -2 + 1);
  uVar30 = SUB42(puVar25,0);
  cVar3 = in(uVar30);
  pcVar42[(uint)bVar15 * -2 + 1] = cVar3;
  iVar40 = *(int *)(pcVar18 + 0x67) * 0x436e6957;
  out(*(undefined4 *)pcVar18,uVar30);
  pbVar16 = (byte *)(pcVar18 + (uint)bVar15 * -8 + 4 + (uint)bVar15 * -2 + 1);
  out(pcVar18[(uint)bVar15 * -8 + 4],uVar30);
  cVar12 = (char)param_15;
  uVar11 = SUB41(param_16,0);
  param_7._1_1_ = (byte)in_CS;
  cVar3 = param_7._1_1_;
  param_7._2_1_ = (char)((ushort)in_CS >> 8);
  cVar8 = param_7._2_1_;
  bVar52 = true;
  param_7._1_1_ = bVar7;
  param_7._2_1_ = cVar10;
  if (bVar9 == 0) {
code_r0x0041e59e:
    puVar37 = puVar48;
    if (bVar52) {
      *(byte **)(pbVar26 + in_GS_OFFSET) = pbVar26 + *(int *)(pbVar26 + in_GS_OFFSET);
      goto code_r0x0041e61c;
    }
    puVar48 = (uint *)((int)puVar47 + (uint)bVar15 * -2 + 1);
    bVar13 = in((short)puVar25);
    *(byte *)puVar47 = bVar13;
    *(byte **)(pbVar26 + in_GS_OFFSET) = pbVar26 + *(int *)(pbVar26 + in_GS_OFFSET);
    *pbVar26 = *pbVar26 + (char)pbVar26;
    cRam90000000 = cRam90000000 + (char)pbVar26;
code_r0x0041e5ac:
    pbVar26 = (byte *)in(0x41);
    cVar10 = (char)pbVar26;
    *pbVar16 = *pbVar16 + cVar10;
    uVar30 = SUB42(puVar25,0);
    out(*(undefined4 *)pbVar16,uVar30);
    pbVar45 = pbVar16 + (uint)bVar15 * -8 + 4 + (uint)bVar15 * -2 + 1;
    out(pbVar16[(uint)bVar15 * -8 + 4],uVar30);
    pbVar19 = (byte *)((int)puVar25 + in_GS_OFFSET + 0x73);
    bVar13 = (byte)((uint)pbVar26 >> 8);
    *pbVar19 = *pbVar19 | bVar13;
    param_8._1_1_ = (char)puVar37;
    param_8._2_1_ = (undefined1)((uint)puVar37 >> 8);
    param_8._3_1_ = (byte)((uint)puVar37 >> 0x10);
    param_9._0_1_ = (byte)((uint)puVar37 >> 0x18);
    iVar40 = (int)((longlong)*(int *)(pbVar45 + 0x67) * 0x620a656c);
    if ((longlong)iVar40 == (longlong)*(int *)(pbVar45 + 0x67) * 0x620a656c) {
      bVar52 = false;
      pbVar16 = pbVar45;
      if (*pbVar19 != 0) goto code_r0x0041e618;
code_r0x0041e679:
      puVar27 = (uint *)((int)puVar27 + -1);
      pbVar16 = pbVar45 + 1;
      pbVar45 = pbVar45 + (uint)bVar15 * -8 + 5;
      out(*(undefined4 *)pbVar16,(short)puVar25);
      goto code_r0x0041e67f;
    }
    puVar49 = (undefined1 *)(*(int *)((int)puVar25 + 0x65) * 0x656c6261);
    *(byte *)((int)puVar25 + 0x73) = *(byte *)((int)puVar25 + 0x73) | bVar13;
    bVar52 = (longlong)((int)&param_10 + 1) != (longlong)(int)puVar27[0x1b] * 0x620c676f;
    if (!bVar52) goto code_r0x0041e62b;
    out(*(undefined4 *)pbVar45,uVar30);
    pbVar16 = pbVar45 + (uint)bVar15 * -8 + 4 + (uint)bVar15 * -8 + 4;
    out(*(undefined4 *)(pbVar45 + (uint)bVar15 * -8 + 4),uVar30);
    puVar50 = (undefined4 *)(puVar49 + (uint)bVar15 * -2 + 1);
    uVar14 = in(uVar30);
    *puVar49 = uVar14;
    param_9._1_1_ = SUB41(puVar50,0);
    param_9._2_1_ = (undefined1)((uint)puVar50 >> 8);
    param_9._3_1_ = (undefined1)((uint)puVar50 >> 0x10);
    param_10._0_1_ = (byte)((uint)puVar50 >> 0x18);
    iVar41 = (int)((longlong)*(int *)(pbVar16 + 100) * 0x620d776f);
    if ((longlong)iVar41 == (longlong)*(int *)(pbVar16 + 100) * 0x620d776f) {
      uVar4 = in(uVar30);
      *puVar50 = uVar4;
      lVar6 = (longlong)*(int *)((int)puVar25 + 0x65) * 0x73770b64;
      bVar52 = (int)lVar6 != lVar6;
      goto code_r0x0041e63f;
    }
    puVar48 = (uint *)(*(int *)((int)puVar25 + 0x65) * 0x6c6f6f54);
    param_8._1_1_ = (char)puVar48;
    param_8._2_1_ = (undefined1)((uint)puVar48 >> 8);
    param_8._3_1_ = (byte)((uint)puVar48 >> 0x10);
    param_9._0_1_ = (byte)((uint)puVar48 >> 0x18);
    iVar40 = (int)((longlong)*(int *)(pbVar16 + -0x75) * 0x540c03c0);
    puVar25 = (uint *)((int)puVar25 + 1);
    pbVar45 = pbVar16 + (uint)bVar15 * -8 + 4;
    out(*(undefined4 *)pbVar16,(short)puVar25);
    if ((longlong)iVar40 == (longlong)*(int *)(pbVar16 + -0x75) * 0x540c03c0) {
      if (puVar25 != (uint *)0x0) {
        puVar47 = (uint *)((int)puVar48 + (uint)bVar15 * -2 + 1);
        bVar13 = in((short)puVar25);
        *(byte *)puVar48 = bVar13;
        *(byte **)(pbVar26 + in_GS_OFFSET) = pbVar26 + *(int *)(pbVar26 + in_GS_OFFSET);
        *pbVar26 = *pbVar26 + cVar10;
        *(char *)puVar27 = (char)*puVar27 + cVar10;
        goto code_r0x0041e604;
      }
      *(uint *)(pbVar45 + 0x73) = *(uint *)(pbVar45 + 0x73) | (int)&param_8 + 1U;
      iVar40 = iVar40 + -1;
      goto code_r0x0041e679;
    }
    *pbVar26 = *pbVar26 + cVar10;
    pbVar26 = pbVar26 + -1;
    out(0x41,(char)pbVar26);
code_r0x0041e660:
    bVar13 = *pbVar26;
    bVar9 = (byte)puVar27;
    bVar52 = SCARRY1(*pbVar26,bVar9);
    *pbVar26 = *pbVar26 + bVar9;
    param_7._1_1_ = bVar7;
    if (CARRY1(bVar13,bVar9)) {
      pbVar16 = pbVar45 + (uint)bVar15 * -8 + 4;
      out(*(undefined4 *)pbVar45,(short)puVar25);
      bVar54 = true;
      goto code_r0x0041e6d5;
    }
code_r0x0041e6b4:
    iVar40 = *(int *)(pbVar45 + 0x69) * 0x657a696d;
code_r0x0041e6be:
    uVar20 = iVar40 - 1;
    puVar47 = (uint *)CONCAT13((byte)param_9,
                               CONCAT12(param_8._3_1_,CONCAT11(param_8._2_1_,param_8._1_1_)));
    pbVar45 = (byte *)CONCAT13((byte)param_10,
                               CONCAT12(param_9._3_1_,CONCAT11(param_9._2_1_,param_9._1_1_)));
    iVar40 = CONCAT13((undefined1)param_11,
                      CONCAT12(param_10._3_1_,CONCAT11(param_10._2_1_,param_10._1_1_)));
    puVar37 = (uint *)CONCAT13((byte)param_13,
                               CONCAT12(param_12._3_1_,CONCAT11(param_12._2_1_,param_12._1_1_)));
    uVar30 = CONCAT11(param_13._2_1_,param_13._1_1_);
    puVar25 = (uint *)CONCAT13((byte)param_14,CONCAT12(param_13._3_1_,uVar30));
    puVar28 = (uint *)CONCAT13(cVar12,CONCAT12(param_14._3_1_,param_14._1_2_));
    pbVar26 = (byte *)CONCAT13(uVar11,param_15._1_3_);
    puVar27 = puVar28;
    if ((int)uVar20 < 0) {
      if ((POPCOUNT(uVar20 & 0xff) & 1U) == 0) goto code_r0x0041e795;
      pbVar19 = pbVar45 + (uint)bVar15 * -2 + 1;
      out(*pbVar45,uVar30);
      puVar48 = (uint *)((int)puVar47 + (uint)bVar15 * -2);
      bVar13 = in(uVar30);
      *(byte *)((int)puVar47 + -1) = bVar13;
      puVar36 = puVar37;
      if (-1 < (int)puVar47 + -1) goto DelphiMetadata_0041e744;
      bVar54 = false;
      if (!SBORROW4((int)puVar47,1)) {
        param_6._1_1_ = param_12._1_1_;
        param_6._2_1_ = param_12._2_1_;
        param_6._3_1_ = param_12._3_1_;
        param_7._0_1_ = (byte)param_13;
        puVar1 = (ushort *)((int)puVar25 + 0x65);
        sVar32 = ((ushort)pbVar19 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
        goto code_r0x0041e73b;
      }
      pbVar16 = pbVar19 + (uint)bVar15 * -2 + 1;
      out(*pbVar19,uVar30);
code_r0x0041e7a8:
      bVar13 = *pbVar26;
      bVar9 = (byte)pbVar26;
      pbVar26 = (byte *)CONCAT31((int3)((uint)pbVar26 >> 8),bVar9 + *pbVar26);
      pbVar19 = pbVar16 + (uint)bVar15 * -2 + 1;
      out(*pbVar16,(short)puVar25);
      puVar47 = puVar37;
      if (CARRY1(bVar9,bVar13)) {
        *(byte **)pbVar19 = pbVar26 + *(int *)pbVar19;
      }
code_r0x0041e7b4:
      pbVar16 = (byte *)((int)puVar48 + -1);
      puVar1 = (ushort *)((char *)((int)puVar28 + 6) + (int)pbVar26);
      sVar32 = ((ushort)pbVar19 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
      puVar27 = (uint *)((int)puVar28 + 1);
      puVar1 = (ushort *)((int)puVar28 + iVar40 * 2 + 0x70);
      sVar32 = ((ushort)pbVar19 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
      uVar31 = SUB42(puVar25,0);
      out(*pbVar19,uVar31);
      pbVar45 = (byte *)((uint)pbVar26 | 0x54);
      puVar37 = (uint *)((int)puVar47 + 1);
      puVar48 = (uint *)((int)puVar48 + (uint)bVar15 * -2);
      bVar13 = in(uVar31);
      *pbVar16 = bVar13;
      pbVar16 = pbVar19 + (uint)bVar15 * -2 + 1 + (uint)bVar15 * -8 + 4;
      out(*(undefined4 *)(pbVar19 + (uint)bVar15 * -2 + 1),uVar31);
      pbVar19 = (byte *)((int)puVar47 + iVar40 + 0x41);
      *pbVar19 = *pbVar19 + (char)((uint)pbVar26 >> 8);
      pbVar19 = (byte *)((int)puVar47 + iVar40 + 0x7c40041);
      *pbVar19 = *pbVar19 + (char)puVar27;
      puVar25 = (uint *)((int)puVar25 + 1);
      pcVar44 = (char *)(iVar40 + 0xb4c0040 + (int)puVar48 * 4);
      *pcVar44 = *pcVar44 + (char)pbVar45;
code_r0x0041e842:
      puVar25 = (uint *)((int)puVar25 + 1);
      pbVar45[0x100040bc] = pbVar45[0x100040bc] + (char)((uint)pbVar45 >> 8);
code_r0x0041e849:
      pbVar26 = (byte *)((uint)pbVar45 | *puVar27);
      puVar27 = (uint *)((int)puVar27 + -1);
      if (puVar27 == (uint *)0x0 || pbVar26 == (byte *)0x0) {
        cVar10 = (char)((uint)puVar27 >> 8);
        pbVar26[9] = pbVar26[9] + cVar10;
        puVar25 = (uint *)((int)puVar25 + 2);
        pbVar26 = (byte *)CONCAT31((int3)((uint)pbVar26 >> 8),(char)pbVar26 + cVar10);
code_r0x0041e845:
        puVar27 = (uint *)((int)puVar27 + 1);
        bVar15 = (char)pbVar26 + (char)((uint)pbVar26 >> 8);
        pbVar26 = (byte *)CONCAT31((int3)((uint)pbVar26 >> 8),bVar15);
        *(byte *)puVar25 = (byte)*puVar25 | bVar15;
        uRam0b10003c = 0xe8004209;
        iVar40 = iVar40 + -1;
      }
      goto code_r0x0041e856;
    }
    uVar20 = in(uVar30);
    *puVar47 = uVar20;
    lVar6 = (longlong)*(int *)((int)puVar25 + 0x65) * 0x48696206;
    puVar49 = (undefined1 *)lVar6;
    puVar47 = (uint *)(puVar49 + (uint)bVar15 * -2 + 1);
    uVar14 = in(uVar30);
    *puVar49 = uVar14;
    bVar53 = true;
    bVar52 = true;
    if ((int)puVar49 != lVar6) {
code_r0x0041e6d7:
      puVar48 = puVar47;
      cVar10 = param_8._1_1_;
      if (!bVar53) {
code_r0x0041e6da:
        param_8._1_1_ = cVar10;
        puVar1 = (ushort *)((int)puVar48 + 0x6e);
        sVar32 = ((ushort)iVar40 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
        out(0x41,(char)pbVar26);
        goto code_r0x0041e6e2;
      }
code_r0x0041e723:
      bVar54 = true;
      pbVar46 = pbVar45;
      if (!bVar52) goto code_r0x0041e725;
      *pbVar26 = *pbVar26 + (char)pbVar26;
      puVar47[-0x1c] = puVar47[-0x1c] + 1;
      goto DelphiMetadata_0041e79c;
    }
code_r0x0041e6d1:
    bVar54 = false;
    pbVar26 = (byte *)((uint)pbVar26 | 0x54);
    puVar27 = puVar28;
    puVar33 = (uint *)((int)puVar25 + 1);
    puVar36 = puVar37;
    pbVar19 = pbVar45;
    puVar48 = puVar47;
    puVar47 = puVar25;
    do {
      puVar37 = puVar36;
      bVar52 = SCARRY4((int)puVar47,1);
      pbVar16 = pbVar19 + (uint)bVar15 * -8 + 4;
      out(*(undefined4 *)pbVar19,(short)puVar33);
      puVar25 = puVar33;
code_r0x0041e6d5:
      bVar53 = false;
      puVar28 = puVar27;
      pbVar45 = pbVar16;
      pbVar19 = pbVar16;
      puVar47 = puVar48;
      if (!bVar54) goto code_r0x0041e6d7;
code_r0x0041e73b:
      pbVar16 = pbVar19 + (uint)bVar15 * -2 + 1;
      uVar30 = SUB42(puVar25,0);
      out(*pbVar19,uVar30);
      puVar36 = (uint *)((int)puVar37 + 1);
      pbVar19 = pbVar16 + (uint)bVar15 * -2 + 1;
      out(*pbVar16,uVar30);
      if (puVar36 == (uint *)0x0) {
        pbVar16 = pbVar19 + (uint)bVar15 * -2 + 1;
        out(*pbVar19,uVar30);
        puVar37 = puVar36;
        goto code_r0x0041e7a8;
      }
      puVar27 = puVar28;
      puVar33 = puVar25;
      puVar47 = puVar37;
    } while (bVar54);
DelphiMetadata_0041e744:
    param_5._1_1_ = (char)&param_6 + '\x01';
    puVar37 = puVar36;
    bVar52 = CARRY4((uint)puVar28,*puVar37);
    puVar28 = (uint *)((int)puVar28 + *puVar37);
    param_5._2_2_ = (undefined2)((uint)((int)&param_6 + 1) >> 8);
    param_6._0_1_ = (byte)((uint)((int)&param_6 + 1) >> 0x18);
    param_8._1_1_ = (char)pbVar26;
    param_8._2_1_ = (undefined1)((uint)pbVar26 >> 8);
    param_8._3_1_ = (byte)((uint)pbVar26 >> 0x10);
    param_9._0_1_ = (byte)((uint)pbVar26 >> 0x18);
    puVar47 = puVar37;
    if (bVar52) goto code_r0x0041e7b4;
    pbVar46 = pbVar19 + (uint)bVar15 * -2 + 1;
    out(*pbVar19,(short)puVar25);
    puVar27 = (uint *)0x0;
    puVar47 = puVar48;
    if (puVar28 != (uint *)0x0) goto code_r0x0041e74d;
code_r0x0041e7a0:
    puVar48 = (uint *)((int)puVar47 + (uint)bVar15 * -2 + 1);
    bVar13 = in((short)puVar25);
    *(byte *)puVar47 = bVar13;
    pbVar16 = pbVar46 + (uint)bVar15 * -8 + 4;
    out(*(undefined4 *)pbVar46,(short)puVar25);
    cVar10 = (char)pbVar26;
    *pbVar26 = *pbVar26 + cVar10;
    *pbVar26 = *pbVar26 + cVar10;
    *pbVar26 = *pbVar26 + cVar10;
    pbVar26 = (byte *)CONCAT31((int3)((uint)pbVar26 >> 8),cVar10 + (char)puVar27);
  }
  else {
    pbVar45 = pbVar16 + 4;
    out(*(undefined4 *)pbVar16,uVar30);
    pbVar16 = (byte *)((int)puVar47 + (uint)bVar15 * -2 + 1);
    bVar13 = in(uVar30);
    *(byte *)puVar47 = bVar13;
    puVar27 = (uint *)(pbVar16 + (uint)bVar15 * -2 + 1);
    bVar13 = in(uVar30);
    *pbVar16 = bVar13;
    bVar13 = in(0x41);
    pbVar16 = (byte *)(CONCAT31((int3)((uint)pbVar26 >> 8),bVar13) + (int)puVar27);
    *pbVar16 = *pbVar16 + (char)puVar25;
    *(byte *)puVar48 = (byte)*puVar48 + (char)(pbVar19 + 7);
    bVar52 = CARRY1(bRam6d726f46,bVar13);
    bRam6d726f46 = bRam6d726f46 + bVar13;
    if (bVar52) {
      *(byte *)((int)puVar48 + 0x41) = *(byte *)((int)puVar48 + 0x41) + bVar13;
code_r0x0041e543:
      puVar25 = (uint *)CONCAT22((short)((uint)pbVar26 >> 0x10),CONCAT11(cVar23 + cVar38,bVar13));
      *(byte *)puVar25 = (char)*puVar25 + bVar13;
      pbVar16 = *(byte **)(pbVar19 + 0x10049 + (int)puVar25);
      param_9._1_1_ = (undefined1)((uint)pbVar16 >> 8);
      param_9._2_1_ = (undefined1)((uint)pbVar16 >> 0x10);
      param_9._3_1_ = (undefined1)((uint)pbVar16 >> 0x18);
      *(byte *)puVar25 = (char)*puVar25 + bVar13;
      *(byte *)puVar25 = (char)*puVar25 + bVar13;
      *(byte *)(puVar25 + -0x20000000) = (char)puVar25[-0x20000000] + bVar13;
      *puVar25 = *puVar25 | (uint)puVar25;
      param_8._2_1_ = (undefined1)((uint)puVar48 >> 0x10);
      param_8._3_1_ = (byte)((uint)puVar48 >> 0x18);
      puVar1 = (ushort *)(param_2 + 0x70);
      sVar32 = ((ushort)pbVar45 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
      bVar13 = in(uVar30);
      *(byte *)puVar27 = bVar13;
      bVar13 = in(uVar30);
      *(byte *)((int)puVar27 + (uint)bVar15 * -2 + 1) = bVar13;
      puVar37 = (uint *)CONCAT13(param_12._3_1_,
                                 CONCAT12(param_12._2_1_,CONCAT11(param_12._1_1_,(byte)param_12)));
      puVar25 = (uint *)CONCAT13(param_13._3_1_,
                                 CONCAT12(param_13._2_1_,CONCAT11(param_13._1_1_,(byte)param_13)));
      puVar27 = (uint *)0x0;
      param_8._0_1_ = cVar35;
      if (CONCAT13(param_14._3_1_,CONCAT21(param_14._1_2_,(byte)param_14)) != 0) {
        *param_15 = *param_15 + cVar12;
        *(undefined **)param_15 = param_15 + *(int *)param_15;
        piVar17 = (int *)(param_15 + 1);
        *puVar25 = (uint)(*puVar25 + (int)piVar17);
        *piVar17 = (int)(*piVar17 + (int)piVar17);
        cVar10 = (char)piVar17;
        *(char *)piVar17 = (char)*piVar17 + cVar10;
        *(char *)piVar17 = (char)*piVar17 + cVar10;
        param_15[-0x7fffffff] = param_15[-0x7fffffff] + cVar10;
        puVar47 = puVar37;
        pbVar45 = pbVar16;
        puVar27 = puVar48;
        param_8._1_1_ = cVar38;
        goto code_r0x0041e587;
      }
      goto code_r0x0041e5ac;
    }
    puVar47 = puVar48;
    if (pbVar19 + 7 != (byte *)0x0) goto code_r0x0041e543;
code_r0x0041e587:
    param_9._0_1_ = (byte)puVar47;
    param_9._1_1_ = (undefined1)((uint)puVar47 >> 8);
    param_9._2_1_ = (undefined1)((uint)puVar47 >> 0x10);
    param_9._3_1_ = (undefined1)((uint)puVar47 >> 0x18);
    puVar1 = (ushort *)((int)puVar25 + 0x6f);
    sVar32 = ((ushort)pbVar45 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
    bVar13 = in((short)puVar25);
    *(byte *)puVar27 = bVar13;
    bVar13 = in((short)puVar25);
    *(byte *)((int)puVar27 + (uint)bVar15 * -2 + 1) = bVar13;
    puVar50 = (undefined4 *)
              CONCAT13(param_10._3_1_,
                       CONCAT12(param_10._2_1_,CONCAT11(param_10._1_1_,(byte)param_10)));
    iVar40 = CONCAT13(param_11._3_1_,
                      CONCAT12(param_11._2_1_,CONCAT11(param_11._1_1_,(undefined1)param_11)));
    puVar48 = (uint *)CONCAT13(param_13._3_1_,
                               CONCAT12(param_13._2_1_,CONCAT11(param_13._1_1_,(byte)param_13)));
    puVar25 = (uint *)CONCAT13(param_14._3_1_,CONCAT21(param_14._1_2_,(byte)param_14));
    pbVar16 = (byte *)((int)puVar50 + (int)param_16 * 2 + 0x6f);
    bVar13 = *pbVar16;
    *pbVar16 = *pbVar16 + (byte)param_14;
    pbVar26 = param_16;
    puVar27 = (uint *)param_15;
    if (!CARRY1(bVar13,(byte)param_14)) {
      puVar25 = (uint *)((int)puVar25 + 1);
      bVar52 = puVar25 == (uint *)0x0;
      pbVar16 = (byte *)(puVar50 + (uint)bVar15 * -2 + 1);
      out(*puVar50,(short)puVar25);
      goto code_r0x0041e59e;
    }
code_r0x0041e604:
    *pbVar26 = *pbVar26 + (char)pbVar26;
    pbVar26[-0x6fffbe1b] = pbVar26[-0x6fffbe1b] + (char)puVar25;
    bVar52 = (char *)((int)puVar27 + *(int *)((int)&param_9 + (int)puVar25 * 2 + 1)) == (char *)0x0;
    param_9._1_1_ = SUB41(puVar47,0);
    param_9._2_1_ = (undefined1)((uint)puVar47 >> 8);
    param_9._3_1_ = (undefined1)((uint)puVar47 >> 0x10);
    param_10._0_1_ = (byte)((uint)puVar47 >> 0x18);
    iVar40 = CONCAT13((byte)param_12,
                      CONCAT12(param_11._3_1_,CONCAT11(param_11._2_1_,param_11._1_1_)));
    puVar37 = (uint *)CONCAT13((byte)param_14,
                               CONCAT12(param_13._3_1_,CONCAT11(param_13._2_1_,param_13._1_1_)));
    puVar25 = (uint *)CONCAT13(cVar12,CONCAT12(param_14._3_1_,param_14._1_2_));
    puVar27 = (uint *)CONCAT13(uVar11,param_15._1_3_);
    pbVar26 = (byte *)CONCAT13(param_17._0_1_,param_16._1_3_);
    pbVar16 = (byte *)CONCAT13((undefined1)param_11,
                               CONCAT12(param_10._3_1_,CONCAT11(param_10._2_1_,param_10._1_1_)));
    puVar48 = puVar47;
code_r0x0041e618:
    pbVar45 = pbVar16;
    if (!bVar52) {
      *(byte **)pbVar26 = pbVar26 + *(int *)pbVar26;
code_r0x0041e61c:
      cVar10 = (char)pbVar26;
      *pbVar26 = *pbVar26 + cVar10;
      *(byte *)puVar25 = (byte)*puVar25 + cVar10;
      *pbVar26 = *pbVar26 + cVar10;
      *pbVar16 = *pbVar16 + (char)puVar27;
      puVar27 = (uint *)((int)puVar27 + 1);
      bVar52 = CARRY1(*pbVar26,(byte)puVar27);
      *pbVar26 = *pbVar26 + (byte)puVar27;
      if (!bVar52 && *pbVar26 != 0) {
code_r0x0041e69d:
        *(byte *)puVar37 = (byte)*puVar37 + (char)pbVar26;
        *pbVar26 = *pbVar26 + (char)pbVar26;
        pbVar16[0x620c0041] = pbVar16[0x620c0041] + (char)puVar27;
        iVar40 = iVar40 + -1;
        pbVar45 = pbVar16 + (uint)bVar15 * -2 + 1;
        out(*pbVar16,(short)*(undefined4 *)((int)puVar37 + 0x79) * 0x7473);
        if (iVar40 == 0) goto code_r0x0041e6b4;
        goto code_r0x0041e6be;
      }
      pbVar45 = pbVar16 + -1;
code_r0x0041e62b:
      pbVar16 = pbVar45 + (uint)bVar15 * -8 + 4;
      out(*(undefined4 *)pbVar45,(short)puVar25);
      if (bVar52) {
code_r0x0041e69b:
        *pbVar26 = *pbVar26 + (char)pbVar26;
        goto code_r0x0041e69d;
      }
      puVar49 = (undefined1 *)
                CONCAT13((byte)param_9,CONCAT12(param_8._3_1_,CONCAT11(param_8._2_1_,param_8._1_1_))
                        );
      uVar14 = in(CONCAT11(param_13._2_1_,param_13._1_1_));
      *puVar49 = uVar14;
      iVar41 = *(int *)((CONCAT13((byte)param_10,
                                  CONCAT12(param_9._3_1_,CONCAT11(param_9._2_1_,param_9._1_1_))) |
                        *(uint *)(puVar49 + (uint)bVar15 * -2 + 0x74)) + 0x69) * 0x657a696d;
      bVar52 = false;
code_r0x0041e63f:
      puVar50 = (undefined4 *)
                CONCAT13((byte)param_10,
                         CONCAT12(param_9._3_1_,CONCAT11(param_9._2_1_,param_9._1_1_)));
      pbVar16 = (byte *)CONCAT13((undefined1)param_11,
                                 CONCAT12(param_10._3_1_,CONCAT11(param_10._2_1_,param_10._1_1_)));
      iVar40 = CONCAT13((byte)param_12,
                        CONCAT12(param_11._3_1_,CONCAT11(param_11._2_1_,param_11._1_1_)));
      puVar37 = (uint *)CONCAT13((byte)param_14,
                                 CONCAT12(param_13._3_1_,CONCAT11(param_13._2_1_,param_13._1_1_)));
      puVar25 = (uint *)CONCAT13(cVar12,CONCAT12(param_14._3_1_,param_14._1_2_));
      puVar27 = (uint *)CONCAT13(uVar11,param_15._1_3_);
      pbVar26 = (byte *)CONCAT13(param_17._0_1_,param_16._1_3_);
      if (-1 < iVar41 + -1) {
        uVar4 = in(param_14._1_2_);
        *puVar50 = uVar4;
        lVar6 = (longlong)*(int *)((int)puVar25 + 0x65) * 0x540a0364;
        puVar47 = (uint *)lVar6;
        pbVar19 = pbVar16 + 1;
        pbVar45 = pbVar16 + (uint)bVar15 * -8 + 5;
        out(*(undefined4 *)pbVar19,param_14._1_2_);
        bVar52 = SCARRY4((int)pbVar16,1);
        if ((int)puVar47 != lVar6) {
          if ((POPCOUNT((uint)pbVar19 & 0xff) & 1U) != 0) goto code_r0x0041e6be;
          goto code_r0x0041e723;
        }
        param_7._1_1_ = (char)&param_8 + 1;
        param_8._1_1_ = param_13._1_1_;
        param_8._2_1_ = param_13._2_1_;
        param_8._3_1_ = param_13._3_1_;
        param_9._0_1_ = (byte)param_14;
        if (pbVar19 != (byte *)0x0) {
          puVar48 = (uint *)((int)puVar47 + (uint)bVar15 * -2 + 1);
          bVar13 = in(param_14._1_2_);
          *(byte *)puVar47 = bVar13;
          *(byte **)(pbVar26 + in_GS_OFFSET) = pbVar26 + *(int *)(pbVar26 + in_GS_OFFSET);
          cVar10 = (char)((uint)param_16 >> 8);
          *pbVar26 = *pbVar26 + cVar10;
          *(byte *)puVar37 = (byte)*puVar37 + cVar10;
          *pbVar26 = *pbVar26 + cVar10;
          pbVar26[-0x1a] = pbVar26[-0x1a] + (char)((uint)param_15 >> 8);
          puVar27 = (uint *)((int)puVar27 + 1);
          goto code_r0x0041e660;
        }
        puVar28 = (uint *)(*(int *)(pbVar26 + 0x65) * 0xc06706c);
        param_7._2_1_ = (char)((uint)((int)&param_8 + 1) >> 8);
        param_7._3_1_ = (undefined1)((uint)((int)&param_8 + 1) >> 0x10);
        param_8._0_1_ = (char)((uint)((int)&param_8 + 1) >> 0x18);
        goto code_r0x0041e6d1;
      }
      if (iVar41 != 1) {
        uVar4 = in(param_14._1_2_);
        *puVar50 = uVar4;
        goto code_r0x0041e69d;
      }
      out(*(undefined4 *)pbVar16,param_14._1_2_);
      puVar48 = (uint *)CONCAT22((short)((uint)puVar50 >> 0x10),
                                 CONCAT11(param_8._3_1_,param_8._2_1_));
      pbVar46 = (byte *)CONCAT22((short)((uint)(pbVar16 + (uint)bVar15 * -8 + 4) >> 0x10),
                                 CONCAT11(param_9._1_1_,(byte)param_9));
      iVar40 = CONCAT22((short)((uint)iVar40 >> 0x10),CONCAT11(param_9._3_1_,param_9._2_1_));
      puVar37 = (uint *)CONCAT22((short)((uint)puVar37 >> 0x10),
                                 CONCAT11(param_10._3_1_,param_10._2_1_));
      puVar25 = (uint *)CONCAT22((short)((uint)puVar25 >> 0x10),
                                 CONCAT11(param_11._1_1_,(undefined1)param_11));
      puVar27 = (uint *)CONCAT22((short)((uint)puVar27 >> 0x10),
                                 CONCAT11(param_11._3_1_,param_11._2_1_));
      pbVar26 = (byte *)CONCAT22((short)((uint)pbVar26 >> 0x10),
                                 CONCAT11(param_12._1_1_,(byte)param_12));
      param_10._1_1_ = (char)&param_9 + '\x01';
      if (&stack0x00000000 == (undefined1 *)0xffffffea) {
        bVar53 = true;
        goto code_r0x0041e76c;
      }
      param_10._2_1_ = (undefined1)((uint)((int)&param_9 + 1) >> 8);
      param_10._3_1_ = (undefined1)((uint)((int)&param_9 + 1) >> 0x10);
      param_11._0_1_ = (undefined1)((uint)((int)&param_9 + 1) >> 0x18);
code_r0x0041e77d:
      out(*(undefined4 *)pbVar46,(short)puVar25);
      lVar6 = (longlong)*(int *)(iVar40 + 0x40 + (int)puVar27 * 4) * 0x540c0100;
      puVar50 = (undefined4 *)lVar6;
      bVar52 = iVar40 == 1;
      out(*puVar50,(short)puVar25);
      puVar49 = (undefined1 *)
                CONCAT13((undefined1)param_11,
                         CONCAT12(param_10._3_1_,CONCAT11(param_10._2_1_,param_10._1_1_)));
      pbVar45 = (byte *)CONCAT13((byte)param_12,
                                 CONCAT12(param_11._3_1_,CONCAT11(param_11._2_1_,param_11._1_1_)));
      iVar40 = CONCAT13((byte)param_13,
                        CONCAT12(param_12._3_1_,CONCAT11(param_12._2_1_,param_12._1_1_)));
      puVar37 = (uint *)CONCAT13(cVar12,CONCAT12(param_14._3_1_,param_14._1_2_));
      puVar25 = (uint *)CONCAT13(uVar11,param_15._1_3_);
      pbVar26 = (byte *)CONCAT13(param_18,param_17._1_3_);
      puVar51 = puVar49 + (uint)bVar15 * -2 + 1;
      uVar31 = (undefined2)((uint)param_15 >> 8);
      uVar11 = in(uVar31);
      *puVar49 = uVar11;
      if ((int)puVar50 == lVar6) goto code_r0x0041e805;
      puVar47 = (uint *)(puVar51 + (uint)bVar15 * -2 + 1);
      uVar11 = in(uVar31);
      *puVar51 = uVar11;
      if (bVar52) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      *pbVar26 = *pbVar26 + (char)((uint)param_17 >> 8);
      puVar27 = (uint *)CONCAT13(param_17._0_1_,param_16._1_3_);
code_r0x0041e795:
      pbVar26[0x7fffffff] = pbVar26[0x7fffffff] + (char)pbVar26;
      pbVar46 = pbVar45;
DelphiMetadata_0041e79c:
      param_8._1_1_ = (char)&param_9 + '\x01';
      *(byte *)puVar37 = (byte)*puVar37 | (byte)puVar27;
      param_8._2_1_ = (undefined1)((uint)((int)&param_9 + 1) >> 8);
      param_8._3_1_ = (byte)((uint)((int)&param_9 + 1) >> 0x10);
      param_9._0_1_ = (byte)((uint)((int)&param_9 + 1) >> 0x18);
      puVar37 = (uint *)((int)puVar37 + 1);
      goto code_r0x0041e7a0;
    }
code_r0x0041e67f:
    cVar10 = param_8._1_1_;
    param_8._1_1_ = (char)&param_9 + '\x01';
    param_9._1_1_ = SUB41(puVar37,0);
    param_9._2_1_ = (undefined1)((uint)puVar37 >> 8);
    param_9._3_1_ = (undefined1)((uint)puVar37 >> 0x10);
    param_10._0_1_ = (byte)((uint)puVar37 >> 0x18);
    bVar13 = (byte)pbVar26;
    cVar23 = (char)((uint)pbVar26 >> 8);
    if (&stack0x00000000 != (undefined1 *)0xffffffe3) {
      if (-1 < (int)&param_10 + 1) goto code_r0x0041e6da;
      pbVar19 = pbVar45 + (uint)bVar15 * -2 + 1;
      out(*pbVar45,(short)puVar25);
      param_6._3_1_ = (char)&param_8 + '\x01';
      param_8._2_1_ = (undefined1)((uint)((int)&param_9 + 1) >> 8);
      param_8._3_1_ = (byte)((uint)((int)&param_9 + 1) >> 0x10);
      param_9._0_1_ = (byte)((uint)((int)&param_9 + 1) >> 0x18);
      out(*(undefined4 *)pbVar19,(short)puVar25);
      bVar52 = CARRY4((uint)puVar27,*puVar37);
      puVar27 = (uint *)((int)puVar27 + *puVar37);
      param_7._0_1_ = (byte)((uint)((int)&param_8 + 1) >> 8);
      param_7._1_1_ = (byte)((uint)((int)&param_8 + 1) >> 0x10);
      param_7._2_1_ = (char)((uint)((int)&param_8 + 1) >> 0x18);
      puVar25 = (uint *)((int)puVar25 + 1);
      pbVar16 = pbVar19 + (uint)bVar15 * -8 + 4 + (uint)bVar15 * -8 + 4;
      out(*(undefined4 *)(pbVar19 + (uint)bVar15 * -8 + 4),(short)puVar25);
      if (!bVar52) {
        puVar1 = (ushort *)((int)puVar48 + 0x6e);
        sVar32 = ((ushort)iVar40 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
        *(byte **)pbVar26 = pbVar26 + *(int *)pbVar26;
        goto code_r0x0041e69b;
      }
      pbVar26 = (byte *)CONCAT22((short)((uint)pbVar26 >> 0x10),CONCAT11(cVar23 * '\x02',bVar13));
      out(0x41,bVar13);
code_r0x0041e6fb:
      bVar13 = (byte)puVar27;
      bVar54 = CARRY1((byte)*puVar25,bVar13);
      uVar20 = *puVar25;
      *(byte *)puVar25 = (byte)*puVar25 + bVar13;
      uVar30 = SUB42(puVar25,0);
      if (SCARRY1((byte)uVar20,bVar13)) {
        bVar53 = true;
        if ((byte)*puVar25 == 0) goto code_r0x0041e7d9;
        out(*(undefined4 *)pbVar16,uVar30);
        out(pbVar16[(uint)bVar15 * -8 + 4],uVar30);
        puVar49 = (undefined1 *)
                  CONCAT13(param_7._2_1_,
                           CONCAT12(param_7._1_1_,CONCAT11((byte)param_7,param_6._3_1_)));
        pbVar16 = (byte *)CONCAT13(param_8._2_1_,
                                   CONCAT12(param_8._1_1_,CONCAT11((char)param_8,param_7._3_1_)));
        puVar37 = (uint *)CONCAT13(param_11._2_1_,
                                   CONCAT12(param_11._1_1_,
                                            CONCAT11((undefined1)param_11,param_10._3_1_)));
        puVar25 = (uint *)CONCAT13(param_12._2_1_,
                                   CONCAT12(param_12._1_1_,CONCAT11((byte)param_12,param_11._3_1_)))
        ;
        puVar27 = (uint *)CONCAT13(param_13._2_1_,
                                   CONCAT12(param_13._1_1_,CONCAT11((byte)param_13,param_12._3_1_)))
        ;
        puVar48 = (uint *)(puVar49 + (uint)bVar15 * -2 + 1);
        uVar14 = in(CONCAT11((byte)param_12,param_11._3_1_));
        *puVar49 = uVar14;
        pbVar26 = (byte *)(CONCAT22(param_14._1_2_,CONCAT11((byte)param_14,param_13._3_1_)) | 0x70);
        bVar53 = (param_13._3_1_ | 0x70) == 0;
code_r0x0041e76f:
        lVar6 = (longlong)*(int *)((int)puVar48 + 0x6e) * 0x700c6c61;
        iVar40 = (int)lVar6;
        pbVar19 = pbVar16 + (uint)bVar15 * -8 + 4;
        out(*(undefined4 *)pbVar16,(short)puVar25);
        param_4 = (char *)((uint)param_4 & 0xffffff00);
        if (iVar40 == lVar6) {
          pbVar46 = pbVar19 + (uint)bVar15 * -2 + 1;
          out(*pbVar19,(short)puVar25);
          param_10._1_1_ = cVar34;
          if (bVar53) {
            pbVar16 = (byte *)((int)puVar37 + (int)pbVar26 * 2 + 0x6c);
            bVar52 = CARRY1(*pbVar16,(byte)puVar25);
            *pbVar16 = *pbVar16 + (byte)puVar25;
            bVar53 = *pbVar16 == 0;
            goto code_r0x0041e7d5;
          }
          goto code_r0x0041e77d;
        }
      }
      else {
        bVar53 = &stack0x00000000 == (undefined1 *)0xfffffff0;
        bVar52 = false;
        pbVar46 = pbVar16;
        if (bVar54) {
          puVar49 = (undefined1 *)segment(in_DS,(short)pbVar16);
          uVar31 = (undefined2)((uint)pbVar16 >> 0x10);
          out(*puVar49,uVar30);
          bVar54 = false;
          *(uint *)(pbVar26 + in_FS_OFFSET + 0x6f) =
               *(uint *)(pbVar26 + in_FS_OFFSET + 0x6f) |
               CONCAT22(uVar31,(short)pbVar16 + 1 + (ushort)bVar15 * -2);
          puVar47 = (uint *)((uint)puVar48 & 0xffff0000);
          pbVar46 = (byte *)CONCAT22(uVar31,CONCAT11((char)param_8,param_7._3_1_));
          iVar40 = CONCAT22((short)((uint)iVar40 >> 0x10),CONCAT11(param_8._2_1_,param_8._1_1_));
          puVar25 = (uint *)(uint)CONCAT11((byte)param_10,param_9._3_1_);
          puVar27 = (uint *)CONCAT22((short)((uint)puVar27 >> 0x10),
                                     CONCAT11(param_10._2_1_,param_10._1_1_));
          pbVar26 = (byte *)CONCAT22((short)((uint)pbVar26 >> 0x10),
                                     CONCAT11((undefined1)param_11,param_10._3_1_));
          param_10._1_1_ = (char)&param_11 + '\x01';
          if (&stack0x00000000 == (undefined1 *)0xffffffef) {
            while( true ) {
              puVar48 = (uint *)(pbVar26 + 0x6f);
              uVar20 = (uint)bVar54;
              bVar54 = CARRY4(*puVar48,(uint)pbVar46) || CARRY4((uint)(pbVar46 + *puVar48),uVar20);
              *puVar48 = (uint)(pbVar46 + *puVar48 + uVar20);
code_r0x0041e725:
              puVar49 = (undefined1 *)
                        CONCAT22((short)((uint)puVar47 >> 0x10),
                                 CONCAT11(param_9._3_1_,param_9._2_1_));
              pbVar46 = (byte *)CONCAT22((short)((uint)pbVar46 >> 0x10),
                                         CONCAT11(cVar34,(byte)param_10));
              pbVar26 = (byte *)CONCAT22((short)((uint)pbVar26 >> 0x10),
                                         CONCAT11(param_13._1_1_,(byte)param_13));
              if (&stack0x00000000 != (undefined1 *)0xffffffe6) break;
              puVar47 = (uint *)(puVar49 + (uint)bVar15 * -2 + 1);
              uVar11 = in(CONCAT11(param_12._1_1_,(byte)param_12));
              *puVar49 = uVar11;
            }
            halt_baddata();
          }
          param_10._2_1_ = (undefined1)((uint)((int)&param_11 + 1) >> 8);
          param_10._3_1_ = (undefined1)((uint)((int)&param_11 + 1) >> 0x10);
          param_11._0_1_ = (undefined1)((uint)((int)&param_11 + 1) >> 0x18);
          goto code_r0x0041e77d;
        }
code_r0x0041e76c:
        pbVar19 = pbVar46 + (uint)bVar15 * -8 + 4;
        out(*(undefined4 *)pbVar46,(short)puVar25);
code_r0x0041e76d:
        pbVar16 = pbVar19;
        if (!bVar52) goto code_r0x0041e76f;
      }
code_r0x0041e7e3:
      puVar48 = (uint *)CONCAT31((int3)((uint)pbVar26 >> 8),(byte)pbVar26 + *pbVar26);
      uStack_3 = CONCAT12(uStack_3._2_1_,uVar31);
      out(*pbVar19,(short)puVar25);
      bVar52 = false;
      if (CARRY1((byte)pbVar26,*pbVar26)) {
        bVar52 = CARRY4(*puVar48,(uint)puVar27);
        *puVar48 = (uint)(*puVar48 + (int)puVar27);
      }
      puVar1 = (ushort *)((int)(puVar27 + 2) + (int)puVar48);
      sVar32 = ((short)pbVar19 + 1 + (ushort)bVar15 * -2 & 3) - (*puVar1 & 3);
      *puVar1 = *puVar1 + (ushort)(0 < sVar32) * sVar32;
      iVar40 = CONCAT13(in_stack_00000000,uStack_3);
      pbVar19 = (byte *)CONCAT13((byte)param_6,CONCAT21(param_5._2_2_,param_5._1_1_));
      pcVar44 = (char *)CONCAT13((byte)param_7,
                                 CONCAT12(param_6._3_1_,CONCAT11(param_6._2_1_,param_6._1_1_)));
      pbVar26 = (byte *)(uint)param_7._1_1_;
      pbVar45 = (byte *)((int)puVar37 + (uint)bVar15 * -2 + 1);
      sVar32 = (short)CONCAT21(param_5._2_2_,param_5._1_1_);
      out((byte)*puVar37,sVar32);
      puVar37 = (uint *)(CONCAT13(param_5._0_1_,param_4._1_3_) + 1);
      puVar48 = (uint *)(auStack_204 + (uint)bVar15 * -2 + 0x1fe);
      in(sVar32);
      pbVar16 = pbVar45 + (uint)bVar15 * -8 + 4;
      out(*(undefined4 *)pbVar45,sVar32);
      if (bVar52) {
        sVar32 = sVar32 + 1;
        out(*(undefined4 *)pbVar16,sVar32);
        out(*(undefined4 *)(pbVar16 + (uint)bVar15 * -8 + 4),sVar32);
        bVar15 = in(sVar32);
        *(byte *)puVar48 = bVar15;
        pbVar45 = (byte *)CONCAT13((undefined1)param_11,
                                   CONCAT12(param_10._3_1_,CONCAT11(param_10._2_1_,cVar34)));
        puVar25 = (uint *)(uint)param_14._1_2_;
        pbVar26 = (byte *)CONCAT13(param_17._0_1_,param_16._1_3_);
code_r0x0041e805:
        out(*pbVar45,(short)puVar25);
        cVar10 = (char)pbVar26;
        *pbVar26 = *pbVar26 + cVar10;
        *pbVar26 = *pbVar26 + cVar10;
        *pbVar26 = *pbVar26 + cVar10;
        *pbVar26 = *pbVar26 + cVar10;
        *pbVar26 = *pbVar26 + cVar10;
        *pbVar26 = *pbVar26 + cVar10;
        *pbVar26 = *pbVar26 + cVar10;
        *pbVar26 = *pbVar26 + cVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      goto code_r0x0041e863;
    }
    param_8._1_1_ = -4;
    param_8._2_1_ = 0xff;
    param_8._3_1_ = 0xff;
    param_9._0_1_ = 0xff;
    param_7._3_1_ = (undefined1)((uint)pbVar26 >> 0x10);
    param_8._0_1_ = (char)((uint)pbVar26 >> 0x18);
    param_7._1_1_ = bVar13;
    param_7._2_1_ = cVar23;
code_r0x0041e6e2:
    pbVar16 = pbVar26 + 0x50540903;
    bVar13 = *pbVar16;
    *pbVar16 = *pbVar16 + (byte)puVar25;
    pbVar46 = pbVar45 + (uint)bVar15 * -8 + 4;
    uVar30 = SUB42(puVar25,0);
    out(*(undefined4 *)pbVar45,uVar30);
    cVar10 = (char)pbVar26;
    uVar24 = (undefined3)((uint)pbVar26 >> 8);
    if (CARRY1(bVar13,(byte)puVar25)) {
      if (*pbVar16 != 0) {
        out(*(undefined4 *)pbVar46,uVar30);
        pbVar16 = pbVar46 + (uint)bVar15 * -8 + 4 + (uint)bVar15 * -2 + 1;
        out(pbVar46[(uint)bVar15 * -8 + 4],uVar30);
        *(byte **)pbVar26 = pbVar26 + *(int *)pbVar26;
        *pbVar26 = *pbVar26 + cVar10;
        *(char *)((int)pbVar26 * 2) = *(char *)((int)pbVar26 * 2) + cVar10;
        *pbVar26 = *pbVar26 + cVar10;
        uVar14 = in(0xe6);
        pbVar26 = (byte *)CONCAT31(uVar24,uVar14);
        puVar27 = (uint *)((int)puVar27 + 1);
        goto code_r0x0041e6fb;
      }
    }
    else {
      *pbVar26 = *pbVar26 + cVar10;
    }
    bVar13 = *pbVar26;
    pbVar26 = (byte *)CONCAT31(uVar24,cVar10 + bVar13);
    *pbVar26 = *pbVar26 + cVar10 + bVar13;
    out(0x41,pbVar26);
    puVar28 = puVar27;
code_r0x0041e74d:
    puVar27 = puVar28;
    puVar47 = puVar27 + 0x1b;
    sVar32 = ((short)&param_7 + 2U & 3) - ((ushort)*puVar47 & 3);
    *(ushort *)puVar47 = (ushort)*puVar47 + (ushort)(0 < sVar32) * sVar32;
    *(byte **)(pbVar26 + in_GS_OFFSET) = pbVar26 + *(int *)(pbVar26 + in_GS_OFFSET);
    bVar9 = (byte)pbVar26;
    *pbVar26 = *pbVar26 + bVar9;
    *(byte *)puVar25 = (byte)*puVar25 + bVar9;
    *pbVar26 = *pbVar26 + bVar9;
    *(byte *)((int)puVar48 + 0x41) = *(byte *)((int)puVar48 + 0x41) + bVar9;
    bVar54 = CARRY1(*pbVar46,bVar9);
    bVar13 = *pbVar46;
    *pbVar46 = *pbVar46 + bVar9;
    uVar30 = SUB42(puVar25,0);
    if (SCARRY1(bVar13,bVar9)) {
      param_6._2_1_ = (char)&param_7 + '\x02';
      bVar52 = false;
      *pbVar26 = *pbVar26 | (byte)puVar25;
      puVar37 = (uint *)((int)puVar37 + 1);
      bVar53 = puVar37 == (uint *)0x0;
      bVar13 = in(uVar30);
      *(byte *)puVar48 = bVar13;
      puVar48 = (uint *)((int)puVar48 + (uint)bVar15 * -2 + 1);
code_r0x0041e7d5:
      pbVar16 = pbVar46 + (uint)bVar15 * -8 + 4;
      out(*(undefined4 *)pbVar46,(short)puVar25);
      if (!bVar52) {
        iVar40 = 0xb4c0040;
        pbVar45 = pbVar26;
        goto code_r0x0041e842;
      }
      param_6._3_1_ = (char)puVar27;
      param_7._0_1_ = (byte)((uint)puVar27 >> 8);
      param_7._1_1_ = (byte)((uint)puVar27 >> 0x10);
      bVar54 = true;
code_r0x0041e7d9:
      if (!bVar53) {
        pbVar45 = (byte *)CONCAT31((uint3)((uint)pbVar26 >> 8) | (uint3)(*puVar25 >> 8),uRam100040bc
                                  );
        goto code_r0x0041e849;
      }
      if (!bVar54) {
        bVar52 = iVar40 == -1;
        iVar40 = 0;
        if (bVar52) goto code_r0x0041e845;
        pbVar19 = pbVar16 + (uint)bVar15 * -2 + 1;
        out(*pbVar16,(short)puVar25);
        goto code_r0x0041e7e3;
      }
    }
    else {
      bVar53 = pbVar46 + -1 == (byte *)0x0;
      out(*(undefined4 *)(pbVar46 + -1),uVar30);
      pbVar16 = pbVar46 + (uint)bVar15 * -8 + 3 + (uint)bVar15 * -2 + 1;
      out(pbVar46[(uint)bVar15 * -8 + 3],uVar30);
      param_6._2_1_ = cVar3;
      if (SBORROW4((int)pbVar46,1)) {
        param_6._3_1_ = (char)puVar27;
        param_7._1_1_ = (byte)((uint)puVar27 >> 0x10);
        param_7._0_1_ = (byte)((uint)puVar27 >> 8);
        goto code_r0x0041e7d9;
      }
      param_5._2_2_ = SUB42(pbVar26,0);
      param_6._0_1_ = (byte)((uint)pbVar26 >> 0x10);
      param_6._1_1_ = (char)((uint)pbVar26 >> 0x18);
      if (!bVar54) {
        bVar52 = false;
        pbVar19 = pbVar16;
        param_6._3_1_ = cVar8;
        goto code_r0x0041e76d;
      }
    }
code_r0x0041e856:
    puVar27 = (uint *)((int)puVar27 + 1);
  }
  pbVar26[(int)puVar25] = pbVar26[(int)puVar25] + (char)puVar37;
  pbVar19 = (byte *)((int)puVar25 + 1);
  *(byte *)((int)puVar37 + (int)puVar27) =
       *(byte *)((int)puVar37 + (int)puVar27) + (char)((uint)pbVar26 >> 8);
  pcVar44 = (char *)((int)puVar27 + 1);
  pbVar26[iVar40 + 0x42] = pbVar26[iVar40 + 0x42] + (char)((uint)puVar37 >> 8);
code_r0x0041e863:
  LOCK();
  *pcVar44 = (char)pbVar26 + (char)pcVar44;
  UNLOCK();
  cRam3c00420d = cRam3c00420d + (char)((uint)pbVar19 >> 8);
  pcVar18 = (char *)CONCAT13((byte)param_9,
                             CONCAT12(param_8._3_1_,CONCAT11(param_8._2_1_,param_8._1_1_)));
  *pbVar19 = *pbVar19 + param_8._1_1_;
  piVar17 = (int *)(pcVar44 + 2);
  pcVar42 = (char *)(iVar40 + 0x13280041 + (int)pcVar18 * 4);
  *pcVar42 = *pcVar42 + (char)((uint)puVar37 >> 8);
  puVar25 = (uint *)(pbVar19 + 1);
  *pcVar18 = *pcVar18 + (char)puVar37;
  lVar6 = (longlong)*piVar17 * 100;
  uVar21 = (uint)lVar6;
  uVar2 = (uint)((int)uVar21 != lVar6);
  bVar54 = *puVar25 < uVar21;
  uVar20 = *puVar25;
  uVar5 = *puVar25 - uVar21;
  *puVar25 = uVar5 - uVar2;
  bVar52 = (SBORROW4(uVar20,uVar21) != SBORROW4(uVar5,uVar2)) == (int)*puVar25 < 0;
  if (bVar52) {
    cVar10 = (char)lVar6;
    *(char *)(uVar21 + 0x1b) = *(char *)(uVar21 + 0x1b) + cVar10;
    puVar25 = (uint *)(pbVar19 + 3);
    pbVar19 = (byte *)(iVar40 + 0x42 + (int)puVar37);
    *pbVar19 = *pbVar19 + cVar10;
    *(char *)(uVar21 + 0x6a) = *(char *)(uVar21 + 0x6a) + (char)((uint)piVar17 >> 8);
    *(byte *)((int)puVar37 + -0x7c0bffbe) = *(byte *)((int)puVar37 + -0x7c0bffbe) + (char)puVar25;
    piVar17 = (int *)(pcVar44 + 4);
    uVar20 = CONCAT22((short)((ulonglong)lVar6 >> 0x10),
                      CONCAT11((char)((ulonglong)lVar6 >> 8) + (char)((uint)piVar17 >> 8),cVar10));
    *puVar25 = *puVar25 ^ uVar20;
    uVar21 = CONCAT31((int3)(uVar20 >> 8),cVar10);
  }
  LocalDescriptorTableRegister(*(undefined2 *)(uVar21 * 2));
  bVar15 = (byte)uVar21;
  cVar10 = bVar15 + (9 < (bVar15 & 0xf) | in_AF) * '\x06' +
           (0x99 < bVar15 || !bVar52 && (bVar54 || uVar5 < uVar2)) * '`';
  piVar22 = (int *)CONCAT31((int3)(uVar21 >> 8),cVar10);
  cVar34 = (char)((uint)puVar25 >> 8);
  *(byte *)puVar48 = (byte)*puVar48 + cVar34;
  *(char *)(piVar17 + 0x4400080) = (char)piVar17[0x4400080] + cVar10;
  *puVar48 = (uint)(*puVar48 + (int)puVar25);
  *puVar48 = (uint)(*puVar48 + (int)puVar37);
  *(int *)pbVar16 = *(int *)pbVar16 + (int)piVar22;
  cRam11001000 = cRam11001000 + cVar10;
  *(byte *)puVar25 = (byte)*puVar25 + (char)puVar25;
  *piVar22 = (int)(*piVar22 + (int)puVar37);
  *(byte *)puVar25 = (byte)*puVar25 + (char)(uVar21 >> 8);
  pcVar44 = (char *)CONCAT22((short)((uint)piVar17 >> 0x10),
                             CONCAT11((char)((uint)piVar17 >> 8) + (char)*piVar22,(char)piVar17));
  *pcVar44 = *pcVar44 + (char)puVar25;
  *(char *)((int)piVar22 + -0x4ffe4fe9) = *(char *)((int)piVar22 + -0x4ffe4fe9) + cVar34;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


