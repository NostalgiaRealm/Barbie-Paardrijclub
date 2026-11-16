
/* ==== FUN_004288c5 @ 004288c5 ==== 
 * signature: undefined FUN_004288c5(void)
 * body: 004288c5-004288c7
 */

/* WARNING: Instruction at (ram,0x004288ed) overlaps instruction at (ram,0x004288ec)
    */
/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Removing unreachable block (ram,0x004288a0) */
/* WARNING: Removing unreachable block (ram,0x004288d0) */
/* WARNING: Removing unreachable block (ram,0x004288e6) */
/* WARNING: Removing unreachable block (ram,0x004288e9) */
/* WARNING: Removing unreachable block (ram,0x004288ed) */
/* WARNING: Removing unreachable block (ram,0x004288ec) */

undefined4 FUN_004288c5(char *param_1,uint *param_2,int param_3)

{
  byte bVar1;
  byte bVar2;
  char cVar3;
  char cVar4;
  undefined3 uVar8;
  uint uVar5;
  char *pcVar6;
  code *UNRECOVERED_JUMPTABLE;
  undefined4 uVar7;
  char *pcVar9;
  int *piVar10;
  char cVar12;
  int unaff_EBX;
  int iVar11;
  int unaff_EBP;
  int unaff_EDI;
  
  iVar11 = unaff_EBX + 1;
  if (iVar11 == 0) {
    param_1[-0x3f] = param_1[-0x3f];
    bVar1 = (byte)param_1;
    *param_1 = *param_1 + bVar1;
    *param_1 = *param_1 + bVar1;
    *param_1 = *param_1 + bVar1;
    *param_1 = *param_1 + bVar1;
    uVar8 = (undefined3)(CONCAT22((short)((uint)param_1 >> 0x10),CONCAT11(bVar1 / 0x89,bVar1)) >> 8)
    ;
    bVar2 = bVar1 % 0x89;
    pcVar9 = (char *)CONCAT31(uVar8,bVar2);
    *pcVar9 = *pcVar9 + bVar2;
    *pcVar9 = *pcVar9 + bVar2;
    *pcVar9 = *pcVar9 + bVar2;
    *pcVar9 = *pcVar9 + bVar2;
    *pcVar9 = *pcVar9 + bVar2;
    *pcVar9 = *pcVar9 + bVar2;
    cVar3 = bVar2 + (char)param_3;
    param_1 = (char *)CONCAT31(uVar8,cVar3);
    *(char **)((int)param_2 + 1) = param_1;
    *param_1 = *param_1 + cVar3;
    param_1[0x70180042] = param_1[0x70180042] + (char)param_3;
    param_3 = param_3 + 1;
    pcVar9 = (char *)(unaff_EBX + 0x41 + unaff_EBP);
    *pcVar9 = *pcVar9 + bVar1 / 0x89;
    pcVar9 = (char *)(unaff_EBX + -0x3e87ffbf + unaff_EBP);
    *pcVar9 = *pcVar9 + (char)param_3;
    param_2 = (uint *)((int)param_2 + 2);
    pcVar9 = (char *)(unaff_EBP + 0x58b80040 + unaff_EDI * 4);
    *pcVar9 = *pcVar9 + cVar3;
  }
  else {
    *param_2 = *param_2 << 4 | *param_2 >> 0x1c;
    unaff_EBP = 0x58b80040;
  }
  param_1[0x100040bc] = param_1[0x100040bc] + (char)((uint)param_1 >> 8);
  uVar5 = (uint)param_1 | *(uint *)(param_3 + 1);
  cVar4 = (char)uVar5;
  pcVar9 = (char *)CONCAT22((short)(uVar5 >> 0x10),CONCAT11(0x49,cVar4));
  *pcVar9 = *pcVar9 + cVar4;
  uVar8 = (undefined3)((uint)pcVar9 >> 8);
  cVar4 = cVar4 + (char)((uint)(param_3 + 3) >> 8);
  pcVar9 = (char *)(iVar11 + param_3 + 4);
  *pcVar9 = *pcVar9 + (char)((uint)(param_3 + 4) >> 8);
  pcVar9 = (char *)(iVar11 + param_3 + 5);
  *pcVar9 = *pcVar9 + 'I';
  pcVar9 = (char *)(CONCAT31(uVar8,cVar4) * 9 + -0x7937ffbe);
  *pcVar9 = *pcVar9 + 'I';
  pcVar9 = (char *)(param_3 + 7);
  LOCK();
  cVar3 = *pcVar9;
  *pcVar9 = cVar4 + (char)((uint)pcVar9 >> 8);
  pcVar9 = (char *)CONCAT31(uVar8,cVar3);
  UNLOCK();
  cVar12 = (char)((uint)iVar11 >> 8);
  pcVar9[(param_3 + 8) * 2 + 0x41] = pcVar9[(param_3 + 8) * 2 + 0x41] + cVar12;
  cVar4 = (char)((uint)param_2 >> 8);
  *pcVar9 = *pcVar9 + cVar4;
  pcVar6 = (char *)CONCAT31(uVar8,cVar3 + (char)param_2);
  *pcVar6 = *pcVar6 + cVar4;
  *param_2 = (uint)TWinControl_virtual_17;
  pcVar9 = (char *)(unaff_EBP + 0x63e40040 + (int)pcVar6 * 4);
  *pcVar9 = *pcVar9 + cVar12;
  bVar1 = (byte)iVar11;
  *pcVar6 = *pcVar6 + bVar1;
  pcVar9 = (char *)((uint)*(undefined6 *)param_2 & 0xffffff6a);
  piVar10 = (int *)(param_3 + 0xc);
  *pcVar9 = *pcVar9 + cVar12;
  *(undefined1 *)param_2 = 0xc0;
  cVar3 = (byte)pcVar9 + bVar1;
  UNRECOVERED_JUMPTABLE = (code *)CONCAT31((int3)((uint)pcVar9 >> 8),cVar3);
  *(undefined1 *)param_2 = 0x28;
  if (!CARRY1((byte)pcVar9,bVar1)) {
    *piVar10 = *piVar10 + 0x58;
    LOCK();
    *(char *)piVar10 = cVar3;
    UNLOCK();
    return 0x41;
  }
  *UNRECOVERED_JUMPTABLE = (code)((char)*UNRECOVERED_JUMPTABLE + cVar3);
                    /* WARNING: Could not recover jumptable at 0x004289fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar7 = (*UNRECOVERED_JUMPTABLE)();
  return uVar7;
}


