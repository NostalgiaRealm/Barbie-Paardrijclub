
/* ==== relocation_candidate_00100954 @ 00100954 ==== 
 * signature: undefined relocation_candidate_00100954(void)
 * body: 00100954-00100a71
 */

void relocation_candidate_00100954
               (undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined1 param_6)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  uVar1 = BYTE_ARRAY_00100000._24_4_;
  if (BYTE_ARRAY_00100000[0x14] <= BYTE_ARRAY_00100000[0x13]) {
    iVar2 = ((uint)BYTE_ARRAY_00100000[0x14] * 3 + 0xc) * 8;
    iVar3 = relocation_candidate_00100230(iVar2,0);
    if (iVar3 == 0) {
      *param_1 = 0xc000009a;
      return;
    }
    relocation_candidate_00100490(iVar3,0,iVar2);
    sub_001004f0(iVar3,uVar1,(uint)BYTE_ARRAY_00100000[0x14] * 0x18);
    BYTE_ARRAY_00100000[0x14] = BYTE_ARRAY_00100000[0x14] + 4;
    BYTE_ARRAY_00100000._24_4_ = iVar3;
    relocation_candidate_00100260(uVar1,0);
  }
  puVar4 = (undefined4 *)((uint)BYTE_ARRAY_00100000[0x13] * 0x18 + BYTE_ARRAY_00100000._24_4_);
  *puVar4 = param_2;
  puVar4[1] = param_3;
  iVar2 = (uint)BYTE_ARRAY_00100000[0x13] * 0x18 + BYTE_ARRAY_00100000._24_4_;
  *(undefined4 *)(iVar2 + 8) = param_4;
  *(undefined4 *)(iVar2 + 0xc) = param_5;
  *(undefined1 *)(BYTE_ARRAY_00100000._24_4_ + 0x10 + (uint)BYTE_ARRAY_00100000[0x13] * 0x18) =
       param_6;
  BYTE_ARRAY_00100000[0x13] = BYTE_ARRAY_00100000[0x13] + 1;
  return;
}


