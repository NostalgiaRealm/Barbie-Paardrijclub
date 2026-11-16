
/* ==== FUN_0042ec3a @ 0042ec3a ==== 
 * signature: undefined __register FUN_0042ec3a(undefined4 param_1, int param_2, uint param_3)
 * body: 0042ec3a-0042ec3b
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0042edc4) overlaps instruction at (ram,0x0042edc3)
    */
/* WARNING (jumptable): Unable to track spacebase fully for stack */
/* WARNING: Unable to track spacebase fully for stack */
/* WARNING: This function may have set the stack pointer */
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
/* WARNING: Removing unreachable block (ram,0x0042ec9d) */
/* WARNING: Removing unreachable block (ram,0x0042eea3) */
/* WARNING: Heritage AFTER dead removal. Example location: r0x00004304 : 0x0042ee13 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0042ec3a(undefined4 param_1,int param_2,uint param_3)

{
  uint *puVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  char *pcVar4;
  byte bVar5;
  char cVar6;
  undefined3 uVar10;
  uint uVar7;
  int iVar8;
  char *pcVar9;
  code *UNRECOVERED_JUMPTABLE;
  char *pcVar11;
  byte *pbVar12;
  int *piVar13;
  char cVar14;
  undefined2 uVar15;
  char cVar19;
  short sVar16;
  int iVar17;
  undefined1 *puVar18;
  int unaff_EBX;
  int *piVar20;
  undefined4 *unaff_ESI;
  undefined1 *unaff_EDI;
  undefined2 in_ES;
  bool bVar21;
  
  puVar1 = (uint *)(&stack0x00000000 + param_2 * 2);
  uVar7 = *puVar1;
  *puVar1 = *puVar1 + param_3;
  iVar17 = param_2 + 1;
  uVar15 = (undefined2)iVar17;
  out(*unaff_ESI,uVar15);
  if (!CARRY4(uVar7,param_3)) {
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  *(char *)(unaff_EBX + param_3) = *(char *)(unaff_EBX + param_3) + (char)((uint)param_1 >> 8);
  pcVar11 = (char *)((int)unaff_EDI * 9 + -0x7937ffbe);
  *pcVar11 = *pcVar11 + (char)(param_3 + 1 >> 8);
  pcVar11 = (char *)(param_3 + 2);
  uVar10 = (undefined3)((uint)param_1 >> 8);
  LOCK();
  cVar6 = *pcVar11;
  *pcVar11 = (char)param_1 + (char)((uint)pcVar11 >> 8);
  pcVar11 = (char *)CONCAT31(uVar10,cVar6);
  UNLOCK();
  pcVar11[(param_3 + 3) * 2 + 0x41] =
       pcVar11[(param_3 + 3) * 2 + 0x41] + (char)((uint)unaff_EBX >> 8);
  cVar19 = (char)((uint)iVar17 >> 8);
  *pcVar11 = *pcVar11 + cVar19;
  cVar14 = (char)iVar17;
  bVar5 = cVar6 + cVar14 + cVar19;
  pcVar11 = (char *)CONCAT31(uVar10,bVar5);
  out(*(undefined1 *)((int)unaff_ESI + 3),uVar15);
  pbVar12 = (byte *)(param_3 + 5);
  pcVar11[-0x27ffbe7b] = pcVar11[-0x27ffbe7b] + cVar14;
  *unaff_EDI = *(undefined1 *)(unaff_ESI + 1);
  *(code **)pbVar12 = TWinControl_virtual_20 + *(int *)pbVar12;
  *pbVar12 = *pbVar12 & bVar5;
  piVar20 = (int *)(unaff_EBX + 1);
  *pcVar11 = *pcVar11 + (char)piVar20;
  iVar8 = *(int *)pbVar12;
  *(char *)piVar20 = *(char *)piVar20 + (char)(iVar8 * 0x38);
  uVar7 = iVar8 * 0x38 & 0xffffff6a;
  iVar8 = CONCAT22((short)(uVar7 >> 0x10),CONCAT11((char)(uVar7 >> 8) * '\x02',(char)uVar7));
  *(char *)(iVar8 + 0x6a) = *(char *)(iVar8 + 0x6a) + (char)(param_3 + 7 >> 8);
  piVar13 = (int *)(param_3 + 8);
  *(char *)(iVar8 + -0xbffbe71) = *(char *)(iVar8 + -0xbffbe71) + cVar19;
  *piVar13 = *piVar13 + 0x58;
  LOCK();
  uVar2 = *(undefined1 *)piVar13;
  *(char *)piVar13 = (char)uVar7;
  iVar8 = CONCAT31((int3)((uint)iVar8 >> 8),uVar2);
  UNLOCK();
  unaff_EDI[1] = *(undefined1 *)((int)unaff_ESI + 5);
  *piVar20 = *piVar20 + iVar8;
  iVar8 = iVar8 + 0x10b01200;
  cVar6 = (char)((uint)iVar8 >> 8) + '\x05';
  pbVar12 = (byte *)CONCAT31((int3)((uint)iVar8 >> 8),cVar6);
  *(int *)(pbVar12 + -0x6fffbd00) = *(int *)(pbVar12 + -0x6fffbd00) + -1;
  *(char *)piVar20 = *(char *)piVar20 + cVar6;
  *piVar20 = (int)(pbVar12 + *piVar20);
  *pbVar12 = *pbVar12 << 1 | (char)*pbVar12 < '\0';
  pcVar11 = (char *)((int)&uRam00004300 + iVar17 * 2);
  *pcVar11 = *pcVar11 + (char)piVar13;
  iVar17 = unaff_EBX + 3;
  if (iVar17 == 0) {
    pcVar11 = (char *)(param_3 * 3 + 0x6004005c);
    *pcVar11 = *pcVar11 + cVar19;
  }
  else {
    pbVar12 = (byte *)CONCAT22((short)((uint)iVar8 >> 0x10),CONCAT11(0x49,cVar6));
    *pbVar12 = *pbVar12 + cVar6;
  }
  uVar10 = (undefined3)((uint)pbVar12 >> 8);
  pcVar11 = (char *)(iVar17 + param_3 + 0xb);
  *pcVar11 = *pcVar11 + (char)(param_3 + 0xb >> 8);
  pcVar11 = (char *)(iVar17 + param_3 + 0xc);
  *pcVar11 = *pcVar11 + (char)((uint)pbVar12 >> 8);
  pcVar11 = (char *)((int)(unaff_EDI + 2) * 9 + -0x7937ffbe);
  *pcVar11 = *pcVar11 + (char)(param_3 + 0xd >> 8);
  pcVar11 = (char *)(param_3 + 0xe);
  LOCK();
  cVar6 = *pcVar11;
  *pcVar11 = (char)pbVar12 + (char)(param_3 + 10 >> 8) + (char)((uint)pcVar11 >> 8);
  pcVar11 = (char *)CONCAT31(uVar10,cVar6);
  UNLOCK();
  pcVar11[(param_3 + 0xf) * 2 + 0x41] =
       pcVar11[(param_3 + 0xf) * 2 + 0x41] + (char)((uint)iVar17 >> 8);
  *pcVar11 = *pcVar11 + cVar19;
  bVar5 = cVar6 + cVar14 + cVar19;
  pcVar11 = (char *)CONCAT31(uVar10,bVar5);
  out(*(undefined1 *)((int)unaff_ESI + 5),uVar15);
  pbVar12 = (byte *)(param_3 + 0x11);
  pcVar11[-0x27ffbe7b] = pcVar11[-0x27ffbe7b] + cVar14;
  unaff_EDI[2] = *(undefined1 *)((int)unaff_ESI + 6);
  *(code **)pbVar12 = TWinControl_virtual_20 + *(int *)pbVar12;
  *pbVar12 = *pbVar12 & bVar5;
  piVar20 = (int *)(unaff_EBX + 4);
  *pcVar11 = *pcVar11 + (char)piVar20;
  iVar17 = *(int *)pbVar12;
  *(char *)piVar20 = *(char *)piVar20 + (char)(iVar17 * 0x38);
  uVar7 = iVar17 * 0x38 & 0xffffff6a;
  iVar17 = CONCAT22((short)(uVar7 >> 0x10),CONCAT11((char)(uVar7 >> 8) * '\x02',(char)uVar7));
  uRam000042fc = 0x6ac00041;
  *(char *)(iVar17 + 0x6a) = *(char *)(iVar17 + 0x6a) + (char)(param_3 + 0x13 >> 8);
  piVar13 = (int *)(param_3 + 0x14);
  *(char *)(iVar17 + -0xbffbe71) = *(char *)(iVar17 + -0xbffbe71) + cVar19;
  *piVar13 = *piVar13 + 0x58;
  LOCK();
  uVar2 = *(undefined1 *)piVar13;
  *(char *)piVar13 = (char)uVar7;
  puRam000042f0 = (undefined1 *)CONCAT31((int3)((uint)iVar17 >> 8),uVar2);
  UNLOCK();
  unaff_EDI[3] = *(undefined1 *)((int)unaff_ESI + 7);
  *piVar20 = (int)(puRam000042f0 + *piVar20);
  puVar3 = (undefined1 *)puRam0000430c;
  uRam000042f4 = &uRam000042f8;
  out((undefined1)uRam000042f8,(short)uRam00004304);
  uVar2 = in((short)uRam00004304);
  uRam000042f8 = in_ES;
  *puRam000042f0 = uVar2;
  pcVar4 = pcRam00004320;
  iVar17 = iRam0000431c;
  pcVar11 = pcRam00004318;
                    /* WARNING: Ignoring partial resolution of indirect */
  puRam0000430c = &uRam00004310;
  puRam00004308 = puVar3;
  sVar16 = (short)iRam0000431c;
  out((undefined1)uRam00004310,sVar16);
  uVar2 = in(sVar16);
  *puVar3 = uVar2;
  pcVar9 = (char *)in(sVar16);
  cVar6 = (char)((uint)pcVar11 >> 8);
  *pcVar9 = *pcVar9 + cVar6;
  UNRECOVERED_JUMPTABLE = (code *)in(sVar16 + 1);
  puVar18 = (undefined1 *)(iVar17 + 2);
  bVar5 = (byte)((uint)pcVar4 >> 8);
  bVar21 = CARRY1(bRam78450800,bVar5);
  bRam78450800 = bRam78450800 + bVar5;
  if (bRam78450800 != '\0') {
    uVar2 = in((short)puVar18);
    puVar3[1] = uVar2;
    bVar5 = (byte)UNRECOVERED_JUMPTABLE;
    if (bVar21) {
      UNRECOVERED_JUMPTABLE[0x4352] = (code)((char)UNRECOVERED_JUMPTABLE[0x4352] + (char)pcVar4);
      *pcVar11 = *pcVar11 + cVar6;
      *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar5);
                    /* WARNING: Could not recover jumptable at 0x0042ee3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*UNRECOVERED_JUMPTABLE)();
      return;
    }
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + (char)pcVar11);
    *(code **)UNRECOVERED_JUMPTABLE = UNRECOVERED_JUMPTABLE + *(int *)UNRECOVERED_JUMPTABLE;
    *(int *)(pcVar11 + (int)UNRECOVERED_JUMPTABLE) =
         *(int *)(pcVar11 + (int)UNRECOVERED_JUMPTABLE) + 1;
    *pcVar4 = *pcVar4 + bVar5;
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar5);
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar5);
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar5);
    *puVar18 = *puVar18;
    *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + bVar5);
    *(uint *)(pcVar4 + 0x6c) =
         *(uint *)(pcVar4 + 0x6c) |
         CONCAT31((int3)((uint)UNRECOVERED_JUMPTABLE >> 8),bVar5 | (byte)*UNRECOVERED_JUMPTABLE);
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


