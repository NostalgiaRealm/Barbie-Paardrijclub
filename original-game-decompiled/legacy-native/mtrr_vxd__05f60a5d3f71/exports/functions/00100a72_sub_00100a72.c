
/* ==== sub_00100a72 @ 00100a72 ==== 
 * signature: undefined sub_00100a72(void)
 * body: 00100a72-00100b33
 */

void sub_00100a72(undefined4 *param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  iVar1 = ((BYTE_ARRAY_00100000._8_4_ & 0xff) + 1) * 0x10;
  uVar2 = relocation_candidate_00100230(iVar1,0);
  param_1[7] = uVar2;
  if (param_1[7] == 0) {
    *param_1 = 0xc000009a;
  }
  else {
    relocation_candidate_00100490(param_1[7],0,iVar1);
    uVar3 = (uint)BYTE_ARRAY_00100000[0x13];
    *(byte *)(param_1 + 8) = BYTE_ARRAY_00100000[0x13];
    uVar2 = relocation_candidate_00100230(uVar3 * 0x18,0);
    param_1[9] = uVar2;
    if (param_1[9] == 0) {
      *param_1 = 0xc000009a;
    }
    else {
      sub_001004f0(param_1[9],BYTE_ARRAY_00100000._24_4_,uVar3 * 0x18);
    }
  }
  return;
}


