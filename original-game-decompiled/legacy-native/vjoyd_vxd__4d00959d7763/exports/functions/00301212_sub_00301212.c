
/* ==== sub_00301212 @ 00301212 ==== 
 * signature: undefined sub_00301212(void)
 * body: 00301212-003012a3
 */

void sub_00301212(void)

{
  int iVar1;
  undefined **ppuVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int aiStack_24 [5];
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar5 = BYTE_ARRAY_00100000 + 0xd60;
  puVar3 = &stack0xfffffff0;
  do {
    iVar1 = *(int *)pbVar5;
    puVar4 = puVar3;
    if ((iVar1 != 0) && (*(int *)(iVar1 + 4) == 0)) {
      *(undefined4 *)(puVar3 + -4) = *(undefined4 *)(iVar1 + 8);
      puVar4 = puVar3 + -8;
      *(undefined4 *)(puVar3 + -8) = 0;
      *(undefined4 *)(puVar3 + -0xc) = 0x30123b;
      relocation_candidate_00200010();
      *(undefined4 *)(puVar3 + -0xc) = 0;
      *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(*(int *)pbVar5 + 8);
      *(undefined4 *)(puVar3 + -0x14) = 0x301246;
      relocation_candidate_00200008();
      iVar1 = *(int *)pbVar5;
      *(undefined4 *)(puVar3 + -0xc) = 0;
      *(undefined4 *)(puVar3 + -0x10) = *(undefined4 *)(iVar1 + 0xc);
      *(undefined4 *)(puVar3 + -0x14) = 0x301254;
      relocation_candidate_00200008();
      *(undefined4 *)(puVar3 + -0xc) = 0;
      *(int *)(puVar3 + -0x10) = *(int *)pbVar5;
      *(undefined4 *)(puVar3 + -0x14) = 0x30125f;
      relocation_candidate_00200008();
      pbVar5[0] = 0;
      pbVar5[1] = 0;
      pbVar5[2] = 0;
      pbVar5[3] = 0;
      ppuVar2 = *(undefined ***)(pbVar5 + 4);
      if ((ppuVar2 != (undefined **)0x0) && (ppuVar2 != &PTR_relocation_candidate_003004b9_00400130)
         ) {
        *(undefined4 *)(puVar3 + -0xc) = 0;
        *(undefined ***)(puVar3 + -0x10) = ppuVar2;
        *(undefined4 *)(puVar3 + -0x14) = 0x301276;
        relocation_candidate_00200008();
      }
      *(undefined ***)(pbVar5 + 4) = &PTR_relocation_candidate_003004b9_00400130;
      ppuVar2 = *(undefined ***)(pbVar5 + 8);
      if ((ppuVar2 != (undefined **)0x0) && (ppuVar2 != &PTR_relocation_candidate_00300499_00400160)
         ) {
        *(undefined4 *)(puVar3 + -0xc) = 0;
        *(undefined ***)(puVar3 + -0x10) = ppuVar2;
        *(undefined4 *)(puVar3 + -0x14) = 0x30128e;
        relocation_candidate_00200008();
      }
      *(undefined ***)(pbVar5 + 8) = &PTR_relocation_candidate_00300499_00400160;
    }
    pbVar5 = pbVar5 + 0x14;
    puVar3 = puVar4;
  } while (pbVar5 < BYTE_ARRAY_00100000 + 0xeb4);
  return;
}


