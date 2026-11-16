
/* ==== FUN_50028770 @ 50028770 ==== 
 * signature: undefined4 __cdecl FUN_50028770(int param_1, int * param_2, int * param_3, int * param_4)
 * body: 50028770-50028a73
 */

undefined4 __cdecl FUN_50028770(int param_1,int *param_2,int *param_3,int *param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int *piVar8;
  int local_3c;
  int local_38;
  int local_34;
  int local_30;
  int local_2c;
  int local_28;
  int local_24;
  char *local_20;
  int local_1c;
  int local_18;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  local_3c = *param_2;
  local_34 = *param_3;
  local_10 = *(int *)(param_1 + 0x2c);
  iVar1 = *(int *)(param_1 + 0x30);
  local_14 = *(int *)(param_1 + 0x34);
  local_8 = *(int *)(param_1 + 0x38);
  local_20 = *(char **)(param_1 + 0x3c);
  local_28 = 0;
  local_24 = 0;
  local_38 = 0;
  local_1c = 0;
  local_18 = 0;
  if (0 < local_8) {
    local_30 = 0x20;
    do {
      bVar2 = false;
      iVar7 = 0;
      local_2c = local_24;
      local_38 = local_24;
      if (0 < local_14) {
        iVar6 = 0x20;
        iVar5 = local_24 << 4;
        do {
          if (*local_20 == '\0') {
            if (bVar2) {
              if (local_34 == local_38) {
                local_34 = local_34 + 10;
                uVar4 = FUN_50010ee0(&local_3c,local_34 * 0x10);
                if (uVar4 != 0) {
                  *param_2 = local_3c;
                  *param_3 = local_34 + -10;
                  return DAT_50051afc;
                }
              }
              *(int *)(local_3c + iVar5) = local_1c << 5;
              *(int *)(local_3c + 4 + iVar5) = local_30 + -0x20;
              iVar3 = iVar6;
              if (local_10 <= iVar6) {
                iVar3 = local_10;
              }
              *(int *)(local_3c + 8 + iVar5) = iVar3;
              iVar3 = local_30;
              if (iVar1 <= local_30) {
                iVar3 = iVar1;
              }
              iVar5 = iVar5 + 0x10;
              local_38 = local_38 + 1;
              *(int *)(local_3c + -4 + iVar5) = iVar3;
              bVar2 = false;
            }
          }
          else if (!bVar2) {
            bVar2 = true;
            local_1c = iVar7;
          }
          iVar6 = iVar6 + 0x20;
          iVar7 = iVar7 + 1;
          local_20 = local_20 + 1;
        } while (iVar7 < local_14);
      }
      if (bVar2) {
        if (local_34 == local_38) {
          local_34 = local_34 + 10;
          uVar4 = FUN_50010ee0(&local_3c,local_34 * 0x10);
          if (uVar4 != 0) {
            *param_2 = local_3c;
            *param_3 = local_34 + -10;
            return DAT_50051afc;
          }
        }
        iVar5 = local_38 * 0x10;
        iVar7 = (iVar7 + 1) * 0x20;
        *(int *)(local_3c + iVar5) = local_1c << 5;
        *(int *)(local_3c + 4 + iVar5) = local_30 + -0x20;
        if (local_10 <= iVar7) {
          iVar7 = local_10;
        }
        *(int *)(local_3c + 8 + iVar5) = iVar7;
        iVar7 = local_30;
        if (iVar1 <= local_30) {
          iVar7 = iVar1;
        }
        *(int *)(local_3c + 0xc + iVar5) = iVar7;
        local_38 = local_38 + 1;
      }
      if ((local_2c < local_38) && (iVar7 = local_38 - local_2c, local_28 + iVar7 == local_24)) {
        iVar5 = local_28 * 0x10;
        piVar8 = (int *)(local_2c * 0x10 + local_3c);
        if (piVar8[1] != *(int *)(iVar5 + 0xc + local_3c)) goto LAB_500289d4;
        local_c = 1;
        iVar6 = iVar7;
        if (0 < iVar7) {
          do {
            if ((*piVar8 != *(int *)(iVar5 + local_3c)) ||
               (piVar8[2] != ((int *)(iVar5 + local_3c))[2])) {
              local_c = 0;
            }
            piVar8 = piVar8 + 4;
            iVar6 = iVar6 + -1;
            local_4 = iVar7;
          } while (iVar6 != 0);
        }
        if (local_c == 0) goto LAB_500289d4;
        if (0 < iVar7) {
          iVar6 = local_30;
          if (iVar1 <= local_30) {
            iVar6 = iVar1;
          }
          do {
            iVar7 = iVar7 + -1;
            *(int *)(local_3c + 0xc + iVar5) = iVar6;
          } while (iVar7 != 0);
        }
      }
      else {
LAB_500289d4:
        local_28 = local_2c;
        local_24 = local_38;
      }
      local_30 = local_30 + 0x20;
      local_18 = local_18 + 1;
      local_38 = local_24;
    } while (local_18 < local_8);
  }
  *param_2 = local_3c;
  *param_3 = local_34;
  *param_4 = local_38;
  return 0;
}


