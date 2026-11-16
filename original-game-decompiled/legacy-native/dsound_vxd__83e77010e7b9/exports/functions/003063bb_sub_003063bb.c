
/* ==== sub_003063bb @ 003063bb ==== 
 * signature: undefined sub_003063bb(void)
 * body: 003063bb-00306400
 */

undefined4 sub_003063bb(void)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  int iVar6;
  undefined4 *puVar7;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar5 = 0;
  puVar7 = (undefined4 *)0x0;
  iVar6 = 0;
  do {
    puVar4 = (undefined4 *)(BYTE_ARRAY_00100000._32_4_ + iVar6);
    if (puVar4[1] == 0) {
      uVar2 = puVar4[2];
      uVar1 = uVar2 + 1;
      puVar4[2] = uVar1;
      if (uVar5 <= uVar2) {
        uVar5 = uVar1;
        puVar7 = puVar4;
      }
    }
    iVar6 = iVar6 + 0xc;
  } while (iVar6 < 0x78);
  uVar3 = 0;
  if (puVar7 != (undefined4 *)0x0) {
    puVar7[1] = 1;
    uVar3 = *puVar7;
  }
  return uVar3;
}


