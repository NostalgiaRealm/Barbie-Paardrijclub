
/* ==== FUN_004195d9 @ 004195d9 ==== 
 * signature: undefined __register FUN_004195d9(uint * param_1, uint * param_2, uint param_3, undefined4 param_4, uint * param_5, uint * param_6, uint * param_7, uint * param_8, uint * param_9, uint * param_10, uint * param_11, uint * param_12, uint * param_13, uint * param_14, uint * param_15, uint * param_16, uint * param_17, uint * param_18, uint * param_19, uint * param_20, uint param_21, uint * param_22, uint * param_23, uint * param_24, uint * param_25, uint * param_26, uint * param_27, uint * param_28, uint * param_29)
 * body: 004195d9-004195db
 */

/* WARNING: Instruction at (ram,0x0041977e) overlaps instruction at (ram,0x0041977d)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x0041962e) */
/* WARNING: Removing unreachable block (ram,0x00419748) */
/* WARNING: Removing unreachable block (ram,0x0041979c) */
/* WARNING: Removing unreachable block (ram,0x0041974c) */
/* WARNING: Removing unreachable block (ram,0x00419751) */
/* WARNING: Removing unreachable block (ram,0x00419a5e) */
/* WARNING: Removing unreachable block (ram,0x00419ac4) */
/* WARNING: Removing unreachable block (ram,0x00419aca) */
/* WARNING: Removing unreachable block (ram,0x00419b34) */
/* WARNING: Removing unreachable block (ram,0x0041978c) */
/* WARNING: Removing unreachable block (ram,0x00419808) */
/* WARNING: Removing unreachable block (ram,0x00419771) */
/* WARNING: Removing unreachable block (ram,0x00419624) */
/* WARNING: Removing unreachable block (ram,0x004196c4) */
/* WARNING: Removing unreachable block (ram,0x004198d7) */
/* WARNING: Removing unreachable block (ram,0x0041992d) */
/* WARNING: Removing unreachable block (ram,0x004198f9) */
/* WARNING: Removing unreachable block (ram,0x00419bb6) */
/* WARNING: Removing unreachable block (ram,0x004197e6) */
/* WARNING: Removing unreachable block (ram,0x004197f3) */
/* WARNING: Removing unreachable block (ram,0x0041981e) */
/* WARNING: Removing unreachable block (ram,0x00419772) */
/* WARNING: Removing unreachable block (ram,0x00419836) */
/* WARNING: Removing unreachable block (ram,0x0041977b) */
/* WARNING: Removing unreachable block (ram,0x0041970f) */
/* WARNING: Removing unreachable block (ram,0x0041977e) */
/* WARNING: Removing unreachable block (ram,0x0041977f) */
/* WARNING: Removing unreachable block (ram,0x00419782) */
/* WARNING: Removing unreachable block (ram,0x00419658) */
/* WARNING: Removing unreachable block (ram,0x0041965e) */
/* WARNING: Removing unreachable block (ram,0x004196cb) */

void FUN_004195d9(uint *param_1,uint *param_2,uint param_3,undefined4 param_4,uint *param_5,
                 uint *param_6,uint *param_7,uint *param_8,uint *param_9,uint *param_10,
                 uint *param_11,uint *param_12,uint *param_13,uint *param_14,uint *param_15,
                 uint *param_16,uint *param_17,uint *param_18,uint *param_19,uint *param_20,
                 uint param_21,uint *param_22,uint *param_23,uint *param_24,uint *param_25,
                 uint *param_26,uint *param_27,uint *param_28,uint *param_29)

{
  ushort *puVar1;
  char *pcVar2;
  undefined1 uVar3;
  longlong lVar4;
  code *pcVar5;
  undefined4 *puVar6;
  uint **ppuVar7;
  byte bVar8;
  char cVar9;
  char cVar10;
  byte bVar11;
  byte bVar22;
  byte bVar23;
  uint *puVar12;
  uint *puVar13;
  uint uVar14;
  char *pcVar15;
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
  uint *puVar30;
  byte *pbVar31;
  int extraout_ECX;
  char *extraout_ECX_00;
  byte bVar32;
  uint *puVar33;
  int iVar34;
  int extraout_EDX;
  int extraout_EDX_00;
  uint *unaff_EBX;
  undefined2 *puVar35;
  undefined2 *puVar36;
  undefined4 *puVar37;
  int *piVar38;
  undefined4 *puVar39;
  int iVar40;
  undefined4 *puVar41;
  undefined1 *puVar42;
  uint *unaff_EBP;
  int unaff_ESI;
  uint *puVar43;
  uint **ppuVar44;
  byte *pbVar45;
  byte *pbVar46;
  uint *puVar47;
  uint *puVar48;
  undefined1 *puVar49;
  uint *unaff_EDI;
  uint *puVar50;
  undefined4 *puVar51;
  char *pcVar52;
  byte *pbVar53;
  undefined1 *puVar54;
  undefined2 in_ES;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_GS;
  int in_FS_OFFSET;
  int in_GS_OFFSET;
  bool bVar55;
  bool bVar56;
  byte in_AF;
  bool bVar57;
  byte in_TF;
  byte in_IF;
  byte bVar58;
  bool bVar59;
  byte in_NT;
  byte in_AC;
  byte in_VIF;
  byte in_VIP;
  byte in_ID;
  undefined2 in_stack_00000000;
  undefined2 in_stack_00000002;
  uint *in_stack_fffffff8;
  
  bVar58 = 0;
  puVar29 = (uint *)(param_3 + *param_2);
  uVar27 = SUB42(param_2,0);
  out(*(undefined4 *)(unaff_ESI + 1),uVar27);
  puVar47 = (uint *)(unaff_ESI + 6);
  out(*(undefined1 *)(unaff_ESI + 5),uVar27);
  puVar12 = unaff_EBP;
  puVar50 = param_11;
  puVar33 = param_10;
  puVar13 = param_6;
  if ((undefined4 *)(unaff_ESI + 1) != (undefined4 *)0x0) {
    puVar48 = (uint *)((int)unaff_EDI + 1);
    bVar8 = in(uVar27);
    *(byte *)unaff_EDI = bVar8;
    *(int *)(in_GS_OFFSET + (int)param_1) = *(int *)(in_GS_OFFSET + (int)param_1) + (int)param_1;
    cVar10 = (char)param_1;
    *(char *)param_1 = (char)*param_1 + cVar10;
    *(char *)unaff_EBX = (char)*unaff_EBX + cVar10;
    *(char *)param_1 = (char)*param_1 + cVar10;
    puVar12 = (uint *)CONCAT22((short)((uint)param_1 >> 0x10),
                               CONCAT11((char)((uint)param_1 >> 8) + (char)unaff_EBX,cVar10));
    puVar30 = (uint *)((int)puVar29 + 1);
    bVar8 = *(byte *)puVar47;
    *(byte *)puVar47 = *(byte *)puVar47 + (byte)unaff_EBP;
    puVar43 = unaff_EBP;
    if (!CARRY1(bVar8,(byte)unaff_EBP)) goto code_r0x0041963c;
    puVar43 = (uint *)(unaff_ESI + 10);
    out(*puVar47,uVar27);
    puVar47 = (uint *)((int)unaff_EDI + 2);
    bVar8 = in(uVar27);
    *(byte *)puVar48 = bVar8;
    pbVar45 = (byte *)(in_FS_OFFSET + unaff_ESI + 0x7d);
    bVar55 = false;
    *pbVar45 = *pbVar45 | (byte)((uint)unaff_EBP >> 8);
    bVar59 = SBORROW4((int)puVar30,1);
    if (puVar29 != (uint *)0x0) {
      puVar48 = (uint *)((int)unaff_EDI + 3);
      bVar8 = in(uVar27);
      *(byte *)puVar47 = bVar8;
      bVar59 = false;
      puVar47 = puVar43;
      if ((longlong)(int)&param_13 != (longlong)*(int *)((int)unaff_EBX + 0xb) * 0x6e557366)
      goto code_r0x0041967a;
      param_1 = (uint *)(*(int *)((int)unaff_EBX + 0x65) * -0x728b8ab1);
      puVar12 = (uint *)((int)unaff_EBP + 1);
      *(byte *)puVar43 = *(byte *)puVar43 + (char)puVar12;
      param_2 = (uint *)((uint)param_2 | *(uint *)(unaff_ESI + 0x79 + (int)puVar12 * 2));
      puVar47 = (uint *)(unaff_ESI + 0xb);
      out(*(byte *)puVar43,(short)param_2);
      bVar59 = true;
      unaff_EBP = puVar12;
      if (param_2 != (uint *)0x0) {
        unaff_EDI = unaff_EDI + 1;
        bVar8 = in((short)param_2);
        *(byte *)puVar48 = bVar8;
        puVar29 = (uint *)((int)puVar29 + 1);
        *(char *)(unaff_EBX + 0x150280f0) = (char)unaff_EBX[0x150280f0] + (char)puVar29;
        goto code_r0x00419637;
      }
code_r0x0041967b:
      puVar12 = param_1;
      param_1 = unaff_EBP;
      pbVar45 = (byte *)((int)puVar47 + 1);
      out((byte)*puVar47,(short)param_2);
      param_13 = unaff_EBX;
      param_14 = param_1;
      if (!bVar59) {
        bVar8 = in((short)param_2);
        *(byte *)puVar48 = bVar8;
        *(byte **)(in_GS_OFFSET + (int)param_1) =
             (byte *)(*(int *)(in_GS_OFFSET + (int)param_1) + (int)param_1);
        cVar10 = (char)param_1;
        *(byte *)param_1 = (byte)*param_1 + cVar10;
        *pbVar45 = *pbVar45 + cVar10;
        *(byte *)param_1 = (byte)*param_1 + cVar10;
        *(byte *)((int)param_1 + -0x6a) =
             *(byte *)((int)param_1 + -0x6a) + (char)((uint)unaff_EBX >> 8);
        puVar48 = (uint *)((int)puVar48 + 1);
        goto code_r0x0041968e;
      }
      bVar56 = (uint *)0x90b1928f < param_1;
      bVar59 = SCARRY4((int)param_1,0x6f4e6d70);
      puVar47 = param_1 + 0x1bd39b5c;
      pbVar46 = pbVar45;
code_r0x00419700:
      if (!bVar59) {
        bVar55 = SBORROW4((int)pbVar46,1);
        bVar59 = pbVar46 + -1 == (byte *)0x0;
        pbVar45 = pbVar46 + 3;
        out(*(undefined4 *)(pbVar46 + -1),(short)param_2);
        goto code_r0x00419706;
      }
      param_12 = (uint *)CONCAT22(param_12._2_2_,in_ES);
      bVar55 = true;
      param_1 = puVar47;
code_r0x00419708:
      if (bVar55) {
        if (!bVar56) goto code_r0x0041982e;
        bVar56 = CARRY4((uint)puVar29,*unaff_EBX);
        puVar29 = (uint *)((int)puVar29 + *unaff_EBX);
code_r0x00419786:
        param_20 = &param_21;
      }
      else {
        bVar59 = SCARRY4((int)unaff_EBX,1);
        unaff_EBX = (uint *)((int)unaff_EBX + 1);
        pbVar45 = pbVar46 + 4;
        out(*(undefined4 *)pbVar46,(short)param_2);
        if (!bVar59) goto code_r0x0041970e;
      }
      param_2 = (uint *)((int)param_2 + 1);
      if (!bVar56) {
        cVar10 = (char)param_1;
        *(byte *)param_1 = (byte)*param_1 + cVar10;
        *(byte *)param_1 = (byte)*param_1 + cVar10;
        *(byte *)param_1 = (byte)*param_1 + cVar10;
        *(byte *)param_1 = (byte)*param_1 + cVar10;
        param_1 = (uint *)(int)(short)param_1;
        puVar29 = (uint *)((int)puVar29 + 1);
      }
code_r0x004197ff:
      cVar10 = (char)param_1;
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      cVar9 = (char)((uint)param_2 >> 8);
      *(byte *)(param_1 + (int)unaff_EBX) = (byte)param_1[(int)unaff_EBX] + cVar9;
      *(byte *)(param_1 + (int)unaff_EBX) =
           (byte)param_1[(int)unaff_EBX] + (char)((uint)unaff_EBX >> 8);
      puVar29 = (uint *)((int)puVar29 + 2);
      *(byte *)param_1 = (byte)*param_1 + (char)param_2;
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      *(char *)(param_2 + (int)(puVar12 + 4)) = (char)param_2[(int)(puVar12 + 4)] + (char)unaff_EBX;
      *(byte *)(param_1 + 0x1900100b) = (byte)param_1[0x1900100b] + cVar9;
      uVar14 = *param_1;
      *(undefined2 *)unaff_EBX = in_GS;
      pbVar45 = (byte *)((int)param_1 + (1 - uVar14));
      piVar18 = (int *)CONCAT31((int3)((uint)pbVar45 >> 8),(char)pbVar45 + (char)param_2);
      param_1 = (uint *)((int)piVar18 - *piVar18);
      goto code_r0x0041982e;
    }
code_r0x00419663:
    if (!bVar59) {
      puVar47 = (uint *)((int)puVar43 + (int)unaff_EBP * 2 + 0x6f);
      bVar55 = false;
      *puVar47 = *puVar47 | (uint)param_2;
      out((byte)*puVar43,(short)param_2);
      if (*puVar47 == 0) goto code_r0x004196bf;
      puVar48 = param_6 + 1;
      uVar14 = in((short)param_11);
      *param_6 = uVar14;
      puVar29 = (uint *)((int)param_12 + *param_12);
      bVar59 = puVar29 == (uint *)0x0;
      unaff_EBP = param_13;
      param_2 = param_11;
      unaff_EBX = param_10;
      puVar12 = param_8;
      puVar47 = param_7;
code_r0x0041967a:
      param_12 = (uint *)&param_13;
      param_1 = puVar12;
      goto code_r0x0041967b;
    }
    puVar30 = puVar43 + 1;
    out(*puVar43,(short)param_2);
    if (&stack0x00000000 != (undefined1 *)0xffffffbc) {
      bVar59 = false;
      bVar56 = true;
      param_1 = unaff_EBP;
      puVar48 = puVar47;
      if (!SCARRY4((int)&param_6,1)) {
        puVar29 = param_27;
        param_2 = param_26;
        unaff_EBX = param_25;
        puVar12 = param_23;
        if (bVar55) {
          bVar59 = SCARRY4((int)&param_29,1);
          ppuVar44 = (uint **)(param_22 + 1);
          out(*param_22,(short)param_26);
          bVar56 = true;
          puVar47 = param_28;
          puVar48 = (uint *)param_21;
          if (&stack0x00000000 != (undefined1 *)0xffffffbc) {
            puVar30 = param_22 + 2;
            out(*ppuVar44,(short)param_26);
            unaff_EBP = param_28;
            puVar47 = (uint *)param_21;
            goto code_r0x004196bd;
          }
          goto code_r0x004196fe;
        }
        puVar37 = (undefined4 *)segment(in_SS,(short)&param_29 + -4);
        *puVar37 = param_28;
        param_1 = param_28;
        puVar47 = param_22;
        puVar48 = (uint *)param_21;
        goto code_r0x00419721;
      }
      goto code_r0x00419725;
    }
    bVar59 = false;
    in_ES = param_20._0_2_;
code_r0x004196bd:
    bVar57 = &stack0x00000000 == (undefined1 *)0xffffffbc;
    bVar56 = true;
    param_1 = unaff_EBP;
    puVar50 = param_2;
    puVar33 = unaff_EBX;
    puVar13 = puVar47;
    ppuVar44 = &param_20;
    if (!bVar59) goto code_r0x004196bf;
code_r0x00419732:
    bVar59 = false;
    if (!bVar57) {
code_r0x00419734:
      bVar8 = POPCOUNT((uint)ppuVar44 & 0xff);
      if (!bVar56) {
        puVar12 = (uint *)((int)puVar12 + -1);
        if (!bVar55) goto code_r0x0041973a;
        bVar8 = POPCOUNT((uint)puVar12 & 0xff);
        bVar59 = puVar12 == (uint *)0x0;
        param_21 = (uint)unaff_EBX;
        goto code_r0x004197a2;
      }
      goto code_r0x004197a3;
    }
code_r0x00419741:
    uVar14 = in((short)param_2);
    *puVar47 = uVar14;
    bVar59 = (byte *)((int)puVar12 + -1) == (byte *)0x0;
    bVar8 = POPCOUNT((uint)((int)puVar12 + -1) & 0xff);
    puVar33 = param_29;
    puVar29 = param_28;
    param_2 = param_27;
    unaff_EBX = param_26;
    puVar12 = param_24;
    puVar50 = param_23;
    puVar13 = param_22;
code_r0x004197b3:
    if ((bVar8 & 1) != 0) {
      puVar47 = (uint *)((int)puVar50 + 1);
      out((char)*puVar50,(short)param_2);
      if (!bVar59) {
        puVar50 = (uint *)((int)puVar13 + 1);
        uVar3 = in((short)param_2);
        *(undefined1 *)puVar13 = uVar3;
code_r0x004197bb:
        param_1 = (uint *)CONCAT22((short)((uint)puVar33 >> 0x10),
                                   CONCAT11((byte)((uint)puVar33 >> 8) |
                                            *(byte *)((int)param_2 + 0x73),(char)puVar33));
        param_20 = puVar47;
code_r0x004197bf:
        puVar47 = (uint *)((int)puVar47 + 1);
        goto code_r0x004197ca;
      }
      *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar12) =
           *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar12) + (char)((uint)puVar33 >> 8);
      *(byte *)((int)(unaff_EBX + 0xaf40010) + (int)puVar12) =
           *(byte *)((int)(unaff_EBX + 0xaf40010) + (int)puVar12) + (char)puVar29;
    }
    param_1 = (uint *)((int)puVar33 + 1);
    *(byte *)(puVar12 + (int)(puVar13 + -0x4273ffc)) =
         (byte)puVar12[(int)(puVar13 + -0x4273ffc)] + (char)param_1;
code_r0x0041982e:
    *(byte *)((int)param_1 + 0x10040bd) =
         *(byte *)((int)param_1 + 0x10040bd) + (char)((uint)((int)param_1 + 1) >> 8);
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Could not recover jumptable at 0x00419837. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)puVar12 + 0x540f0041))((byte *)((int)param_1 + 1),param_2,puVar29);
    return;
  }
code_r0x00419637:
  out(*(undefined4 *)((int)puVar47 + 1),(short)param_2);
  pbVar45 = (byte *)((int)puVar47 + 6);
  out(*(byte *)((int)puVar47 + 5),(short)param_2);
  unaff_EBP = param_1;
  puVar30 = puVar29;
  puVar48 = unaff_EDI;
  puVar43 = in_stack_fffffff8;
  if ((byte *)((int)puVar47 + 1) == (byte *)0x0) {
code_r0x0041968e:
    puVar29 = (uint *)((int)puVar29 + 1);
    bVar8 = (byte)param_1;
    bVar56 = CARRY1((byte)*puVar48,bVar8);
    uVar14 = *puVar48;
    *(byte *)puVar48 = (byte)*puVar48 + bVar8;
    bVar59 = (byte)*puVar48 == 0;
    bVar55 = true;
    puVar47 = param_1;
    if (!SCARRY1((byte)uVar14,bVar8)) {
      pbVar46 = pbVar45 + 4;
      out(*(undefined4 *)pbVar45,(short)param_2);
      param_12 = unaff_EBX;
code_r0x00419695:
      bVar8 = in((short)param_2);
      *(byte *)puVar48 = bVar8;
      param_21 = 0x44737005;
      ppuVar44 = (uint **)(pbVar46 + 4);
      out(*(undefined4 *)pbVar46,(short)param_2);
      if (bVar59) {
        param_21 = 0x44737005;
        bVar56 = false;
        puVar47 = (uint *)((uint)param_1 | 0x70);
        puVar48 = (uint *)((int)puVar48 + 1);
code_r0x004196f7:
        param_20 = (uint *)0x5657469;
code_r0x004196fe:
        bVar59 = SBORROW4((int)ppuVar44,1);
        out(*(undefined4 *)((int)ppuVar44 + -1),(short)param_2);
        pbVar46 = (byte *)((int)ppuVar44 + 3);
        goto code_r0x00419700;
      }
      if ((longlong)(int)&param_22 != (longlong)*(int *)(pbVar46 + 0x70 + (int)param_1) * 0x73614473
         ) {
        puVar12 = (uint *)((int)puVar12 + -1);
        bVar56 = true;
        goto code_r0x00419786;
      }
      puVar48 = (uint *)CONCAT13(param_22._0_1_,0x447370);
      pbVar46 = (byte *)CONCAT13(param_23._0_1_,param_22._1_3_);
      puVar12 = (uint *)CONCAT13(param_24._0_1_,param_23._1_3_);
      param_2 = (uint *)CONCAT13((byte)param_27,param_26._1_3_);
      puVar29 = (uint *)CONCAT13(param_28._0_1_,param_27._1_3_);
      param_1 = (uint *)CONCAT13((char)param_29,param_28._1_3_);
      bVar59 = SCARRY4(CONCAT13(param_26._0_1_,param_25._1_3_),1);
      unaff_EBX = (uint *)(CONCAT13(param_26._0_1_,param_25._1_3_) + 1);
code_r0x00419715:
      puVar30 = (uint *)(pbVar46 + 4);
      out(*(undefined4 *)pbVar46,(short)param_2);
      if (bVar59) {
        *param_1 = (uint)(*param_1 + (int)param_1);
code_r0x0041978b:
        param_21 = 0x6c797453;
        *(byte **)(in_GS_OFFSET + (int)param_1) =
             (byte *)(*(int *)(in_GS_OFFSET + (int)param_1) + (int)param_1);
        bVar8 = (byte)param_1;
        *(byte *)param_1 = (byte)*param_1 + bVar8;
        *(byte *)puVar48 = (byte)*puVar48 + bVar8;
        *(byte *)param_1 = (byte)*param_1 + bVar8;
        pbVar45 = (byte *)((int)puVar48 + (int)param_2 * 4 + 0x62070041);
        bVar55 = CARRY1(*pbVar45,bVar8);
        *pbVar45 = *pbVar45 + bVar8;
        bVar23 = *pbVar45;
        puVar47 = puVar48;
      }
      else {
        param_20 = (uint *)((uint)param_1 | 0x654d6d70);
        bVar55 = false;
        param_1 = param_20;
        puVar47 = puVar30;
code_r0x00419721:
        out((byte)*puVar47,(short)param_2);
        bVar56 = SBORROW4((int)((int)puVar47 + 1),1);
        bVar59 = puVar47 == (uint *)0x0;
        puVar30 = puVar47 + 1;
        out(*puVar47,(short)param_2);
code_r0x00419725:
        if (bVar59) {
          param_1 = (uint *)((uint)param_1 | 0x654d6d70);
          puVar47 = puVar48;
          goto code_r0x0041973a;
        }
        if (bVar56) goto code_r0x0041978b;
        param_1 = param_29;
        puVar47 = param_22;
        if (bVar55) {
          out((char)*param_23,(short)param_27);
          bVar56 = SBORROW4((int)param_23 + 1,1);
          param_20 = param_29;
          bVar55 = true;
          bVar57 = param_23 == (uint *)0x0;
          puVar30 = param_23 + 1;
          out(*param_23,(short)param_27);
          puVar29 = param_28;
          param_2 = param_27;
          unaff_EBX = param_26;
          puVar12 = param_24;
          ppuVar44 = (uint **)param_23;
          goto code_r0x00419732;
        }
        *(char *)param_29 = (char)*param_29 + (char)param_29;
        bVar55 = false;
        bVar23 = *(byte *)((int)param_22 + 0x62070041) & (byte)param_27;
        puVar29 = param_28;
        param_2 = param_27;
        unaff_EBX = param_26;
        puVar12 = param_24;
        puVar30 = param_23;
      }
      bVar8 = POPCOUNT(bVar23);
      bVar59 = bVar23 == 0;
      if (!bVar55) {
        cVar10 = (char)param_1;
        *(byte *)param_1 = (byte)*param_1 + cVar10;
        *(byte *)param_1 = (byte)*param_1 + cVar10;
        *(byte *)param_1 = (byte)*param_1 + cVar10;
        pbVar45 = (byte *)((int)param_1 + (int)unaff_EBX * 4 + 0x41);
        *pbVar45 = *pbVar45 + (char)puVar29;
        goto code_r0x004197ff;
      }
code_r0x004197a2:
      out(*puVar30,(short)param_2);
code_r0x004197a3:
      bVar23 = in((short)param_2);
      *(byte *)puVar47 = bVar23;
      bVar56 = (longlong)(int)&param_13 !=
               (longlong)*(int *)((byte *)((int)puVar47 + 99) + (int)param_1) * 0x656c4373;
code_r0x004197ad:
      puVar33 = param_20;
      puVar29 = param_19;
      param_2 = param_18;
      unaff_EBX = param_17;
      puVar12 = param_15;
      puVar47 = param_14;
      puVar50 = param_13;
      if (!bVar56) {
        puVar50 = param_14 + 1;
        out(*param_14,(short)param_18);
        puVar13 = param_13;
        goto code_r0x004197b3;
      }
      goto code_r0x004197bb;
    }
code_r0x00419706:
    param_1 = puVar47;
    pbVar46 = pbVar45;
    if (!bVar59) goto code_r0x00419708;
code_r0x0041970e:
    *(uint *)((int)param_1 + 0x6d) = *(uint *)((int)param_1 + 0x6d) | (uint)pbVar45;
    bVar59 = SBORROW4((int)pbVar45,1);
    pbVar46 = pbVar45 + 3;
    out(*(undefined4 *)(pbVar45 + -1),(short)param_2);
    if (pbVar45 + -1 != (byte *)0x0) goto code_r0x00419715;
    puVar50 = puVar48 + 1;
    uVar14 = in((short)param_2);
    *puVar48 = uVar14;
    bVar56 = false;
    uVar27 = CONCAT11((byte)((uint)param_2 >> 8) | *(byte *)((int)param_1 + in_GS_OFFSET + 0x6d),
                      (char)param_2);
    param_2 = (uint *)CONCAT22((short)((uint)param_2 >> 0x10),uVar27);
    bVar59 = SBORROW4((int)pbVar46,1);
    pbVar46 = pbVar45 + 2;
    bVar55 = pbVar46 == (byte *)0x0;
    bVar8 = POPCOUNT((uint)pbVar46 & 0xff);
    puVar47 = (uint *)(pbVar45 + 6);
    out(*(undefined4 *)pbVar46,uVar27);
    ppuVar7 = (uint **)param_21;
code_r0x0041975b:
    param_21 = (uint)ppuVar7;
    if (bVar55) {
      bVar23 = in((short)param_2);
      *(byte *)puVar50 = bVar23;
      bVar59 = true;
      goto code_r0x004197ad;
    }
    if (!bVar56) {
      param_12 = (uint *)CONCAT22(param_12._2_2_,in_ES);
      bVar56 = false;
      if (!bVar59) goto code_r0x00419764;
      bVar8 = in((short)param_2);
      *(byte *)puVar50 = bVar8;
      puVar50 = (uint *)((int)puVar50 + 1);
    }
code_r0x004197ca:
    puVar33 = (uint *)((int)param_2 + 1);
  }
  else {
code_r0x0041963c:
    pbVar46 = (byte *)unaff_EBX[0x1a];
    *(char *)param_2 = (char)*param_2 + (char)unaff_EBP;
    *(byte *)unaff_EBP = (byte)*unaff_EBP + (char)unaff_EBP;
    pbVar46[(int)param_2 * 4] = pbVar46[(int)param_2 * 4] + (char)((uint)param_2 >> 8);
    puVar29 = (uint *)((int)puVar30 + 1);
    bVar23 = (byte)puVar29;
    bVar55 = CARRY1(*(byte *)puVar29,bVar23);
    bVar8 = *(byte *)puVar29;
    *(byte *)puVar29 = *(byte *)puVar29 + bVar23;
    bVar59 = *(byte *)puVar29 == 0;
    param_1 = unaff_EBP;
    if (SCARRY1(bVar8,bVar23)) goto code_r0x00419695;
    puVar47 = (uint *)CONCAT22((short)((uint)puVar48 >> 0x10),(short)puVar43);
    puVar43 = (uint *)CONCAT22((short)((uint)pbVar46 >> 0x10),(short)((uint)puVar43 >> 0x10));
    puVar12 = (uint *)CONCAT22((short)((uint)puVar12 >> 0x10),(short)&stack0x00000000);
    unaff_EBX = (uint *)CONCAT22((short)((uint)unaff_EBX >> 0x10),in_stack_00000000);
    param_2 = (uint *)CONCAT22((short)((uint)param_2 >> 0x10),in_stack_00000002);
    puVar29 = (uint *)CONCAT22((short)((uint)puVar29 >> 0x10),(undefined2)param_4);
    unaff_EBP = (uint *)CONCAT22((short)((uint)unaff_EBP >> 0x10),param_4._2_2_);
    if (bVar59) {
      bVar59 = false;
      in_ES = param_5._0_2_;
      goto code_r0x00419663;
    }
code_r0x004196bf:
    bVar8 = in((short)puVar50);
    *(byte *)puVar13 = bVar8;
    sVar26 = (short)param_19;
    param_2 = param_19;
    unaff_EBX = param_18;
    if (!bVar55) {
      param_1 = (uint *)param_21;
      puVar29 = param_20;
      puVar12 = param_16;
      puVar30 = param_15;
      puVar47 = param_14;
      if (!SCARRY4((int)puVar33,1)) {
        bVar55 = false;
        bVar56 = SBORROW4((int)param_20,1);
        puVar29 = (uint *)((int)param_20 + -1);
        puVar30 = (uint *)((int)param_15 + 1);
        out((char)*param_15,sVar26);
        bVar59 = puVar29 == (uint *)0x0;
        ppuVar44 = (uint **)puVar29;
        goto code_r0x00419734;
      }
code_r0x0041973a:
      pbVar45 = (byte *)((int)puVar30 + -1);
      puVar30 = (uint *)((int)puVar30 + 3);
      uVar27 = SUB42(param_2,0);
      out(*(undefined4 *)pbVar45,uVar27);
      if (pbVar45 != (byte *)0x0) {
        out(*(byte *)puVar30,uVar27);
        goto code_r0x00419741;
      }
      puVar48 = (uint *)((int)puVar47 + 1);
      bVar8 = in(uVar27);
      *(byte *)puVar47 = bVar8;
      goto code_r0x0041978b;
    }
    ppuVar44 = &param_22;
    param_13 = (uint *)param_21;
    puVar50 = param_14 + 1;
    uVar14 = in(sVar26);
    *param_14 = uVar14;
    iVar19 = *(int *)param_21;
    out((char)*param_15,sVar26);
    puVar12 = (uint *)((int)param_16 + -1);
    param_1 = (uint *)((int)param_15 + 5);
    out(*(undefined4 *)((int)param_15 + 1),sVar26);
    *(int *)(in_GS_OFFSET + param_21) = *(int *)(in_GS_OFFSET + param_21) + param_21;
    cVar10 = (char)param_21;
    *(char *)param_21 = *(char *)param_21 + cVar10;
    *(byte *)puVar50 = (byte)*puVar50 + (char)((int)param_20 + iVar19);
    *(char *)param_21 = *(char *)param_21 + cVar10;
    puVar47 = (uint *)CONCAT22((short)(param_21 >> 0x10),
                               CONCAT11((char)(param_21 >> 8) + (char)param_19,cVar10));
    puVar29 = (uint *)((int)param_20 + iVar19 + 1);
    bVar23 = (byte)param_1;
    bVar56 = CARRY1((byte)*puVar50,bVar23);
    uVar14 = *puVar50;
    *(byte *)puVar50 = (byte)*puVar50 + bVar23;
    bVar55 = (byte)*puVar50 == 0;
    bVar8 = POPCOUNT((byte)*puVar50);
    bVar59 = true;
    ppuVar7 = &param_22;
    if (SCARRY1((byte)uVar14,bVar23)) goto code_r0x0041975b;
    bVar8 = in(sVar26 + 1);
    *(byte *)puVar50 = bVar8;
    puVar1 = (ushort *)((int)param_24 + 7);
    sVar26 = ((ushort)param_22 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar26) * sVar26;
    puVar47 = param_27;
    puVar29 = param_26;
    param_2 = param_25;
    unaff_EBX = param_24;
    puVar12 = param_22;
    puVar48 = (uint *)param_21;
    if (!SCARRY4((int)param_19,1)) goto code_r0x004196f7;
    uVar17 = in((short)param_25);
    *(undefined4 *)param_21 = uVar17;
    param_21 = (uint)&param_22;
code_r0x00419764:
    param_1 = param_19;
    puVar29 = param_18;
    puVar33 = param_17;
    unaff_EBX = param_16;
    puVar12 = param_14;
    puVar47 = param_13;
    puVar50 = param_12;
    if (bVar56) {
      *(uint *)((int)param_19 + 0x6d) = *(uint *)((int)param_19 + 0x6d) | (uint)param_13;
      puVar47 = (uint *)((int)param_13 + 3);
      out(*(undefined4 *)((int)param_13 + -1),(short)param_17);
      param_2 = param_17;
      if ((undefined4 *)((int)param_13 + -1) != (undefined4 *)0x0) {
        uVar3 = in((short)param_25);
        *(undefined1 *)param_20 = uVar3;
        param_1 = param_27;
        puVar29 = param_26;
        puVar33 = param_25;
        unaff_EBX = param_24;
        puVar12 = param_22;
        puVar47 = (uint *)param_21;
        puVar50 = (uint *)((int)param_20 + 1);
        goto code_r0x004197d7;
      }
      goto code_r0x004197bf;
    }
  }
code_r0x004197d7:
  lVar4 = (longlong)*(int *)((int)puVar29 + 0x67) * 0x6c616e6f;
  puVar37 = (undefined4 *)lVar4;
  if ((int)puVar37 == lVar4) {
    *puVar37 = 0x65;
  }
  else {
    *puVar37 = 0x4f736369;
  }
  while( true ) {
    puVar1 = (ushort *)((int)(param_1 + -0x1a) + (int)puVar12);
    sVar26 = ((ushort)puVar47 & 3) - (*puVar1 & 3);
    *puVar1 = *puVar1 + (ushort)(0 < sVar26) * sVar26;
    pbVar45 = (byte *)((int)puVar29 + 1);
    cVar10 = (char)((uint)puVar33 >> 8);
    *(char *)(puVar33 + (int)(puVar12 + 4)) = (char)puVar33[(int)(puVar12 + 4)] + cVar10;
    *(byte *)param_1 = (byte)*param_1 + (char)param_1;
    uVar14 = *param_1;
    *(byte *)param_1 = (byte)*param_1 + (byte)pbVar45;
    bVar59 = SCARRY4((int)puVar50,1);
    puVar50 = (uint *)((int)puVar50 + 1);
    if (CARRY1((byte)uVar14,(byte)pbVar45)) break;
    if (bVar59) goto code_r0x004198dd;
    while( true ) {
      cVar9 = (char)param_1;
      *(byte *)param_1 = (byte)*param_1 + cVar9;
      *(byte *)param_1 = (byte)*param_1 + cVar9;
      *(byte *)param_1 = (byte)*param_1 + cVar9;
      *(byte *)param_1 = (byte)*param_1 + cVar9;
      *(byte *)param_1 = (byte)*param_1 + cVar9;
      *(byte *)param_1 = (byte)*param_1 + cVar9;
      *(byte *)param_1 = (byte)*param_1 + cVar9;
      *(byte *)param_1 = (byte)*param_1 + cVar9;
      *(byte *)param_1 = (byte)*param_1 + cVar9;
      pbVar46 = (byte *)((int)param_1 + (int)unaff_EBX * 4 + 0x180041);
      *pbVar46 = *pbVar46 + cVar10;
      *(byte *)param_1 = (byte)*param_1 + cVar9;
      *(byte *)((int)param_1 + 0x2cb00041) = *(byte *)((int)param_1 + 0x2cb00041) - (char)unaff_EBX;
      *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar12) =
           *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar12) + (char)((uint)((int)param_1 + 1) >> 8)
      ;
      *(byte *)((int)(unaff_EBX + -0x167ffff0) + (int)puVar12) =
           *(byte *)((int)(unaff_EBX + -0x167ffff0) + (int)puVar12) + (char)pbVar45;
      *(byte *)(puVar12 + (int)(puVar50 + -0x4273ffc)) =
           (byte)puVar12[(int)(puVar50 + -0x4273ffc)] + (char)(byte *)((int)param_1 + 1);
      puVar13 = (uint *)((int)param_1 + 2);
      *(byte *)puVar47 = (byte)*puVar47 + (char)((uint)puVar13 >> 8);
      puVar29 = (uint *)(pbVar45 + 2);
      puVar54 = (undefined1 *)0x4198;
      do {
        puVar37 = (undefined4 *)puVar54;
        bVar59 = CARRY1(bRam6e6f4654,(byte)puVar13);
        bRam6e6f4654 = bRam6e6f4654 + (byte)puVar13;
        if (bRam6e6f4654 != 0) {
          *(byte *)puVar50 = (byte)*puVar50 << 5 | (byte)*puVar50 >> 3;
          *(undefined4 **)((int)puVar37 + -4) = puVar37;
          puVar48 = (uint *)((int)puVar47 + 1);
          pbVar46 = (byte *)((int)puVar47 + 5);
          out(*puVar48,(short)puVar33);
          puVar47 = (uint *)((int)puVar47 + 6);
          out(*pbVar46,(short)puVar33);
          puVar37 = (undefined4 *)((int)puVar37 + -4);
          goto code_r0x004198c2;
        }
        puVar1 = (ushort *)((byte *)((int)puVar50 + 0xe) + (int)puVar13);
        sVar26 = ((ushort)puVar47 & 3) - (*puVar1 & 3);
        *puVar1 = *puVar1 + (ushort)(0 < sVar26) * sVar26;
        *(undefined4 **)((int)puVar37 + -4) = puVar37;
        puVar54 = (undefined1 *)((int)puVar37 + -4);
      } while (bVar59);
      if (!SCARRY4((int)((int)puVar50 + -1),1)) break;
      puVar13 = (uint *)((int)param_1 + 0x6e6f4656);
      puVar48 = puVar13;
code_r0x004198c2:
      cVar9 = (char)puVar13;
      if (puVar48 != (uint *)0x0) {
        param_1 = (uint *)(int)(short)puVar13;
        pbVar45 = pbVar45 + 3;
        pbVar46 = (byte *)((int)param_1 + (int)unaff_EBX * 4 + 0x41);
        *pbVar46 = *pbVar46 + (char)pbVar45;
        *(byte *)puVar47 = (byte)*puVar47 + cVar9;
        goto code_r0x004198cc;
      }
      *(undefined4 *)((int)puVar37 + -4) = 0x736369;
      *(char *)(unaff_EBX + 0x30) = (char)unaff_EBX[0x30] + (char)puVar29;
      *(byte *)puVar13 = (byte)*puVar13 + cVar9;
      *(byte *)puVar13 = (byte)*puVar13 + cVar9;
      pbVar46 = (byte *)((int)puVar13 + (int)unaff_EBX * 4 + 0x41);
      *pbVar46 = *pbVar46 + (char)((uint)unaff_EBX >> 8);
      *(byte *)puVar13 = (byte)*puVar13 + cVar9;
      *(byte *)puVar13 = (byte)*puVar13 + cVar9;
      *(byte *)puVar13 = (byte)*puVar13 + cVar9;
      *(byte *)puVar13 = (byte)*puVar13 + cVar9;
      *(byte *)puVar13 = (byte)*puVar13 + cVar9;
      pcVar16 = (char *)CONCAT22((short)((uint)puVar13 >> 0x10),CONCAT11(0x98,cVar9));
      *pcVar16 = *pcVar16 + (char)unaff_EBX;
      *pcVar16 = *pcVar16 + cVar9;
      *pcVar16 = *pcVar16 + (char)((uint)(pbVar45 + 3) >> 8);
      piVar18 = (int *)(int)CONCAT11(0x98,cVar9);
      pbVar45 = pbVar45 + 4;
      *(char *)(piVar18 + 0x1900100b) = (char)piVar18[0x1900100b] + cVar10;
      iVar19 = *piVar18;
      *(undefined2 *)unaff_EBX = in_GS;
      param_1 = (uint *)((int)piVar18 + (1 - iVar19));
      *(byte *)param_1 = (byte)*param_1 + (char)param_1;
      puVar50 = (uint *)((int)puVar50 + 1);
      puVar47 = (uint *)((int)puVar47 + 1);
    }
    puVar37 = (undefined4 *)(*(int *)((int)unaff_EBX + 0x73) * 0x656a624f);
    param_1 = puVar13;
  }
code_r0x004198cc:
  uVar14 = *param_1;
  *(byte *)param_1 = (byte)*param_1 + (byte)pbVar45;
  if (CARRY1((byte)uVar14,(byte)pbVar45)) {
    pbVar45 = (byte *)((int)puVar47 + (int)pbVar45 * 2);
    *pbVar45 = *pbVar45 + (char)param_1;
    puVar51 = (undefined4 *)*puVar37;
    puVar47 = (uint *)puVar37[1];
    puVar12 = (uint *)puVar37[2];
    unaff_EBX = (uint *)puVar37[4];
    puVar33 = (uint *)puVar37[5];
    iVar19 = puVar37[6];
    uVar14 = puVar37[7];
    puVar37 = puVar37 + 8;
    uVar17 = in((short)puVar33);
    *puVar51 = uVar17;
    param_1 = (uint *)(uVar14 ^ 0x96);
    pbVar45 = (byte *)(iVar19 + 1);
  }
  else if (!SCARRY4((int)puVar50,1)) {
    *(byte *)param_1 = (byte)*param_1 + (char)puVar33;
code_r0x004198dd:
    *(byte *)param_1 = (byte)*param_1 + (char)param_1;
                    /* WARNING: Could not recover jumptable at 0x004198df. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)((int)param_1 + 0x10041a6))();
    return;
  }
  while( true ) {
    cVar9 = (char)unaff_EBX;
    cVar10 = (char)param_1 + (char)puVar33 + cVar9;
    piVar18 = (int *)CONCAT31((int3)((uint)param_1 >> 8),cVar10);
    *pbVar45 = *pbVar45 + cVar10;
    *(char *)piVar18 = (char)*piVar18 + cVar10;
    *(char *)piVar18 = (char)*piVar18 + cVar10;
    *(char *)piVar18 = (char)*piVar18 + cVar10;
    *(char *)piVar18 = (char)*piVar18;
    *(char *)piVar18 = (char)*piVar18 + cVar10;
    iVar19 = *piVar18;
    pcVar15 = (char *)((int)piVar18 + iVar19 + 0x63746950);
    *(byte **)((int)puVar37 + -4) = DelphiMetadata_00401034;
    puVar37 = *(undefined4 **)((int)puVar37 + -4);
    pcVar16 = (char *)((int)piVar18 + iVar19 + 0x637468f8);
    *pcVar16 = *pcVar16 + (char)((uint)unaff_EBX >> 8);
    pbVar46 = pbVar45 + 1;
    cVar10 = (char)pcVar15;
    *pcVar15 = *pcVar15 + cVar10;
    *pcVar15 = *pcVar15 + cVar10;
    *pcVar15 = *pcVar15 + cVar10;
    *pcVar15 = *pcVar15 + cVar10;
    *pcVar15 = *pcVar15;
    pcVar16 = (char *)((int)piVar18 + iVar19 + -0x498796ac);
    *pcVar16 = *pcVar16 + cVar10;
    iVar19 = *(int *)((int)puVar33 + 0x65);
    pcVar52 = (char *)(iVar19 * 0x419620);
    pcVar16 = (char *)(int)(short)pcVar15;
    pcVar16[(int)puVar12 * 4 + 0x10041] =
         pcVar16[(int)puVar12 * 4 + 0x10041] + (char)((uint)pcVar15 >> 8);
    *pcVar16 = *pcVar16 + cVar10;
    *pcVar16 = *pcVar16 + cVar10;
    pcVar16[-0x80000000] = pcVar16[-0x80000000] + cVar10;
    param_1 = (uint *)(pcVar16 + 0x74530500);
    if (-1 < (int)param_1) break;
    cVar10 = (char)param_1;
    *(byte *)param_1 = (byte)*param_1 + cVar10;
    *(byte *)param_1 = (byte)*param_1 + cVar10;
    *(byte *)param_1 = (byte)*param_1 + cVar10;
    *(byte *)param_1 = (byte)*param_1 + cVar10;
    if (pbVar45 == (byte *)0x0 || (byte)*param_1 == 0) {
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      *(byte *)param_1 = (byte)*param_1 + cVar10;
      iVar24 = (int3)((uint)param_1 >> 8);
      pcVar16 = (char *)CONCAT31(iVar24,cVar10 + cVar9);
      iVar34 = (int)iVar24 >> 0x17;
      *(char *)((int)pcVar16 * 2) = *(char *)((int)pcVar16 * 2) + (char)iVar34;
      *pcVar16 = *pcVar16 + cVar10 + cVar9;
      pcVar16[0x2cb00041] = pcVar16[0x2cb00041] - cVar9;
      *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar12) =
           *(byte *)((int)(unaff_EBX + 0x10) + (int)puVar12) + (char)((uint)(pcVar16 + 1) >> 8);
      *(byte *)((int)(unaff_EBX + -0x15b0fff0) + (int)puVar12) =
           *(byte *)((int)(unaff_EBX + -0x15b0fff0) + (int)puVar12) + (char)pbVar46 + '\x01';
      *(byte *)(puVar12 + iVar19 * 0x419620 + -0x109cfff0) =
           (byte)puVar12[iVar19 * 0x419620 + -0x109cfff0] + (char)(pcVar16 + 1);
      pcVar15 = pcVar16 + 2;
      pcVar16[-0x55] = pcVar16[-0x55] + (char)((uint)pcVar15 >> 8);
      *(char *)((int)puVar37 + iVar34 * 2) = *(char *)((int)puVar37 + iVar34 * 2) + (char)pcVar15;
      *(char **)((int)puVar37 + -4) = pcVar15;
      sVar26 = (short)(char)((uint)param_1 >> 0x18) >> 7;
      out((byte)*puVar47,sVar26);
      uVar17 = CONCAT31((int3)((uint)pcVar15 >> 8),(char)pcVar15 + 'T');
      *(undefined4 *)((int)puVar37 + -4) = uVar17;
      out(*(byte *)((int)puVar47 + 1),sVar26);
      pcVar5 = (code *)swi(3);
      (*pcVar5)(uVar17,iVar34,pbVar45 + 4);
      return;
    }
  }
  while( true ) {
    cVar10 = (char)param_1;
    cVar9 = (char)puVar33;
    pcVar16 = (char *)CONCAT22((short)((uint)param_1 >> 0x10),
                               CONCAT11((char)((uint)param_1 >> 8) + cVar9,cVar10));
    *pcVar16 = *pcVar16 + cVar10;
    *pcVar16 = *pcVar16 + cVar10;
    *pcVar16 = *pcVar16 + cVar10;
    *pcVar16 = *pcVar16 + cVar10;
    pcVar15 = pcVar16 + 0x6f6c6f43;
    bVar8 = (byte)pcVar15;
    if (pcVar16 < (char *)0x909390bd) break;
    pcVar52[0x72] = pcVar52[0x72] | bVar8;
    pcVar52 = (char *)*puVar37;
    puVar47 = (uint *)puVar37[1];
    puVar12 = (uint *)puVar37[2];
    unaff_EBX = (uint *)puVar37[4];
    puVar33 = (uint *)puVar37[5];
    piVar38 = puVar37 + 6;
    uVar17 = puVar37[7];
    puVar37 = (undefined4 *)(*(int *)((int)unaff_EBX + 0x73) * -0x6acbfffc);
    cVar10 = (char)uVar17;
    param_1 = (uint *)CONCAT22((short)((uint)uVar17 >> 0x10),
                               CONCAT11((char)((uint)uVar17 >> 8) + (char)*piVar38 + '\x01',cVar10))
    ;
    pbVar46 = (byte *)(*piVar38 + 2);
    *pbVar46 = *pbVar46 + cVar10;
    *(byte *)param_1 = (byte)*param_1 + cVar10;
    *(byte *)param_1 = (byte)*param_1 + cVar10;
    *(byte *)param_1 = (byte)*param_1 + cVar10;
    *(byte *)param_1 = (byte)*param_1;
    *(byte *)param_1 = (byte)*param_1 + cVar10;
  }
  *(byte *)puVar47 = (byte)*puVar47 + cVar9;
  cVar10 = (char)puVar47;
  *(byte *)puVar47 = (byte)*puVar47 + cVar10;
  *(int *)((int)puVar47 + -0x56) = *(int *)((int)puVar47 + -0x56) + 1;
  pbVar45 = pbVar46 + 2;
  *pbVar45 = *pbVar45 + cVar10;
  *(byte *)puVar47 = (byte)*puVar47 + cVar10;
  *(byte *)puVar47 = (byte)*puVar47 + cVar10;
  *(byte *)puVar47 = (byte)*puVar47 + cVar10;
  *(undefined1 *)((int)puVar47 * 2) = *(undefined1 *)((int)puVar47 * 2);
  *pbVar45 = *pbVar45 + cVar10;
  pcVar16 = (char *)((int)pbVar45 * 2 + 0x7865646f);
  *pcVar16 = *pcVar16 + cVar10;
  pcVar16 = (char *)((int)puVar33 + (int)puVar12 * 4 + 0x41);
  *pcVar16 = *pcVar16 + cVar9;
  pcVar16 = (char *)((int)puVar33 + (int)puVar12 * 4 + 0x41);
  *pcVar16 = *pcVar16 + (char)unaff_EBX;
  pbVar46[3] = pbVar46[3] + bVar8;
  *pcVar15 = *pcVar15 + bVar8;
  *pcVar15 = *pcVar15 + bVar8;
  *pcVar15 = *pcVar15 + bVar8;
  *pcVar15 = *pcVar15;
  *pcVar15 = *pcVar15 + bVar8;
  piVar18 = (int *)((CONCAT31((int3)((uint)pcVar15 >> 8),bVar8 + *pcVar15) + 0x6c797453U ^ 0x10) + 1
                   );
  pcVar16 = (char *)((int)puVar33 + (int)puVar12 * 4 + -0x5573ffbf);
  cVar10 = (char)piVar18;
  *pcVar16 = *pcVar16 + cVar10;
  pbVar45 = pbVar46 + 4;
  *pbVar45 = *pbVar45 + cVar10;
  *(char *)piVar18 = *(char *)piVar18 + cVar10;
  *(char *)piVar18 = *(char *)piVar18 + cVar10;
  *(char *)piVar18 = *(char *)piVar18 + cVar10;
  *pbVar45 = *pbVar45;
  *(char *)piVar18 = *(char *)piVar18 + cVar10;
  pcVar16 = (char *)((int)piVar18 + *piVar18 + 0x74646957);
  puVar37[-1] = 0xc08b;
  cVar10 = (char)pcVar16;
  *pcVar16 = *pcVar16 + cVar10;
  *pcVar16 = *pcVar16 + cVar10;
  *pcVar16 = *pcVar16 + cVar10;
  puVar35 = (undefined2 *)*(undefined6 *)((int)puVar33 + 0x41);
  *pcVar16 = *pcVar16 + cVar10;
  *pcVar16 = *pcVar16 + cVar10;
  *pcVar16 = *pcVar16 + cVar10;
  *pcVar16 = *pcVar16 + cVar10;
  *pcVar16 = *pcVar16 + cVar10;
  puVar39 = (undefined4 *)0x1000419a;
  *pcVar16 = *pcVar16 + cVar10;
  *pcVar16 = *pcVar16 + (char)((uint)pbVar45 >> 8);
  piVar18 = (int *)(int)(short)pcVar16;
  pbVar46 = pbVar46 + 5;
  cVar10 = (char)((uint)puVar33 >> 8);
  *(char *)(piVar18 + 0x1900100b) = (char)piVar18[0x1900100b] + cVar10;
  iVar19 = *piVar18;
  *puVar35 = in_GS;
  iVar19 = (int)piVar18 + (1 - iVar19);
  cVar10 = (char)iVar19 + cVar10;
  pbVar45 = (byte *)CONCAT31((int3)((uint)iVar19 >> 8),cVar10);
  *pcVar52 = cVar10;
  pbVar21 = (byte *)(pcVar52 + 1);
  while( true ) {
    *(byte *)(puVar12 + (int)(pbVar21 + -0x109cfff0)) =
         (byte)puVar12[(int)(pbVar21 + -0x109cfff0)] + (char)pbVar45;
    pbVar20 = pbVar45 + 1;
    *(char *)(puVar35 + (int)puVar12 * 2) = *(char *)(puVar35 + (int)puVar12 * 2) + (char)puVar33;
    pbVar46 = pbVar46 + 2;
    uVar14 = *puVar47;
    bVar8 = (byte)pbVar20;
    *(byte *)puVar47 = (byte)*puVar47 + bVar8;
    puVar51 = puVar39 + -1;
    puVar37 = puVar39 + -1;
    puVar39[-1] = puVar39;
    puVar33 = (uint *)((int)puVar33 + 1);
    if (!CARRY1((byte)uVar14,bVar8)) break;
    *pbVar20 = *pbVar20 + bVar8;
    *pbVar20 = *pbVar20 + bVar8;
    bVar23 = *pbVar20;
    *pbVar20 = *pbVar20 + bVar8;
    if (!SCARRY1(bVar23,bVar8)) goto code_r0x00419b3e;
    pbVar53 = (byte *)puVar39[-1];
    puVar47 = (uint *)*puVar39;
    puVar12 = (uint *)puVar39[1];
    puVar35 = (undefined2 *)puVar39[3];
    puVar33 = (uint *)puVar39[4];
    pbVar31 = (byte *)puVar39[5];
    pbVar45 = (byte *)puVar39[6];
    puVar51 = puVar39 + 7;
    bVar59 = true;
    while( true ) {
      pbVar20 = pbVar45;
      pbVar21 = pbVar53;
      if (bVar59) goto code_r0x00419b44;
      puVar39 = (undefined4 *)(*(int *)((int)puVar35 + 0x73) * -0x6acbfffe);
      cVar9 = (char)((uint)puVar35 >> 8);
      pbVar45[-0x55] = pbVar45[-0x55] + cVar9;
      cVar10 = (char)pbVar45;
      pbVar45[0x10041ab] = pbVar45[0x10041ab] + cVar10;
      *pbVar45 = *pbVar45 + cVar10;
      *pbVar45 = *pbVar45 + cVar10;
      *pbVar45 = *pbVar45 + cVar10;
      *(int *)pbVar45 = *(int *)pbVar45 + 1;
      *pbVar45 = *pbVar45 + cVar10;
      pbVar21 = pbVar45 + 0x6f6c6f43;
      if ((byte *)0x909390bc < pbVar45) break;
      *pbVar53 = *pbVar53 + (char)((uint)puVar33 >> 8);
      pbVar46 = (byte *)((int)puVar47 + 1);
      uVar25 = (undefined3)((uint)pbVar53 >> 8);
      pcVar16 = (char *)CONCAT31(uVar25,(byte)*puVar47);
      *pcVar16 = *pcVar16 + cVar9;
      puVar47 = (uint *)((int)puVar47 + 2);
      bVar8 = *pbVar46;
      piVar18 = (int *)CONCAT31(uVar25,bVar8);
      pbVar46 = pbVar31 + 5;
      *pbVar46 = *pbVar46 + bVar8;
      *(byte *)piVar18 = (char)*piVar18 + bVar8;
      *(byte *)piVar18 = (char)*piVar18 + bVar8;
      *(byte *)piVar18 = (char)*piVar18 + bVar8;
      *(char *)piVar18 = (char)*piVar18;
      *(byte *)piVar18 = (char)*piVar18 + bVar8;
      *piVar18 = (int)(*piVar18 + (int)piVar18);
      pbVar20 = (byte *)((int)piVar18 + 0x6c797453);
      cVar10 = (char)pbVar20;
      *pbVar20 = *pbVar20 + cVar10;
      *pbVar20 = *pbVar20 + cVar10;
      *pbVar20 = *pbVar20 + cVar10;
      *pbVar20 = *pbVar20 + cVar10;
      puVar37 = puVar39;
      if (-1 < (char)*pbVar20) goto code_r0x00419b2e;
      puVar51 = puVar39;
      if (*pbVar20 != 0) goto code_r0x00419b3e;
      *(undefined4 *)((int)puVar39 + -4) = 0x419ab0;
      puVar51 = (undefined4 *)((int)puVar39 + -5);
      puVar37 = (undefined4 *)((int)puVar39 + -5);
      pbVar20 = (byte *)CONCAT31((int3)(char)((uint)pbVar20 >> 8),0x9a);
      pbVar31 = pbVar31 + 7;
      bVar23 = (byte)pbVar31;
      pbVar20[(int)puVar35 * 4 + 0x41] = pbVar20[(int)puVar35 * 4 + 0x41] + bVar23;
      *(char *)puVar33 = (char)*puVar33 + -0x66;
      bVar8 = *pbVar20;
      *pbVar20 = *pbVar20 + bVar23;
      bVar59 = SCARRY4((int)pbVar21,1);
      pbVar53 = pbVar45 + 0x6f6c6f44;
      pbVar45 = pbVar20;
      pbVar46 = pbVar31;
      pbVar21 = pbVar53;
      if (CARRY1(bVar8,bVar23)) goto code_r0x00419b3b;
    }
    pbVar46 = pbVar31 + 3;
    cVar10 = (char)pbVar21;
    *pbVar21 = *pbVar21 + cVar10;
    *pbVar21 = *pbVar21 + cVar10;
    *pbVar21 = *pbVar21 + cVar10;
    *pbVar21 = *pbVar21 + cVar10;
    *pbVar21 = *pbVar21 + cVar10;
    *pbVar21 = *pbVar21 + cVar10;
    pcVar16 = (char *)((int)puVar33 + (int)puVar35 * 4 + 0x100041);
    *pcVar16 = *pcVar16 + cVar9;
    *pbVar21 = *pbVar21 + cVar10;
    pbVar45[-0x63e3907c] = pbVar45[-0x63e3907c] - (char)puVar35;
    pbVar45 = pbVar45 + 0x6f6c6f44;
    *(byte *)((int)(puVar35 + 0x20) + (int)puVar12) =
         *(byte *)((int)(puVar35 + 0x20) + (int)puVar12) + (char)((uint)pbVar45 >> 8);
    *(byte *)((int)(puVar35 + -0x2a87ffe0) + (int)puVar12) =
         *(byte *)((int)(puVar35 + -0x2a87ffe0) + (int)puVar12) + (char)pbVar46;
    pbVar21 = pbVar53;
  }
  pbVar45[-100] = pbVar45[-100] + (char)((uint)puVar35 >> 8);
code_r0x00419b2e:
  pbVar46 = pbVar46 + 1;
  cVar10 = (char)pbVar20;
  *pbVar20 = *pbVar20 + cVar10;
  *pbVar20 = *pbVar20 + cVar10;
  *pbVar20 = *pbVar20 + cVar10;
  *pbVar20 = *pbVar20 + cVar10;
  *pbVar20 = *pbVar20 + cVar10;
  *pbVar20 = *pbVar20 + cVar10;
code_r0x00419b3b:
  pbVar20[-0x65] = pbVar20[-0x65] + (char)((uint)puVar33 >> 8);
  puVar51 = puVar37;
code_r0x00419b3e:
  pbVar31 = pbVar46 + 1;
  *(char *)((int)pbVar20 * 2) = *(char *)((int)pbVar20 * 2) + (char)((uint)puVar33 >> 8);
  *pbVar20 = *pbVar20 + (char)pbVar20;
code_r0x00419b44:
  puVar51 = (undefined4 *)*puVar51;
  *pbVar21 = (byte)pbVar20;
  pbVar45 = pbVar20 + 1;
  pbVar20[0x6400402d] = pbVar20[0x6400402d] + (char)((uint)puVar33 >> 8);
  iVar19 = *(int *)pbVar45;
  *puVar35 = in_GS;
  pcVar16 = (char *)((int)puVar12 * 4 + -0x427bffbf);
  *pcVar16 = *pcVar16 + (char)pbVar31;
  *(byte *)(puVar12 + (int)(pbVar21 + 1 + -0x10d7fff0)) =
       (byte)puVar12[(int)(pbVar21 + 1 + -0x10d7fff0)] + (char)pbVar31;
  pbVar45[-0x7bffbe47 - iVar19] = pbVar45[-0x7bffbe47 - iVar19] + (char)puVar35;
  pbVar45 = pbVar45 + (0x70041b8 - iVar19);
  bVar8 = (byte)((uint)pbVar31 >> 8);
  bVar59 = CARRY1(*pbVar45,bVar8);
  *pbVar45 = *pbVar45 + bVar8;
  puVar51[-1] = puVar51;
  puVar54 = (undefined1 *)puVar51[-1];
  puVar47 = (uint *)puVar51[1];
  puVar36 = (undefined2 *)puVar51[3];
  iVar19 = puVar51[4];
  pcVar52 = (char *)puVar51[5];
  pcVar15 = (char *)puVar51[6];
  puVar37 = (undefined4 *)((undefined1 *)*puVar51 + 1);
  out(*(undefined1 *)*puVar51,(short)iVar19);
  pcVar16 = pcVar15;
  if (bVar59 || puVar35 == (undefined2 *)0xffffffff) goto code_r0x00419bde;
  puVar6 = puVar51 + 7;
  if (bVar59) {
    puVar51[7] = puVar51 + 8;
    bVar55 = puVar36 != (undefined2 *)0xffffffff;
    puVar54 = (undefined1 *)puVar51[7];
    puVar47 = (uint *)puVar51[9];
    puVar36 = (undefined2 *)puVar51[0xb];
    iVar19 = puVar51[0xc];
    pcVar52 = (char *)puVar51[0xd];
    pcVar15 = (char *)puVar51[0xe];
    puVar41 = puVar51 + 0xf;
    puVar37 = (undefined4 *)((undefined1 *)puVar51[8] + 1);
    out(*(undefined1 *)puVar51[8],(short)iVar19);
    puVar6 = puVar51 + 0xf;
    if (!bVar59 && bVar55) goto code_r0x00419b80;
code_r0x00419be1:
    while( true ) {
      *(char **)((int)puVar41 + -4) = pcVar15;
      sVar26 = (short)((uint)pcVar15 >> 0x10);
      cVar10 = (char)pcVar15;
      pcVar16 = (char *)CONCAT22(sVar26,CONCAT11(0x41,cVar10));
      *pcVar52 = *pcVar52 + cVar10;
      *pcVar16 = *pcVar16 + cVar10;
      *pcVar16 = *pcVar16 + cVar10;
      *pcVar16 = *pcVar16 + cVar10;
      *pcVar16 = *pcVar16;
      pcVar2 = pcVar16 + 0x46040002;
      *pcVar2 = *pcVar2 + cVar10;
      puVar51 = puVar37 + (uint)bVar58 * -2 + 1;
      out(*puVar37,(short)iVar19);
      puVar37 = (undefined4 *)((int)puVar51 + (uint)bVar58 * -2 + 1);
      out(*(undefined1 *)puVar51,(short)iVar19);
      if (*pcVar2 != '\0') break;
code_r0x00419bde:
      *pcVar16 = *pcVar16 + (char)pcVar16;
      puVar41 = (undefined4 *)0xc004194;
      uRam0c004194 = 0x419be3;
      pcVar15 = (char *)(**(code **)(pcVar16 + -0x4c))();
      pcVar52 = (char *)(extraout_ECX + 1);
      iVar19 = extraout_EDX;
    }
    *pcVar16 = *pcVar16 + (char)((int)pcVar15 >> 0x1f);
    *pcVar16 = *pcVar16 + cVar10;
    *(undefined2 *)((int)puVar41 + -8) = in_CS;
    puVar42 = (undefined1 *)((int)puVar41 + -0xc);
    *(undefined4 *)((int)puVar41 + -0xc) = 0x419c03;
    pbVar46 = (byte *)(*(code *)((int)puVar41 + (int)puVar37 * 4 + 0x3d))
                                (pcVar16,(int)sVar26 >> 0xf,pcVar52 + 1);
    cVar10 = (char)pbVar46;
    *extraout_ECX_00 = *extraout_ECX_00 + cVar10;
    *pbVar46 = *pbVar46 + cVar10;
    *pbVar46 = *pbVar46 + cVar10;
    *pbVar46 = *pbVar46 + cVar10;
    *pbVar46 = *pbVar46;
    pbVar46[0x50030003] = pbVar46[0x50030003] + cVar10;
    puVar49 = (undefined1 *)((int)puVar37 + (uint)bVar58 * -2 + 1);
    out(*(undefined1 *)puVar37,(short)extraout_EDX_00);
    *pbVar46 = *pbVar46 + cVar10;
    *pbVar46 = *pbVar46 + cVar10;
    *pbVar46 = *pbVar46 + cVar10;
    pcVar16 = extraout_ECX_00;
    iVar19 = extraout_EDX_00;
  }
  else {
code_r0x00419b80:
    puVar41 = puVar6;
    if (!bVar59) {
      pcVar15 = (char *)(int)(short)pcVar15;
      pcVar52 = pcVar52 + 1;
      *(char *)((int)pcVar15 * 2) = *(char *)((int)pcVar15 * 2) + (char)pcVar52;
      puVar36 = (undefined2 *)
                CONCAT22((short)((uint)puVar36 >> 0x10),
                         CONCAT11((char)((uint)puVar36 >> 8) * '\x02',(char)puVar36));
      goto code_r0x00419be1;
    }
    pcVar16 = (char *)(iVar19 + 0x40 + (int)puVar47 * 4);
    *pcVar16 = *pcVar16 + (char)((uint)iVar19 >> 8);
    *(char *)((int)pcVar15 * 2) = *(char *)((int)pcVar15 * 2) + (byte)pcVar15;
    puVar54[0x72] = puVar54[0x72] | (byte)pcVar15;
    puVar54 = (undefined1 *)*puVar41;
    puVar49 = (undefined1 *)puVar41[1];
    puVar47 = (uint *)puVar41[2];
    iVar34 = puVar41[4];
    iVar19 = puVar41[5];
    pbVar46 = (byte *)puVar41[7];
    iVar40 = *(int *)(iVar34 + 0x73) * -0x653bfffc;
    pcVar16 = (char *)(puVar41[6] + 1);
    *(char *)((int)pbVar46 * 2) = *(char *)((int)pbVar46 * 2) + (char)iVar19;
    puVar36 = (undefined2 *)
              CONCAT22((short)((uint)iVar34 >> 0x10),
                       CONCAT11((char)((uint)iVar34 >> 8) * '\x02',(char)iVar34));
    puVar42 = (undefined1 *)(iVar40 + -4);
    *(undefined4 *)(iVar40 + -4) = 0x10041b4;
    bVar23 = (byte)pbVar46;
    *pbVar46 = *pbVar46 + bVar23;
    *pbVar46 = *pbVar46 + bVar23;
    *pbVar46 = *pbVar46 + bVar23;
    *pbVar46 = *pbVar46;
    pbVar45 = pbVar46 + 0x42050000;
    bVar8 = *pbVar45;
    *pbVar45 = *pbVar45 + bVar23;
    if (CARRY1(bVar8,bVar23)) goto code_r0x00419c29;
  }
  bVar8 = *pbVar46;
  bVar11 = (byte)pbVar46;
  bVar23 = *pbVar46;
  *pbVar46 = *pbVar46 + bVar11;
  bVar32 = *pbVar46;
  bVar28 = *pbVar46;
  bVar22 = *pbVar46;
  *puVar54 = *puVar49;
  *(uint *)(puVar42 + -4) =
       (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar23,bVar11) * 0x800 |
       (uint)(bVar58 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
       (uint)((char)bVar32 < '\0') * 0x80 | (uint)(bVar28 == 0) * 0x40 | (uint)(in_AF & 1) * 0x10 |
       (uint)((POPCOUNT(bVar22) & 1U) == 0) * 4 | (uint)CARRY1(bVar8,bVar11) |
       (uint)(in_ID & 1) * 0x200000 | (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
       (uint)(in_AC & 1) * 0x40000;
  pcVar16 = pcVar16 + 1;
  *pbVar46 = *pbVar46 + bVar11;
  *pbVar46 = *pbVar46 + bVar11;
  *pbVar46 = *pbVar46 + bVar11;
code_r0x00419c29:
  cVar10 = (char)pbVar46;
  *pbVar46 = *pbVar46 + cVar10;
  *pbVar46 = *pbVar46 + cVar10;
  *pbVar46 = *pbVar46 + cVar10;
  bVar11 = (byte)puVar36;
  pbVar46[0x1000419c] = pbVar46[0x1000419c] + bVar11;
  *pbVar46 = *pbVar46 + cVar10;
  pcVar15 = (char *)(iVar19 + 0x40 + (int)puVar47 * 4);
  *pcVar15 = *pcVar15 + bVar11;
  pbVar46[0x6400402c] = pbVar46[0x6400402c] + (char)((uint)iVar19 >> 8);
  iVar34 = *(int *)pbVar46;
  *puVar36 = in_GS;
  bVar32 = (byte)iVar19;
  piVar18 = (int *)CONCAT31((int3)((uint)(pbVar46 + (1 - iVar34)) >> 8),
                            (char)(pbVar46 + (1 - iVar34)) + bVar32);
  iVar34 = (int)piVar18 - *piVar18;
  bVar23 = (byte)((uint)iVar34 >> 8);
  *(char *)(iVar34 + 0x140040bc) = *(char *)(iVar34 + 0x140040bc) + bVar23;
  bVar8 = (byte)iVar34;
  uVar27 = (undefined2)((uint)iVar34 >> 0x10);
  bVar22 = bVar23 + bVar8;
  *puVar47 = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar23,bVar8) * 0x800 |
             (uint)(bVar58 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
             (uint)((char)bVar22 < '\0') * 0x80 | (uint)(bVar22 == 0) * 0x40 |
             (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar22) & 1U) == 0) * 4 |
             (uint)CARRY1(bVar23,bVar8) | (uint)(in_ID & 1) * 0x200000 |
             (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
             (uint)(in_AC & 1) * 0x40000;
  pcVar15 = (char *)(CONCAT22(uVar27,CONCAT11(bVar22,bVar8)) + -0x36);
  *pcVar15 = *pcVar15 + bVar22;
  bVar28 = (char)pcVar16 + 4;
  bVar23 = bVar22 + bVar28;
  puVar47[-1] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar22,bVar28) * 0x800 |
                (uint)(bVar58 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((char)bVar23 < '\0') * 0x80 | (uint)(bVar23 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar23) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar22,bVar28) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  bVar22 = bVar23 + bVar32;
  puVar47[-2] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar23,bVar32) * 0x800 |
                (uint)(bVar58 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)((char)bVar22 < '\0') * 0x80 | (uint)(bVar22 == 0) * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(bVar22) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar23,bVar32) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  cVar10 = bVar22 + bVar11;
  pcVar15 = (char *)CONCAT22(uVar27,CONCAT11(cVar10,bVar8));
  puVar47[-3] = (uint)(in_NT & 1) * 0x4000 | (uint)SCARRY1(bVar22,bVar11) * 0x800 |
                (uint)(bVar58 & 1) * 0x400 | (uint)(in_IF & 1) * 0x200 | (uint)(in_TF & 1) * 0x100 |
                (uint)(cVar10 < '\0') * 0x80 | (uint)(cVar10 == '\0') * 0x40 |
                (uint)(in_AF & 1) * 0x10 | (uint)((POPCOUNT(cVar10) & 1U) == 0) * 4 |
                (uint)CARRY1(bVar22,bVar11) | (uint)(in_ID & 1) * 0x200000 |
                (uint)(in_VIP & 1) * 0x100000 | (uint)(in_VIF & 1) * 0x80000 |
                (uint)(in_AC & 1) * 0x40000;
  *pcVar15 = *pcVar15 + cVar10;
  pcVar5 = (code *)swi(3);
  (*pcVar5)(pcVar15,iVar19,pcVar16 + 7);
  return;
}


