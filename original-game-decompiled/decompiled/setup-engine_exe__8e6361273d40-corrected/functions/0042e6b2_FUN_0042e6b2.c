
/* ==== FUN_0042e6b2 @ 0042e6b2 ==== 
 * signature: undefined __register FUN_0042e6b2(undefined * UNRECOVERED_JUMPTABLE, uint param_2, char * param_3, undefined4 param_4, undefined4 * param_5, undefined4 param_6, undefined4 param_7, undefined4 param_8, undefined2 param_9, int param_10, char * param_11)
 * body: 0042e6b2-0042e6b3
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0042e709) overlaps instruction at (ram,0x0042e707)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
/* WARNING: Removing unreachable block (ram,0x0042e87f) */
/* WARNING: Removing unreachable block (ram,0x0042ebec) */
/* WARNING: Removing unreachable block (ram,0x0042ed40) */
/* WARNING: Removing unreachable block (ram,0x0042ed98) */
/* WARNING: Removing unreachable block (ram,0x0042ed55) */
/* WARNING: Removing unreachable block (ram,0x0042ed57) */
/* WARNING: Removing unreachable block (ram,0x0042ed83) */
/* WARNING: Removing unreachable block (ram,0x0042ed2f) */
/* WARNING: Removing unreachable block (ram,0x0042edb1) */
/* WARNING: Removing unreachable block (ram,0x0042edc4) */
/* WARNING: Removing unreachable block (ram,0x0042ee0e) */
/* WARNING: Removing unreachable block (ram,0x0042edc6) */
/* WARNING: Removing unreachable block (ram,0x0042ed3e) */
/* WARNING: Removing unreachable block (ram,0x0042e86c) */
/* WARNING: Removing unreachable block (ram,0x0042e80a) */
/* WARNING: Removing unreachable block (ram,0x0042e7da) */
/* WARNING: Removing unreachable block (ram,0x0042e812) */
/* WARNING: Removing unreachable block (ram,0x0042e8f0) */
/* WARNING: Removing unreachable block (ram,0x0042e954) */
/* WARNING: Removing unreachable block (ram,0x0042eea3) */
/* WARNING: Removing unreachable block (ram,0x0042ea51) */
/* WARNING: Removing unreachable block (ram,0x0042ea0c) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x00004304 : 0x0042ee13 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0042e6b2(undefined *UNRECOVERED_JUMPTABLE,uint param_2,char *param_3,undefined4 param_4,
                 undefined4 *param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                 undefined2 param_9,int param_10,char *param_11)

{
  code cVar1;
  undefined1 uVar2;
  code cVar3;
  undefined6 uVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  byte bVar8;
  uint uVar9;
  undefined3 uVar18;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  byte *pbVar13;
  uint *puVar14;
  char *pcVar15;
  char *pcVar16;
  int iVar17;
  short sVar19;
  char *pcVar20;
  int *piVar21;
  char *extraout_ECX;
  code *pcVar22;
  int extraout_ECX_00;
  uint extraout_ECX_01;
  char *extraout_ECX_02;
  int extraout_ECX_03;
  undefined2 extraout_DX;
  undefined2 uVar23;
  byte *extraout_EDX;
  byte *extraout_EDX_00;
  uint uVar24;
  byte bVar26;
  int extraout_EDX_01;
  int extraout_EDX_02;
  char cVar27;
  undefined1 *puVar25;
  int unaff_EBX;
  char *pcVar28;
  int iVar29;
  undefined4 uVar30;
  uint *puVar31;
  int *piVar32;
  int iVar33;
  int *piVar34;
  undefined1 *puVar35;
  undefined4 *puVar36;
  int iVar37;
  undefined1 *puVar38;
  undefined1 *puVar39;
  undefined4 *puVar40;
  undefined4 *puVar41;
  undefined4 *puVar42;
  undefined4 *puVar43;
  undefined4 *puVar44;
  undefined4 *puVar45;
  int *piVar46;
  int iVar47;
  int iVar48;
  char *unaff_ESI;
  code *UNRECOVERED_JUMPTABLE_00;
  code *pcVar49;
  undefined1 *puVar50;
  code *pcVar51;
  undefined1 *unaff_EDI;
  code *pcVar52;
  code *UNRECOVERED_JUMPTABLE_01;
  undefined2 uVar53;
  undefined2 in_CS;
  undefined2 in_SS;
  undefined2 in_GS;
  int *in_FS_OFFSET;
  int in_GS_OFFSET;
  bool bVar54;
  bool bVar55;
  byte in_AF;
  bool bVar56;
  byte bVar57;
  
  bVar57 = 0;
  *(uint *)(UNRECOVERED_JUMPTABLE + param_2 * 2 + 0x61) =
       *(uint *)(UNRECOVERED_JUMPTABLE + param_2 * 2 + 0x61) | param_2;
  iVar29 = *(int *)(unaff_ESI + 0x74);
  cVar6 = (char)UNRECOVERED_JUMPTABLE;
  out(0x42,cVar6);
  *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
  bVar5 = *UNRECOVERED_JUMPTABLE;
  bVar8 = (byte)param_3;
  *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + bVar8;
  if (iVar29 * 0x50786f42 + 1 < 0) {
    param_2 = CONCAT22((short)(param_2 >> 0x10),
                       CONCAT11((char)(param_2 >> 8) + (char)((uint)unaff_EBX >> 8),(char)param_2));
    *(undefined **)UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + *(int *)UNRECOVERED_JUMPTABLE;
    *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
    *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
    *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
  }
  else {
    pcVar28 = (char *)(unaff_EBX + 1);
    if (pcVar28 != (char *)0x0) {
      uVar2 = in((short)param_2);
      *unaff_EDI = uVar2;
      if (CARRY1(bVar5,bVar8)) {
        (UNRECOVERED_JUMPTABLE + 0x41)[(int)unaff_ESI] =
             (UNRECOVERED_JUMPTABLE + 0x41)[(int)unaff_ESI] + bVar8;
        *pcVar28 = *pcVar28 + (char)((uint)pcVar28 >> 8);
        *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
                    /* WARNING: Could not recover jumptable at 0x0042e6db. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*(code *)UNRECOVERED_JUMPTABLE)();
        return;
      }
      while( true ) {
        *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + (char)UNRECOVERED_JUMPTABLE;
        *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + (char)param_3;
        cRam67696c41 = cRam67696c41 + (char)UNRECOVERED_JUMPTABLE;
        pcVar15 = unaff_ESI + 1;
        out(*unaff_ESI,(short)param_2);
        pcVar16 = (char *)((uint)UNRECOVERED_JUMPTABLE ^ 0x95);
        pcVar20 = param_3 + 1;
        *pcVar16 = *pcVar16 + (char)pcVar20;
        cVar6 = (char)pcVar28;
        pcVar28 = (char *)((uint)pcVar28 & 0xff);
        param_3[0x42] = param_3[0x42] + (char)param_2;
        pcVar20[param_2 * 2] = pcVar20[param_2 * 2] + cVar6;
        pcVar20 = param_3 + 2;
        *pcVar16 = *pcVar16 + (char)pcVar16;
        *pcVar16 = *pcVar16 + (char)pcVar16;
        UNRECOVERED_JUMPTABLE = pcVar16 + 0x6f6c6f43;
        cVar6 = (char)UNRECOVERED_JUMPTABLE;
        if (pcVar16 < (char *)0x909390bd) break;
        *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
        *pcVar20 = *pcVar20;
        param_3 = pcVar20;
        unaff_ESI = pcVar15;
      }
      piVar21 = (int *)(param_3 + 3);
      *pcVar15 = *pcVar15 + (char)piVar21;
      *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
      *piVar21 = *piVar21 + 1;
      *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
      *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
      *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
    *param_3 = *param_3 + '\x01';
    *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
    *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
    *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
    *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE;
    *UNRECOVERED_JUMPTABLE = *UNRECOVERED_JUMPTABLE + cVar6;
    unaff_EBX = 0;
  }
  uVar9 = (uint)UNRECOVERED_JUMPTABLE | *(uint *)UNRECOVERED_JUMPTABLE;
  pbVar10 = (byte *)(param_2 + 0x61 + (int)unaff_ESI * 2);
  *pbVar10 = *pbVar10 | (byte)uVar9;
  out(*(undefined4 *)unaff_ESI,(short)param_2);
  *(char *)(in_GS_OFFSET + uVar9) = *(char *)(in_GS_OFFSET + uVar9) + (char)param_2;
  pcVar28 = (char *)(uVar9 + 1);
  *pcVar28 = *pcVar28 + (char)((uint)unaff_EBX >> 8);
  *pcVar28 = *pcVar28 + (char)pcVar28;
  pcVar28 = (char *)(**(code **)(unaff_EDI + (int)param_3 * 2 + 0x41))();
  cVar6 = (char)pcVar28;
  *extraout_ECX = *extraout_ECX + cVar6;
  *pcVar28 = *pcVar28 + cVar6;
  *pcVar28 = *pcVar28 + cVar6;
  *pcVar28 = *pcVar28 + cVar6;
  *extraout_ECX = *extraout_ECX;
  *pcVar28 = *pcVar28 + cVar6;
  out(unaff_ESI[4],extraout_DX);
  bVar8 = (byte)param_11;
  *param_11 = *param_11 + bVar8;
  *(int *)(param_11 + -0x6bffbeb0) = *(int *)(param_11 + -0x6bffbeb0) + -1;
  pcRam44004194 = param_11;
  *param_11 = *param_11 + bVar8;
  *param_11 = *param_11 + bVar8;
  *param_11 = *param_11;
  pbVar10 = (byte *)(param_11 + 0x4604000d);
  bVar5 = *pbVar10;
  *pbVar10 = *pbVar10 + bVar8;
  out(*param_5,param_9);
  out(*(undefined1 *)(param_5 + (uint)bVar57 * -2 + 1),param_9);
  *param_11 = *param_11 + bVar8 + CARRY1(bVar5,bVar8);
  pbVar11 = (byte *)CONCAT22((short)((uint)param_8 >> 0x10),
                             CONCAT11((char)((uint)param_8 >> 8) * '\x02',(char)param_8));
  pcVar52 = (code *)((uint)param_11 & 0xffffff51);
  pcVar28 = (char *)(param_10 + 2);
  cVar6 = (char)pcVar52;
  *pcVar28 = *pcVar28 + cVar6;
  *pcVar52 = (code)((char)*pcVar52 + cVar6);
  *pcVar52 = (code)((char)*pcVar52 + cVar6);
  *pcVar52 = (code)((char)*pcVar52 + cVar6);
  *pcVar28 = *pcVar28;
  *pcVar52 = (code)((char)*pcVar52 + cVar6);
  pcRam44004190 = (code *)CONCAT22(pcRam44004190._2_2_,in_CS);
  bVar5 = *pbVar11;
  *pbVar11 = *pbVar11 + (byte)pcVar28;
  pcVar51 = pcRam440041a8;
  pcVar22 = pcRam440041a4;
  pbVar10 = pbRam440041a0;
  iVar29 = iRam4400419c;
  UNRECOVERED_JUMPTABLE_00 = pcRam44004190;
  piVar34 = &iRam440041ac;
  bVar8 = (byte)pcRam440041a8;
  pcRam4400418c = pcVar52;
  if (CARRY1(bVar5,(byte)pcVar28)) {
    *pcRam440041a8 = (code)((char)*pcRam440041a8 + bVar8);
    UNRECOVERED_JUMPTABLE_01 = pcVar51 + -0x80000000;
    cVar3 = *UNRECOVERED_JUMPTABLE_01;
    *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + bVar8);
    *(code **)pcVar51 = pcVar51 + (uint)CARRY1((byte)cVar3,bVar8) + *(uint *)pcVar51;
    UNRECOVERED_JUMPTABLE_01 = pcVar51;
code_r0x0042e82b:
    *(uint *)(UNRECOVERED_JUMPTABLE_01 + 0x6f) =
         *(uint *)(UNRECOVERED_JUMPTABLE_01 + 0x6f) | (uint)pbVar10;
    pcVar49 = UNRECOVERED_JUMPTABLE_00 + (uint)bVar57 * -2 + 1;
    out(*UNRECOVERED_JUMPTABLE_00,(short)pbVar10);
    *UNRECOVERED_JUMPTABLE_01 =
         (code)((char)*UNRECOVERED_JUMPTABLE_01 + (char)UNRECOVERED_JUMPTABLE_01);
    iVar47 = *piVar34;
    *UNRECOVERED_JUMPTABLE_01 =
         (code)((char)*UNRECOVERED_JUMPTABLE_01 + (char)UNRECOVERED_JUMPTABLE_01);
    puVar35 = (undefined1 *)((int)piVar34 + 1);
    *(code **)((int)piVar34 + 1) = UNRECOVERED_JUMPTABLE_01;
    pcVar22 = pcVar22 + 1;
    UNRECOVERED_JUMPTABLE_01[(int)pbVar10 * 2 + 0x41] =
         (code)((char)UNRECOVERED_JUMPTABLE_01[(int)pbVar10 * 2 + 0x41] + (char)iVar29);
    pcVar51 = pcVar52;
code_r0x0042e847:
    UNRECOVERED_JUMPTABLE_00 = UNRECOVERED_JUMPTABLE_01 + -0x80000000;
    cVar3 = *UNRECOVERED_JUMPTABLE_00;
    bVar5 = (byte)UNRECOVERED_JUMPTABLE_01;
    *UNRECOVERED_JUMPTABLE_00 = (code)((char)*UNRECOVERED_JUMPTABLE_00 + bVar5);
    uVar18 = (undefined3)((uint)UNRECOVERED_JUMPTABLE_01 >> 8);
    bVar5 = bVar5 + (char)*UNRECOVERED_JUMPTABLE_01 + CARRY1((byte)cVar3,bVar5);
    iVar48 = CONCAT31(uVar18,bVar5);
    pbVar11 = (byte *)(iVar29 + 0x68);
    *pbVar11 = *pbVar11 | (byte)pbVar10;
    UNRECOVERED_JUMPTABLE_00 = pcVar49 + (uint)bVar57 * -8 + 4;
    out(*(uint *)pcVar49,(short)pbVar10);
    if (*pbVar11 == 0) {
      in_AF = 9 < (bVar5 & 0xf) | in_AF;
      uVar9 = CONCAT31(uVar18,bVar5 + in_AF * '\x06') & 0xffffff0f;
      pcVar22 = (code *)CONCAT22((short)(uVar9 >> 0x10),
                                 CONCAT11((char)((uint)UNRECOVERED_JUMPTABLE_01 >> 8) + in_AF,
                                          (char)uVar9));
      iVar47 = *(int *)(UNRECOVERED_JUMPTABLE_00 + 0x74) * 0x401000;
      goto code_r0x0042e85d;
    }
    pcVar52 = pcVar51 + (uint)bVar57 * -2 + 1;
    UNRECOVERED_JUMPTABLE_00 = UNRECOVERED_JUMPTABLE_00 + (uint)bVar57 * -2 + 1;
    pbVar11 = (byte *)(iVar48 + 1);
    pcVar28 = (char *)(iVar48 + -0x5f00ffff);
    *pcVar28 = *pcVar28 + (char)((uint)pbVar11 >> 8);
  }
  else {
    UNRECOVERED_JUMPTABLE_00 = pcRam44004190 + (uint)bVar57 * -2 + 1;
    uVar53 = SUB42(pbRam440041a0,0);
    out(*pcRam44004190,uVar53);
    if (*pbVar11 != 0) {
      out(*(undefined4 *)UNRECOVERED_JUMPTABLE_00,uVar53);
      cVar3 = (code)in(uVar53);
      *pcVar52 = cVar3;
      out(*(undefined4 *)(UNRECOVERED_JUMPTABLE_00 + (uint)bVar57 * -8 + 4),uVar53);
      *pcRam440041a8 = (code)((char)*pcRam440041a8 + bVar8);
      pcVar52[(uint)bVar57 * -2 + 1] =
           (UNRECOVERED_JUMPTABLE_00 + (uint)bVar57 * -8 + 4)[(uint)bVar57 * -8 + 4];
      pcRam440041a4 = pcRam440041a4 + 1;
      *pcRam440041a4 = (code)((char)*pcRam440041a4 + bVar8);
      *pcVar51 = (code)((char)*pcVar51 + bVar8);
      *pcVar51 = (code)((char)*pcVar51 + bVar8);
      *pcVar51 = (code)((char)*pcVar51 + bVar8);
      *pcRam440041a4 = *pcRam440041a4;
      cVar3 = *pcVar51;
      *pcVar51 = (code)((char)*pcVar51 + bVar8);
      cVar1 = *pcVar51;
      uVar53 = TaskRegister();
      *(undefined2 *)pbVar10 = uVar53;
      UNRECOVERED_JUMPTABLE_01 = pcRam440041c0;
      pcRam440041a4 = pcVar51;
      puVar35 = (undefined1 *)0x440041c4;
      piVar34 = (int *)0x440041c4;
      pcVar22 = pcRam440041bc;
      pbVar10 = pbRam440041b8;
      iVar29 = iRam440041b4;
      iVar47 = iRam440041ac;
      pcVar49 = pcRam440041a8;
      if (!CARRY1((byte)cVar3,bVar8)) {
        UNRECOVERED_JUMPTABLE_00 = pcRam440041a8 + (uint)bVar57 * -2 + 1;
        uVar53 = SUB42(pbRam440041b8,0);
        out(*pcRam440041a8,uVar53);
        pcVar52 = pcVar51;
        if (cVar1 != (code)0x0) {
          out(*(undefined4 *)UNRECOVERED_JUMPTABLE_00,uVar53);
          out(UNRECOVERED_JUMPTABLE_00[(uint)bVar57 * -8 + 4],uVar53);
          cVar6 = (char)pcRam440041c0;
          *pcRam440041c0 = (code)((char)*pcRam440041c0 + cVar6);
          *UNRECOVERED_JUMPTABLE_01 = (code)((char)*UNRECOVERED_JUMPTABLE_01 + cVar6);
                    /* WARNING: Could not recover jumptable at 0x0042e7ef. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_01)();
          return;
        }
        goto code_r0x0042e82b;
      }
      goto code_r0x0042e847;
    }
    pcRam440041a8 = (code *)CONCAT22(pcRam440041a8._2_2_,in_CS);
    pcRam440041a4 = pcVar51;
    puVar35 = (undefined1 *)0x440041c4;
    UNRECOVERED_JUMPTABLE_00 = pcRam440041a8 + (uint)bVar57 * -2 + 1;
    out(*pcRam440041a8,(short)pbRam440041b8);
    pcVar22 = pcRam440041c0;
    iVar29 = iRam440041b4;
    iVar47 = iRam440041ac;
code_r0x0042e85d:
    *pcVar22 = (code)((char)*pcVar22 + (char)pcVar22);
    *(undefined2 *)(puVar35 + -4) = in_CS;
    puVar36 = (undefined4 *)(puVar35 + -8);
    *(undefined4 *)(puVar35 + -8) = 0x42e861;
    pbVar10 = (byte *)(*pcVar22)();
    pcVar22 = (code *)(extraout_ECX_00 + 1);
    bVar8 = (byte)pbVar10;
    *pcVar22 = (code)((char)*pcVar22 + bVar8);
    *pbVar10 = *pbVar10 + bVar8;
    *pbVar10 = *pbVar10 + bVar8;
    *pbVar10 = *pbVar10 + bVar8;
    *pcVar22 = *pcVar22;
    bVar5 = *pbVar10;
    *pbVar10 = *pbVar10 + bVar8;
    iVar48 = (uint)CARRY1(bVar5,bVar8) + *(int *)pbVar10;
    *puVar36 = UNRECOVERED_JUMPTABLE_00;
    puVar50 = (undefined1 *)(*(int *)(iVar29 + 0x69) * 0x6c656c62 + 1 + (uint)bVar57 * -2);
    pbVar11 = pbVar10 + iVar48 + 1;
    pbVar10[iVar48 + -0x6700ffff] = pbVar10[iVar48 + -0x6700ffff] + (char)iVar29;
    cVar6 = (char)pbVar11;
    *pbVar11 = *pbVar11 + cVar6;
    *(uint *)pcVar22 = *(uint *)pcVar22 + 1;
    *pbVar11 = *pbVar11 + cVar6;
    *pbVar11 = *pbVar11 + cVar6;
    *pbVar11 = *pbVar11 + cVar6;
    *pbVar11 = *pbVar11;
    pbVar10[iVar48 + 0x4f070015] = pbVar10[iVar48 + 0x4f070015] + cVar6;
    UNRECOVERED_JUMPTABLE_00 = (code *)(puVar50 + (uint)bVar57 * -2 + 1);
    out(*puVar50,(short)extraout_EDX);
    iVar29 = iVar29 + 1;
    pcVar52 = pcVar51 + (uint)bVar57 * -2 + (uint)bVar57 * -2 + 1;
    cVar3 = (code)in((short)extraout_EDX);
    pcVar51[(uint)bVar57 * -2] = cVar3;
    pbVar11 = (byte *)CONCAT31((int3)((uint)pbVar11 >> 8),uRama0ff0000);
    pbVar10 = extraout_EDX;
  }
  bVar5 = (byte)pbVar11;
  *pbVar11 = *pbVar11 + bVar5;
  *(uint *)pcVar22 = *(uint *)pcVar22 + 1;
  *pbVar11 = *pbVar11 + bVar5;
  *pbVar11 = *pbVar11 + bVar5;
  *pbVar11 = *pbVar11 + bVar5;
  *pbVar11 = *pbVar11;
  pbVar11[0x4f0a0015] = pbVar11[0x4f0a0015] + bVar5;
  uVar53 = SUB42(pbVar10,0);
  out(*UNRECOVERED_JUMPTABLE_00,uVar53);
  iVar37 = *(int *)(iVar29 + 0x6b) * 0x413260;
  cVar6 = (char)((uint)iVar29 >> 8);
  uVar23 = (undefined2)((uint)iVar29 >> 0x10);
  puVar31 = (uint *)CONCAT22(uVar23,CONCAT11(cVar6 * '\x04',(char)iVar29));
  *(byte **)pbVar11 = pbVar11 + *(int *)pbVar11;
  *pbVar11 = *pbVar11 + bVar5;
  *pbVar11 = *pbVar11 + bVar5;
  pbVar11[-0x80000000] = pbVar11[-0x80000000] + bVar5;
  *(undefined2 *)(iVar37 + -4) = in_SS;
  bVar54 = CARRY1(*pbVar10,(byte)pcVar22);
  *pbVar10 = *pbVar10 + (byte)pcVar22;
  UNRECOVERED_JUMPTABLE_01 = pcVar52 + -1;
  pcVar51 = UNRECOVERED_JUMPTABLE_00 + (uint)bVar57 * -2 + 1 + (uint)bVar57 * -2 + 1;
  out(UNRECOVERED_JUMPTABLE_00[(uint)bVar57 * -2 + 1],uVar53);
  puVar50 = (undefined1 *)(iVar37 + -4);
  while( true ) {
    puVar39 = puVar50 + 1;
    if (bVar54) break;
    puVar38 = puVar50 + 2;
    if (!SCARRY4((int)(puVar50 + 1),1)) {
      *(uint *)pcVar22 = *(uint *)pcVar22 ^ (uint)pbVar11;
      *pbVar11 = *pbVar11;
      *(int *)(pbVar11 + 0x1ff0000) = *(int *)(pbVar11 + 0x1ff0000) + 1;
      *pbVar11 = *pbVar11 + bVar5;
      *pbVar11 = *pbVar11 + bVar5;
      *pbVar11 = *pbVar11 + bVar5;
      *pbVar11 = *pbVar11;
      pbVar12 = pbVar11 + 0x4f0a0017;
      bVar8 = *pbVar12;
      *pbVar12 = *pbVar12 + bVar5;
      UNRECOVERED_JUMPTABLE_00 = pcVar51 + (uint)bVar57 * -2 + 1;
      out(*pcVar51,uVar53);
      puVar44 = (undefined4 *)(puVar50 + 3);
      pcVar51 = UNRECOVERED_JUMPTABLE_00;
      if (CARRY1(bVar8,bVar5)) {
code_r0x0042e967:
        puVar44 = (undefined4 *)(puVar38 + 1);
        pbVar12 = pbVar11 + -0x80000000;
        bVar5 = *pbVar12;
        bVar8 = (byte)pbVar11;
        *pbVar12 = *pbVar12 + bVar8;
        pbVar11 = (byte *)CONCAT31((int3)((uint)pbVar11 >> 8),
                                   (bVar8 - *pbVar11) - CARRY1(bVar5,bVar8));
      }
      else {
        UNRECOVERED_JUMPTABLE_01 = pcVar52 + -2;
        if (UNRECOVERED_JUMPTABLE_01 != (code *)0x0) {
          pcVar28 = (char *)CONCAT31((int3)((uint)pbVar11 >> 8),bVar5 ^ (byte)*pcVar22);
          *pcVar28 = *pcVar28 + (bVar5 ^ (byte)*pcVar22);
          pcVar22 = *(code **)(pcVar28 + 0x1ff0000);
          puVar38 = puVar50 + -1;
          *(undefined4 *)(puVar50 + -1) = 0x42e918;
          pbVar11 = (byte *)(*pcVar22)();
          bVar8 = (byte)pbVar11;
          *pbVar11 = *pbVar11 + bVar8;
          *pbVar11 = *pbVar11 + bVar8;
          *pbVar11 = *pbVar11 + bVar8;
          *pbVar11 = *pbVar11;
          pbVar10 = pbVar11 + 0x4f090018;
          bVar5 = *pbVar10;
          *pbVar10 = *pbVar10 + bVar8;
          uVar53 = SUB42(extraout_EDX_00,0);
          out(*UNRECOVERED_JUMPTABLE_00,uVar53);
          iVar47 = iVar47 + 1;
          pcVar51 = UNRECOVERED_JUMPTABLE_00 + (uint)bVar57 * -2 + 1 + (uint)bVar57 * -2 + 1;
          out(UNRECOVERED_JUMPTABLE_00[(uint)bVar57 * -2 + 1],uVar53);
          puVar44 = (undefined4 *)(puVar38 + 1);
          pbVar10 = extraout_EDX_00;
          if (CARRY1(bVar5,bVar8)) {
            *pbVar11 = *pbVar11 + bVar8;
            pbVar11[0x4f09001b] = pbVar11[0x4f09001b] + bVar8;
            UNRECOVERED_JUMPTABLE_00 = pcVar51 + (uint)bVar57 * -2 + 1;
            out(*pcVar51,uVar53);
            uVar9 = extraout_ECX_01;
            goto code_r0x0042e985;
          }
          sVar19 = (short)extraout_ECX_01 + -1;
          pcVar22 = (code *)CONCAT22((short)(extraout_ECX_01 >> 0x10),sVar19);
          if (sVar19 != 0 && puVar38 != (undefined1 *)0xffffffff) {
            *(byte **)pbVar11 = pbVar11 + *(int *)pbVar11;
            *pbVar11 = *pbVar11 + bVar8;
            *pbVar11 = *pbVar11 + bVar8;
            goto code_r0x0042e967;
          }
          pcVar22 = pcVar22 + 1;
          *pbVar11 = *pbVar11 + (char)((uint)pbVar11 >> 8);
          puVar31 = (uint *)CONCAT22(uVar23,CONCAT11(cVar6 << 3,(char)iVar29));
          *(byte **)(puVar38 + -3) = pbVar11;
          *(code **)(puVar38 + -7) = pcVar22;
          *(byte **)(puVar38 + -0xb) = extraout_EDX_00;
          *(uint **)(puVar38 + -0xf) = puVar31;
          *(undefined1 **)(puVar38 + -0x13) = puVar38 + 1;
          *(int *)(puVar38 + -0x17) = iVar47;
          *(code **)(puVar38 + -0x1b) = pcVar51;
          puVar39 = puVar38 + -0x1f;
          *(code **)(puVar38 + -0x1f) = UNRECOVERED_JUMPTABLE_01;
          *pbVar11 = *pbVar11 + bVar8;
          *(uint *)pcVar22 = *(uint *)pcVar22 + 1;
          *pbVar11 = *pbVar11 + bVar8;
          *pbVar11 = *pbVar11 + bVar8;
          *pbVar11 = *pbVar11 + bVar8;
          break;
        }
      }
      bVar54 = false;
      pcVar22 = (code *)((uint)pcVar22 | *(uint *)(UNRECOVERED_JUMPTABLE_01 + 0x6e));
      goto code_r0x0042e972;
    }
    bVar54 = false;
    pcVar22 = (code *)CONCAT31((int3)((uint)pcVar22 >> 8),(byte)pcVar22 | (byte)pcVar52[0x6d]);
    puVar50 = puVar50 + 2;
  }
  *pbVar11 = *pbVar11;
  pbVar12 = pbVar11 + 0x4f0b0019;
  bVar5 = *pbVar12;
  bVar8 = (byte)pbVar11;
  *pbVar12 = *pbVar12 + bVar8;
  uVar53 = SUB42(pbVar10,0);
  out(*pcVar51,uVar53);
  UNRECOVERED_JUMPTABLE_00 = pcVar51 + (uint)bVar57 * -2 + 1 + (uint)bVar57 * -8 + 4;
  out(*(undefined4 *)(pcVar51 + (uint)bVar57 * -2 + 1),uVar53);
  puVar44 = (undefined4 *)puVar39;
  pcVar52 = UNRECOVERED_JUMPTABLE_00;
  if (iVar47 == 1) {
    puVar44 = (undefined4 *)(puVar39 + 1);
    pcVar52 = UNRECOVERED_JUMPTABLE_00 + (uint)bVar57 * -8 + 4;
    out(*(undefined4 *)UNRECOVERED_JUMPTABLE_00,uVar53);
    if (!CARRY1(bVar5,bVar8) && puVar39 != (undefined1 *)0xffffffff) goto code_r0x0042e9c3;
    pbVar12 = pbVar11 + 1;
    *(uint *)pcVar22 = *(uint *)pcVar22 ^ (uint)pbVar12;
    puVar44 = (undefined4 *)(puVar39 + -3);
    *(undefined4 *)(puVar39 + -3) = 0x68ff0000;
    bVar5 = (byte)pbVar12;
    *pbVar12 = *pbVar12 + bVar5;
    *(uint *)pcVar22 = *(uint *)pcVar22 + 1;
    *pbVar12 = *pbVar12 + bVar5;
    *pbVar12 = *pbVar12 + bVar5;
    *pbVar12 = *pbVar12 + bVar5;
    *pbVar12 = *pbVar12;
    pbVar11 = pbVar11 + 0x4f0b001b;
    bVar54 = CARRY1(*pbVar11,bVar5);
    *pbVar11 = *pbVar11 + bVar5;
    pcVar51 = pcVar52 + (uint)bVar57 * -2 + 1;
    out(*pcVar52,uVar53);
    iVar47 = 0;
    pbVar11 = pbVar12;
code_r0x0042e972:
    pcVar52 = pcVar51 + (uint)bVar57 * -8 + 4;
    out(*(undefined4 *)pcVar51,(short)pbVar10);
    if (iVar47 == 1) {
      iVar47 = -1;
      UNRECOVERED_JUMPTABLE_00 = pcVar52 + (uint)bVar57 * -8 + 4;
      out(*(undefined4 *)pcVar52,(short)pbVar10);
      if (!bVar54) {
        if (pcVar22 == (code *)0x1) {
          *pbVar11 = *pbVar11 + (char)((uint)pbVar10 >> 8);
          uVar9 = 1;
code_r0x0042e985:
          *(byte **)pbVar11 = pbVar11 + *(int *)pbVar11;
          bVar8 = (byte)pbVar11;
          *pbVar11 = *pbVar11 + bVar8;
          *pbVar11 = *pbVar11 + bVar8;
          pbVar12 = pbVar11 + -0x80000000;
          bVar5 = *pbVar12;
          *pbVar12 = *pbVar12 + bVar8;
          iVar29 = -(uint)CARRY1(bVar5,bVar8) - *(int *)pbVar11;
          *(uint *)(UNRECOVERED_JUMPTABLE_01 + 0x6e) =
               *(uint *)(UNRECOVERED_JUMPTABLE_01 + 0x6e) | uVar9;
          out(*(undefined4 *)UNRECOVERED_JUMPTABLE_00,(short)pbVar10);
          if (iVar47 != 1) {
            *(byte **)((int)puVar44 + -4) = pbVar10;
            puVar31 = *(uint **)((int)puVar44 + 0xc);
            pbVar11 = *(byte **)((int)puVar44 + 0x18);
            uVar9 = *puVar31;
            *(undefined1 **)((int)puVar44 + 0x18) = (undefined1 *)((int)puVar44 + 0x1c);
            cVar6 = (char)pbVar11;
            if (!CARRY4(*(uint *)((int)puVar44 + 0x14),uVar9) &&
                *(int *)((int)puVar44 + 0x10) + 1 != 0) {
              uVar2 = in((short)(*(int *)((int)puVar44 + 0x10) + 1));
              **(undefined1 **)((int)puVar44 + -4) = uVar2;
              *(uint **)((int)puVar44 + 0x14) = puVar31;
              *(undefined4 *)((int)puVar44 + 0x10) = 0x1657061;
              *pbVar11 = *pbVar11 + cVar6;
              *pbVar11 = *pbVar11 + cVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
              halt_baddata();
            }
            *pbVar11 = *pbVar11 + cVar6;
            *pbVar11 = *pbVar11 + cVar6;
            goto code_r0x0042ea6d;
          }
          puVar40 = (undefined4 *)((int)puVar44 + -4);
          puVar44 = (undefined4 *)((int)puVar44 + -4);
          *puVar40 = 0;
          UNRECOVERED_JUMPTABLE_00 =
               UNRECOVERED_JUMPTABLE_00 + (uint)bVar57 * -2 + (uint)bVar57 * -8 + 5;
          pbVar12 = pbVar11 + iVar29 + 1;
          (pbVar11 + iVar29 + 0xacff01)[(int)pbVar12] =
               (pbVar11 + iVar29 + 0xacff01)[(int)pbVar12] + (char)(uVar9 >> 8);
          *(byte **)pbVar12 = pbVar12 + *(int *)pbVar12;
          pbVar11 = pbVar12;
        }
        goto code_r0x0042e9ad;
      }
      UNRECOVERED_JUMPTABLE_01 = (code *)*puVar44;
      pcVar52 = (code *)puVar44[1];
      puVar31 = (uint *)puVar44[4];
      uVar9 = puVar44[5];
      pcVar22 = (code *)puVar44[6];
      pbVar11 = (byte *)puVar44[7];
      puVar41 = puVar44 + 8;
      bVar54 = true;
      goto code_r0x0042e9e1;
    }
    uVar24 = (uint)pbVar10 | *(uint *)(pbVar10 + (int)pbVar11 * 2 + 0x65);
    uVar9 = 0;
    bVar54 = true;
    bVar56 = false;
    puVar42 = puVar44;
    if (uVar24 != 0) goto code_r0x0042e9ef;
  }
  else {
code_r0x0042e9c3:
    pcVar22 = pcVar22 + 1;
    pbVar11[-0x77010000] = pbVar11[-0x77010000] + (char)pcVar22;
    *pbVar11 = *pbVar11 + bVar8;
    *(int *)pcVar22 = *(int *)pcVar22 + 1;
    *pbVar11 = *pbVar11 + bVar8;
    *pbVar11 = *pbVar11 + bVar8;
    *pbVar11 = *pbVar11 + bVar8;
    *pbVar11 = *pbVar11;
    pbVar11[0x4f0b001d] = pbVar11[0x4f0b001d] + bVar8;
    UNRECOVERED_JUMPTABLE_00 = pcVar52 + (uint)bVar57 * -2 + 1;
    out(*pcVar52,uVar53);
code_r0x0042e9ad:
    bVar8 = (byte)pbVar11;
    *pbVar11 = *pbVar11 + bVar8;
    *pbVar11 = *pbVar11 + bVar8;
    pbVar12 = pbVar11 + -0x80000000;
    bVar5 = *pbVar12;
    *pbVar12 = *pbVar12 + bVar8;
    out(*UNRECOVERED_JUMPTABLE_00,(short)pbVar10);
    *puVar44 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar8 - CARRY1(bVar5,bVar8));
    UNRECOVERED_JUMPTABLE_01 = (code *)*puVar44;
    pcVar52 = (code *)puVar44[1];
    uVar30 = puVar44[4];
    uVar9 = puVar44[5];
    pcVar22 = (code *)puVar44[6];
    pbVar13 = (byte *)puVar44[7];
    iVar29 = *(int *)(pcVar52 + 0x74);
    iVar47 = iVar29 * 0x4132a8;
    bVar8 = (byte)pbVar13;
    *pbVar13 = bVar8;
    *pbVar13 = bVar8;
    cVar6 = (char)((uint)uVar30 >> 8) * '\x04';
    puVar31 = (uint *)CONCAT22((short)((uint)uVar30 >> 0x10),CONCAT11(cVar6,(char)uVar30));
    *(byte **)pbVar13 = pbVar13 + *(int *)pbVar13;
    *pbVar13 = *pbVar13 + bVar8;
    *pbVar13 = *pbVar13 + bVar8;
    pbVar10 = pbVar13 + -0x80000000;
    bVar5 = *pbVar10;
    *pbVar10 = *pbVar10 + bVar8;
    pbVar10 = (byte *)(uint)CARRY1(bVar5,bVar8);
    pbVar12 = pbVar13 + -0x6e4f0b00;
    bVar54 = pbVar13 < (byte *)0x6e4f0b00 || pbVar12 < pbVar10;
    pbVar11 = pbVar12 + -(int)pbVar10;
    puVar41 = puVar44 + 7;
    puVar44[7] = puVar31;
    if (pbVar11 == (byte *)0x0) {
      bVar5 = (byte)(uVar9 >> 8);
      if (pbVar13 < (byte *)0x6e4f0b00 || pbVar12 < pbVar10) {
        out(*(undefined4 *)pcVar52,(short)uVar9);
        if (SBORROW4((int)pbVar13,0x6e4f0b00) == SBORROW4((int)pbVar12,(int)pbVar10)) {
          out(*(undefined4 *)(pcVar52 + (uint)bVar57 * -8 + 4),(short)uVar9);
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        pbVar11 = (byte *)(uint)bVar5;
        puVar43 = puVar44 + 6;
        puVar44 = puVar44 + 6;
        *puVar43 = UNRECOVERED_JUMPTABLE_01;
        *(char *)(puVar31 + iVar29 * 0x104caa + 0x10) = (char)puVar31[iVar29 * 0x104caa + 0x10];
        *(char *)(puVar31 + iVar29 * 0x104caa + -0x1d12fff0) =
             (char)puVar31[iVar29 * 0x104caa + -0x1d12fff0] + (char)pcVar22 + '\x01';
        pcVar28 = (char *)(iVar47 + 0x58b80040 + (int)UNRECOVERED_JUMPTABLE_01 * 4);
        *pcVar28 = *pcVar28 + bVar5;
        pcVar22 = pcVar22 + 3;
        pcVar52 = pcVar52 + (uint)bVar57 * -8 + 4;
      }
      else {
        iVar29 = *in_FS_OFFSET;
        *(undefined2 *)puVar31 = in_GS;
        pcVar28 = (char *)((int)puVar31 + (int)pcVar22 * 4 + -0x427bffbf);
        *pcVar28 = *pcVar28 + bVar5;
        pbVar11 = (byte *)(-iVar29 + 2);
        pcVar28 = (char *)(-iVar29 + -0x5fffbea6);
        *pcVar28 = *pcVar28 + cVar6;
        puVar44 = (undefined4 *)0xb100040;
        pcVar28 = (char *)((int)pcVar22 * 3 + 0x49440044);
        *pcVar28 = *pcVar28 + bVar5;
        pcVar22 = pcVar22 + 2;
      }
      goto code_r0x0042eaab;
    }
code_r0x0042e9e1:
    if (bVar54) {
      pbVar11 = (byte *)CONCAT22((short)((uint)pbVar11 >> 0x10),
                                 CONCAT11((byte)((uint)pbVar11 >> 8) | *(byte *)(uVar9 + 0x73),
                                          (char)pbVar11));
      puVar44 = (undefined4 *)((int)puVar41 + -1);
      bVar54 = puVar41 == (undefined4 *)0x1;
    }
    else {
      bVar55 = CARRY4((uint)pcVar22,*puVar31);
      pcVar22 = pcVar22 + *puVar31;
      puVar44 = (undefined4 *)((int)puVar41 + -3);
      *(undefined1 **)((int)puVar41 + -3) = (undefined1 *)((int)puVar41 + 1);
      uVar9 = uVar9 + 1;
      bVar54 = uVar9 == 0;
      uVar24 = uVar9;
      puVar42 = (undefined4 *)((int)puVar41 + -3);
      bVar56 = bVar54;
      if (!bVar55 && !bVar54) {
code_r0x0042e9ef:
        uVar53 = (undefined2)uVar24;
        cVar3 = (code)in(uVar53);
        *UNRECOVERED_JUMPTABLE_01 = cVar3;
        *(uint **)((int)puVar42 + -4) = puVar31;
        if (!bVar56) {
          cVar3 = (code)in(uVar53);
          UNRECOVERED_JUMPTABLE_01[(uint)bVar57 * -2 + 1] = cVar3;
          *(byte **)(pbVar11 + in_GS_OFFSET) = pbVar11 + *(int *)(pbVar11 + in_GS_OFFSET);
          cVar6 = (char)pbVar11;
          *pbVar11 = *pbVar11 + cVar6;
          *pcVar22 = (code)((char)*pcVar22 + cVar6);
          *pbVar11 = *pbVar11 + cVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        out(*pcVar52,uVar53);
        goto code_r0x0042ea6d;
      }
    }
  }
  iVar47 = *(int *)(pcVar52 + 0x65) * 0x4c73620a;
  if (bVar54) {
code_r0x0042eaab:
    pbVar11[0x100040bc] = pbVar11[0x100040bc] + (char)((uint)pbVar11 >> 8);
    uVar53 = (undefined2)(((uint)pbVar11 | *(uint *)pcVar22) >> 0x10);
    cVar6 = (char)((uint)pbVar11 | *(uint *)pcVar22);
    pcVar22[(int)(pcVar22 + 1) * 2 + 0x42] =
         (code)((char)pcVar22[(int)(pcVar22 + 1) * 2 + 0x42] + cVar6);
    UNRECOVERED_JUMPTABLE_00 = (code *)((int)puVar31 + (int)(pcVar22 + 2));
    *UNRECOVERED_JUMPTABLE_00 =
         (code)((char)*UNRECOVERED_JUMPTABLE_00 + (char)((uint)(pcVar22 + 2) >> 8));
    *(code *)((int)puVar31 + (int)(pcVar22 + 3)) =
         (code)((char)*(code *)((int)puVar31 + (int)(pcVar22 + 3)) + 0x49);
    cVar7 = cVar6 + (char)((uint)(pcVar22 + 1) >> 8) + (char)(uVar9 >> 8);
    pcVar15 = (char *)CONCAT31((int3)(CONCAT22(uVar53,CONCAT11(0x49,cVar6)) >> 8),cVar7);
    iVar29 = uVar9 + 1;
    *(char *)((int)puVar44 + (int)(pcVar22 + 4) * 2) =
         *(char *)((int)puVar44 + (int)(pcVar22 + 4) * 2) + (char)iVar29;
    cVar27 = (char)((uint)puVar31 >> 8);
    pcVar15[0x4b] = pcVar15[0x4b] + cVar27;
    pcVar28 = (char *)(uVar9 + 0x42 + iVar29 * 2);
    *pcVar28 = *pcVar28 + 'I';
    pcVar15[(int)(pcVar22 + 6) * 2 + 0x41] = pcVar15[(int)(pcVar22 + 6) * 2 + 0x41] + cVar27;
    bVar26 = (byte)((uint)iVar29 >> 8);
    *pcVar15 = *pcVar15 + bVar26;
    bVar8 = cVar7 + (char)iVar29;
    UNRECOVERED_JUMPTABLE_00 = pcVar52 + -1;
    UNRECOVERED_JUMPTABLE_01[iVar29 * 2 + 0x41] =
         (code)((char)UNRECOVERED_JUMPTABLE_01[iVar29 * 2 + 0x41] + bVar8);
    cVar6 = (char)puVar31;
    pbVar11 = (byte *)CONCAT22(uVar53,CONCAT11(cVar6 + 'I',bVar8));
    puVar44[-1] = puVar31;
    *pbVar11 = *pbVar11 + cVar27;
    puVar44[-2] = puVar44 + -1;
    pcVar28 = (char *)(uVar9 + 0x42 + (int)(pcVar22 + 9) * 2);
    *pcVar28 = *pcVar28 + bVar8;
    pcVar28 = (char *)((int)puVar44 + iVar29 * 2 + -8);
    *pcVar28 = *pcVar28 + cVar6;
    pbVar10 = pbVar11 + 0x60042fd;
    bVar5 = *pbVar10;
    *pbVar10 = *pbVar10 + bVar26;
    puVar44[-3] = puVar44 + -2;
    if (CARRY1(bVar5,bVar26) || uVar9 + 2 == 0) {
      pcVar28 = *(char **)UNRECOVERED_JUMPTABLE_00;
      *pcVar28 = *pcVar28 + (char)pcVar28;
                    /* WARNING: Could not recover jumptable at 0x0042eb71. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)((int)puVar44 + (int)UNRECOVERED_JUMPTABLE_01 * 8 + 0x36))();
      return;
    }
    pcVar51 = UNRECOVERED_JUMPTABLE_01 + (uint)bVar57 * -2 + 1;
    cVar3 = (code)in((short)(uVar9 + 2));
    *UNRECOVERED_JUMPTABLE_01 = cVar3;
    *(undefined2 *)(puVar44 + -3) = *(undefined2 *)(puVar44 + -3);
    puVar44[-4] = puVar44 + -3;
    uVar53 = (undefined2)(uVar9 + 3);
    if (CARRY1(bVar5,bVar26) || uVar9 + 3 == 0) {
      UNRECOVERED_JUMPTABLE_01 = pcVar51 + (uint)bVar57 * -2 + 1;
      cVar3 = (code)in(uVar53);
      *pcVar51 = cVar3;
      bVar5 = 0;
      pcVar22[10] = (code)((char)pcVar22[10] + bVar8);
      *pbVar11 = *pbVar11 + bVar8;
      *pbVar11 = *pbVar11 + bVar8;
      *pbVar11 = *pbVar11 + bVar8;
      *pbVar11 = *pbVar11;
      *pbVar11 = *pbVar11 + bVar8;
      iVar29 = CONCAT31((int3)((uint)pbVar11 >> 8),bVar8 | *pbVar11);
      pcVar28 = (char *)(in_GS_OFFSET + iVar29 + 0x70616853);
      *pcVar28 = *pcVar28 + (char)uVar9 + '\x04';
      puVar14 = (uint *)(iVar29 + 0x70616854);
      *(char *)(iVar47 + -1) = *(char *)(iVar47 + -1) + cVar6;
      iVar47 = CONCAT22((short)((uint)puVar31 >> 0x10),CONCAT11(cVar27 * '\x04',cVar6));
      uVar4 = *(undefined6 *)(iVar29 + 0x70616895);
      uVar53 = (undefined2)((uint6)uVar4 >> 0x20);
      pcVar28 = (char *)(iVar29 + 0x70616895 + (int)uVar4 * 2);
      *pcVar28 = *pcVar28 + cVar6;
      *(char *)(iVar29 + -0xf9e97ac) = *(char *)(iVar29 + -0xf9e97ac) + (char)puVar14;
      uVar9 = *puVar14;
      pbVar10 = (byte *)(iVar47 + 0x68);
      *pbVar10 = *pbVar10 | (byte)uVar4;
      out(*(undefined4 *)UNRECOVERED_JUMPTABLE_00,(short)uVar4);
      if (*pbVar10 == 0) {
        iVar48 = *(int *)(pcVar52 + 0x77) * 0x42e9e8;
        UNRECOVERED_JUMPTABLE_00 = pcVar52 + 4;
        pcVar28 = (char *)CONCAT31((int3)(((uint)puVar14 | uVar9) >> 8),pcVar52[3]);
        *pcVar28 = *pcVar28 + (char)pcVar52[3];
        *(undefined2 *)(puVar44 + -5) = in_CS;
        puVar45 = puVar44 + -6;
        puVar44[-6] = 0x42ebb7;
        pcVar28 = (char *)(*(code *)(pcVar28 + -4))();
        cVar6 = (char)pcVar28;
        *extraout_ECX_02 = *extraout_ECX_02 + cVar6;
        *pcVar28 = *pcVar28 + cVar6;
        *pcVar28 = *pcVar28 + cVar6;
        *pcVar28 = *pcVar28 + cVar6;
        *pcVar28 = *pcVar28;
        *pcVar28 = *pcVar28 + cVar6;
        pcVar28[in_GS_OFFSET + 0x6c797453] =
             pcVar28[in_GS_OFFSET + 0x6c797453] + (char)(extraout_EDX_01 + 1);
        pcVar22 = (code *)(pcVar28 + 0x6c797454);
        *UNRECOVERED_JUMPTABLE_01 =
             (code)((char)*UNRECOVERED_JUMPTABLE_01 + (char)((uint)(extraout_EDX_01 + 1) >> 8));
        *pcVar22 = (code)((char)*pcVar22 + (char)pcVar22);
        *(undefined2 *)((int)puVar45 + -4) = in_CS;
        piVar46 = (int *)((int)puVar45 + -8);
        *(undefined4 *)((int)puVar45 + -8) = 0x42ebd6;
        pcVar15 = (char *)(*pcVar22)();
        UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE_01 + -1;
        pcVar28 = (char *)(extraout_ECX_03 + 1);
        cVar6 = (char)pcVar15;
        *pcVar28 = *pcVar28 + cVar6;
        *pcVar15 = *pcVar15 + cVar6;
        *pcVar15 = *pcVar15 + cVar6;
        *pcVar15 = *pcVar15 + cVar6;
        *pcVar28 = *pcVar28;
        *pcVar15 = *pcVar15 + cVar6;
        pcVar15 = (char *)((uint)pcVar15 | 0x69560700);
        *pcVar15 = *pcVar15 + cVar6;
        *pcVar15 = *pcVar15 + cVar6;
        *pcVar15 = *pcVar15 + cVar6;
        *pcVar15 = *pcVar15 + cVar27 * '\x04';
        piVar21 = (int *)in((short)extraout_EDX_02);
        iVar29 = extraout_EDX_02 + 1;
        *(char *)piVar21 = (char)*piVar21 + (char)piVar21;
      }
      else {
        bVar5 = 0;
        puVar44[-5] = puVar44 + -4;
        puVar44[-6] = (uint)puVar14 | uVar9;
        iVar48 = puVar44[-4];
        iVar47 = puVar44[-2];
        iVar29 = puVar44[-1];
        pcVar28 = (char *)*puVar44;
        piVar21 = (int *)puVar44[1];
        piVar46 = puVar44 + 2;
        UNRECOVERED_JUMPTABLE_00 = (code *)((undefined1 *)puVar44[-5] + 1);
        uVar23 = (undefined2)iVar29;
        out(*(undefined1 *)puVar44[-5],uVar23);
        UNRECOVERED_JUMPTABLE_01 = (code *)((undefined1 *)puVar44[-6] + 1);
        uVar2 = in(uVar23);
        *(undefined1 *)puVar44[-6] = uVar2;
        pcVar15 = (char *)(iVar29 + 1);
        iVar29 = 0;
        if (pcVar15 != (char *)0x0) {
          cVar3 = (code)in((short)pcVar15);
          *UNRECOVERED_JUMPTABLE_01 = cVar3;
          *piVar21 = (int)(*piVar21 + (int)piVar21);
          cVar6 = (char)piVar21;
          *(char *)piVar21 = (char)*piVar21 + cVar6;
          *pcVar15 = *pcVar15 + cVar6;
          *(char *)piVar21 = (char)*piVar21 + cVar6;
          cVar6 = cVar6 + (char)((uint)pcVar15 >> 8);
          pcVar28 = (char *)CONCAT31((int3)((uint)piVar21 >> 8),cVar6);
          *pcVar28 = *pcVar28 + cVar6;
          *pcVar28 = *pcVar28 + cVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
      }
      cVar6 = (char)piVar21;
      *(char *)piVar21 = (char)*piVar21 + cVar6;
      *(char *)piVar21 = (char)*piVar21 + cVar6;
      *(char *)piVar21 = (char)*piVar21 + cVar6;
      *(char *)piVar21 = (char)*piVar21 + (char)pcVar28;
      pcVar15 = (char *)in((short)iVar29);
      *pcVar15 = *pcVar15 + (char)((uint)pcVar28 >> 8);
      pcVar16 = (char *)in((short)iVar29 + 1);
      iVar29 = iVar29 + 2;
      pcVar28[(int)pcVar16] = pcVar28[(int)pcVar16] + (char)iVar47;
      *pcVar16 = *pcVar16 + (char)pcVar16;
      iVar33 = *piVar46;
      cVar27 = (char)((uint)iVar29 >> 8);
      pcVar16[0x41] = (pcVar16[0x41] - cVar27) - (*(char **)pcVar28 < pcVar16);
      pcVar15 = (char *)(iVar47 + 0x40 + iVar48);
      cVar6 = (char)((uint)pcVar16 >> 8);
      *pcVar15 = *pcVar15 + cVar6;
      pcVar15 = (char *)(iVar47 + -0x7083ffc0 + iVar48);
      *pcVar15 = *pcVar15 + (char)pcVar28;
      pcVar15 = (char *)(iVar48 + 0x58b80040 + (int)UNRECOVERED_JUMPTABLE_01 * 4);
      *pcVar15 = *pcVar15 + (char)pcVar16;
      pcVar16[0x100040bc] = pcVar16[0x100040bc] + cVar6;
      cVar7 = (char)((uint)pcVar16 | *(uint *)(pcVar28 + 2));
      pcVar15 = (char *)CONCAT22((short)(((uint)pcVar16 | *(uint *)(pcVar28 + 2)) >> 0x10),
                                 CONCAT11(0x49,cVar7));
      *pcVar15 = *pcVar15 + cVar7;
      uVar18 = (undefined3)((uint)pcVar15 >> 8);
      pcVar15 = pcVar28 + 5;
      pcVar15[iVar47] = pcVar15[iVar47] + (char)((uint)pcVar15 >> 8);
      pcVar28[iVar47 + 6] = pcVar28[iVar47 + 6] + 'I';
      pcVar15 = (char *)((int)UNRECOVERED_JUMPTABLE_01 * 9 + -0x7937ffbe);
      *pcVar15 = *pcVar15 + (char)((uint)(pcVar28 + 7) >> 8);
      pcVar15 = pcVar28 + 8;
      LOCK();
      cVar6 = *pcVar15;
      *pcVar15 = cVar7 + (char)((uint)(pcVar28 + 4) >> 8) + (char)((uint)pcVar15 >> 8);
      pcVar15 = (char *)CONCAT31(uVar18,cVar6);
      UNLOCK();
      pcVar15[(int)(pcVar28 + 9) * 2 + 0x41] =
           pcVar15[(int)(pcVar28 + 9) * 2 + 0x41] + (char)((uint)iVar47 >> 8);
      *pcVar15 = *pcVar15 + cVar27;
      cVar7 = (char)iVar29;
      bVar8 = cVar6 + cVar7 + cVar27;
      pcVar15 = (char *)CONCAT31(uVar18,bVar8);
      out(UNRECOVERED_JUMPTABLE_00[-1],(short)iVar29);
      pbVar10 = (byte *)(pcVar28 + 0xb);
      pcVar15[-0x27ffbe7b] = pcVar15[-0x27ffbe7b] + cVar7;
      pcVar22 = UNRECOVERED_JUMPTABLE_00 + (uint)bVar5 * -2 + (uint)bVar5 * -2 + 1;
      *UNRECOVERED_JUMPTABLE_01 = UNRECOVERED_JUMPTABLE_00[(uint)bVar5 * -2];
      *(code **)pbVar10 = TWinControl_virtual_20 + *(int *)pbVar10;
      *pbVar10 = *pbVar10 & bVar8;
      piVar32 = (int *)(iVar47 + 1);
      *pcVar15 = *pcVar15 + (char)piVar32;
      iVar48 = *(int *)pbVar10;
      *(char *)piVar32 = *(char *)piVar32 + (char)(iVar48 * 0x38);
      uVar9 = iVar48 * 0x38 & 0xffffff6a;
      iVar17 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11((char)(uVar9 >> 8) * '\x02',(char)uVar9));
      *(undefined4 *)(iVar33 + -4) = 0x6ac00041;
      *(char *)(iVar17 + 0x6a) = *(char *)(iVar17 + 0x6a) + (char)((uint)(pcVar28 + 0xd) >> 8);
      piVar21 = (int *)(pcVar28 + 0xe);
      *(char *)(iVar17 + -0xbffbe71) = *(char *)(iVar17 + -0xbffbe71) + cVar27;
      *piVar21 = *piVar21 + 0x58;
      LOCK();
      iVar48 = *piVar21;
      *(char *)piVar21 = (char)uVar9;
      iVar48 = CONCAT31((int3)((uint)iVar17 >> 8),(char)iVar48);
      UNLOCK();
      UNRECOVERED_JUMPTABLE_00 =
           UNRECOVERED_JUMPTABLE_01 + (uint)bVar5 * -2 + 1 + (uint)bVar5 * -2 + 1;
      UNRECOVERED_JUMPTABLE_01[(uint)bVar5 * -2 + 1] = *pcVar22;
      *piVar32 = *piVar32 + iVar48;
      iVar48 = iVar48 + 0x10b01200;
      cVar6 = (char)((uint)iVar48 >> 8) + '\x05';
      pbVar10 = (byte *)CONCAT31((int3)((uint)iVar48 >> 8),cVar6);
      *(int *)(pbVar10 + -0x6fffbd00) = *(int *)(pbVar10 + -0x6fffbd00) + -1;
      *(char *)piVar32 = *(char *)piVar32 + cVar6;
      *piVar32 = (int)(pbVar10 + *piVar32);
      *pbVar10 = *pbVar10 << 1 | (char)*pbVar10 < '\0';
      pcVar15 = (char *)((int)&uRam00004300 + iVar29 * 2);
      *pcVar15 = *pcVar15 + (char)piVar21;
      iVar33 = iVar47 + 3;
      if (iVar33 == 0) {
        pcVar15 = (char *)((int)pcVar28 * 3 + 0x6004006e);
        *pcVar15 = *pcVar15 + cVar27;
      }
      else {
        pbVar10 = (byte *)CONCAT22((short)((uint)iVar48 >> 0x10),CONCAT11(0x49,cVar6));
        *pbVar10 = *pbVar10 + cVar6;
      }
      uVar18 = (undefined3)((uint)pbVar10 >> 8);
      pcVar15 = pcVar28 + 0x11;
      pcVar15[iVar33] = pcVar15[iVar33] + (char)((uint)pcVar15 >> 8);
      pcVar28[iVar47 + 0x15] = pcVar28[iVar47 + 0x15] + (char)((uint)pbVar10 >> 8);
      pcVar15 = (char *)((int)UNRECOVERED_JUMPTABLE_00 * 9 + -0x7937ffbe);
      *pcVar15 = *pcVar15 + (char)((uint)(pcVar28 + 0x13) >> 8);
      pcVar15 = pcVar28 + 0x14;
      LOCK();
      cVar6 = *pcVar15;
      *pcVar15 = (char)pbVar10 + (char)((uint)(pcVar28 + 0x10) >> 8) + (char)((uint)pcVar15 >> 8);
      pcVar15 = (char *)CONCAT31(uVar18,cVar6);
      UNLOCK();
      pcVar15[(int)(pcVar28 + 0x15) * 2 + 0x41] =
           pcVar15[(int)(pcVar28 + 0x15) * 2 + 0x41] + (char)((uint)iVar33 >> 8);
      *pcVar15 = *pcVar15 + cVar27;
      bVar8 = cVar6 + cVar7 + cVar27;
      pcVar15 = (char *)CONCAT31(uVar18,bVar8);
      out(pcVar22[(uint)bVar5 * -2],(short)iVar29);
      pbVar10 = (byte *)(pcVar28 + 0x17);
      pcVar15[-0x27ffbe7b] = pcVar15[-0x27ffbe7b] + cVar7;
      *UNRECOVERED_JUMPTABLE_00 = pcVar22[(uint)bVar5 * -2 + (uint)bVar5 * -2 + 1];
      *(code **)pbVar10 = TWinControl_virtual_20 + *(int *)pbVar10;
      *pbVar10 = *pbVar10 & bVar8;
      piVar32 = (int *)(iVar47 + 4);
      *pcVar15 = *pcVar15 + (char)piVar32;
      iVar29 = *(int *)pbVar10;
      *(char *)piVar32 = *(char *)piVar32 + (char)(iVar29 * 0x38);
      uVar9 = iVar29 * 0x38 & 0xffffff6a;
      iVar47 = CONCAT22((short)(uVar9 >> 0x10),CONCAT11((char)(uVar9 >> 8) * '\x02',(char)uVar9));
      uRam000042fc = 0x6ac00041;
      *(char *)(iVar47 + 0x6a) = *(char *)(iVar47 + 0x6a) + (char)((uint)(pcVar28 + 0x19) >> 8);
      piVar21 = (int *)(pcVar28 + 0x1a);
      *(char *)(iVar47 + -0xbffbe71) = *(char *)(iVar47 + -0xbffbe71) + cVar27;
      *piVar21 = *piVar21 + 0x58;
      LOCK();
      iVar29 = *piVar21;
      *(char *)piVar21 = (char)uVar9;
      puRam000042f0 = (undefined1 *)CONCAT31((int3)((uint)iVar47 >> 8),(char)iVar29);
      UNLOCK();
      UNRECOVERED_JUMPTABLE_00[(uint)bVar5 * -2 + 1] =
           (pcVar22 + (uint)bVar5 * -2 + (uint)bVar5 * -2 + 1)[(uint)bVar5 * -2 + 1];
      *piVar32 = (int)(puRam000042f0 + *piVar32);
      puVar50 = (undefined1 *)puRam0000430c;
      uRam000042f4 = &uRam000042f8;
      out((undefined1)uRam000042f8,(short)uRam00004304);
      uVar2 = in((short)uRam00004304);
      uRam000042f8 = uVar53;
      *puRam000042f0 = uVar2;
      pcVar15 = pcRam00004320;
      iVar29 = iRam0000431c;
      pcVar28 = pcRam00004318;
                    /* WARNING: Ignoring partial resolution of indirect */
      puRam0000430c = &uRam00004310;
      puRam00004308 = puVar50;
      sVar19 = (short)iRam0000431c;
      out((undefined1)uRam00004310,sVar19);
      uVar2 = in(sVar19);
      *puVar50 = uVar2;
      pcVar16 = (char *)in(sVar19);
      cVar6 = (char)((uint)pcVar28 >> 8);
      *pcVar16 = *pcVar16 + cVar6;
      UNRECOVERED_JUMPTABLE_00 = (code *)in(sVar19 + 1);
      puVar25 = (undefined1 *)(iVar29 + 2);
      bVar8 = (byte)((uint)pcVar15 >> 8);
      bVar54 = CARRY1(bRam78450800,bVar8);
      bRam78450800 = bRam78450800 + bVar8;
      if (bRam78450800 != '\0') {
        uVar2 = in((short)puVar25);
        puVar50[(uint)bVar5 * -2 + 1] = uVar2;
        bVar8 = (byte)UNRECOVERED_JUMPTABLE_00;
        if (bVar54) {
          UNRECOVERED_JUMPTABLE_00[(uint)bVar5 * -2 + 0x4352] =
               (code)((char)UNRECOVERED_JUMPTABLE_00[(uint)bVar5 * -2 + 0x4352] + (char)pcVar15);
          *pcVar28 = *pcVar28 + cVar6;
          *UNRECOVERED_JUMPTABLE_00 = (code)((char)*UNRECOVERED_JUMPTABLE_00 + bVar8);
                    /* WARNING: Could not recover jumptable at 0x0042ee3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*UNRECOVERED_JUMPTABLE_00)();
          return;
        }
        *UNRECOVERED_JUMPTABLE_00 = (code)((char)*UNRECOVERED_JUMPTABLE_00 + (char)pcVar28);
        *(code **)UNRECOVERED_JUMPTABLE_00 =
             UNRECOVERED_JUMPTABLE_00 + *(int *)UNRECOVERED_JUMPTABLE_00;
        *(int *)(pcVar28 + (int)UNRECOVERED_JUMPTABLE_00) =
             *(int *)(pcVar28 + (int)UNRECOVERED_JUMPTABLE_00) + 1;
        *pcVar15 = *pcVar15 + bVar8;
        *UNRECOVERED_JUMPTABLE_00 = (code)((char)*UNRECOVERED_JUMPTABLE_00 + bVar8);
        *UNRECOVERED_JUMPTABLE_00 = (code)((char)*UNRECOVERED_JUMPTABLE_00 + bVar8);
        *UNRECOVERED_JUMPTABLE_00 = (code)((char)*UNRECOVERED_JUMPTABLE_00 + bVar8);
        *puVar25 = *puVar25;
        *UNRECOVERED_JUMPTABLE_00 = (code)((char)*UNRECOVERED_JUMPTABLE_00 + bVar8);
        *(uint *)(pcVar15 + 0x6c) =
             *(uint *)(pcVar15 + 0x6c) |
             CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE_00 >> 8),
                      bVar8 | (byte)*UNRECOVERED_JUMPTABLE_00);
      }
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    cVar3 = (code)in(uVar53);
    *pcVar51 = cVar3;
    pcVar51[(uint)bVar57 * -2 + 1] = *UNRECOVERED_JUMPTABLE_00;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x0042ea6d:
  cVar6 = (char)pbVar11;
  *pbVar11 = *pbVar11 + cVar6;
  *pbVar11 = *pbVar11 + cVar6;
  *pbVar11 = *pbVar11 + cVar6;
  *pbVar11 = *pbVar11 + cVar6;
  cVar6 = cVar6 + -0x15;
  pcVar28 = (char *)CONCAT31((int3)((uint)pbVar11 >> 8),cVar6);
  *pcVar28 = *pcVar28 + cVar6;
  *pcVar28 = *pcVar28 + cVar6;
  *pcVar28 = *pcVar28 + cVar6;
  *pcVar28 = *pcVar28 + cVar6;
  *pcVar28 = *pcVar28 + cVar6;
  *pcVar28 = *pcVar28 + cVar6;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


