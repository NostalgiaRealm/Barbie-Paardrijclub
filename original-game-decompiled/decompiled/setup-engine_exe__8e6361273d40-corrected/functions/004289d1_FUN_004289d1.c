
/* ==== FUN_004289d1 @ 004289d1 ==== 
 * signature: undefined __register FUN_004289d1(undefined * UNRECOVERED_JUMPTABLE, uint * param_2, byte * param_3)
 * body: 004289d1-004289d3
 */

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Instruction at (ram,0x00428ab0) overlaps instruction at (ram,0x00428aae)
    */
/* WARNING: Removing unreachable block (ram,0x00428a88) */
/* WARNING: Removing unreachable block (ram,0x00428a9b) */
/* WARNING: Removing unreachable block (ram,0x004289db) */
/* WARNING: Removing unreachable block (ram,0x004289df) */
/* WARNING: Removing unreachable block (ram,0x004289ef) */
/* WARNING: Removing unreachable block (ram,0x00428a1c) */
/* WARNING: Removing unreachable block (ram,0x00428a23) */
/* WARNING: Removing unreachable block (ram,0x00428a32) */
/* WARNING: Removing unreachable block (ram,0x00428a35) */
/* WARNING: Removing unreachable block (ram,0x00428ab0) */
/* WARNING: Removing unreachable block (ram,0x00428a96) */
/* WARNING: Removing unreachable block (ram,0x004289f2) */

void FUN_004289d1(undefined *UNRECOVERED_JUMPTABLE,uint *param_2,byte *param_3)

{
  char *pcVar1;
  undefined1 uVar2;
  byte bVar3;
  char cVar4;
  char *pcVar5;
  char *pcVar6;
  byte *pbVar7;
  char *extraout_ECX;
  byte bVar8;
  undefined2 uVar9;
  undefined2 extraout_DX;
  undefined4 unaff_EBX;
  undefined4 *unaff_ESI;
  undefined1 *unaff_EDI;
  char *pcVar10;
  char *pcStack_4284;
  char *pcStack_4280;
  byte bStack_4270;
  byte *pbStack_426c;
  char *pcStack_4268;
  uint auStack_425a [4246];
  
  bVar8 = (byte)param_2;
  (&stack0x0000006d)[(int)param_3 * 2] = (&stack0x0000006d)[(int)param_3 * 2] | bVar8;
  UNRECOVERED_JUMPTABLE[0x4305000c] =
       UNRECOVERED_JUMPTABLE[0x4305000c] + (char)UNRECOVERED_JUMPTABLE;
  uVar9 = SUB42(param_2,0);
  out(*unaff_ESI,uVar9);
  uVar2 = in(uVar9);
  *unaff_EDI = uVar2;
  pcVar1 = (char *)(unaff_ESI + 2);
  out(unaff_ESI[1],uVar9);
  uVar2 = in(uVar9);
  unaff_EDI[1] = uVar2;
  pcVar5 = (char *)((uint)UNRECOVERED_JUMPTABLE ^ 0x95);
  pbVar7 = param_3 + 1;
  *pcVar5 = *pcVar5 + (char)pbVar7;
  param_3[0x42] = param_3[0x42] + bVar8;
  pbVar7[(int)param_2 * 2] = pbVar7[(int)param_2 * 2] + (char)unaff_EBX;
  pbVar7 = param_3 + 2;
  *pcVar5 = *pcVar5 + (char)pcVar5;
  *pcVar5 = *pcVar5 + (char)pcVar5;
  pcVar6 = pcVar5 + 0x6f6c6f43;
  pcVar10 = unaff_EDI + 2;
  if (pcVar5 < (char *)0x909390bd) {
    bVar3 = (byte)pcVar6;
    *pcVar6 = *pcVar6 + bVar3;
    *pbVar7 = *pbVar7 | bVar3;
    *param_2 = *param_2 << 1 | *param_2 >> 0x1f;
    *pcVar6 = *pcVar6 + bVar3;
    *pcVar6 = *pcVar6 + bVar3;
    *pcVar6 = *pcVar6 + bVar3;
    *pcVar6 = *pcVar6;
    *pcVar6 = *pcVar6 + bVar3;
    pcVar6 = (char *)((uint)pcVar6 | 0x6f430700);
    pcVar10 = unaff_EDI + 3;
    cVar4 = in(uVar9);
    unaff_EDI[2] = cVar4;
    if (pcVar6 != (char *)0x0) {
      *pcVar6 = *pcVar6 + (char)((uint)unaff_EBX >> 8) * '\x04';
      *pcVar6 = *pcVar6 + bVar3;
      pbVar7 = (byte *)(**(code **)(unaff_EDI + (int)pbVar7 * 2 + 0x44))();
      bVar3 = (byte)pbVar7;
      *extraout_ECX = *extraout_ECX + bVar3;
      *pbVar7 = *pbVar7 + bVar3;
      *pbVar7 = *pbVar7 + bVar3;
      *pbVar7 = *pbVar7 + bVar3;
      *extraout_ECX = *extraout_ECX;
      bVar8 = *pbVar7;
      *pbVar7 = *pbVar7 + bVar3;
      *(byte **)pbVar7 = pbVar7 + (uint)CARRY1(bVar8,bVar3) + *(int *)pbVar7;
      out(*pcVar1,extraout_DX);
      goto code_r0x00428b05;
    }
    out(*pcVar1,uVar9);
    cVar4 = cRam00000000 + bVar3;
    pcVar6 = (char *)CONCAT51(uRam00000001,cVar4);
    cRam00000000 = cVar4;
    unaff_EDI[-0x78dbffbc] = unaff_EDI[-0x78dbffbc] + cVar4;
    pbVar7 = param_3 + 3;
    *pcVar6 = *pcVar6 + cVar4;
    *pcVar6 = *pcVar6 + cVar4;
    pcVar1 = (char *)((int)unaff_ESI + 9);
  }
  pcStack_4280 = pcVar1;
  *pcVar6 = *pcVar6;
  pcVar1 = pcVar6 + 0x4305000e;
  *pcVar1 = *pcVar1 + (char)pcVar6;
  pcStack_4268 = pcVar6;
  pbStack_426c = pbVar7;
  pcStack_4284 = pcVar10;
  bStack_4270 = bVar8;
  if (*pcVar1 != '\0') {
    pcVar6 = (char *)((uint)pcVar6 ^ auStack_425a[(int)pcStack_4280 * 2]);
    pbVar7 = pbVar7 + 1;
    *pcStack_4280 = *pcStack_4280 + (char)pbVar7;
    cVar4 = (char)pcVar6;
    *pcVar6 = *pcVar6 + cVar4;
    *(int *)pbVar7 = *(int *)pbVar7 + 1;
    *pcVar6 = *pcVar6 + cVar4;
    *pcVar6 = *pcVar6 + cVar4;
    *pcVar6 = *pcVar6 + cVar4;
                    /* WARNING: Bad instruction - Truncating control flow here */
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
code_r0x00428b05:
  *pcStack_4268 = *pcStack_4268 + bStack_4270;
  pbStack_426c[(int)(pcStack_4268 + 1)] = pbStack_426c[(int)(pcStack_4268 + 1)] + bStack_4270;
  *pcStack_4284 = *pcStack_4280;
  return;
}


