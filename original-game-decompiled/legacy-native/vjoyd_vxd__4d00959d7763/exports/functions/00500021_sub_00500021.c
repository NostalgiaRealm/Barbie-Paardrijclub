
/* ==== sub_00500021 @ 00500021 ==== 
 * signature: undefined sub_00500021(void)
 * body: 00500021-0050006e
 */

undefined4 sub_00500021(void)

{
  byte *pbVar1;
  byte *pbVar2;
  undefined **ppuVar3;
  undefined **ppuVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  pbVar1 = BYTE_ARRAY_00100000 + 0xd60;
  do {
    pbVar1[0] = 0;
    pbVar1[1] = 0;
    pbVar1[2] = 0;
    pbVar1[3] = 0;
    pbVar2 = pbVar1 + 0x14;
    *(undefined ***)(pbVar1 + 4) = &PTR_relocation_candidate_003004b9_00400130;
    *(undefined ***)(pbVar1 + 8) = &PTR_relocation_candidate_00300499_00400160;
    pbVar1 = pbVar2;
  } while (pbVar2 < BYTE_ARRAY_00100000 + 0xeb4);
  ppuVar3 = (undefined **)(BYTE_ARRAY_00100000 + 0xec0);
  do {
    *ppuVar3 = (undefined *)0x0;
    ppuVar4 = ppuVar3 + 6;
    ppuVar3[1] = (undefined *)0x0;
    ppuVar3[2] = (undefined *)0x0;
    ppuVar3[3] = (undefined *)&PTR_relocation_candidate_003004b9_00400130;
    ppuVar3[4] = (undefined *)&PTR_relocation_candidate_00300499_00400160;
    ppuVar3[5] = (undefined *)0x0;
    ppuVar3 = ppuVar4;
  } while (ppuVar4 < VxD_service_table);
  return 0;
}


