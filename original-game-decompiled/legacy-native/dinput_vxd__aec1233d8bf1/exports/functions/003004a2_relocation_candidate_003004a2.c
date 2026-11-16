
/* ==== relocation_candidate_003004a2 @ 003004a2 ==== 
 * signature: undefined relocation_candidate_003004a2(void)
 * body: 003004a2-003004d1
 */

undefined4 relocation_candidate_003004a2(void)

{
  byte *pbVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int unaff_ESI;
  undefined4 *puVar5;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar3 = BYTE_ARRAY_00100050._456_4_;
  if (BYTE_ARRAY_00100050._464_4_ == -1) {
    puVar5 = (undefined4 *)BYTE_ARRAY_00100050._456_4_;
    for (iVar4 = 0x40; iVar4 != 0; iVar4 = iVar4 + -1) {
      *puVar5 = 0;
      puVar5 = puVar5 + 1;
    }
    uVar2 = *(uint *)(*(int *)(unaff_ESI + 0x10) + 4);
    if ((uVar2 & 1) != 0) {
      pbVar1 = (byte *)(uVar3 + 0x70);
      *pbVar1 = *pbVar1 | 0x80;
    }
    if ((uVar2 & 2) != 0) {
      pbVar1 = (byte *)(uVar3 + 0x3a);
      *pbVar1 = *pbVar1 | 0x80;
    }
  }
  return 0;
}


