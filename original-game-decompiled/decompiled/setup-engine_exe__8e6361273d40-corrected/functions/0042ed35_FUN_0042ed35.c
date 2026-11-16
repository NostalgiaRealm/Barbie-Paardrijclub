
/* ==== FUN_0042ed35 @ 0042ed35 ==== 
 * signature: undefined __register FUN_0042ed35(uint param_1, int * param_2, undefined4 * param_3, undefined1 * param_4, int param_5, undefined4 param_6, int param_7, int param_8, uint * param_9, undefined4 param_10, undefined4 param_11, undefined2 param_12, undefined4 param_13, undefined1 * param_14, undefined1 param_15, undefined4 param_16, char * param_17, int param_18, char * param_19)
 * body: 0042ed35-0042ed37
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0042edc4) overlaps instruction at (ram,0x0042edc3)
    */
/* WARNING: Removing unreachable block (ram,0x0042ed40) */
/* WARNING: Removing unreachable block (ram,0x0042ed98) */
/* WARNING: Removing unreachable block (ram,0x0042ed55) */
/* WARNING: Removing unreachable block (ram,0x0042ed57) */
/* WARNING: Removing unreachable block (ram,0x0042ed83) */
/* WARNING: Removing unreachable block (ram,0x0042eea3) */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void FUN_0042ed35(uint param_1,int *param_2,undefined4 *param_3,undefined1 *param_4,int param_5,
                 undefined4 param_6,int param_7,int param_8,uint *param_9,undefined4 param_10,
                 undefined4 param_11,undefined2 param_12,undefined4 param_13,undefined1 *param_14,
                 undefined1 param_15,undefined4 param_16,char *param_17,int param_18,char *param_19)

{
  undefined1 uVar1;
  undefined4 uVar2;
  byte bVar3;
  undefined3 uVar6;
  uint uVar4;
  int iVar5;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar7;
  uint *extraout_ECX;
  byte *pbVar8;
  int *piVar9;
  char cVar12;
  short sVar10;
  int *extraout_EDX;
  undefined1 *puVar11;
  char cVar15;
  int unaff_EBX;
  int iVar13;
  int *piVar14;
  char *unaff_ESI;
  char *unaff_EDI;
  bool bVar16;
  byte bVar17;
  undefined1 in_stack_00000000;
  
  bVar17 = 0;
  puVar11 = (undefined1 *)(param_1 | 0x54);
  iVar13 = unaff_EBX + 1;
  in_stack_00000000 = in_stack_00000000;
  if (iVar13 != 0) {
    uVar2 = *param_3;
    pcVar7 = unaff_ESI + 1;
    cVar15 = *unaff_ESI;
    *param_2 = *param_2 + 1;
    puVar11 = (undefined1 *)
              func_0x3c432f47(CONCAT31((uint3)(param_1 >> 8) | (uint3)((uint)uVar2 >> 8),cVar15));
    if ((int)(*extraout_ECX & (uint)puVar11) < 0) {
      *pcVar7 = *pcVar7 + (char)puVar11;
      goto code_r0x0042ee11;
    }
    param_3 = (undefined4 *)((int)extraout_ECX + 1);
    param_2 = extraout_EDX;
    unaff_ESI = pcVar7;
  }
  param_9._0_1_ = in_stack_00000000;
  *(char *)(iVar13 + (int)param_3) = *(char *)(iVar13 + (int)param_3) + (char)((uint)puVar11 >> 8);
  pcVar7 = (char *)((int)unaff_EDI * 9 + -0x7937ffbe);
  *pcVar7 = *pcVar7 + (char)((uint)((int)param_3 + 1) >> 8);
  pcVar7 = (char *)((int)param_3 + 2);
  uVar6 = (undefined3)((uint)puVar11 >> 8);
  LOCK();
  cVar15 = *pcVar7;
  *pcVar7 = (char)puVar11 + (char)((uint)pcVar7 >> 8);
  pcVar7 = (char *)CONCAT31(uVar6,cVar15);
  UNLOCK();
  pcVar7[((int)param_3 + 3) * 2 + 0x41] =
       pcVar7[((int)param_3 + 3) * 2 + 0x41] + (char)((uint)iVar13 >> 8);
  cVar12 = (char)((uint)param_2 >> 8);
  *pcVar7 = *pcVar7 + cVar12;
  bVar3 = cVar15 + (char)param_2 + cVar12;
  pcVar7 = (char *)CONCAT31(uVar6,bVar3);
  out(unaff_ESI[-1],(short)param_2);
  pbVar8 = (byte *)((int)param_3 + 5);
  pcVar7[-0x27ffbe7b] = pcVar7[-0x27ffbe7b] + (char)param_2;
  *unaff_EDI = unaff_ESI[(uint)bVar17 * -2];
  *(code **)pbVar8 = TWinControl_virtual_20 + *(int *)pbVar8;
  *pbVar8 = *pbVar8 & bVar3;
  piVar14 = (int *)(unaff_EBX + 2);
  *pcVar7 = *pcVar7 + (char)piVar14;
  iVar13 = *(int *)pbVar8;
  *(char *)piVar14 = *(char *)piVar14 + (char)(iVar13 * 0x38);
  uVar4 = iVar13 * 0x38 & 0xffffff6a;
  iVar5 = CONCAT22((short)(uVar4 >> 0x10),CONCAT11((char)(uVar4 >> 8) * '\x02',(char)uVar4));
  *(char *)(iVar5 + 0x6a) = *(char *)(iVar5 + 0x6a) + (char)((uint)((int)param_3 + 7) >> 8);
  piVar9 = param_3 + 2;
  *(char *)(iVar5 + -0xbffbe71) = *(char *)(iVar5 + -0xbffbe71) + cVar12;
  *piVar9 = *piVar9 + 0x58;
  LOCK();
  iVar13 = *piVar9;
  *(char *)piVar9 = (char)uVar4;
  puVar11 = (undefined1 *)CONCAT31((int3)((uint)iVar5 >> 8),(char)iVar13);
  UNLOCK();
  unaff_EDI[(uint)bVar17 * -2 + 1] = (unaff_ESI + (uint)bVar17 * -2)[(uint)bVar17 * -2 + 1];
  *piVar14 = (int)(puVar11 + *piVar14);
code_r0x0042ee11:
  out(param_9._0_1_,param_12);
  uVar1 = in(param_12);
  *puVar11 = uVar1;
  sVar10 = (short)param_18;
  out(param_15,sVar10);
  uVar1 = in(sVar10);
  *param_14 = uVar1;
  pcVar7 = (char *)in(sVar10);
  cVar15 = (char)((uint)param_17 >> 8);
  *pcVar7 = *pcVar7 + cVar15;
  UNRECOVERED_JUMPTABLE = (code *)in(sVar10 + 1);
  puVar11 = (undefined1 *)(param_18 + 2);
  bVar3 = (byte)((uint)param_19 >> 8);
  bVar16 = CARRY1(bRam78450800,bVar3);
  bRam78450800 = bRam78450800 + bVar3;
  if (bRam78450800 != '\0') {
    uVar1 = in((short)puVar11);
    param_14[(uint)bVar17 * -2 + 1] = uVar1;
    bVar3 = (byte)UNRECOVERED_JUMPTABLE;
    if (bVar16) {
      UNRECOVERED_JUMPTABLE[(int)(&stack0x00000072 + (uint)bVar17 * -2)] =
           (code)((char)UNRECOVERED_JUMPTABLE[(int)(&stack0x00000072 + (uint)bVar17 * -2)] +
                 (char)param_19);
      *param_17 = *param_17 + cVar15;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar3);
                    /* WARNING: Could not recover jumptable at 0x0042ee3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + (char)param_17);
    *(code **)UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + *(int *)UNRECOVERED_JUMPTABLE;
    *(int *)(param_17 + (int)UNRECOVERED_JUMPTABLE) =
         *(int *)(param_17 + (int)UNRECOVERED_JUMPTABLE) + 1;
    *param_19 = *param_19 + bVar3;
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar3);
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar3);
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar3);
    *puVar11 = *puVar11;
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar3);
    *(uint *)(param_19 + 0x6c) =
         *(uint *)(param_19 + 0x6c) |
         CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE >> 8),bVar3 | (byte)*UNRECOVERED_JUMPTABLE);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


