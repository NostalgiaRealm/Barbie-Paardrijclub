
/* ==== relocation_candidate_00101fb7 @ 00101fb7 ==== 
 * signature: undefined relocation_candidate_00101fb7(void)
 * body: 00101fb7-001020e7
 */

undefined4
relocation_candidate_00101fb7
          (undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 0x30;
  if ((((param_2 == 8) && (param_4 == 0x30)) && (param_1 != (undefined4 *)0x0)) &&
     (uVar1 = sub_00100d64(*param_1), uVar1 < 9)) {
    iVar2 = relocation_candidate_00100d8d(param_1[1],uVar1);
    iVar3 = relocation_candidate_001011b6(iVar2,uVar1);
    if (iVar3 != 0) {
      if (*(int *)(iVar2 + 0xc) == 0) {
        param_3[4] = 0;
        *param_3 = -0x7fffbfff;
        return 0;
      }
      local_14 = 8;
      local_c = 8;
      local_8 = *(int *)(iVar2 + 0xc);
      if ((*(int *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x170) != 0) &&
         (local_10 = iVar2,
         iVar3 = relocation_candidate_00100ee4
                           (*(int *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x170),
                            *(undefined4 *)(BYTE_ARRAY_0010029c + uVar1 * 0x78 + 0x120),&local_14,
                            &local_c), iVar3 != 0)) {
        param_3[4] = 0;
        *param_3 = iVar3;
        return 0;
      }
      param_3[1] = *(int *)(iVar2 + 0x14);
      param_3[2] = *(int *)(iVar2 + 0x10);
      param_3[3] = *(int *)(iVar2 + 0x18);
      param_3[4] = local_8;
      param_3[5] = *(int *)(iVar2 + 4);
      param_3[6] = *(int *)(iVar2 + 0x44);
      param_3[7] = *(int *)(iVar2 + 0x48);
      param_3[8] = *(int *)(iVar2 + 0x4c);
      param_3[9] = *(int *)(iVar2 + 0x50);
      param_3[10] = *(int *)(iVar2 + 0x54);
      param_3[0xb] = *(int *)(iVar2 + 0x58);
      *param_3 = 0;
      return 0;
    }
    param_3[4] = 0;
  }
  *param_3 = -0x7ff8ffa9;
  return 0;
}


