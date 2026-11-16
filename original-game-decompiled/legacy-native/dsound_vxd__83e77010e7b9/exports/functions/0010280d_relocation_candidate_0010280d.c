
/* ==== relocation_candidate_0010280d @ 0010280d ==== 
 * signature: undefined relocation_candidate_0010280d(void)
 * body: 0010280d-001028d1
 */

undefined4
relocation_candidate_0010280d
          (undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 8) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) &&
     (uVar1 = sub_00100d64(*param_1), uVar1 < 9)) {
    iVar2 = relocation_candidate_00100d8d(param_1[1],uVar1);
    iVar3 = relocation_candidate_001011b6(iVar2,uVar1);
    if (iVar3 != 0) {
      if ((*(byte *)(iVar2 + 0x5c) & 2) == 0) {
        *param_3 = 0;
        return 0;
      }
      local_c = 8;
      local_8 = iVar2;
      iVar3 = relocation_candidate_00100ee4
                        (*(undefined4 *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 400),
                         *(undefined4 *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x120),&local_c,0);
      if (iVar3 != 0) {
        *param_3 = 0x8876021c;
        return 0;
      }
      *(byte *)(iVar2 + 0x5c) = *(byte *)(iVar2 + 0x5c) & 0xfd;
      *param_3 = 0;
      return 0;
    }
  }
  *param_3 = 0x80070057;
  return 0;
}


