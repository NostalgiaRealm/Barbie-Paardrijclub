
/* ==== FUN_0042877d @ 0042877d ==== 
 * signature: char * __register FUN_0042877d(int * param_1, char * param_2, int param_3, undefined1 * param_4, undefined2 param_5, undefined4 param_6, undefined4 param_7, undefined2 param_8, undefined4 param_9, undefined4 param_10, undefined4 * * param_11, char * param_12, int * param_13, undefined4 param_14, undefined2 * param_15, char * param_16, byte * param_17, int * param_18, int * param_19, char * param_20, int * param_21, undefined4 param_22, undefined2 * param_23, char * param_24, uint * param_25, int * param_26, int * param_27, char * param_28, int * param_29, undefined4 param_30, undefined2 * param_31, char * param_32, byte * param_33, char * param_34)
 * body: 0042877d-0042877f
 */

/* WARNING: Instruction at (ram,0x004288ed) overlaps instruction at (ram,0x004288ec)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: Removing unreachable block (ram,0x004288a0) */
/* WARNING: Removing unreachable block (ram,0x004288bd) */
/* WARNING: Removing unreachable block (ram,0x00428941) */
/* WARNING: Removing unreachable block (ram,0x004288ce) */
/* WARNING: Removing unreachable block (ram,0x0042893f) */
/* WARNING: Removing unreachable block (ram,0x00428824) */
/* WARNING: Removing unreachable block (ram,0x004288d0) */
/* WARNING: Removing unreachable block (ram,0x004288e6) */
/* WARNING: Removing unreachable block (ram,0x004288e9) */
/* WARNING: Removing unreachable block (ram,0x004288ed) */
/* WARNING: Removing unreachable block (ram,0x004288ec) */

char * FUN_0042877d(int *param_1,char *param_2,int param_3,undefined1 *param_4,undefined2 param_5,
                   undefined4 param_6,undefined4 param_7,undefined2 param_8,undefined4 param_9,
                   undefined4 param_10,undefined4 **param_11,char *param_12,int *param_13,
                   undefined4 param_14,undefined2 *param_15,char *param_16,byte *param_17,
                   int *param_18,int *param_19,char *param_20,int *param_21,undefined4 param_22,
                   undefined2 *param_23,char *param_24,uint *param_25,int *param_26,int *param_27,
                   char *param_28,int *param_29,undefined4 param_30,undefined2 *param_31,
                   char *param_32,byte *param_33,char *param_34)

{
  int *piVar1;
  longlong lVar2;
  undefined2 *puVar3;
  undefined4 **ppuVar4;
  char cVar5;
  byte bVar6;
  undefined3 uVar9;
  char *pcVar7;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar8;
  byte bVar11;
  byte *pbVar10;
  uint *extraout_ECX;
  undefined2 uVar12;
  char *extraout_EDX;
  char *pcVar13;
  char cVar15;
  undefined2 *unaff_EBX;
  int iVar14;
  int *unaff_EBP;
  int *piVar16;
  char *unaff_ESI;
  undefined4 **unaff_EDI;
  undefined2 in_GS;
  int in_FS_OFFSET;
  int in_GS_OFFSET;
  bool bVar17;
  undefined2 uStack_4;
  undefined2 uStack_2;
  
  pbVar10 = (byte *)(param_3 + iRam73694c54);
  uVar12 = SUB42(param_2,0);
  bVar6 = (byte)param_1;
  if (pbVar10 == (byte *)0x0) {
    param_27 = (int *)((int)unaff_EDI + 1);
    cVar5 = in(uVar12);
    *(char *)unaff_EDI = cVar5;
    *(char *)(in_GS_OFFSET + (int)param_1) = *(char *)(in_GS_OFFSET + (int)param_1) + bVar6;
    *(byte *)param_1 = (char)*param_1 + bVar6;
    *(byte *)param_1 = (char)*param_1 + bVar6;
    *(byte *)param_1 = (char)*param_1 + bVar6;
    param_29 = (int *)&uStack_4;
    uStack_4 = SUB42(unaff_EBP,0);
    uStack_2 = (undefined2)((uint)unaff_EBP >> 0x10);
    param_32 = param_2;
    param_31 = unaff_EBX;
    param_28 = unaff_ESI;
code_r0x004287d8:
    cVar5 = (char)param_1;
    *(char *)param_1 = (char)*param_1 + cVar5;
    *(char *)param_1 = (char)*param_1 + cVar5;
    *(char *)param_1 = (char)*param_1 + cVar5;
    param_2 = param_32;
    puVar3 = param_31;
    piVar1 = param_29;
    pcVar8 = param_28;
    ppuVar4 = (undefined4 **)param_27;
code_r0x004287de:
    param_11 = ppuVar4;
    param_12 = pcVar8;
    param_13 = piVar1;
    param_15 = puVar3;
    *(char *)param_1 = (char)*param_1 + (char)param_1;
    *(char *)param_1 = (char)*param_1 + (char)((uint)param_15 >> 8);
    *param_1 = (int)(*param_1 + (int)param_1);
    cVar5 = (char)((uint)param_1 >> 8) * '\x02';
    param_19 = (int *)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(cVar5,(char)param_1)) ^
                      0x70180041);
    param_17 = pbVar10 + 1;
    *(char *)((int)(param_15 + 0x20) + (int)param_13) =
         *(char *)((int)(param_15 + 0x20) + (int)param_13) + cVar5;
    *(char *)((int)(param_15 + -0x1f43ffe0) + (int)param_13) =
         *(char *)((int)(param_15 + -0x1f43ffe0) + (int)param_13) + (char)param_17;
    param_16 = param_2 + 2;
    *(char *)(param_13 + (int)(param_11 + 0x58b8004)) =
         (char)param_13[(int)(param_11 + 0x58b8004)] + (char)param_19;
  }
  else {
    out(*(undefined4 *)unaff_ESI,uVar12);
    puVar3 = unaff_EBX;
    piVar1 = unaff_EBP;
    pcVar8 = unaff_ESI + 4;
    ppuVar4 = unaff_EDI;
    if ((int)pbVar10 < 0) goto code_r0x004287de;
    cVar5 = in(uVar12);
    *(char *)unaff_EDI = cVar5;
    *(int *)(in_GS_OFFSET + (int)param_1) = *(int *)(in_GS_OFFSET + (int)param_1) + (int)param_1;
    *(byte *)param_1 = (char)*param_1 + bVar6;
    *param_2 = *param_2 + bVar6;
    *(byte *)param_1 = (char)*param_1 + bVar6;
    pbVar10 = (byte *)((int)param_1 + 0xa004287);
    bVar11 = *pbVar10;
    *pbVar10 = *pbVar10 + bVar6;
    cVar5 = in(uVar12);
    *(char *)((int)unaff_EDI + 1) = cVar5;
    out(*param_4,param_8);
    if (!CARRY1(bVar11,bVar6)) {
      pbVar10 = (byte *)(param_16 + 0x4f);
      bVar6 = *pbVar10;
      bVar11 = (byte)((uint)param_17 >> 8);
      *pbVar10 = *pbVar10 + bVar11;
      if (!CARRY1(bVar6,bVar11) && *pbVar10 != 0) goto code_r0x0042881b;
      if (CARRY1(bVar6,bVar11)) {
        param_18 = (int *)((int)param_18 - *(int *)(in_FS_OFFSET + (int)param_18));
        *param_15 = in_GS;
      }
      else if (*pbVar10 == 0) {
        lVar2 = (longlong)*(int *)((int)param_18 + 0x65) * 0x626c1364;
        bVar17 = (int)lVar2 == lVar2;
        param_11 = (undefined4 **)((int)lVar2 + -1);
        if (bVar17 && param_11 != (undefined4 **)0x0) {
          param_18 = (int *)func_0x3c42c9b7(param_18);
          if ((int)(*extraout_ECX & (uint)param_18) < 0) {
            *(char *)(param_15 + (int)extraout_ECX * 4) =
                 *(char *)(param_15 + (int)extraout_ECX * 4) + (char)extraout_EDX + '\x01';
            *(char *)param_18 = (char)*param_18 + (char)extraout_ECX;
            *(char *)param_11 = *(char *)param_11 + (char)extraout_ECX;
            bVar6 = (byte)param_18;
            bVar17 = CARRY1(bRam2bbd1100,bVar6);
            bRam2bbd1100 = bRam2bbd1100 + bVar6;
            *(char *)((int)param_18 + -0x364b000d) =
                 *(char *)((int)param_18 + -0x364b000d) + (char)((uint)(extraout_EDX + 2) >> 8) +
                 bVar17;
            pcVar8 = (char *)CONCAT22((short)((uint)param_18 >> 0x10),
                                      CONCAT11((char)((uint)param_18 >> 8) * '\x02',bVar6));
            piVar16 = (int *)*param_13;
            *pcVar8 = *pcVar8 + (char)((uint)extraout_ECX >> 8);
            *param_13 = (int)piVar16;
            cVar5 = '\x13';
            piVar1 = param_13;
            do {
              piVar16 = piVar16 + -1;
              piVar1 = piVar1 + -1;
              *piVar1 = *piVar16;
              cVar5 = cVar5 + -1;
            } while ('\0' < cVar5);
            param_13[-0x14] = (int)param_13;
            return pcVar8;
          }
          param_17 = (byte *)((int)extraout_ECX + 1);
          param_16 = extraout_EDX;
          goto code_r0x0042881b;
        }
        if (bVar17) {
          if (param_11 != (undefined4 **)0x0) goto code_r0x0042881b;
          cVar5 = (char)param_34;
          *param_34 = *param_34 + cVar5;
          *param_34 = *param_34 + cVar5;
          *param_34 = *param_34 + cVar5;
          cVar5 = cVar5 + (char)param_33;
          param_1 = (int *)CONCAT31((int3)((uint)param_34 >> 8),cVar5);
          *param_32 = cVar5;
          pbVar10 = param_33;
          goto code_r0x004287d8;
        }
        goto code_r0x00428806;
      }
      param_1 = (int *)((int)param_18 + 1);
      *(char *)((int)param_18 + -0x3e) =
           *(char *)((int)param_18 + -0x3e) + (char)((uint)param_15 >> 8);
      pbVar10 = param_17;
      param_2 = param_16;
      puVar3 = param_15;
      piVar1 = param_13;
      pcVar8 = param_12;
      ppuVar4 = param_11;
      goto code_r0x004287de;
    }
    *(char *)param_18 = (char)*param_18 + (char)param_16;
    param_19 = param_18;
  }
code_r0x00428806:
  *(char *)(param_19 + 0x400102f) = (char)param_19[0x400102f] + (char)((uint)param_19 >> 8);
  cVar5 = (char)((uint)param_19 | *(uint *)(param_17 + 1));
  pcVar8 = (char *)CONCAT22((short)(((uint)param_19 | *(uint *)(param_17 + 1)) >> 0x10),
                            CONCAT11(0x49,cVar5));
  *pcVar8 = *pcVar8 + cVar5;
  param_18 = (int *)CONCAT31((int3)((uint)pcVar8 >> 8),cVar5 + (char)((uint)(param_17 + 3) >> 8));
  param_13 = (int *)((int)param_13 + -1);
  param_17 = param_17 + 4;
code_r0x0042881b:
  *(byte *)((int)param_15 + (int)param_17) =
       *(byte *)((int)param_15 + (int)param_17) + (char)((uint)param_17 >> 8);
  cVar5 = (char)((uint)param_18 >> 8);
  *(byte *)((int)param_15 + (int)(param_17 + 1)) =
       *(byte *)((int)param_15 + (int)(param_17 + 1)) + cVar5;
  pcVar8 = (char *)((int)param_18 * 9 + -0x7937ffbe);
  *pcVar8 = *pcVar8 + cVar5;
  pbVar10 = param_17 + 3;
  uVar9 = (undefined3)((uint)param_18 >> 8);
  LOCK();
  bVar6 = *pbVar10;
  *pbVar10 = (char)param_18 + (char)((uint)pbVar10 >> 8);
  pcVar8 = (char *)CONCAT31(uVar9,bVar6);
  UNLOCK();
  cVar15 = (char)((uint)param_15 >> 8);
  pcVar8[(int)(param_17 + 4) * 2 + 0x41] = pcVar8[(int)(param_17 + 4) * 2 + 0x41] + cVar15;
  cVar5 = (char)((uint)param_16 >> 8);
  *pcVar8 = *pcVar8 + cVar5;
  pcVar7 = (char *)CONCAT31(uVar9,bVar6 + (char)param_16);
  *pcVar7 = *pcVar7 + cVar5;
  *(code **)param_16 = TWinControl_virtual_17;
  pcVar8 = (char *)((int)param_13 + (int)pcVar7 * 4 + 0x63e40041);
  *pcVar8 = *pcVar8 + cVar15;
  bVar11 = (byte)param_15;
  *pcVar7 = *pcVar7 + bVar11;
  pcVar8 = (char *)((uint)*(undefined6 *)param_16 & 0xffffff6a);
  pbVar10 = param_17 + 8;
  *pcVar8 = *pcVar8 + cVar15;
  *param_16 = -0x40;
  uStack_4 = 0x41;
  uStack_2 = 0;
  bVar6 = (byte)pcVar8 + bVar11;
  pcVar7 = (char *)CONCAT31((int3)((uint)pcVar8 >> 8),bVar6);
  *param_16 = '(';
  if (!CARRY1((byte)pcVar8,bVar11)) {
    *(int *)pbVar10 = *(int *)pbVar10 + 0x58;
    LOCK();
    *pbVar10 = bVar6;
    UNLOCK();
    return (char *)0x41;
  }
  param_12[-1] = param_12[-1] + (char)pbVar10;
  iVar14 = (int)param_15 + 1;
  uStack_2 = 0;
  *pcVar7 = *pcVar7 + bVar6;
  pcVar7[0x70180042] = pcVar7[0x70180042] + (char)pbVar10;
  pcVar13 = (char *)((int)param_15 + 0x41 + (int)param_13);
  cVar5 = (char)((uint)pcVar8 >> 8);
  *pcVar13 = *pcVar13 + cVar5;
  pcVar8 = (char *)((int)param_15 + -0x3e87ffbf + (int)param_13);
  *pcVar8 = *pcVar8 + (char)param_17 + '\t';
  pcVar13 = param_16 + 2;
  *(byte *)(param_13 + (int)(param_11 + 0x58b8004)) =
       (char)param_13[(int)(param_11 + 0x58b8004)] + bVar6;
  pcVar7[0x100040bc] = pcVar7[0x100040bc] + cVar5;
  cVar5 = (char)((uint)pcVar7 | *(uint *)(param_17 + 10));
  pcVar8 = (char *)CONCAT22((short)(((uint)pcVar7 | *(uint *)(param_17 + 10)) >> 0x10),
                            CONCAT11(0x49,cVar5));
  *pcVar8 = *pcVar8 + cVar5;
  uVar9 = (undefined3)((uint)pcVar8 >> 8);
  cVar5 = cVar5 + (char)((uint)(param_17 + 0xc) >> 8);
  pbVar10 = param_17 + 0xd;
  pbVar10[iVar14] = pbVar10[iVar14] + (char)((uint)pbVar10 >> 8);
  param_17[(int)param_15 + 0xf] = param_17[(int)param_15 + 0xf] + 0x49;
  pcVar8 = (char *)(CONCAT31(uVar9,cVar5) * 9 + -0x7937ffbe);
  *pcVar8 = *pcVar8 + 'I';
  pbVar10 = param_17 + 0x10;
  LOCK();
  bVar6 = *pbVar10;
  *pbVar10 = cVar5 + (char)((uint)pbVar10 >> 8);
  pcVar8 = (char *)CONCAT31(uVar9,bVar6);
  UNLOCK();
  cVar15 = (char)((uint)iVar14 >> 8);
  pcVar8[(int)(param_17 + 0x11) * 2 + 0x41] = pcVar8[(int)(param_17 + 0x11) * 2 + 0x41] + cVar15;
  cVar5 = (char)((uint)pcVar13 >> 8);
  *pcVar8 = *pcVar8 + cVar5;
  pcVar8 = (char *)CONCAT31(uVar9,bVar6 + (char)pcVar13);
  *pcVar8 = *pcVar8 + cVar5;
  *(code **)pcVar13 = TWinControl_virtual_17;
  *(char *)(param_13 + (int)(pcVar8 + 0x18f90010)) =
       (char)param_13[(int)(pcVar8 + 0x18f90010)] + cVar15;
  bVar11 = (byte)iVar14;
  *pcVar8 = *pcVar8 + bVar11;
  pcVar8 = (char *)((uint)*(undefined6 *)pcVar13 & 0xffffff6a);
  pbVar10 = param_17 + 0x15;
  *pcVar8 = *pcVar8 + cVar15;
  *pcVar13 = -0x40;
  bVar6 = (byte)pcVar8 + bVar11;
  UNRECOVERED_JUMPTABLE = (code *)CONCAT31((int3)((uint)pcVar8 >> 8),bVar6);
  *pcVar13 = '(';
  if (!CARRY1((byte)pcVar8,bVar11)) {
    *(int *)pbVar10 = *(int *)pbVar10 + 0x58;
    LOCK();
    *pbVar10 = bVar6;
    UNLOCK();
    return (char *)0x41;
  }
  *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar6);
                    /* WARNING: Could not recover jumptable at 0x004289fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  pcVar8 = (char *)(*UNRECOVERED_JUMPTABLE)();
  return pcVar8;
}


