
/* ==== FUN_0041e781 @ 0041e781 ==== 
 * signature: undefined __register FUN_0041e781(undefined4 param_1, int param_2, uint param_3, int param_4, undefined4 param_5, byte * param_6, byte * param_7, int param_8, byte * param_9, undefined4 * param_10)
 * body: 0041e781-0041e783
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x0041e7f4) overlaps instruction at (ram,0x0041e7f2)
    */
/* WARNING: Removing unreachable block (ram,0x0041e7d8) */
/* WARNING: Removing unreachable block (ram,0x0041e840) */
/* WARNING: Removing unreachable block (ram,0x0041e7db) */
/* WARNING: Removing unreachable block (ram,0x0041e7dd) */
/* WARNING: Removing unreachable block (ram,0x0041e7e0) */
/* WARNING: Removing unreachable block (ram,0x0041e7f4) */
/* WARNING: Removing unreachable block (ram,0x0041e7ed) */
/* WARNING: Removing unreachable block (ram,0x0041e7fe) */
/* WARNING: Removing unreachable block (ram,0x0041e7a4) */
/* WARNING: Removing unreachable block (ram,0x0041e7a7) */
/* WARNING: Removing unreachable block (ram,0x0041e7bb) */
/* WARNING: Removing unreachable block (ram,0x0041e7b4) */
/* WARNING: Removing unreachable block (ram,0x0041e82f) */
/* WARNING: Removing unreachable block (ram,0x0041e7ca) */
/* WARNING: Removing unreachable block (ram,0x0041e83d) */
/* WARNING: Removing unreachable block (ram,0x0041e842) */
/* WARNING: Removing unreachable block (ram,0x0041e849) */
/* WARNING: Removing unreachable block (ram,0x0041e84e) */
/* WARNING: Removing unreachable block (ram,0x0041e845) */
/* WARNING: Removing unreachable block (ram,0x0041e856) */
/* WARNING: Removing unreachable block (ram,0x0041e879) */

void FUN_0041e781(undefined4 param_1,int param_2,uint param_3,int param_4,undefined4 param_5,
                 byte *param_6,byte *param_7,int param_8,byte *param_9,undefined4 *param_10)

{
  int *piVar1;
  undefined1 uVar2;
  bool bVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  char *pcVar7;
  char cVar8;
  int iVar10;
  uint uVar11;
  uint uVar12;
  int *piVar14;
  char *pcVar15;
  undefined2 uVar16;
  char cVar19;
  byte *pbVar17;
  uint *puVar18;
  byte *pbVar20;
  int unaff_EBP;
  undefined4 *unaff_ESI;
  bool bVar21;
  byte in_AF;
  undefined1 *in_stack_00000000;
  undefined3 uStack00000004;
  byte bVar9;
  int *piVar13;
  
  puVar18 = (uint *)(&stack0x00000000 + param_2 * 2);
  uVar12 = *puVar18;
  *puVar18 = *puVar18 + param_3;
  out(*unaff_ESI,(short)param_2);
  uVar16 = SUB42(param_7,0);
  uVar2 = in(uVar16);
  *in_stack_00000000 = uVar2;
  cVar8 = (char)param_9;
  if (!CARRY4(uVar12,param_3)) {
    out(*(undefined1 *)_uStack00000004,uVar16);
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  uVar2 = in(uVar16);
  in_stack_00000000[1] = uVar2;
  if (unaff_EBP != 1) {
    *param_9 = *param_9 + cVar8;
    param_9[0x7fffffff] = param_9[0x7fffffff] + cVar8;
    *param_6 = *param_6 | (byte)param_8;
    pbVar20 = param_6 + 1;
    piVar1 = (int *)(in_stack_00000000 + 3);
    uVar2 = in(uVar16);
    in_stack_00000000[2] = uVar2;
    out(*_uStack00000004,uVar16);
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    *param_9 = *param_9 + cVar8;
    cVar8 = cVar8 + (byte)param_8;
    iVar10 = CONCAT31((int3)((uint)param_9 >> 8),cVar8);
    param_7[iVar10] = param_7[iVar10] + (char)pbVar20;
    pbVar17 = param_7 + 1;
    pbVar20[param_8] = pbVar20[param_8] + (char)((uint)param_9 >> 8);
    pcVar15 = (char *)(param_4 + 0x42 + iVar10);
    cVar19 = (char)((uint)pbVar20 >> 8);
    *pcVar15 = *pcVar15 + cVar19;
    LOCK();
    *(char *)(param_8 + 1) = cVar8 + (char)(char *)(param_8 + 1);
    UNLOCK();
    cRam3c00420d = cRam3c00420d + (char)((uint)pbVar17 >> 8);
    cVar8 = (char)((uint)in_stack_00000000 >> 0x18);
    pcVar7 = (char *)CONCAT31(uStack00000004,cVar8);
    *pbVar17 = *pbVar17 + cVar8;
    piVar14 = (int *)(param_8 + 3);
    pcVar15 = (char *)(param_4 + 0x13280041 + (int)pcVar7 * 4);
    *pcVar15 = *pcVar15 + cVar19;
    puVar18 = (uint *)(param_7 + 2);
    *pcVar7 = *pcVar7 + (char)pbVar20;
    lVar6 = (longlong)*piVar14 * 100;
    uVar11 = (uint)lVar6;
    uVar4 = (uint)((int)uVar11 != lVar6);
    bVar21 = *puVar18 < uVar11;
    uVar12 = *puVar18;
    uVar5 = *puVar18 - uVar11;
    *puVar18 = uVar5 - uVar4;
    bVar3 = (SBORROW4(uVar12,uVar11) != SBORROW4(uVar5,uVar4)) == (int)*puVar18 < 0;
    if (bVar3) {
      cVar8 = (char)lVar6;
      *(char *)(uVar11 + 0x1b) = *(char *)(uVar11 + 0x1b) + cVar8;
      puVar18 = (uint *)(param_7 + 4);
      pbVar20[param_4 + 0x42] = pbVar20[param_4 + 0x42] + cVar8;
      *(char *)(uVar11 + 0x6a) = *(char *)(uVar11 + 0x6a) + (char)((uint)piVar14 >> 8);
      param_6[-0x7c0bffbd] = param_6[-0x7c0bffbd] + (char)puVar18;
      piVar14 = (int *)(param_8 + 5);
      uVar12 = CONCAT22((short)((ulonglong)lVar6 >> 0x10),
                        CONCAT11((char)((ulonglong)lVar6 >> 8) + (char)((uint)piVar14 >> 8),cVar8));
      *puVar18 = *puVar18 ^ uVar12;
      uVar11 = CONCAT31((int3)(uVar12 >> 8),cVar8);
    }
    LocalDescriptorTableRegister(*(undefined2 *)(uVar11 * 2));
    bVar9 = (byte)uVar11;
    cVar8 = bVar9 + (9 < (bVar9 & 0xf) | in_AF) * '\x06' +
            (0x99 < bVar9 || !bVar3 && (bVar21 || uVar5 < uVar4)) * '`';
    piVar13 = (int *)CONCAT31((int3)(uVar11 >> 8),cVar8);
    cVar19 = (char)((uint)puVar18 >> 8);
    *(char *)piVar1 = (char)*piVar1 + cVar19;
    *(char *)(piVar14 + 0x4400080) = (char)piVar14[0x4400080] + cVar8;
    *piVar1 = (int)(*piVar1 + (int)puVar18);
    *piVar1 = (int)(pbVar20 + *piVar1);
    _uStack00000004[1] = _uStack00000004[1] + (int)piVar13;
    cRam11001000 = cRam11001000 + cVar8;
    *(char *)puVar18 = (char)*puVar18 + (char)puVar18;
    *piVar13 = (int)(pbVar20 + *piVar13);
    *(char *)puVar18 = (char)*puVar18 + (char)(uVar11 >> 8);
    pcVar15 = (char *)CONCAT22((short)((uint)piVar14 >> 0x10),
                               CONCAT11((char)((uint)piVar14 >> 8) + (char)*piVar13,(char)piVar14));
    *pcVar15 = *pcVar15 + (char)puVar18;
    *(char *)((int)piVar13 + -0x4ffe4fe9) = *(char *)((int)piVar13 + -0x4ffe4fe9) + cVar19;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


