
/* ==== sub_001017ee @ 001017ee ==== 
 * signature: undefined sub_001017ee(void)
 * body: 001017ee-0010190a
 */

undefined4
sub_001017ee(undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int *piVar1;
  int iVar2;
  undefined1 local_28 [4];
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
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
      iVar2 = local_8 * 0x78;
      if (((uint)param_1[1] < *(uint *)(BYTE_ARRAY_0010029c + iVar2 + 0x134)) && (param_1[2] != 0))
      {
        piVar1 = (int *)(*(int *)(BYTE_ARRAY_0010029c + iVar2 + 0x128) + 0xb0 + param_1[1] * 0xb4);
        if ((*piVar1 == 0) && ((BYTE_ARRAY_0010029c[iVar2 + 0x11c] & 0x10) == 0)) {
          *piVar1 = 1;
          local_24 = *param_1;
          local_1c = param_1[2];
          local_20 = 0x200;
          local_18 = relocation_candidate_00100dbe(param_1[1],local_8);
          local_10 = param_1[5];
          local_14 = 0;
          sub_00102942(&local_24,0x18,&local_c,4,local_28);
          if (local_c == 0) {
            iVar2 = relocation_candidate_00100dbe(param_1[1],local_8);
            param_3[1] = iVar2;
            *param_3 = 0;
          }
          else {
            *piVar1 = *piVar1 + -1;
            param_3[1] = 0;
            *param_3 = local_c;
          }
        }
      }
    }
  }
  return 0;
}


