
/* ==== sub_001021e9 @ 001021e9 ==== 
 * signature: undefined sub_001021e9(void)
 * body: 001021e9-0010232e
 */

undefined4
sub_001021e9(undefined4 *param_1,int param_2,undefined4 *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 local_24 [4];
  undefined4 local_20;
  int local_1c;
  int local_18;
  int local_14;
  uint local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 0x14) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) &&
     (uVar1 = sub_00100d64(*param_1), uVar1 < 9)) {
    local_8 = relocation_candidate_00100d8d(param_1[2],uVar1);
    iVar2 = relocation_candidate_00100d8d(param_1[3],uVar1);
    iVar3 = relocation_candidate_001011b6(local_8,uVar1);
    if (((((iVar3 != 0) && (iVar3 = relocation_candidate_001011b6(iVar2,uVar1), iVar3 != 0)) &&
         ((*(int *)(iVar2 + 0x10) == *(int *)(local_8 + 0x10) &&
          ((*(int *)(iVar2 + 0x14) == *(int *)(local_8 + 0x14) &&
           (sub_00100dce(param_1[1],&local_c,local_24), local_c != -1)))))) &&
        (local_10 = param_1[4], local_10 != 0)) &&
       ((((local_10 & 1) == 0 || ((local_10 & 2) == 0)) && (((byte)local_10 & 2 | 1) != 0)))) {
      iVar3 = uVar1 * 0x78;
      local_1c = *(int *)(BYTE_ARRAY_0010029c + iVar3 + 0x128) + local_c * 0xb4;
      if ((*(byte *)(local_1c + 8) & 1) != 0) {
        *param_3 = 0x88760028;
        return 0;
      }
      local_18 = local_8;
      local_20 = 0x14;
      local_14 = iVar2;
      uVar4 = relocation_candidate_00100ee4
                        (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar3 + 0x178),
                         *(undefined4 *)(BYTE_ARRAY_0010029c + iVar3 + 0x120),&local_20,0);
      *param_3 = uVar4;
      return 0;
    }
  }
  *param_3 = 0x80070057;
  return 0;
}


