
/* ==== relocation_candidate_00102617 @ 00102617 ==== 
 * signature: undefined relocation_candidate_00102617(void)
 * body: 00102617-0010280c
 */

undefined4
relocation_candidate_00102617
          (undefined4 *param_1,int param_2,int *param_3,int param_4,undefined4 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  bool bVar4;
  undefined4 local_40;
  int local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  int local_28;
  undefined4 local_24;
  int local_20;
  undefined4 local_1c;
  int local_18;
  uint local_14;
  uint local_10;
  int local_c;
  uint local_8;
  
                    /* Ghidra recovered entry from prior analysis; corroborated with Capstone;
                       reconstructed synthetic analysis address */
  *param_5 = 4;
  if ((((param_2 == 0x2c) && (param_4 == 4)) && (param_1 != (undefined4 *)0x0)) &&
     (local_8 = sub_00100d64(*param_1), local_8 < 9)) {
    local_c = local_8 * 0x78;
    if (*(int *)(BYTE_ARRAY_0010029c + local_c + 400) == 0) {
      *param_3 = -0x7789ffd8;
      return 0;
    }
    if (((param_1[9] - param_1[7]) + param_1[2] == param_1[4]) &&
       ((param_1[5] - param_1[3]) + param_1[8] == param_1[10])) {
      iVar1 = relocation_candidate_00100d8d(param_1[1],local_8);
      iVar2 = relocation_candidate_00100d8d(param_1[6],local_8);
      iVar3 = relocation_candidate_001011b6(iVar1,local_8);
      if ((iVar3 != 0) &&
         (((int)param_1[4] <= *(int *)(iVar1 + 0x10) && ((int)param_1[5] <= *(int *)(iVar1 + 0x14)))
         )) {
        if (((*(uint *)(iVar1 + 4) & 0x800) != 0) && (*(int *)(iVar1 + 0x38) == 0)) {
          *param_3 = -0x7789fd58;
          return 0;
        }
        bVar4 = (*(uint *)(iVar1 + 4) & 0x20000800) == 0;
        local_10 = (uint)bVar4;
        local_14 = (uint)!bVar4;
        iVar3 = relocation_candidate_001011b6(iVar2,local_8);
        if (((iVar3 != 0) && (local_20 = param_1[9], local_20 <= *(int *)(iVar2 + 0x10))) &&
           (local_18 = param_1[10], local_18 <= *(int *)(iVar2 + 0x14))) {
          if (((*(uint *)(iVar2 + 4) & 0x800) != 0) && (*(int *)(iVar2 + 0x38) == 0)) {
            *param_3 = -0x7789fd58;
            return 0;
          }
          if ((*(uint *)(iVar2 + 4) & 0x20000800) == 0) {
            local_10 = local_10 + 1;
          }
          else {
            local_14 = local_14 + 1;
          }
          if ((local_14 == 1) && (local_10 == 1)) {
            local_38 = param_1[2];
            local_40 = 0x2c;
            local_34 = param_1[4];
            local_30 = param_1[3];
            local_1c = param_1[8];
            local_2c = param_1[5];
            local_24 = param_1[7];
            local_3c = iVar1;
            local_28 = iVar2;
            iVar3 = relocation_candidate_00100ee4
                              (*(undefined4 *)(BYTE_ARRAY_0010029c + local_c + 0x18c),
                               *(undefined4 *)(BYTE_ARRAY_0010029c + local_c + 0x120),&local_40,0);
            if (iVar3 != 0) {
              *param_3 = iVar3;
              return 0;
            }
            *(byte *)(iVar1 + 0x5c) = *(byte *)(iVar1 + 0x5c) | 2;
            *(byte *)(iVar2 + 0x5c) = *(byte *)(iVar2 + 0x5c) | 2;
            *param_3 = 0;
            return 0;
          }
        }
      }
    }
  }
  *param_3 = -0x7ff8ffa9;
  return 0;
}


