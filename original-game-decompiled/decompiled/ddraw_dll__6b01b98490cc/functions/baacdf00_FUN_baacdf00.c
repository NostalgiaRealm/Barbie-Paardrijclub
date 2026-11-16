
/* ==== FUN_baacdf00 @ baacdf00 ==== 
 * signature: undefined4 __cdecl FUN_baacdf00(int * param_1)
 * body: baacdf00-baace1b9
 */

undefined4 __cdecl FUN_baacdf00(int *param_1)

{
  uint uVar1;
  uint *puVar2;
  ushort uVar3;
  uint uVar4;
  ushort uVar5;
  uint *puVar6;
  uint uVar7;
  uint uVar8;
  uint *local_14;
  uint local_10;
  uint *local_c;
  uint local_8;
  uint local_4;
  
  uVar8 = param_1[8];
  uVar4 = uVar8 << 0x10 | uVar8 & 0xffff;
  local_8 = (uint)param_1[1] >> 2;
  local_4 = (param_1[1] & 2U) >> 1;
  uVar1 = 0;
  if (local_8 == 0) {
    local_10 = 0;
  }
  else {
    uVar1 = param_1[7] & 2;
    local_10 = param_1[3] & 2;
    if (local_10 != 0) {
      if (local_4 == 0) {
        local_4 = 1;
        local_8 = local_8 - 1;
      }
      else {
        local_4 = 0;
      }
    }
  }
  local_c = (uint *)param_1[3];
  local_14 = (uint *)param_1[7];
  uVar3 = (ushort)uVar8;
  if (local_10 == uVar1) {
    uVar8 = 0;
    if (param_1[2] != 0) {
      do {
        puVar2 = local_14;
        puVar6 = local_c;
        uVar1 = local_8;
        if (local_10 != 0) {
          if ((ushort)*local_14 != uVar3) {
            *(ushort *)local_c = (ushort)*local_14;
          }
          puVar6 = (uint *)((int)local_c + 2);
          puVar2 = (uint *)((int)local_14 + 2);
        }
        for (; uVar1 != 0; uVar1 = uVar1 - 1) {
          uVar7 = *puVar2;
          if (uVar7 != uVar4) {
            uVar5 = (ushort)(uVar7 >> 0x10);
            if ((ushort)uVar7 == uVar3) {
              *(ushort *)((int)puVar6 + 2) = uVar5;
            }
            else if (uVar5 == uVar3) {
              *(ushort *)puVar6 = (ushort)uVar7;
            }
            else {
              *puVar6 = uVar7;
            }
          }
          puVar2 = puVar2 + 1;
          puVar6 = puVar6 + 1;
        }
        if ((local_4 != 0) && ((ushort)*puVar2 != uVar3)) {
          *(ushort *)puVar6 = (ushort)*puVar2;
        }
        local_14 = (uint *)((int)local_14 + param_1[4]);
        uVar8 = uVar8 + 1;
        local_c = (uint *)((int)local_c + *param_1);
      } while (uVar8 < (uint)param_1[2]);
      return 0;
    }
  }
  else {
    local_10 = 0;
    if (uVar1 == 0) {
      if (param_1[2] != 0) {
        do {
          uVar8 = *local_14;
          if (uVar3 != (ushort)uVar8) {
            *(ushort *)local_c = (ushort)uVar8;
          }
          puVar2 = (uint *)((int)local_c + 2);
          puVar6 = local_14;
          for (uVar1 = local_8; uVar5 = (ushort)(uVar8 >> 0x10), uVar1 != 0; uVar1 = uVar1 - 1) {
            puVar6 = puVar6 + 1;
            uVar7 = uVar8 >> 0x10;
            uVar8 = *puVar6;
            uVar7 = uVar8 << 0x10 | uVar7;
            if (uVar7 != uVar4) {
              if (uVar5 == uVar3) {
                *(ushort *)((int)puVar2 + 2) = (ushort)uVar8;
              }
              else if ((ushort)uVar8 == uVar3) {
                *(ushort *)puVar2 = uVar5;
              }
              else {
                *puVar2 = uVar7;
              }
            }
            puVar2 = puVar2 + 1;
          }
          if ((local_4 != 0) && (uVar5 != uVar3)) {
            *(ushort *)puVar2 = uVar5;
          }
          local_14 = (uint *)((int)local_14 + param_1[4]);
          local_10 = local_10 + 1;
          local_c = (uint *)((int)local_c + *param_1);
        } while (local_10 < (uint)param_1[2]);
      }
    }
    else if (param_1[2] != 0) {
      do {
        puVar2 = (uint *)((int)local_14 + 2);
        uVar8 = (uint)(ushort)*local_14 << 0x10;
        puVar6 = local_c;
        for (uVar1 = local_8; uVar5 = (ushort)(uVar8 >> 0x10), uVar1 != 0; uVar1 = uVar1 - 1) {
          uVar7 = uVar8 >> 0x10;
          uVar8 = *puVar2;
          puVar2 = puVar2 + 1;
          uVar7 = uVar8 << 0x10 | uVar7;
          if (uVar4 != uVar7) {
            if (uVar3 == uVar5) {
              *(ushort *)((int)puVar6 + 2) = (ushort)uVar8;
            }
            else if ((ushort)uVar8 == uVar3) {
              *(ushort *)puVar6 = uVar5;
            }
            else {
              *puVar6 = uVar7;
            }
          }
          puVar6 = puVar6 + 1;
        }
        if ((local_4 != 0) && (uVar3 != uVar5)) {
          *(ushort *)puVar6 = uVar5;
        }
        local_14 = (uint *)((int)local_14 + param_1[4]);
        local_10 = local_10 + 1;
        local_c = (uint *)((int)local_c + *param_1);
      } while (local_10 < (uint)param_1[2]);
      return 0;
    }
  }
  return 0;
}


