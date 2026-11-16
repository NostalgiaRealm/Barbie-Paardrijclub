
/* ==== FUN_004196d2 @ 004196d2 ==== 
 * signature: undefined __register FUN_004196d2(uint * param_1, uint * param_2, int param_3, uint * param_4, uint * param_5, uint * param_6, uint * param_7, uint * param_8, uint * param_9, uint * param_10, uint * param_11, uint * param_12, uint * param_13, uint * param_14, uint * param_15, undefined4 param_16, uint * param_17, uint * param_18, uint * param_19, uint * param_20)
 * body: 004196d2-004196d3
 */

/* WARNING: Instruction at (ram,0x0041977e) overlaps instruction at (ram,0x0041977d)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x0041972d) */
/* WARNING: Removing unreachable block (ram,0x00419734) */
/* WARNING: Removing unreachable block (ram,0x00419736) */
/* WARNING: Removing unreachable block (ram,0x004197a1) */
/* WARNING: Removing unreachable block (ram,0x00419a5e) */
/* WARNING: Removing unreachable block (ram,0x00419ac4) */
/* WARNING: Removing unreachable block (ram,0x00419aca) */
/* WARNING: Removing unreachable block (ram,0x00419b34) */
/* WARNING: Removing unreachable block (ram,0x004197e6) */
/* WARNING: Removing unreachable block (ram,0x004197ea) */
/* WARNING: Removing unreachable block (ram,0x004197f3) */
/* WARNING: Removing unreachable block (ram,0x00419748) */
/* WARNING: Removing unreachable block (ram,0x0041979c) */
/* WARNING: Removing unreachable block (ram,0x0041974c) */
/* WARNING: Removing unreachable block (ram,0x00419751) */
/* WARNING: Removing unreachable block (ram,0x00419771) */
/* WARNING: Removing unreachable block (ram,0x0041978c) */
/* WARNING: Removing unreachable block (ram,0x00419808) */
/* WARNING: Removing unreachable block (ram,0x004198d7) */
/* WARNING: Removing unreachable block (ram,0x0041992d) */
/* WARNING: Removing unreachable block (ram,0x004198f9) */
/* WARNING: Removing unreachable block (ram,0x00419bb6) */
/* WARNING: Removing unreachable block (ram,0x00419836) */
/* WARNING: Removing unreachable block (ram,0x00419772) */
/* WARNING: Removing unreachable block (ram,0x0041981e) */
/* WARNING: Removing unreachable block (ram,0x0041977b) */
/* WARNING: Removing unreachable block (ram,0x0041977f) */
/* WARNING: Removing unreachable block (ram,0x00419782) */
/* WARNING: Removing unreachable block (ram,0x0041970f) */
/* WARNING: Removing unreachable block (ram,0x0041977e) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_004196d2(uint *param_1,uint *param_2,int param_3,uint *param_4,uint *param_5,uint *param_6,
                 uint *param_7,uint *param_8,uint *param_9,uint *param_10,uint *param_11,
                 uint *param_12,uint *param_13,uint *param_14,uint *param_15,undefined4 param_16,
                 uint *param_17,uint *param_18,uint *param_19,uint *param_20)

{
  ushort *puVar1;
  char *pcVar2;
  undefined1 uVar3;
  longlong lVar4;
  code *pcVar5;
  uint uVar6;
  undefined2 uVar7;
  undefined4 *puVar8;
  byte bVar9;
  char cVar10;
  char cVar11;
  byte bVar12;
  byte bVar22;
  byte bVar23;
  uint *puVar13;
  char *pcVar14;
  uint uVar15;
  char *pcVar16;
  int3 iVar24;
  undefined4 uVar17;
  int *piVar18;
  int iVar19;
  byte *pbVar20;
  byte *pbVar21;
  undefined3 uVar25;
  short sVar26;
  undefined2 uVar27;
  byte bVar28;
  uint *puVar29;
  byte *pbVar30;
  byte *pbVar31;
  byte *pbVar32;
  int extraout_ECX;
  char *extraout_ECX_00;
  byte bVar33;
  uint *puVar34;
  int iVar35;
  int extraout_EDX;
  int extraout_EDX_00;
  uint *unaff_EBX;
  undefined2 *puVar36;
  undefined2 *puVar37;
  int *piVar38;
  undefined4 *puVar39;
  int iVar40;
  undefined4 *puVar41;
  undefined1 *puVar42;
  int unaff_EBP;
  uint *puVar43;
  uint *puVar44;
  undefined1 *unaff_ESI;
  undefined4 *puVar45;
  uint *puVar46;
  uint *puVar47;
  undefined1 *puVar48;
  uint *unaff_EDI;
  undefined4 *puVar49;
  char *pcVar50;
  byte *pbVar51;
  undefined1 *puVar52;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_GS;
  int in_GS_OFFSET;
  bool bVar53;
  byte in_AF;
  bool bVar54;
  byte in_TF;
  byte in_IF;
  byte bVar55;
  bool bVar56;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  uint *in_stack_00000000;
  uint *puStack_18;
  uint *puStack_14;
  uint *puStack_10;
  uint *puStack_c;
  uint *puStack_8;
  
  puVar29 = param_7;
  puVar34 = param_6;
  bVar55 = 0;
  uVar15 = *param_1;
  sVar26 = (short)param_2;
  out(*unaff_ESI,sVar26);
  out(*(undefined4 *)(unaff_ESI + 1),sVar26);
  *(int *)(in_GS_OFFSET + (int)param_1) = *(int *)(in_GS_OFFSET + (int)param_1) + (int)param_1;
  cVar11 = (char)param_1;
  *(char *)param_1 = (char)*param_1 + cVar11;
  *(byte *)unaff_EDI = (byte)*unaff_EDI + (char)(param_3 + uVar15);
  *(char *)param_1 = (char)*param_1 + cVar11;
  puVar46 = (uint *)CONCAT22((short)((uint)param_1 >> 0x10),
                             CONCAT11((char)((uint)param_1 >> 8) + (char)param_2,cVar11));
  bVar23 = (byte)(unaff_ESI + 5);
  bVar53 = CARRY1((byte)*unaff_EDI,bVar23);
  uVar6 = *unaff_EDI;
  *(byte *)unaff_EDI = (byte)*unaff_EDI + bVar23;
  bVar54 = (byte)*unaff_EDI == 0;
  bVar9 = POPCOUNT((byte)*unaff_EDI);
  bVar56 = true;
  puVar47 = (uint *)(unaff_ESI + 5);
  puVar13 = (uint *)(param_3 + uVar15 + 1);
  puVar44 = (uint *)(unaff_EBP + -1);
  puStack_8 = param_1;
  if (SCARRY1((byte)uVar6,bVar23)) {
code_r0x0041975b:
    if (bVar54) {
      bVar23 = in((short)param_2);
      *(byte *)unaff_EDI = bVar23;
      bVar56 = true;
      puVar34 = param_13;
      puVar29 = param_12;
      in_stack_00000000 = param_11;
      unaff_EBX = param_10;
      puStack_10 = param_8;
      puVar46 = param_7;
      puStack_18 = param_6;
code_r0x004197ad:
      register0x00000010 = (BADSPACEBASE *)in_stack_00000000;
      in_stack_00000000 = puVar29;
      unaff_EDI = puStack_18;
      if (!bVar53) {
        puStack_14 = puVar46 + 1;
        out(*puVar46,(short)register0x00000010);
code_r0x004197b3:
        if ((bVar9 & 1) != 0) {
          puVar46 = (uint *)((int)puStack_14 + 1);
          out((byte)*puStack_14,(short)register0x00000010);
          if (!bVar56) {
            unaff_EDI = (uint *)((int)puStack_18 + 1);
            bVar9 = in((short)register0x00000010);
            *(byte *)puStack_18 = bVar9;
            goto code_r0x004197bb;
          }
          *(byte *)((int)(unaff_EBX + 0x10) + (int)puStack_10) =
               *(byte *)((int)(unaff_EBX + 0x10) + (int)puStack_10) + (char)((uint)puVar34 >> 8);
          *(byte *)((int)(unaff_EBX + 0xaf40010) + (int)puStack_10) =
               *(byte *)((int)(unaff_EBX + 0xaf40010) + (int)puStack_10) + (char)in_stack_00000000;
        }
        *(byte *)(puStack_10 + (int)(puStack_18 + -0x4273ffc)) =
             (byte)puStack_10[(int)(puStack_18 + -0x4273ffc)] + (char)(uint *)((int)puVar34 + 1);
        puVar46 = (uint *)((int)puVar34 + 1);
        puVar29 = in_stack_00000000;
        puVar34 = (uint *)register0x00000010;
        puVar47 = param_8;
code_r0x0041982e:
        param_8 = puVar47;
        *(char *)((int)puVar46 + 0x10040bd) =
             *(char *)((int)puVar46 + 0x10040bd) + (char)((uint)((int)puVar46 + 1) >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Could not recover jumptable at 0x00419837. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)((int)puStack_10 + 0x540f0041))((int)puVar46 + 1,puVar34,puVar29);
        return;
      }
code_r0x004197bb:
      puVar47 = (uint *)CONCAT22((short)((uint)puVar34 >> 0x10),
                                 CONCAT11((byte)((uint)puVar34 >> 8) |
                                          *(byte *)((int)register0x00000010 + 0x73),(char)puVar34));
      puVar13 = in_stack_00000000;
      param_2 = (uint *)register0x00000010;
      puVar44 = puStack_10;
      param_5 = puVar46;
code_r0x004197bf:
      puVar46 = (uint *)((int)puVar46 + 1);
    }
    else if (!bVar53) {
      param_5 = (uint *)CONCAT22(param_5._2_2_,in_ES);
      bVar53 = false;
      if (!bVar56) goto code_r0x00419764;
      bVar9 = in((short)param_2);
      *(byte *)unaff_EDI = bVar9;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
    }
    puVar34 = (uint *)((int)param_2 + 1);
  }
  else {
    bVar9 = in(sVar26 + 1);
    *(byte *)unaff_EDI = bVar9;
    puVar1 = (ushort *)((int)param_5 + 7);
    sVar26 = ((ushort)in_stack_00000000 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar26) * sVar26;
    uVar27 = SUB42(param_6,0);
    if (!SCARRY4((int)param_2,1)) {
      puVar45 = (undefined4 *)&stack0x00000003;
      out(CONCAT31((int3)in_stack_00000000,(char)((uint)&stack0x00000000 >> 0x18)),uVar27);
      uVar7 = param_6._2_2_;
      unaff_EBX = param_5;
      if (SBORROW4((int)&stack0x00000000,1)) {
        param_6 = (uint *)CONCAT22(param_6._2_2_,in_ES);
        bVar56 = true;
code_r0x00419708:
        if (bVar56) {
          param_7 = (uint *)0x5657469;
          puVar46 = param_8;
          puStack_10 = in_stack_00000000;
          puVar47 = param_1;
          if (!bVar53) goto code_r0x0041982e;
          bVar53 = CARRY4((uint)puVar29,*param_5);
          puVar29 = (uint *)((int)puVar29 + *param_5);
          param_6 = (uint *)&param_6;
        }
        else {
          unaff_EBX = (uint *)((int)param_5 + 1);
          puVar49 = puVar45 + 1;
          out(*puVar45,uVar27);
          if (!SCARRY4((int)param_5,1)) goto code_r0x0041970e;
        }
        puVar34 = (uint *)((int)puVar34 + 1);
        puStack_10 = in_stack_00000000;
        if (!bVar53) {
          cVar11 = (char)param_8;
          *(char *)param_8 = (char)*param_8 + cVar11;
          *(char *)param_8 = (char)*param_8 + cVar11;
          *(char *)param_8 = (char)*param_8 + cVar11;
          *(char *)param_8 = (char)*param_8 + cVar11;
          puVar29 = (uint *)((int)puVar29 + 1);
          param_8 = (uint *)(int)(short)param_8;
          puStack_10 = in_stack_00000000;
        }
      }
      else {
        bVar56 = SBORROW4((int)puVar45,1);
        puVar49 = (undefined4 *)((int)&param_4 + 2);
        out(CONCAT22(param_4._0_2_,(short)((uint)in_stack_00000000 >> 0x10)),uVar27);
        puVar45 = puVar49;
        if (&stack0x00000000 != (undefined1 *)0xfffffffe) goto code_r0x00419708;
code_r0x0041970e:
        *(uint *)((int)param_8 + 0x6d) = *(uint *)((int)param_8 + 0x6d) | (uint)puVar49;
        param_7 = (uint *)0x5657469;
        out(*(undefined4 *)((int)puVar49 + -1),uVar27);
        if ((undefined4 *)((int)puVar49 + -1) == (undefined4 *)0x0) {
          unaff_EDI = param_1 + 1;
          uVar15 = in(uVar27);
          *param_1 = uVar15;
          bVar53 = false;
          uVar27 = CONCAT11((byte)((uint)puVar34 >> 8) |
                            *(byte *)((int)param_8 + in_GS_OFFSET + 0x6d),(char)puVar34);
          param_2 = (uint *)CONCAT22(uVar7,uVar27);
          bVar56 = SBORROW4((int)puVar49 + 3,1);
          puVar45 = (undefined4 *)((int)puVar49 + 2);
          bVar54 = puVar45 == (undefined4 *)0x0;
          bVar9 = POPCOUNT((uint)puVar45 & 0xff);
          puVar46 = (uint *)((int)puVar49 + 6);
          out(*puVar45,uVar27);
          puVar47 = param_8;
          puVar13 = puVar29;
          puVar44 = in_stack_00000000;
          param_8 = param_1;
          goto code_r0x0041975b;
        }
        puVar46 = (uint *)((int)puVar49 + 7);
        out(*(undefined4 *)((int)puVar49 + 3),uVar27);
        puVar47 = param_1;
        if (!SBORROW4((int)puVar49,1)) {
          puVar13 = (uint *)((uint)param_8 | 0x654d6d70);
          out(*(undefined1 *)puVar46,uVar27);
          puVar46 = (uint *)((int)puVar49 + 0xb);
          out(*(undefined4 *)((int)puVar49 + 7),uVar27);
          param_5 = puVar13;
          if ((undefined4 *)((int)puVar49 + 7) != (undefined4 *)0x0) {
            if (SBORROW4((int)(puVar49 + 2),1)) goto code_r0x0041978b;
            *(char *)param_12 = (char)*param_12 + (char)param_12;
            bVar56 = false;
            bVar23 = *(byte *)((int)puVar13 + 0x62070041) & (byte)param_10;
            puVar44 = param_12;
            puVar29 = param_11;
            puVar34 = param_10;
            unaff_EBX = param_9;
            puVar43 = param_7;
            puVar46 = param_6;
            goto code_r0x004197a0;
          }
          puVar46 = (uint *)((int)puVar49 + 0xe);
          out(*(undefined4 *)((int)puVar49 + 10),uVar27);
          if ((undefined4 *)((int)puVar49 + 10) == (undefined4 *)0x0) {
            uVar3 = in(uVar27);
            *(undefined1 *)param_1 = uVar3;
            puVar13 = (uint *)((uint)param_8 | 0x654d6d70);
            puVar47 = (uint *)((int)param_1 + 1);
            goto code_r0x0041978b;
          }
          out(*(undefined1 *)puVar46,uVar27);
          uVar15 = in(uVar27);
          *param_1 = uVar15;
          bVar56 = (byte *)((int)in_stack_00000000 + -1) == (byte *)0x0;
          bVar9 = POPCOUNT((uint)((int)in_stack_00000000 + -1) & 0xff);
          puVar34 = param_4;
          unaff_EBX = param_1;
          param_8 = param_1;
          goto code_r0x004197b3;
        }
        *param_8 = *param_8 + (int)param_8;
        puVar13 = param_8;
code_r0x0041978b:
        param_5 = (uint *)0x6c797453;
        *(int *)(in_GS_OFFSET + (int)puVar13) =
             (int)(*(int *)(in_GS_OFFSET + (int)puVar13) + (int)puVar13);
        bVar9 = (byte)puVar13;
        *(byte *)puVar13 = (char)*puVar13 + bVar9;
        *(byte *)puVar47 = (char)*puVar47 + bVar9;
        *(byte *)puVar13 = (char)*puVar13 + bVar9;
        pbVar30 = (byte *)((int)puVar47 + (int)puVar34 * 4 + 0x62070041);
        bVar56 = CARRY1(*pbVar30,bVar9);
        *pbVar30 = *pbVar30 + bVar9;
        bVar23 = *pbVar30;
        puVar44 = puVar13;
        puVar43 = in_stack_00000000;
        puVar13 = puVar47;
code_r0x004197a0:
        param_7 = (uint *)0x5657469;
        if (bVar56) {
          bVar9 = POPCOUNT(bVar23);
          bVar56 = bVar23 == 0;
          out(*puVar46,(short)puVar34);
          cVar11 = in((short)puVar34);
          *(char *)puVar13 = cVar11;
          bVar53 = (longlong)(int)&puStack_14 !=
                   (longlong)*(int *)((char *)((int)puVar13 + 99) + (int)puVar44) * 0x656c4373;
          puVar34 = param_5;
          puVar29 = param_4;
          unaff_EBX = (uint *)register0x00000010;
          puStack_10 = puStack_c;
          puVar46 = puStack_10;
          puStack_18 = puStack_14;
          param_8 = param_1;
          goto code_r0x004197ad;
        }
        cVar11 = (char)puVar44;
        *(char *)puVar44 = (char)*puVar44 + cVar11;
        *(char *)puVar44 = (char)*puVar44 + cVar11;
        *(char *)puVar44 = (char)*puVar44 + cVar11;
        pcVar14 = (char *)((int)puVar44 + (int)unaff_EBX * 4 + 0x41);
        *pcVar14 = *pcVar14 + (char)puVar29;
        param_8 = puVar44;
        puStack_10 = puVar43;
      }
      param_7 = (uint *)0x5657469;
      cVar11 = (char)param_8;
      *(char *)param_8 = (char)*param_8 + cVar11;
      *(char *)param_8 = (char)*param_8 + cVar11;
      *(char *)param_8 = (char)*param_8 + cVar11;
      *(char *)param_8 = (char)*param_8 + cVar11;
      cVar10 = (char)((uint)puVar34 >> 8);
      *(char *)(param_8 + (int)unaff_EBX) = (char)param_8[(int)unaff_EBX] + cVar10;
      *(char *)(param_8 + (int)unaff_EBX) =
           (char)param_8[(int)unaff_EBX] + (char)((uint)unaff_EBX >> 8);
      *(char *)param_8 = (char)*param_8 + (char)puVar34;
      *(char *)param_8 = (char)*param_8 + cVar11;
      *(byte *)(puVar34 + (int)(puStack_10 + 4)) =
           (byte)puVar34[(int)(puStack_10 + 4)] + (char)unaff_EBX;
      *(char *)(param_8 + 0x1900100b) = (char)param_8[0x1900100b] + cVar10;
      uVar15 = *param_8;
      *(undefined2 *)unaff_EBX = in_GS;
      pcVar14 = (char *)((int)param_8 + (1 - uVar15));
      piVar18 = (int *)CONCAT31((int3)((uint)pcVar14 >> 8),(char)pcVar14 + (char)puVar34);
      puVar46 = (uint *)((int)piVar18 - *piVar18);
      puVar29 = (uint *)((int)puVar29 + 2);
      puVar47 = param_1;
      goto code_r0x0041982e;
    }
    uVar15 = in(uVar27);
    *param_1 = uVar15;
code_r0x00419764:
    puVar47 = param_12;
    puVar13 = param_11;
    puVar34 = param_10;
    unaff_EBX = param_9;
    puVar44 = param_7;
    puVar46 = param_6;
    unaff_EDI = param_5;
    if (bVar53) {
      *(uint *)((int)param_12 + 0x6d) = *(uint *)((int)param_12 + 0x6d) | (uint)param_6;
      puVar46 = (uint *)((int)param_6 + 3);
      out(*(undefined4 *)((int)param_6 + -1),(short)param_10);
      param_2 = param_10;
      if ((undefined4 *)((int)param_6 + -1) == (undefined4 *)0x0) goto code_r0x004197bf;
      uVar3 = in((short)param_18);
      *(undefined1 *)param_13 = uVar3;
      puVar47 = param_20;
      puVar13 = param_19;
      puVar34 = param_18;
      unaff_EBX = param_17;
      puVar44 = param_15;
      puVar46 = param_14;
      unaff_EDI = (uint *)((int)param_13 + 1);
    }
  }
  lVar4 = (longlong)*(int *)((int)puVar13 + 0x67) * 0x6c616e6f;
  puVar45 = (undefined4 *)lVar4;
  if ((int)puVar45 == lVar4) {
    *puVar45 = 0x65;
  }
  else {
    *puVar45 = 0x4f736369;
  }
  while( true ) {
    puVar1 = (ushort *)((int)(puVar47 + -0x1a) + (int)puVar44);
    sVar26 = ((ushort)puVar46 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar26) * sVar26;
    pbVar30 = (byte *)((int)puVar13 + 1);
    cVar11 = (char)((uint)puVar34 >> 8);
    *(byte *)(puVar34 + (int)(puVar44 + 4)) = (byte)puVar34[(int)(puVar44 + 4)] + cVar11;
    *(byte *)puVar47 = (byte)*puVar47 + (char)puVar47;
    uVar15 = *puVar47;
    *(byte *)puVar47 = (byte)*puVar47 + (byte)pbVar30;
    bVar56 = SCARRY4((int)unaff_EDI,1);
    unaff_EDI = (uint *)((int)unaff_EDI + 1);
    if (CARRY1((byte)uVar15,(byte)pbVar30)) break;
    if (bVar56) goto code_r0x004198dd;
    while( true ) {
      cVar10 = (char)puVar47;
      *(byte *)puVar47 = (byte)*puVar47 + cVar10;
      *(byte *)puVar47 = (byte)*puVar47 + cVar10;
      *(byte *)puVar47 = (byte)*puVar47 + cVar10;
      *(byte *)puVar47 = (byte)*puVar47 + cVar10;
      *(byte *)puVar47 = (byte)*puVar47 + cVar10;
      *(byte *)puVar47 = (byte)*puVar47 + cVar10;
      *(byte *)puVar47 = (byte)*puVar47 + cVar10;
      *(byte *)puVar47 = (byte)*puVar47 + cVar10;
      *(byte *)puVar47 = (byte)*puVar47 + cVar10;
      pbVar31 = (byte *)((int)puVar47 + (int)unaff_EBX * 4 + 0x180041);
      *pbVar31 = *pbVar31 + cVar11;
      *(byte *)puVar47 = (byte)*puVar47 + cVar10;
      *(byte *)((int)puVar47 + 0x2cb00041) = *(byte *)((int)puVar47 + 0x2cb00041) - (char)unaff_EBX;
      *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar44) =
           *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar44) + (char)((uint)((int)puVar47 + 1) >> 8)
      ;
      *(byte *)((int)(unaff_EBX + -0x167ffff0) + (int)puVar44) =
           *(byte *)((int)(unaff_EBX + -0x167ffff0) + (int)puVar44) + (char)pbVar30;
      *(byte *)(puVar44 + (int)(unaff_EDI + -0x4273ffc)) =
           (byte)puVar44[(int)(unaff_EDI + -0x4273ffc)] + (char)(byte *)((int)puVar47 + 1);
      puVar29 = (uint *)((int)puVar47 + 2);
      *(byte *)puVar46 = (byte)*puVar46 + (char)((uint)puVar29 >> 8);
      puVar13 = (uint *)(pbVar30 + 2);
      puVar52 = (undefined1 *)0x4198;
      do {
        puVar45 = (undefined4 *)puVar52;
        bVar56 = CARRY1(bRam6e6f4654,(byte)puVar29);
        bRam6e6f4654 = bRam6e6f4654 + (byte)puVar29;
        if (bRam6e6f4654 != 0) {
          *(byte *)unaff_EDI = (byte)*unaff_EDI << 5 | (byte)*unaff_EDI >> 3;
          *(undefined4 **)((int)puVar45 + -4) = puVar45;
          puVar47 = (uint *)((int)puVar46 + 1);
          pbVar31 = (byte *)((int)puVar46 + 5);
          out(*puVar47,(short)puVar34);
          puVar46 = (uint *)((int)puVar46 + 6);
          out(*pbVar31,(short)puVar34);
          puVar45 = (undefined4 *)((int)puVar45 + -4);
          goto code_r0x004198c2;
        }
        puVar1 = (ushort *)((byte *)((int)unaff_EDI + 0xe) + (int)puVar29);
        sVar26 = ((ushort)puVar46 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar26) * sVar26;
        *(undefined4 **)((int)puVar45 + -4) = puVar45;
        puVar52 = (undefined1 *)((int)puVar45 + -4);
      } while (bVar56);
      if (!SCARRY4((int)((int)unaff_EDI + -1),1)) break;
      puVar29 = (uint *)((int)puVar47 + 0x6e6f4656);
      puVar47 = puVar29;
code_r0x004198c2:
      cVar10 = (char)puVar29;
      if (puVar47 != (uint *)0x0) {
        puVar47 = (uint *)(int)(short)puVar29;
        pbVar30 = pbVar30 + 3;
        pbVar31 = (byte *)((int)puVar47 + (int)unaff_EBX * 4 + 0x41);
        *pbVar31 = *pbVar31 + (char)pbVar30;
        *(byte *)puVar46 = (byte)*puVar46 + cVar10;
        goto code_r0x004198cc;
      }
      *(undefined4 *)((int)puVar45 + -4) = 0x736369;
      *(char *)(unaff_EBX + 0x30) = (char)unaff_EBX[0x30] + (char)puVar13;
      *(byte *)puVar29 = (byte)*puVar29 + cVar10;
      *(byte *)puVar29 = (byte)*puVar29 + cVar10;
      pbVar31 = (byte *)((int)puVar29 + (int)unaff_EBX * 4 + 0x41);
      *pbVar31 = *pbVar31 + (char)((uint)unaff_EBX >> 8);
      *(byte *)puVar29 = (byte)*puVar29 + cVar10;
      *(byte *)puVar29 = (byte)*puVar29 + cVar10;
      *(byte *)puVar29 = (byte)*puVar29 + cVar10;
      *(byte *)puVar29 = (byte)*puVar29 + cVar10;
      *(byte *)puVar29 = (byte)*puVar29 + cVar10;
      pcVar14 = (char *)CONCAT22((short)((uint)puVar29 >> 0x10),CONCAT11(0x98,cVar10));
      *pcVar14 = *pcVar14 + (char)unaff_EBX;
      *pcVar14 = *pcVar14 + cVar10;
      *pcVar14 = *pcVar14 + (char)((uint)(pbVar30 + 3) >> 8);
      piVar18 = (int *)(int)CONCAT11(0x98,cVar10);
      pbVar30 = pbVar30 + 4;
      *(char *)(piVar18 + 0x1900100b) = (char)piVar18[0x1900100b] + cVar11;
      iVar19 = *piVar18;
      *(undefined2 *)unaff_EBX = in_GS;
      puVar47 = (uint *)((int)piVar18 + (1 - iVar19));
      *(byte *)puVar47 = (byte)*puVar47 + (char)puVar47;
      unaff_EDI = (uint *)((int)unaff_EDI + 1);
      puVar46 = (uint *)((int)puVar46 + 1);
    }
    puVar45 = (undefined4 *)(*(int *)((int)unaff_EBX + 0x73) * 0x656a624f);
    puVar47 = puVar29;
  }
code_r0x004198cc:
  uVar15 = *puVar47;
  *(byte *)puVar47 = (byte)*puVar47 + (byte)pbVar30;
  if (CARRY1((byte)uVar15,(byte)pbVar30)) {
    pbVar30 = (byte *)((int)puVar46 + (int)pbVar30 * 2);
    *pbVar30 = *pbVar30 + (char)puVar47;
    puVar49 = (undefined4 *)*puVar45;
    puVar46 = (uint *)puVar45[1];
    puVar44 = (uint *)puVar45[2];
    unaff_EBX = (uint *)puVar45[4];
    puVar34 = (uint *)puVar45[5];
    iVar19 = puVar45[6];
    uVar15 = puVar45[7];
    puVar45 = puVar45 + 8;
    uVar17 = in((short)puVar34);
    *puVar49 = uVar17;
    puVar47 = (uint *)(uVar15 ^ 0x96);
    pbVar30 = (byte *)(iVar19 + 1);
  }
  else if (!SCARRY4((int)unaff_EDI,1)) {
    pbVar30 = pbVar30 + 1;
    *(byte *)puVar47 = (byte)*puVar47 + (char)puVar34;
code_r0x004198dd:
    *(byte *)puVar47 = (byte)*puVar47 + (char)puVar47;
                    /* WARNING: Could not recover jumptable at 0x004198df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)puVar47 + 0x10041a6))(puVar47,puVar34,pbVar30);
    return;
  }
  while( true ) {
    cVar10 = (char)unaff_EBX;
    cVar11 = (char)puVar47 + (char)puVar34 + cVar10;
    piVar18 = (int *)CONCAT31((int3)((uint)puVar47 >> 8),cVar11);
    *pbVar30 = *pbVar30 + cVar11;
    *(char *)piVar18 = (char)*piVar18 + cVar11;
    *(char *)piVar18 = (char)*piVar18 + cVar11;
    *(char *)piVar18 = (char)*piVar18 + cVar11;
    *(char *)piVar18 = (char)*piVar18;
    *(char *)piVar18 = (char)*piVar18 + cVar11;
    iVar19 = *piVar18;
    pcVar16 = (char *)((int)piVar18 + iVar19 + 0x63746950);
    *(byte **)((int)puVar45 + -4) = DelphiMetadata_00401034;
    puVar45 = *(undefined4 **)((int)puVar45 + -4);
    pcVar14 = (char *)((int)piVar18 + iVar19 + 0x637468f8);
    *pcVar14 = *pcVar14 + (char)((uint)unaff_EBX >> 8);
    pbVar31 = pbVar30 + 1;
    cVar11 = (char)pcVar16;
    *pcVar16 = *pcVar16 + cVar11;
    *pcVar16 = *pcVar16 + cVar11;
    *pcVar16 = *pcVar16 + cVar11;
    *pcVar16 = *pcVar16 + cVar11;
    *pcVar16 = *pcVar16;
    pcVar14 = (char *)((int)piVar18 + iVar19 + -0x498796ac);
    *pcVar14 = *pcVar14 + cVar11;
    iVar19 = *(int *)((int)puVar34 + 0x65);
    pcVar50 = (char *)(iVar19 * 0x419620);
    pcVar14 = (char *)(int)(short)pcVar16;
    pcVar14[(int)puVar44 * 4 + 0x10041] =
         pcVar14[(int)puVar44 * 4 + 0x10041] + (char)((uint)pcVar16 >> 8);
    *pcVar14 = *pcVar14 + cVar11;
    *pcVar14 = *pcVar14 + cVar11;
    pcVar14[-0x80000000] = pcVar14[-0x80000000] + cVar11;
    puVar47 = (uint *)(pcVar14 + 0x74530500);
    if (-1 < (int)puVar47) break;
    cVar11 = (char)puVar47;
    *(byte *)puVar47 = (byte)*puVar47 + cVar11;
    *(byte *)puVar47 = (byte)*puVar47 + cVar11;
    *(byte *)puVar47 = (byte)*puVar47 + cVar11;
    *(byte *)puVar47 = (byte)*puVar47 + cVar11;
    if (pbVar30 == (byte *)0x0 || (byte)*puVar47 == 0) {
      *(byte *)puVar47 = (byte)*puVar47 + cVar11;
      *(byte *)puVar47 = (byte)*puVar47 + cVar11;
      *(byte *)puVar47 = (byte)*puVar47 + cVar11;
      *(byte *)puVar47 = (byte)*puVar47 + cVar11;
      *(byte *)puVar47 = (byte)*puVar47 + cVar11;
      *(byte *)puVar47 = (byte)*puVar47 + cVar11;
      iVar24 = (int3)((uint)puVar47 >> 8);
      pcVar14 = (char *)CONCAT31(iVar24,cVar11 + cVar10);
      iVar35 = (int)iVar24 >> 0x17;
      *(char *)((int)pcVar14 * 2) = *(char *)((int)pcVar14 * 2) + (char)iVar35;
      *pcVar14 = *pcVar14 + cVar11 + cVar10;
      pcVar14[0x2cb00041] = pcVar14[0x2cb00041] - cVar10;
      *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar44) =
           *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar44) + (char)((uint)(pcVar14 + 1) >> 8);
      *(byte *)((int)(unaff_EBX + -0x15b0fff0) + (int)puVar44) =
           *(byte *)((int)(unaff_EBX + -0x15b0fff0) + (int)puVar44) + (char)pbVar31 + '\x01';
      *(byte *)(puVar44 + iVar19 * 0x419620 + -0x109cfff0) =
           (byte)puVar44[iVar19 * 0x419620 + -0x109cfff0] + (char)(pcVar14 + 1);
      pcVar16 = pcVar14 + 2;
      pcVar14[-0x55] = pcVar14[-0x55] + (char)((uint)pcVar16 >> 8);
      *(char *)((int)puVar45 + iVar35 * 2) = *(char *)((int)puVar45 + iVar35 * 2) + (char)pcVar16;
      *(char **)((int)puVar45 + -4) = pcVar16;
      sVar26 = (short)(char)((uint)puVar47 >> 0x18) >> 7;
      out((byte)*puVar46,sVar26);
      uVar17 = CONCAT31((int3)((uint)pcVar16 >> 8),(char)pcVar16 + 'T');
      *(undefined4 *)((int)puVar45 + -4) = uVar17;
      out(*(byte *)((int)puVar46 + 1),sVar26);
      pcVar5 = (code *)swi(3);
      (*pcVar5)(uVar17,iVar35,pbVar30 + 4);
      return;
    }
  }
  while( true ) {
    cVar11 = (char)puVar47;
    cVar10 = (char)puVar34;
    pcVar14 = (char *)CONCAT22((short)((uint)puVar47 >> 0x10),
                               CONCAT11((char)((uint)puVar47 >> 8) + cVar10,cVar11));
    *pcVar14 = *pcVar14 + cVar11;
    *pcVar14 = *pcVar14 + cVar11;
    *pcVar14 = *pcVar14 + cVar11;
    *pcVar14 = *pcVar14 + cVar11;
    pcVar16 = pcVar14 + 0x6f6c6f43;
    bVar9 = (byte)pcVar16;
    if (pcVar14 < (char *)0x909390bd) break;
    pcVar50[0x72] = pcVar50[0x72] | bVar9;
    pcVar50 = (char *)*puVar45;
    puVar46 = (uint *)puVar45[1];
    puVar44 = (uint *)puVar45[2];
    unaff_EBX = (uint *)puVar45[4];
    puVar34 = (uint *)puVar45[5];
    piVar38 = puVar45 + 6;
    uVar17 = puVar45[7];
    puVar45 = (undefined4 *)(*(int *)((int)unaff_EBX + 0x73) * -0x6acbfffc);
    cVar11 = (char)uVar17;
    puVar47 = (uint *)CONCAT22((short)((uint)uVar17 >> 0x10),
                               CONCAT11((char)((uint)uVar17 >> 8) + (char)*piVar38 + '\x01',cVar11))
    ;
    pbVar31 = (byte *)(*piVar38 + 2);
    *pbVar31 = *pbVar31 + cVar11;
    *(byte *)puVar47 = (byte)*puVar47 + cVar11;
    *(byte *)puVar47 = (byte)*puVar47 + cVar11;
    *(byte *)puVar47 = (byte)*puVar47 + cVar11;
    *(byte *)puVar47 = (byte)*puVar47;
    *(byte *)puVar47 = (byte)*puVar47 + cVar11;
  }
  *(byte *)puVar46 = (byte)*puVar46 + cVar10;
  cVar11 = (char)puVar46;
  *(byte *)puVar46 = (byte)*puVar46 + cVar11;
  *(int *)((int)puVar46 + -0x56) = *(int *)((int)puVar46 + -0x56) + 1;
  pbVar30 = pbVar31 + 2;
  *pbVar30 = *pbVar30 + cVar11;
  *(byte *)puVar46 = (byte)*puVar46 + cVar11;
  *(byte *)puVar46 = (byte)*puVar46 + cVar11;
  *(byte *)puVar46 = (byte)*puVar46 + cVar11;
  *(undefined1 *)((int)puVar46 * 2) = *(undefined1 *)((int)puVar46 * 2);
  *pbVar30 = *pbVar30 + cVar11;
  pcVar14 = (char *)((int)pbVar30 * 2 + 0x7865646f);
  *pcVar14 = *pcVar14 + cVar11;
  pbVar30 = (byte *)((int)puVar34 + (int)puVar44 * 4 + 0x41);
  *pbVar30 = *pbVar30 + cVar10;
  pbVar30 = (byte *)((int)puVar34 + (int)puVar44 * 4 + 0x41);
  *pbVar30 = *pbVar30 + (char)unaff_EBX;
  pbVar31[3] = pbVar31[3] + bVar9;
  *pcVar16 = *pcVar16 + bVar9;
  *pcVar16 = *pcVar16 + bVar9;
  *pcVar16 = *pcVar16 + bVar9;
  *pcVar16 = *pcVar16;
  *pcVar16 = *pcVar16 + bVar9;
  piVar18 = (int *)((CONCAT31((int3)((uint)pcVar16 >> 8),bVar9 + *pcVar16) + 0x6c797453U ^ 0x10) + 1
                   );
  pbVar30 = (byte *)((int)puVar34 + (int)puVar44 * 4 + -0x5573ffbf);
  cVar11 = (char)piVar18;
  *pbVar30 = *pbVar30 + cVar11;
  pbVar30 = pbVar31 + 4;
  *pbVar30 = *pbVar30 + cVar11;
  *(char *)piVar18 = *(char *)piVar18 + cVar11;
  *(char *)piVar18 = *(char *)piVar18 + cVar11;
  *(char *)piVar18 = *(char *)piVar18 + cVar11;
  *pbVar30 = *pbVar30;
  *(char *)piVar18 = *(char *)piVar18 + cVar11;
  pcVar14 = (char *)((int)piVar18 + *piVar18 + 0x74646957);
  puVar45[-1] = 0xc08b;
  cVar11 = (char)pcVar14;
  *pcVar14 = *pcVar14 + cVar11;
  *pcVar14 = *pcVar14 + cVar11;
  *pcVar14 = *pcVar14 + cVar11;
  puVar36 = (undefined2 *)*(undefined6 *)((int)puVar34 + 0x41);
  *pcVar14 = *pcVar14 + cVar11;
  *pcVar14 = *pcVar14 + cVar11;
  *pcVar14 = *pcVar14 + cVar11;
  *pcVar14 = *pcVar14 + cVar11;
  *pcVar14 = *pcVar14 + cVar11;
  puVar39 = (undefined4 *)0x1000419a;
  *pcVar14 = *pcVar14 + cVar11;
  *pcVar14 = *pcVar14 + (char)((uint)pbVar30 >> 8);
  piVar18 = (int *)(int)(short)pcVar14;
  pbVar31 = pbVar31 + 5;
  cVar11 = (char)((uint)puVar34 >> 8);
  *(char *)(piVar18 + 0x1900100b) = (char)piVar18[0x1900100b] + cVar11;
  iVar19 = *piVar18;
  *puVar36 = in_GS;
  iVar19 = (int)piVar18 + (1 - iVar19);
  cVar11 = (char)iVar19 + cVar11;
  pbVar30 = (byte *)CONCAT31((int3)((uint)iVar19 >> 8),cVar11);
  *pcVar50 = cVar11;
  pbVar21 = (byte *)(pcVar50 + 1);
  while( true ) {
    *(byte *)(puVar44 + (int)(pbVar21 + -0x109cfff0)) =
         (byte)puVar44[(int)(pbVar21 + -0x109cfff0)] + (char)pbVar30;
    pbVar20 = pbVar30 + 1;
    *(char *)(puVar36 + (int)puVar44 * 2) = *(char *)(puVar36 + (int)puVar44 * 2) + (char)puVar34;
    pbVar31 = pbVar31 + 2;
    uVar15 = *puVar46;
    bVar9 = (byte)pbVar20;
    *(byte *)puVar46 = (byte)*puVar46 + bVar9;
    puVar49 = puVar39 + -1;
    puVar45 = puVar39 + -1;
    puVar39[-1] = puVar39;
    puVar34 = (uint *)((int)puVar34 + 1);
    if (!CARRY1((byte)uVar15,bVar9)) break;
    *pbVar20 = *pbVar20 + bVar9;
    *pbVar20 = *pbVar20 + bVar9;
    bVar23 = *pbVar20;
    *pbVar20 = *pbVar20 + bVar9;
    if (!SCARRY1(bVar23,bVar9)) goto code_r0x00419b3e;
    pbVar51 = (byte *)puVar39[-1];
    puVar46 = (uint *)*puVar39;
    puVar44 = (uint *)puVar39[1];
    puVar36 = (undefined2 *)puVar39[3];
    puVar34 = (uint *)puVar39[4];
    pbVar32 = (byte *)puVar39[5];
    pbVar30 = (byte *)puVar39[6];
    puVar49 = puVar39 + 7;
    bVar56 = true;
    while( true ) {
      pbVar20 = pbVar30;
      pbVar21 = pbVar51;
      if (bVar56) goto code_r0x00419b44;
      puVar39 = (undefined4 *)(*(int *)((int)puVar36 + 0x73) * -0x6acbfffe);
      cVar10 = (char)((uint)puVar36 >> 8);
      pbVar30[-0x55] = pbVar30[-0x55] + cVar10;
      cVar11 = (char)pbVar30;
      pbVar30[0x10041ab] = pbVar30[0x10041ab] + cVar11;
      *pbVar30 = *pbVar30 + cVar11;
      *pbVar30 = *pbVar30 + cVar11;
      *pbVar30 = *pbVar30 + cVar11;
      *(int *)pbVar30 = *(int *)pbVar30 + 1;
      *pbVar30 = *pbVar30 + cVar11;
      pbVar21 = pbVar30 + 0x6f6c6f43;
      if ((byte *)0x909390bc < pbVar30) break;
      *pbVar51 = *pbVar51 + (char)((uint)puVar34 >> 8);
      pbVar31 = (byte *)((int)puVar46 + 1);
      uVar25 = (undefined3)((uint)pbVar51 >> 8);
      pcVar14 = (char *)CONCAT31(uVar25,(byte)*puVar46);
      *pcVar14 = *pcVar14 + cVar10;
      puVar46 = (uint *)((int)puVar46 + 2);
      bVar9 = *pbVar31;
      piVar18 = (int *)CONCAT31(uVar25,bVar9);
      pbVar31 = pbVar32 + 5;
      *pbVar31 = *pbVar31 + bVar9;
      *(byte *)piVar18 = (char)*piVar18 + bVar9;
      *(byte *)piVar18 = (char)*piVar18 + bVar9;
      *(byte *)piVar18 = (char)*piVar18 + bVar9;
      *(char *)piVar18 = (char)*piVar18;
      *(byte *)piVar18 = (char)*piVar18 + bVar9;
      *piVar18 = (int)(*piVar18 + (int)piVar18);
      pbVar20 = (byte *)((int)piVar18 + 0x6c797453);
      cVar11 = (char)pbVar20;
      *pbVar20 = *pbVar20 + cVar11;
      *pbVar20 = *pbVar20 + cVar11;
      *pbVar20 = *pbVar20 + cVar11;
      *pbVar20 = *pbVar20 + cVar11;
      puVar45 = puVar39;
      if (-1 < (char)*pbVar20) goto code_r0x00419b2e;
      puVar49 = puVar39;
      if (*pbVar20 != 0) goto code_r0x00419b3e;
      *(undefined4 *)((int)puVar39 + -4) = 0x419ab0;
      puVar49 = (undefined4 *)((int)puVar39 + -5);
      puVar45 = (undefined4 *)((int)puVar39 + -5);
      pbVar20 = (byte *)CONCAT31((int3)(char)((uint)pbVar20 >> 8),0x9a);
      pbVar32 = pbVar32 + 7;
      bVar23 = (byte)pbVar32;
      pbVar20[(int)puVar36 * 4 + 0x41] = pbVar20[(int)puVar36 * 4 + 0x41] + bVar23;
      *(byte *)puVar34 = (byte)*puVar34 + 0x9a;
      bVar9 = *pbVar20;
      *pbVar20 = *pbVar20 + bVar23;
      bVar56 = SCARRY4((int)pbVar21,1);
      pbVar51 = pbVar30 + 0x6f6c6f44;
      pbVar30 = pbVar20;
      pbVar31 = pbVar32;
      pbVar21 = pbVar51;
      if (CARRY1(bVar9,bVar23)) goto code_r0x00419b3b;
    }
    pbVar31 = pbVar32 + 3;
    cVar11 = (char)pbVar21;
    *pbVar21 = *pbVar21 + cVar11;
    *pbVar21 = *pbVar21 + cVar11;
    *pbVar21 = *pbVar21 + cVar11;
    *pbVar21 = *pbVar21 + cVar11;
    *pbVar21 = *pbVar21 + cVar11;
    *pbVar21 = *pbVar21 + cVar11;
    pbVar20 = (byte *)((int)puVar34 + (int)puVar36 * 4 + 0x100041);
    *pbVar20 = *pbVar20 + cVar10;
    *pbVar21 = *pbVar21 + cVar11;
    pbVar30[-0x63e3907c] = pbVar30[-0x63e3907c] - (char)puVar36;
    pbVar30 = pbVar30 + 0x6f6c6f44;
    *(byte *)((int)(puVar36 + 0x20) + (int)puVar44) =
         *(byte *)((int)(puVar36 + 0x20) + (int)puVar44) + (char)((uint)pbVar30 >> 8);
    *(byte *)((int)(puVar36 + -0x2a87ffe0) + (int)puVar44) =
         *(byte *)((int)(puVar36 + -0x2a87ffe0) + (int)puVar44) + (char)pbVar31;
    pbVar21 = pbVar51;
  }
  pbVar30[-100] = pbVar30[-100] + (char)((uint)puVar36 >> 8);
code_r0x00419b2e:
  pbVar31 = pbVar31 + 1;
  cVar11 = (char)pbVar20;
  *pbVar20 = *pbVar20 + cVar11;
  *pbVar20 = *pbVar20 + cVar11;
  *pbVar20 = *pbVar20 + cVar11;
  *pbVar20 = *pbVar20 + cVar11;
  *pbVar20 = *pbVar20 + cVar11;
  *pbVar20 = *pbVar20 + cVar11;
code_r0x00419b3b:
  pbVar20[-0x65] = pbVar20[-0x65] + (char)((uint)puVar34 >> 8);
  puVar49 = puVar45;
code_r0x00419b3e:
  pbVar32 = pbVar31 + 1;
  *(char *)((int)pbVar20 * 2) = *(char *)((int)pbVar20 * 2) + (char)((uint)puVar34 >> 8);
  *pbVar20 = *pbVar20 + (char)pbVar20;
code_r0x00419b44:
  puVar49 = (undefined4 *)*puVar49;
  *pbVar21 = (byte)pbVar20;
  pbVar30 = pbVar20 + 1;
  pbVar20[0x6400402d] = pbVar20[0x6400402d] + (char)((uint)puVar34 >> 8);
  iVar19 = *(int *)pbVar30;
  *puVar36 = in_GS;
  pcVar14 = (char *)((int)puVar44 * 4 + -0x427bffbf);
  *pcVar14 = *pcVar14 + (char)pbVar32;
  *(byte *)(puVar44 + (int)(pbVar21 + 1 + -0x10d7fff0)) =
       (byte)puVar44[(int)(pbVar21 + 1 + -0x10d7fff0)] + (char)pbVar32;
  pbVar30[-0x7bffbe47 - iVar19] = pbVar30[-0x7bffbe47 - iVar19] + (char)puVar36;
  pbVar30 = pbVar30 + (0x70041b8 - iVar19);
  bVar9 = (byte)((uint)pbVar32 >> 8);
  bVar56 = CARRY1(*pbVar30,bVar9);
  *pbVar30 = *pbVar30 + bVar9;
  puVar49[-1] = puVar49;
  puVar52 = (undefined1 *)puVar49[-1];
  puVar46 = (uint *)puVar49[1];
  puVar37 = (undefined2 *)puVar49[3];
  iVar19 = puVar49[4];
  pcVar50 = (char *)puVar49[5];
  pcVar16 = (char *)puVar49[6];
  puVar45 = (undefined4 *)((undefined1 *)*puVar49 + 1);
  out(*(undefined1 *)*puVar49,(short)iVar19);
  pcVar14 = pcVar16;
  if (bVar56 || puVar36 == (undefined2 *)0xffffffff) goto code_r0x00419bde;
  puVar8 = puVar49 + 7;
  if (bVar56) {
    puVar49[7] = puVar49 + 8;
    bVar53 = puVar37 != (undefined2 *)0xffffffff;
    puVar52 = (undefined1 *)puVar49[7];
    puVar46 = (uint *)puVar49[9];
    puVar37 = (undefined2 *)puVar49[0xb];
    iVar19 = puVar49[0xc];
    pcVar50 = (char *)puVar49[0xd];
    pcVar16 = (char *)puVar49[0xe];
    puVar41 = puVar49 + 0xf;
    puVar45 = (undefined4 *)((undefined1 *)puVar49[8] + 1);
    out(*(undefined1 *)puVar49[8],(short)iVar19);
    puVar8 = puVar49 + 0xf;
    if (!bVar56 && bVar53) goto code_r0x00419b80;
code_r0x00419be1:
    while( true ) {
      *(char **)((int)puVar41 + -4) = pcVar16;
      sVar26 = (short)((uint)pcVar16 >> 0x10);
      cVar11 = (char)pcVar16;
      pcVar14 = (char *)CONCAT22(sVar26,CONCAT11(0x41,cVar11));
      *pcVar50 = *pcVar50 + cVar11;
      *pcVar14 = *pcVar14 + cVar11;
      *pcVar14 = *pcVar14 + cVar11;
      *pcVar14 = *pcVar14 + cVar11;
      *pcVar14 = *pcVar14;
      pcVar2 = pcVar14 + 0x46040002;
      *pcVar2 = *pcVar2 + cVar11;
      puVar49 = puVar45 + (uint)bVar55 * -2 + 1;
      out(*puVar45,(short)iVar19);
      puVar45 = (undefined4 *)((int)puVar49 + (uint)bVar55 * -2 + 1);
      out(*(undefined1 *)puVar49,(short)iVar19);
      if (*pcVar2 != '\0') break;
code_r0x00419bde:
      *pcVar14 = *pcVar14 + (char)pcVar14;
      puVar41 = &uRam0c004194;
      uRam0c004194 = 0x419be3;
      pcVar16 = (char *)(**(code **)(pcVar14 + -0x4c))();
      pcVar50 = (char *)(extraout_ECX + 1);
      iVar19 = extraout_EDX;
    }
    *pcVar14 = *pcVar14 + (char)((int)pcVar16 >> 0x1f);
    *pcVar14 = *pcVar14 + cVar11;
    *(undefined2 *)((int)puVar41 + -8) = in_CS;
    puVar42 = (undefined1 *)((int)puVar41 + -0xc);
    *(undefined4 *)((int)puVar41 + -0xc) = 0x419c03;
    pbVar31 = (byte *)(*(code *)((int)puVar41 + (int)puVar45 * 4 + 0x3d))
                                (pcVar14,(int)sVar26 >> 0xf,pcVar50 + 1);
    cVar11 = (char)pbVar31;
    *extraout_ECX_00 = *extraout_ECX_00 + cVar11;
    *pbVar31 = *pbVar31 + cVar11;
    *pbVar31 = *pbVar31 + cVar11;
    *pbVar31 = *pbVar31 + cVar11;
    *pbVar31 = *pbVar31;
    pbVar31[0x50030003] = pbVar31[0x50030003] + cVar11;
    puVar48 = (undefined1 *)((int)puVar45 + (uint)bVar55 * -2 + 1);
    out(*(undefined1 *)puVar45,(short)extraout_EDX_00);
    *pbVar31 = *pbVar31 + cVar11;
    *pbVar31 = *pbVar31 + cVar11;
    *pbVar31 = *pbVar31 + cVar11;
    pcVar14 = extraout_ECX_00;
    iVar19 = extraout_EDX_00;
  }
  else {
code_r0x00419b80:
    puVar41 = puVar8;
    if (!bVar56) {
      pcVar16 = (char *)(int)(short)pcVar16;
      pcVar50 = pcVar50 + 1;
      *(char *)((int)pcVar16 * 2) = *(char *)((int)pcVar16 * 2) + (char)pcVar50;
      puVar37 = (undefined2 *)
                CONCAT22((short)((uint)puVar37 >> 0x10),
                         CONCAT11((char)((uint)puVar37 >> 8) * '\x02',(char)puVar37));
      goto code_r0x00419be1;
    }
    pcVar14 = (char *)(iVar19 + 0x40 + (int)puVar46 * 4);
    *pcVar14 = *pcVar14 + (char)((uint)iVar19 >> 8);
    *(char *)((int)pcVar16 * 2) = *(char *)((int)pcVar16 * 2) + (byte)pcVar16;
    puVar52[0x72] = puVar52[0x72] | (byte)pcVar16;
    puVar52 = (undefined1 *)*puVar41;
    puVar48 = (undefined1 *)puVar41[1];
    puVar46 = (uint *)puVar41[2];
    iVar35 = puVar41[4];
    iVar19 = puVar41[5];
    pbVar31 = (byte *)puVar41[7];
    iVar40 = *(int *)(iVar35 + 0x73) * -0x653bfffc;
    pcVar14 = (char *)(puVar41[6] + 1);
    *(char *)((int)pbVar31 * 2) = *(char *)((int)pbVar31 * 2) + (char)iVar19;
    puVar37 = (undefined2 *)
              CONCAT22((short)((uint)iVar35 >> 0x10),
                       CONCAT11((char)((uint)iVar35 >> 8) * '\x02',(char)iVar35));
    puVar42 = (undefined1 *)(iVar40 + -4);
    *(undefined4 *)(iVar40 + -4) = 0x10041b4;
    bVar23 = (byte)pbVar31;
    *pbVar31 = *pbVar31 + bVar23;
    *pbVar31 = *pbVar31 + bVar23;
    *pbVar31 = *pbVar31 + bVar23;
    *pbVar31 = *pbVar31;
    pbVar30 = pbVar31 + 0x42050000;
    bVar9 = *pbVar30;
    *pbVar30 = *pbVar30 + bVar23;
    if (CARRY1(bVar9,bVar23)) goto code_r0x00419c29;
  }
  bVar9 = *pbVar31;
  bVar12 = (byte)pbVar31;
  bVar23 = *pbVar31;
  *pbVar31 = *pbVar31 + bVar12;
  bVar22 = *pbVar31;
  bVar28 = *pbVar31;
  bVar33 = *pbVar31;
  *puVar52 = *puVar48;
  *(uint *)(puVar42 + -4) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar23,bVar12) * 0x800 |
       (uint)(bVar55 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((char)bVar22 < '\0') * 0x80 | (uint)(bVar28 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(bVar33) & 1U) == 0) * 4 | (uint)CARRY1(bVar9,bVar12) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  pcVar14 = pcVar14 + 1;
  *pbVar31 = *pbVar31 + bVar12;
  *pbVar31 = *pbVar31 + bVar12;
  *pbVar31 = *pbVar31 + bVar12;
code_r0x00419c29:
  cVar11 = (char)pbVar31;
  *pbVar31 = *pbVar31 + cVar11;
  *pbVar31 = *pbVar31 + cVar11;
  *pbVar31 = *pbVar31 + cVar11;
  bVar12 = (byte)puVar37;
  pbVar31[0x1000419c] = pbVar31[0x1000419c] + bVar12;
  *pbVar31 = *pbVar31 + cVar11;
  pcVar16 = (char *)(iVar19 + 0x40 + (int)puVar46 * 4);
  *pcVar16 = *pcVar16 + bVar12;
  pbVar31[0x6400402c] = pbVar31[0x6400402c] + (char)((uint)iVar19 >> 8);
  iVar35 = *(int *)pbVar31;
  *puVar37 = in_GS;
  bVar33 = (byte)iVar19;
  piVar18 = (int *)CONCAT31((int3)((uint)(pbVar31 + (1 - iVar35)) >> 8),
                            (char)(pbVar31 + (1 - iVar35)) + bVar33);
  iVar35 = (int)piVar18 - *piVar18;
  bVar23 = (byte)((uint)iVar35 >> 8);
  *(char *)(iVar35 + 0x140040bc) = *(char *)(iVar35 + 0x140040bc) + bVar23;
  bVar9 = (byte)iVar35;
  uVar27 = (undefined2)((uint)iVar35 >> 0x10);
  bVar22 = bVar23 + bVar9;
  *puVar46 = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar23,bVar9) * 0x800 |
             (uint)(bVar55 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
             (uint)((char)bVar22 < '\0') * 0x80 | (uint)(bVar22 == 0) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar22) & 1U) == 0) * 4 |
             (uint)CARRY1(bVar23,bVar9) | (uint)(in_ID & 1) * 0x200000 |
             (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
             (uint)(in_AC & 1) * 0x40000;
  pcVar16 = (char *)(CONCAT22(uVar27,CONCAT11(bVar22,bVar9)) + -0x36);
  *pcVar16 = *pcVar16 + bVar22;
  bVar28 = (char)pcVar14 + 4;
  bVar23 = bVar22 + bVar28;
  puVar46[-1] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar22,bVar28) * 0x800 |
                (uint)(bVar55 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((char)bVar23 < '\0') * 0x80 | (uint)(bVar23 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar23) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar22,bVar28) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  bVar22 = bVar23 + bVar33;
  puVar46[-2] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar23,bVar33) * 0x800 |
                (uint)(bVar55 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((char)bVar22 < '\0') * 0x80 | (uint)(bVar22 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar22) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar23,bVar33) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  cVar11 = bVar22 + bVar12;
  pcVar16 = (char *)CONCAT22(uVar27,CONCAT11(cVar11,bVar9));
  puVar46[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar22,bVar12) * 0x800 |
                (uint)(bVar55 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)(cVar11 < '\0') * 0x80 | (uint)(cVar11 == '\0') * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(cVar11) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar22,bVar12) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  *pcVar16 = *pcVar16 + cVar11;
  pcVar5 = (code *)swi(3);
  (*pcVar5)(pcVar16,iVar19,pcVar14 + 7);
  return;
}


