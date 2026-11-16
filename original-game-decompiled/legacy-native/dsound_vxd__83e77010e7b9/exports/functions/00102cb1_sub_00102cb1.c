
/* ==== sub_00102cb1 @ 00102cb1 ==== 
 * signature: undefined sub_00102cb1(void)
 * body: 00102cb1-00102d74
 */

undefined4
sub_00102cb1(undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  uint uVar1;
  int iVar2;
  undefined1 local_1c [4];
  undefined4 local_18;
  int local_14;
  undefined4 local_10;
  int local_c;
  int local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 8;
  if ((((param_2 == 8) && (param_4 == 8)) && (param_1 != (undefined4 *)0x0)) &&
     ((uVar1 = sub_00100d64(*param_1), uVar1 < 9 &&
      (sub_00100dce(param_1[1],&local_8,local_1c), local_8 != -1)))) {
    local_18 = 8;
    local_10 = 8;
    iVar2 = uVar1 * 0x78;
    local_14 = *(int *)(BYTE_ARRAY_0010029c + iVar2 + 0x128) + local_8 * 0xb4;
    iVar2 = relocation_candidate_00100ee4
                      (*(undefined4 *)(BYTE_ARRAY_0010029c + iVar2 + 0x17c),
                       *(undefined4 *)(BYTE_ARRAY_0010029c + iVar2 + 0x120),&local_18,&local_10);
    if (iVar2 != 0) {
      *param_3 = iVar2;
      return 0;
    }
    param_3[1] = local_c;
    *param_3 = 0;
    return 0;
  }
  *param_3 = -0x7ff8ffa9;
  return 0;
}


