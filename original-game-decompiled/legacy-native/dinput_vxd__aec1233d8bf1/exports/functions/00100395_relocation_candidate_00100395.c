
/* ==== relocation_candidate_00100395 @ 00100395 ==== 
 * signature: undefined relocation_candidate_00100395(void)
 * body: 00100395-001003a8;001003ad-001003bb;001003c0-001003cd;001003d2-001003d6
 */

void relocation_candidate_00100395(void)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  int extraout_ECX;
  int iVar4;
  int extraout_ECX_00;
  int iVar5;
  undefined4 unaff_EBX;
  undefined4 *puVar6;
  code *pcVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  undefined8 uVar10;
  int aiStack_1c [7];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar8 = 0;
  uVar9 = 1;
  pcVar7 = relocation_candidate_00100386;
  sub_00100350();
  uVar3 = BYTE_ARRAY_00100050._8_4_;
                    /* VxD CALL device=0001 service=00a3; four following bytes are inline operands,
                       not x86 instructions */
  pcVar1 = (code *)swi(0x20);
  uVar10 = (*pcVar1)();
  puVar6 = (undefined4 *)&stack0x00000004;
  iVar4 = extraout_ECX;
  if (!(bool)uVar9) {
    do {
      iVar5 = (int)((ulonglong)uVar10 >> 0x20);
      iVar2 = (int)uVar10;
      if ((*(int *)(iVar2 + 0x24) == iVar4) && (*(int *)(iVar2 + 0x28) == iVar5)) {
        puVar6[-1] = iVar2;
        puVar6[-2] = iVar4;
        puVar6[-3] = iVar5;
        puVar6[-4] = unaff_EBX;
        puVar6[-5] = puVar6;
        puVar6[-6] = pcVar7;
        puVar6[-7] = uVar3;
        puVar6[-8] = uVar8;
                    /* VxD CALL device=0001 service=00a4; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        uVar3 = (*pcVar1)();
        LOCK();
        *puVar6 = uVar3;
        UNLOCK();
        puVar6[-8] = 0x1003c9;
        relocation_candidate_001002f8();
        uVar8 = puVar6[-7];
        uVar3 = puVar6[-6];
        pcVar7 = (code *)puVar6[-5];
        unaff_EBX = puVar6[-3];
        iVar4 = puVar6[-1];
        uVar10 = CONCAT44(puVar6[-2],*puVar6);
      }
      else {
                    /* VxD CALL device=0001 service=00a4; four following bytes are inline operands,
                       not x86 instructions */
        pcVar1 = (code *)swi(0x20);
        uVar10 = (*pcVar1)();
        iVar4 = extraout_ECX_00;
      }
      puVar6 = puVar6 + 1;
    } while ((int)uVar10 != 0);
  }
  return;
}


