
/* ==== FUN_00425f42 @ 00425f42 ==== 
 * signature: undefined __register FUN_00425f42(int param_1, int param_2, byte * param_3, byte * param_4)
 * body: 00425f42-00425f43
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00426217) overlaps instruction at (ram,0x00426216)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x00425ff1) */
/* WARNING: Removing unreachable block (ram,0x0042602b) */
/* WARNING: Removing unreachable block (ram,0x00426031) */
/* WARNING: Removing unreachable block (ram,0x004261ea) */
/* WARNING: Removing unreachable block (ram,0x004261ed) */
/* WARNING: Removing unreachable block (ram,0x004261b5) */
/* WARNING: Removing unreachable block (ram,0x004261e4) */
/* WARNING: Removing unreachable block (ram,0x004261e6) */

void FUN_00425f42(int param_1,int param_2,byte *param_3,byte *param_4)

{
  ushort *puVar1;
  byte bVar2;
  code cVar3;
  byte bVar4;
  undefined1 uVar5;
  short sVar6;
  undefined6 uVar7;
  byte bVar8;
  byte bVar9;
  code cVar10;
  char cVar11;
  byte bVar12;
  byte *pbVar13;
  undefined3 uVar17;
  byte *pbVar14;
  int iVar15;
  code *UNRECOVERED_JUMPTABLE_00;
  uint uVar16;
  uint *puVar18;
  int *piVar19;
  char *extraout_ECX;
  char *pcVar20;
  char *extraout_ECX_00;
  char *extraout_ECX_01;
  char cVar21;
  undefined2 extraout_DX;
  undefined2 uVar22;
  uint extraout_EDX;
  int extraout_EDX_00;
  uint uVar23;
  char cVar26;
  char *unaff_EBX;
  int iVar24;
  undefined4 uVar25;
  undefined1 *puVar27;
  undefined1 *puVar28;
  undefined4 *puVar29;
  undefined1 *puVar30;
  undefined1 *puVar31;
  int *piVar32;
  undefined1 *puVar33;
  int unaff_EBP;
  byte *unaff_ESI;
  byte *pbVar34;
  byte *pbVar35;
  uint *unaff_EDI;
  uint *puVar36;
  code *UNRECOVERED_JUMPTABLE;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_DS;
  int in_FS_OFFSET;
  int in_GS_OFFSET;
  bool bVar37;
  bool bVar38;
  bool bVar39;
  int in_stack_00000018;
  undefined4 *in_stack_0000001c;
  undefined4 in_stack_00000028;
  undefined4 in_stack_0000002c;
  byte *in_stack_00000030;
  byte *in_stack_00000034;
  byte *in_stack_0000003c;
  byte *in_stack_00000040;
  int in_stack_00000044;
  int in_stack_0000004c;
  short sStack00000050;
  int in_stack_00000054;
  char *in_stack_00000058;
  
  bVar12 = 0;
  pbVar13 = (byte *)(param_1 + 0x69644554);
  if (pbVar13 == (byte *)0x0) {
    while( true ) {
      puVar18 = (uint *)((int)unaff_EDI + 1);
      param_4 = unaff_ESI + 1;
      *(byte *)unaff_EDI = *unaff_ESI;
      *(code **)param_3 = TWinControl_virtual_20 + *(int *)param_3;
      bVar9 = in(99);
      *(char *)(uint)bVar9 = *(char *)(uint)bVar9 + (char)unaff_EBX;
      pbVar13 = (byte *)0x0;
      param_2 = param_2 + 1;
      puVar27 = (undefined1 *)(param_2 + unaff_EBP * 2);
      *puVar27 = *puVar27;
      pcVar20 = (char *)((int)unaff_EBX * 5 + 0x6ac00042);
      cVar26 = (char)((uint)unaff_EBX >> 8);
      *pcVar20 = *pcVar20 + cVar26;
      pbVar34 = param_3 + 3;
      pcVar20 = (char *)((int)&stack0x00000044 + (int)unaff_EBX * 4 + 2);
      bVar9 = (byte)((uint)pbVar34 >> 8);
      *pcVar20 = *pcVar20 + bVar9;
      bVar37 = CARRY1((byte)uRam00000000,bVar9);
      cVar11 = (byte)uRam00000000 + bVar9;
      uRam00000000 = CONCAT31(uRam00000000._1_3_,cVar11);
      if (bVar37) break;
      cVar11 = (char)((uint)param_2 >> 8);
      *(int *)pbVar34 = *(int *)pbVar34 + 0x58;
      LOCK();
      bVar9 = *pbVar34;
      *pbVar34 = 0;
      UNLOCK();
      pbVar13 = (byte *)(CONCAT11(cVar11,bVar9) + 0x69644554);
      unaff_EDI = puVar18;
      if (pbVar13 != (byte *)0x0) {
        *(byte *)puVar18 = *(byte *)puVar18 << 5 | *(byte *)puVar18 >> 3;
        unaff_EBP = unaff_EBP + 1;
        param_4 = (byte *)(*(int *)(in_FS_OFFSET +
                                   CONCAT11(cVar11,bVar9) + 0x696445b2 + (int)pbVar13 * 8) *
                          0x5e480042);
        goto code_r0x00425f51;
      }
      pcVar20 = (char *)((int)param_3 * 3 + 0x6004004d);
      *pcVar20 = *pcVar20 + cVar11;
      unaff_EBP = unaff_EBP + -1;
      pbVar13 = param_3 + 6;
      unaff_EBX[(int)pbVar13] = unaff_EBX[(int)pbVar13] + (char)((uint)pbVar13 >> 8);
      unaff_EBX[(int)(param_3 + 7)] = unaff_EBX[(int)(param_3 + 7)];
      cVar21 = (char)param_2;
      unaff_ESI[param_2 * 4 + -0x7937ffbd] = unaff_ESI[param_2 * 4 + -0x7937ffbd] + cVar21;
      pbVar13 = param_3 + 9;
      LOCK();
      bVar9 = *pbVar13;
      *pbVar13 = (char)((uint)(param_3 + 5) >> 8) + (char)((uint)pbVar13 >> 8);
      pcVar20 = (char *)(uint)bVar9;
      UNLOCK();
      pcVar20[(int)(param_3 + 10) * 2 + 0x41] = pcVar20[(int)(param_3 + 10) * 2 + 0x41] + cVar26;
      *pcVar20 = *pcVar20 + cVar11;
      out(*unaff_ESI,(short)param_2);
      param_3 = param_3 + 0xc;
      pcVar20 = (char *)((byte)(bVar9 + cVar21 + cVar11) + 0xd8004185);
      *pcVar20 = *pcVar20 + cVar21;
      unaff_ESI = param_4;
    }
    uRam00000000 = CONCAT31(uRam00000000._1_3_,cVar11);
code_r0x00425f5f:
    bVar9 = *pbVar13;
    bVar8 = (byte)pbVar13;
    *pbVar13 = *pbVar13 + bVar8;
    *pbVar13 = *pbVar13 + bVar8 + CARRY1(bVar9,bVar8);
    uVar17 = (undefined3)((uint)pbVar13 >> 8);
    bVar8 = bVar8 + 2;
    pbVar13 = (byte *)CONCAT31(uVar17,bVar8);
    unaff_EBX = (char *)CONCAT22((short)((uint)unaff_EBX >> 0x10),
                                 CONCAT11((char)((uint)unaff_EBX >> 8) << 2,(char)unaff_EBX));
    *(byte **)pbVar13 = pbVar13 + *(int *)pbVar13;
    *pbVar13 = *pbVar13 + bVar8;
    *pbVar13 = *pbVar13 + bVar8;
    pbVar13[1] = pbVar13[1] + bVar8;
    bVar9 = bVar8 | *pbVar13 | pbVar34[0x75];
    pbVar13 = (byte *)CONCAT31(uVar17,bVar9);
    if (bVar9 == 0) goto code_r0x00425fee;
    puVar36 = (uint *)((int)puVar18 + 1);
    bVar9 = in((short)param_2);
    *(byte *)puVar18 = bVar9;
    puVar1 = (ushort *)(in_GS_OFFSET + (int)pbVar13 * 2 + 0x10);
    sVar6 = ((ushort)param_4 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar6) * sVar6;
code_r0x00425f87:
    pbVar14 = pbVar13 + 1;
    *unaff_EBX = *unaff_EBX + (char)pbVar14;
    *(byte **)pbVar14 = pbVar14 + *(int *)pbVar14;
    *(int *)pbVar14 = *(int *)pbVar14 + 1;
    cVar11 = (char)puVar36;
    *pbVar34 = *pbVar34 + cVar11;
    *(byte *)puVar36 = (byte)*puVar36 + cVar11;
    *(byte *)puVar36 = (byte)*puVar36 + cVar11;
    *(byte *)puVar36 = (byte)*puVar36 + cVar11;
    *pbVar34 = *pbVar34;
    *(byte *)puVar36 = (byte)*puVar36 + cVar11;
    unaff_EDI = (uint *)((uint)puVar36 | *puVar36);
    pbVar35 = pbVar34 + 0x75;
    *pbVar35 = *pbVar35 | (byte)unaff_EDI;
    if (*pbVar35 != 0) {
      pbVar13 = (byte *)(*(int *)(param_2 + 0x66) * 0x41e5f0);
      *pbVar34 = *pbVar34 + (byte)unaff_EDI;
      unaff_EBX = (char *)((uint)unaff_EBX & 0xff);
      param_2 = param_2 + 2;
      cVar11 = (char)pbVar13;
      *pbVar34 = *pbVar34 + cVar11;
      *pbVar13 = *pbVar13 + cVar11;
      *pbVar13 = *pbVar13 + cVar11;
      *pbVar13 = *pbVar13 + cVar11;
      *pbVar34 = *pbVar34;
      *pbVar13 = *pbVar13 + cVar11;
      goto code_r0x00425fc2;
    }
    pbVar35 = (byte *)((int)unaff_EDI + 1);
    puVar18 = (uint *)CONCAT22((short)((uint)pbVar34 >> 0x10),
                               CONCAT11((char)((uint)pbVar34 >> 8) + (char)pbVar35,(char)pbVar34));
    *pbVar35 = *pbVar35 + (char)pbVar35;
    *(int *)pbVar35 = *(int *)pbVar35 + 1;
    LOCK();
    uVar23 = *puVar18;
    *puVar18 = (uint)pbVar35;
    UNLOCK();
    pcVar20 = (char *)(uVar23 & 0xffffff87);
    *pcVar20 = *pcVar20 + (char)pcVar20;
    uVar7 = *(undefined6 *)pcVar20;
    in_DS = (undefined2)((uint6)uVar7 >> 0x20);
    in_stack_00000058 = (char *)uVar7;
    cVar11 = (char)uVar7;
    pbVar13[-0x78dbffbe] = pbVar13[-0x78dbffbe] + cVar11;
    in_stack_00000054 = (int)puVar18 + 1;
    *in_stack_00000058 = *in_stack_00000058 + cVar11;
    *in_stack_00000058 = *in_stack_00000058 + cVar11;
    *in_stack_00000058 = *in_stack_00000058;
    pcVar20 = in_stack_00000058 + 0x4305000f;
    *pcVar20 = *pcVar20 + cVar11;
    iVar24 = CONCAT22((short)((uint)unaff_EBX >> 0x10),
                      CONCAT11((char)((uint)unaff_EBX >> 8) * '\x02',(char)unaff_EBX));
    in_stack_00000044 = unaff_EBP;
    in_stack_00000040 = param_4;
    in_stack_0000003c = pbVar14;
    sStack00000050 = (short)param_2 + 1;
    if (*pcVar20 != '\0') {
      in_stack_00000058 =
           (char *)((uint)in_stack_00000058 ^ *(uint *)(&stack0x00000066 + (int)param_4 * 8));
      piVar19 = (int *)((int)puVar18 + 2);
      *param_4 = *param_4 + (char)piVar19;
      cVar11 = (char)in_stack_00000058;
      *in_stack_00000058 = *in_stack_00000058 + cVar11;
      *piVar19 = *piVar19 + 1;
      *in_stack_00000058 = *in_stack_00000058 + cVar11;
      *in_stack_00000058 = *in_stack_00000058 + cVar11;
      *in_stack_00000058 = *in_stack_00000058 + cVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
  }
  else {
    param_2 = param_2 + 1;
    *(char *)(param_1 + 0x696445b2) = *(char *)(param_1 + 0x696445b2) + (char)param_3;
    pbVar34 = param_3;
code_r0x00425f51:
    param_2 = param_2 + 1;
    *pbVar34 = *pbVar34 + (char)((uint)param_2 >> 8);
    bVar9 = *pbVar13;
    bVar8 = (byte)pbVar34;
    *pbVar13 = *pbVar13 + bVar8;
    if (*pbVar13 == 0) {
      *pbVar13 = *pbVar13 + (char)pbVar13;
      *(char *)((int)pbVar13 * 2) = *(char *)((int)pbVar13 * 2) + bVar8;
code_r0x00425fc2:
      bVar9 = (byte)unaff_EBX;
      pbVar13 = (byte *)((uint)pbVar13 | *(uint *)(param_2 + 0x6f));
      if (pbVar13 == (byte *)0x0) {
        do {
                    /* WARNING: Do nothing block with infinite loop */
        } while( true );
      }
    }
    else {
      unaff_EBX = unaff_EBX + 1;
      if (unaff_EBX != (char *)0x0) {
        puVar18 = (uint *)((int)unaff_EDI + 1);
        bVar4 = in((short)param_2);
        *(byte *)unaff_EDI = bVar4;
        puVar36 = puVar18;
        if (CARRY1(bVar9,bVar8)) goto code_r0x00425f5f;
        goto code_r0x00425f87;
      }
      *(undefined1 *)(unaff_EBP + 0x42) = 0;
      bVar9 = 0;
    }
    bVar8 = in((short)param_2);
    *(byte *)unaff_EDI = bVar8;
    pbVar35 = (byte *)(in_GS_OFFSET + unaff_EBP + 0x42);
    *pbVar35 = *pbVar35 & bVar9;
    cVar11 = (char)pbVar13;
    *(byte *)((int)unaff_EDI + 1) = *(byte *)((int)unaff_EDI + 1) + cVar11;
    *(byte **)pbVar13 = pbVar13 + *(int *)pbVar13;
    *pbVar34 = *pbVar34 + cVar11;
    *pbVar13 = *pbVar13 + cVar11;
    *pbVar13 = *pbVar13 + cVar11;
    *pbVar13 = *pbVar13 + cVar11;
    *pbVar13 = *pbVar13;
    *pbVar13 = *pbVar13 + cVar11;
code_r0x00425fee:
    bVar8 = (byte)in_stack_00000034;
    *in_stack_00000030 = *in_stack_00000030 ^ bVar8;
    cVar11 = (char)((uint)in_stack_00000028 >> 8) * '\x02';
    uVar22 = CONCAT11((char)((uint)in_stack_0000002c >> 8) + cVar11,(char)in_stack_0000002c);
    *(byte **)in_stack_00000034 = in_stack_00000034 + *(int *)in_stack_00000034;
    *in_stack_00000034 = *in_stack_00000034 + bVar8;
    *in_stack_00000034 = *in_stack_00000034 + bVar8;
    bVar9 = *in_stack_00000034;
    *in_stack_00000034 = *in_stack_00000034 + bVar8;
    *(byte **)in_stack_00000034 =
         in_stack_00000034 + (uint)CARRY1(bVar9,bVar8) + *(int *)in_stack_00000034;
    pbVar13 = (byte *)(CONCAT22((short)((uint)in_stack_0000002c >> 0x10),uVar22) + 0x61 +
                      (int)in_stack_0000001c * 2);
    *pbVar13 = *pbVar13 | bVar8;
    out(*in_stack_0000001c,uVar22);
    in_stack_00000034[in_GS_OFFSET] = in_stack_00000034[in_GS_OFFSET] + (char)in_stack_0000002c;
    pbVar13 = in_stack_00000034 + 1;
    *pbVar13 = *pbVar13 + cVar11;
    *pbVar13 = *pbVar13 + (char)pbVar13;
    pcVar20 = (char *)(**(code **)(in_stack_00000018 + 0x41 + (int)in_stack_00000030 * 2))();
    cVar11 = (char)pcVar20;
    *extraout_ECX = *extraout_ECX + cVar11;
    *pcVar20 = *pcVar20 + cVar11;
    *pcVar20 = *pcVar20 + cVar11;
    *pcVar20 = *pcVar20 + cVar11;
    *extraout_ECX = *extraout_ECX;
    *pcVar20 = *pcVar20 + cVar11;
    out(*(undefined1 *)(in_stack_0000001c + 1),extraout_DX);
    iVar24 = in_stack_0000004c;
  }
  bVar8 = (byte)in_stack_00000058;
  *in_stack_00000058 = *in_stack_00000058 + bVar8;
  *(int *)(in_stack_00000058 + -0x6bffbeb0) = *(int *)(in_stack_00000058 + -0x6bffbeb0) + -1;
  pcVar20 = (char *)(in_stack_00000054 + 1);
  pcRam44004194 = in_stack_00000058;
  *in_stack_00000058 = *in_stack_00000058 + bVar8;
  *in_stack_00000058 = *in_stack_00000058 + bVar8;
  *in_stack_00000058 = *in_stack_00000058;
  pbVar13 = (byte *)(in_stack_00000058 + 0x46040013);
  bVar9 = *pbVar13;
  *pbVar13 = *pbVar13 + bVar8;
  out(*(undefined4 *)in_stack_00000040,sStack00000050);
  pbVar13 = in_stack_00000040 + (uint)bVar12 * -8 + 4 + (uint)bVar12 * -2 + 1;
  out(in_stack_00000040[(uint)bVar12 * -8 + 4],sStack00000050);
  *in_stack_00000058 = *in_stack_00000058 + bVar8 + CARRY1(bVar9,bVar8);
  bVar8 = (byte)in_stack_0000003c;
  *pcVar20 = *pcVar20 + bVar8;
  *in_stack_0000003c = *in_stack_0000003c + bVar8;
  *in_stack_0000003c = *in_stack_0000003c + bVar8;
  *in_stack_0000003c = *in_stack_0000003c + bVar8;
  *pcVar20 = *pcVar20;
  bVar9 = *in_stack_0000003c;
  *in_stack_0000003c = *in_stack_0000003c + bVar8;
  UNRECOVERED_JUMPTABLE = (code *)(in_stack_00000058 + (uint)bVar12 * -2 + -0x7b00fffe);
  cVar11 = in(sStack00000050 + 1);
  iRam44004190 = iVar24;
  in_stack_00000058[-0x7b00ffff] = cVar11;
  puVar1 = (ushort *)(in_GS_OFFSET + in_stack_00000054 + 0x70 + in_stack_00000044 * 2);
  sVar6 = ((ushort)pbVar13 & 3) - (*puVar1 & 3);
  *puVar1 = *puVar1 + (ushort)(0 < sVar6) * sVar6;
  pbVar34 = pbVar13 + (uint)bVar12 * -2 + 1;
  out(*pbVar13,sStack00000050 + 1);
  iVar15 = ((CONCAT31((int3)((uint)in_stack_0000003c >> 8),bVar8 + CARRY1(bVar9,bVar8)) | 0x65646948
            ) ^ 0x10) + 1;
  cVar11 = (char)((uint)iVar24 >> 8);
  pcVar20 = (char *)CONCAT22((short)((uint)iVar15 >> 0x10),
                             CONCAT11((char)((uint)iVar15 >> 8) + cVar11,(char)iVar15));
  *pcVar20 = *pcVar20 + (char)iVar15;
  puVar27 = (undefined1 *)0x44004188;
  uRam44004188 = 0x4260ef;
  uRam4400418c = in_CS;
  pbVar13 = (byte *)(*(code *)(pcVar20 + 0x1004297))();
  bVar8 = (byte)pbVar13;
  *pbVar13 = *pbVar13 + bVar8;
  *pbVar13 = *pbVar13 + bVar8;
  *pbVar13 = *pbVar13 + bVar8;
  *pbVar13 = *pbVar13;
  bVar9 = *pbVar13;
  *pbVar13 = *pbVar13 + bVar8;
  bVar37 = (byte *)0x9eb2f6ff < pbVar13 ||
           CARRY4((uint)(pbVar13 + 0x614d0900),(uint)CARRY1(bVar9,bVar8));
  pbVar13 = pbVar13 + 0x614d0900 + CARRY1(bVar9,bVar8);
  uVar22 = (undefined2)extraout_EDX;
  if ((int)pbVar13 < 0) {
    out(*(undefined4 *)pbVar34,uVar22);
    cVar3 = (code)in(uVar22);
    *UNRECOVERED_JUMPTABLE = cVar3;
    pbVar35 = pbVar34 + (uint)bVar12 * -8 + 4 + (uint)bVar12 * -8 + 4;
    out(*(undefined4 *)(pbVar34 + (uint)bVar12 * -8 + 4),uVar22);
    *pbVar13 = *pbVar13 + (char)pbVar13 + bVar37;
    *pbVar13 = 0;
    puVar29 = (undefined4 *)(puVar27 + -4);
    puVar27 = puVar27 + -4;
    *puVar29 = *(undefined4 *)pbVar13;
    LOCK();
    piVar19 = *(int **)extraout_ECX_00;
    *(byte **)extraout_ECX_00 = pbVar13;
    UNLOCK();
    *piVar19 = (int)(*piVar19 + (int)piVar19);
    bVar8 = (byte)piVar19;
    *(byte *)piVar19 = (char)*piVar19 + bVar8;
    *(byte *)piVar19 = (char)*piVar19 + bVar8;
    pbVar13 = (byte *)((int)piVar19 + 1);
    bVar9 = *pbVar13;
    *pbVar13 = *pbVar13 + bVar8;
    *(byte *)piVar19 = ((char)*piVar19 - bVar8) - CARRY1(bVar9,bVar8);
    bVar37 = false;
    uVar23 = extraout_EDX | *(uint *)((int)piVar19 + 0x61);
    bVar38 = uVar23 == 0;
  }
  else {
    pbVar35 = pbVar34 + (uint)bVar12 * -2 + 1;
    out(*pbVar34,uVar22);
    piVar19 = (int *)0x0;
    bVar38 = true;
    uVar23 = extraout_EDX;
    if (pbVar13 != (byte *)0x0) {
      *pbVar13 = *pbVar13 + (char)extraout_EDX;
      UNRECOVERED_JUMPTABLE_00 = (code *)(pbVar13 + 1);
      *pbVar35 = *pbVar35 + (char)UNRECOVERED_JUMPTABLE_00;
      *(code **)UNRECOVERED_JUMPTABLE_00 =
           UNRECOVERED_JUMPTABLE_00 + *(int *)UNRECOVERED_JUMPTABLE_00;
      puVar28 = puVar27 + -4;
      *(undefined4 *)(puVar27 + -4) = 0x42610f;
      iVar15 = (*UNRECOVERED_JUMPTABLE_00)();
      pbVar13 = (byte *)(extraout_EDX_00 + 1);
      cVar11 = (char)UNRECOVERED_JUMPTABLE;
      *extraout_ECX_01 = *extraout_ECX_01 + cVar11;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar11);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar11);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar11);
      *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar11);
      piVar32 = (int *)(puVar28 + -4);
      *(undefined2 *)(puVar28 + -4) = in_SS;
      bVar9 = *pbVar13;
      bVar8 = (byte)extraout_ECX_01;
      *pbVar13 = *pbVar13 + bVar8;
      iVar24 = iVar24 + 1;
      out(*(undefined4 *)pbVar35,(short)pbVar13);
      pbVar34 = pbVar35 + (uint)bVar12 * -8 + 4 + (uint)bVar12 * -2 + 1;
      out(pbVar35[(uint)bVar12 * -8 + 4],(short)pbVar13);
      cVar26 = (char)iVar24;
      if (CARRY1(bVar9,bVar8) || iVar24 == 0) {
        *extraout_ECX_01 = *extraout_ECX_01 + cVar26;
        bVar4 = *pbVar13;
        *pbVar13 = *pbVar13 + bVar8;
        bVar2 = *pbVar13;
        *(code **)(puVar28 + -8) = UNRECOVERED_JUMPTABLE;
        pbVar34 = *(byte **)(puVar28 + -4);
        bVar9 = (byte)((uint)*(undefined4 *)(puVar28 + 8) >> 8);
        pbVar13 = *(byte **)(puVar28 + 0xc);
        piVar19 = *(int **)(puVar28 + 0x10);
        UNRECOVERED_JUMPTABLE = *(code **)(puVar28 + 0x14);
        piVar32 = (int *)(puVar28 + 0x18);
        puVar27 = puVar28 + 0x18;
        if (!CARRY1(bVar4,bVar8)) {
          uVar22 = SUB42(pbVar13,0);
          out(*pbVar34,uVar22);
          if (bVar2 != 0) {
            out(*(undefined4 *)(pbVar34 + (uint)bVar12 * -2 + 1),uVar22);
            out((pbVar34 + (uint)bVar12 * -2 + 1)[(uint)bVar12 * -8 + 4],uVar22);
            *UNRECOVERED_JUMPTABLE =
                 (code)((char)*UNRECOVERED_JUMPTABLE + (char)UNRECOVERED_JUMPTABLE);
            *UNRECOVERED_JUMPTABLE =
                 (code)((char)*UNRECOVERED_JUMPTABLE + (char)UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x004261a3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE)(UNRECOVERED_JUMPTABLE,pbVar13);
            return;
          }
          goto code_r0x004261df;
        }
      }
      else {
        cVar21 = (char)((uint)iVar24 >> 8);
        if (!CARRY1(bVar9,bVar8)) {
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + (char)pbVar13);
          UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + 1;
          *pbVar13 = *pbVar13 + cVar21;
          *UNRECOVERED_JUMPTABLE =
               (code)((char)*UNRECOVERED_JUMPTABLE + (char)UNRECOVERED_JUMPTABLE);
                    /* WARNING: Could not recover jumptable at 0x00426132. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(extraout_ECX_01 + (int)pbVar13 * 2))();
          return;
        }
        *pbVar34 = *pbVar34 + cVar26;
        cVar21 = cVar21 * '\x02';
        if (extraout_ECX_01 == (char *)0x1 || cVar21 == '\0') {
          *extraout_ECX_01 = *extraout_ECX_01 + cVar11;
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar11);
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar11);
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar11);
          *extraout_ECX_01 = *extraout_ECX_01;
          goto code_r0x004261b2;
        }
        piVar32 = (int *)(puVar28 + -8);
        *(undefined4 *)(puVar28 + -8) = 0x13c87261;
        piVar19 = (int *)(extraout_ECX_01 + 1);
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + (char)pbVar13);
        bVar9 = (char)(CONCAT11(cVar21,cVar26) + 1 >> 8) * '\x02';
        *(char *)(iVar15 + 0x40) = (char)piVar19;
        *(char *)piVar19 = (char)*piVar19 + cVar11;
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar11);
      }
      bVar8 = (byte)UNRECOVERED_JUMPTABLE;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar8);
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar8);
      *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE;
      UNRECOVERED_JUMPTABLE_00 = UNRECOVERED_JUMPTABLE + 0x5009001c;
      bVar37 = CARRY1((byte)*UNRECOVERED_JUMPTABLE_00,bVar8);
      cVar3 = *UNRECOVERED_JUMPTABLE_00;
      *UNRECOVERED_JUMPTABLE_00 = (code)((char)*UNRECOVERED_JUMPTABLE_00 + bVar8);
      out(*(undefined4 *)pbVar34,(short)pbVar13);
      if (SCARRY1((char)cVar3,bVar8)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
        halt_baddata();
      }
      out(pbVar34[(uint)bVar12 * -8 + 4],(short)pbVar13);
      do {
        *UNRECOVERED_JUMPTABLE =
             (code)((char)*UNRECOVERED_JUMPTABLE + (char)UNRECOVERED_JUMPTABLE + bVar37);
        bVar8 = (char)UNRECOVERED_JUMPTABLE + (char)*piVar19;
        UNRECOVERED_JUMPTABLE = (code *)CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE >> 8),bVar8);
        pcVar20 = (char *)((int)piVar19 + -1);
        if (pcVar20 == (char *)0x0 || (bVar9 & 0x7f) == 0) {
          *pcVar20 = *pcVar20 + bVar8;
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar8);
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar8);
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar8);
          *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE;
          bVar37 = CARRY1((byte)*UNRECOVERED_JUMPTABLE,bVar8);
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar8);
code_r0x00426228:
          puVar27 = (undefined1 *)piVar32[1];
          uVar25 = piVar32[4];
          iVar15 = piVar32[5];
          iVar24 = piVar32[6];
          UNRECOVERED_JUMPTABLE_00 = (code *)piVar32[7];
          uVar22 = (undefined2)iVar15;
          out(*puVar27,uVar22);
          uVar5 = in(uVar22);
          *(undefined1 *)(*piVar32 + -1) = uVar5;
          cVar11 = (char)UNRECOVERED_JUMPTABLE_00;
          *UNRECOVERED_JUMPTABLE_00 =
               (code)((char)*UNRECOVERED_JUMPTABLE_00 + cVar11 +
                     (UNRECOVERED_JUMPTABLE < (code *)0x65520800 ||
                     UNRECOVERED_JUMPTABLE + -0x65520800 < (code *)(uint)bVar37));
          *UNRECOVERED_JUMPTABLE_00 = (code)((char)*UNRECOVERED_JUMPTABLE_00 + cVar11);
          *(code **)((int)piVar32 + 0x21) = UNRECOVERED_JUMPTABLE_00;
          pbVar13 = (byte *)(iVar24 + 1);
          UNRECOVERED_JUMPTABLE_00[iVar15 * 2 + 0x41] =
               (code)((char)UNRECOVERED_JUMPTABLE_00[iVar15 * 2 + 0x41] + (char)uVar25);
          UNRECOVERED_JUMPTABLE_00[-0x80000000] =
               (code)((char)UNRECOVERED_JUMPTABLE_00[-0x80000000] + cVar11);
          *(undefined2 *)((int)piVar32 + 0x1d) = in_DS;
          *UNRECOVERED_JUMPTABLE_00 = (code)((char)*UNRECOVERED_JUMPTABLE_00 + (char)pbVar13);
          cVar3 = *UNRECOVERED_JUMPTABLE_00;
          *(undefined4 *)((int)piVar32 + 0x19) = uVar25;
          puVar33 = (undefined1 *)((int)piVar32 + 0x15);
          *(undefined4 *)((int)piVar32 + 0x15) = 0x6948776f;
          out(puVar27[(uint)bVar12 * -2 + 1],uVar22);
          if (cVar3 == (code)0x0) {
                    /* WARNING: Could not recover jumptable at 0x00426217. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            (*UNRECOVERED_JUMPTABLE_00)();
            return;
          }
          goto code_r0x00426257;
        }
code_r0x004261b2:
        cVar3 = *UNRECOVERED_JUMPTABLE;
        cVar10 = SUB41(UNRECOVERED_JUMPTABLE,0);
        *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + (char)cVar10);
        bVar37 = (byte)cVar10 < (byte)*UNRECOVERED_JUMPTABLE ||
                 (byte)((char)cVar10 - (char)*UNRECOVERED_JUMPTABLE) <
                 CARRY1((byte)cVar3,(byte)cVar10);
        cVar11 = ((char)cVar10 - (char)*UNRECOVERED_JUMPTABLE) - CARRY1((byte)cVar3,(byte)cVar10);
        piVar19 = (int *)CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE >> 8),cVar11);
        bVar39 = cVar11 == '\0';
        puVar27 = (undefined1 *)piVar32;
code_r0x004261b6:
        *(undefined2 *)(puVar27 + -4) = in_CS;
        *(int **)(puVar27 + -8) = piVar19;
        bVar9 = (byte)((uint)*(undefined4 *)(puVar27 + 8) >> 8);
        piVar19 = *(int **)(puVar27 + 0x10);
        UNRECOVERED_JUMPTABLE = *(code **)(puVar27 + 0x14);
        piVar32 = (int *)(puVar27 + 0x18);
        bVar8 = (byte)UNRECOVERED_JUMPTABLE;
        if (bVar37) {
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar8);
          bVar37 = CARRY1((byte)*UNRECOVERED_JUMPTABLE,bVar8);
          *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar8);
          goto code_r0x00426228;
        }
        out(**(undefined1 **)(puVar27 + -4),(short)*(undefined4 *)(puVar27 + 0xc));
        bVar37 = false;
        piVar32 = (int *)(puVar27 + 0x18);
      } while (bVar39);
      puVar30 = puVar27 + 0x14;
      *(undefined4 *)(puVar27 + 0x14) = 0x6948776f;
      out((*(undefined1 **)(puVar27 + -4))[(uint)bVar12 * -2 + 1],
          (short)*(undefined4 *)(puVar27 + 0xc));
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar8);
      *piVar19 = (int)(UNRECOVERED_JUMPTABLE + *piVar19);
      puVar31 = puVar27 + 0x10;
      puVar27 = puVar27 + 0x10;
      *(undefined1 **)puVar31 = puVar30;
      pcVar20 = (char *)(int)(short)UNRECOVERED_JUMPTABLE;
      *(byte *)piVar19 = (char)*piVar19 + bVar8;
      *pcVar20 = *pcVar20 + bVar8;
      *pcVar20 = *pcVar20 + bVar8;
      *pcVar20 = *pcVar20 + bVar8;
      *pcVar20 = *pcVar20;
      *pcVar20 = *pcVar20 + bVar8;
      goto code_r0x004261df;
    }
  }
  if (!bVar37) {
    out(*pbVar35,(short)uVar23);
    bVar39 = true;
    if (bVar38) goto code_r0x004261b6;
    uVar16 = (uint)piVar19 ^ *(uint *)((int)piVar19 * 2 + 0x10);
    pcVar20 = (char *)(uVar16 + 1);
    *extraout_ECX_00 = *extraout_ECX_00 + cVar11;
    *pcVar20 = *pcVar20 + (char)pcVar20;
                    /* WARNING: Could not recover jumptable at 0x0042617e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(uVar16 + 0x10042 + uVar23 * 2))();
    return;
  }
  *(char *)piVar19 = (char)*piVar19 + (char)piVar19;
  *(char *)piVar19 = (char)*piVar19 + (char)piVar19;
code_r0x004261df:
  pbVar13 = *(byte **)(puVar27 + 0x18);
  UNRECOVERED_JUMPTABLE_00 = *(code **)(puVar27 + 0x1c);
  puVar33 = puVar27 + 0x20;
code_r0x00426257:
  *pbVar13 = *pbVar13 ^ (byte)UNRECOVERED_JUMPTABLE_00;
  *(undefined1 **)(puVar33 + -4) = puVar33;
  LOCK();
  uVar25 = *(undefined4 *)pbVar13;
  *(code **)pbVar13 = UNRECOVERED_JUMPTABLE_00;
  UNLOCK();
  bVar9 = (byte)uVar25;
  bVar12 = bVar9 % 0x87;
  pcVar20 = (char *)CONCAT31((int3)(CONCAT22((short)((uint)uVar25 >> 0x10),
                                             CONCAT11(bVar9 / 0x87,bVar9)) >> 8),bVar12);
  pbVar13[1] = pbVar13[1] + bVar12;
  *pcVar20 = *pcVar20 + bVar12;
  *pcVar20 = *pcVar20 + bVar12;
  *pcVar20 = *pcVar20 + bVar12;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


