
/* ==== sub_001016ee @ 001016ee ==== 
 * signature: undefined sub_001016ee(void)
 * body: 001016ee-001017ed
 */

undefined4
sub_001016ee(undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  int local_18;
  undefined4 local_14;
  undefined4 local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 8;
  param_3[1] = 0;
  *param_3 = -0x7ff8ffa9;
  if (((param_2 == 0x18) && (param_4 == 8)) && (param_1 != (undefined4 *)0x0)) {
    local_8 = sub_00100d64(*param_1);
    if (local_8 < 9) {
      iVar1 = relocation_candidate_001011b6(param_1[1],local_8);
      if ((iVar1 != 0) && (param_1[2] != 0)) {
        iVar1 = param_1[1];
        if ((*(int *)(iVar1 + 100) == 0) &&
           ((BYTE_ARRAY_0010029c[local_8 * 0x78 + 0x11c] & 0x10) == 0)) {
          *(undefined4 *)(iVar1 + 100) = 1;
          local_18 = iVar1 + 4;
          local_24 = *param_1;
          local_1c = param_1[2];
          local_10 = param_1[5];
          local_20 = 0x100;
          local_14 = 0;
          sub_00102942(&local_24,0x18,&local_c,4,local_28);
          if (local_c == 0) {
            iVar1 = param_1[1];
            *param_3 = 0;
            param_3[1] = iVar1 + 4;
          }
          else {
            *(int *)(iVar1 + 100) = *(int *)(iVar1 + 100) + -1;
            param_3[1] = 0;
            *param_3 = local_c;
          }
        }
      }
    }
  }
  return 0;
}


