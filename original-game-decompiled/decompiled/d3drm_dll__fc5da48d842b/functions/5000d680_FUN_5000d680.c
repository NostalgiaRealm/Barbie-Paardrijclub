
/* ==== FUN_5000d680 @ 5000d680 ==== 
 * signature: uint __cdecl FUN_5000d680(uint * param_1, uint param_2, uint param_3, uint param_4, int param_5, uint * param_6)
 * body: 5000d680-5000da58
 */

uint __cdecl
FUN_5000d680(uint *param_1,uint param_2,uint param_3,uint param_4,int param_5,uint *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint *local_2c;
  int local_28;
  undefined4 *local_24;
  int local_20;
  int local_1c;
  uint local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  uint local_c;
  uint local_8;
  int local_4;
  
  local_24 = (undefined4 *)0x0;
  if (param_4 == 0) {
    iVar3 = 0;
    for (uVar1 = param_3; uVar1 != 0; uVar1 = uVar1 - 1) {
      iVar3 = iVar3 + *(int *)(param_5 + iVar3 * 4) + 1;
    }
    local_18 = iVar3 + param_3 * -3;
    uVar1 = param_3 * 6;
    uVar8 = FUN_50010e20((int *)&local_24,uVar1);
    if (uVar8 == 0) {
      puVar5 = local_24;
      for (uVar8 = uVar1 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
        *puVar5 = 0;
        puVar5 = puVar5 + 1;
      }
      for (uVar1 = uVar1 & 3; uVar1 != 0; uVar1 = uVar1 - 1) {
        *(undefined1 *)puVar5 = 0;
        puVar5 = (undefined4 *)((int)puVar5 + 1);
      }
      if (local_24 != (undefined4 *)0x0) goto LAB_5000d725;
    }
    return DAT_50051afc;
  }
  if (param_4 < 3) {
    uVar1 = FUN_500134b0(0x88760316);
    return uVar1;
  }
  local_18 = (param_4 - 2) * param_3;
LAB_5000d725:
  uVar1 = FUN_50010e20((int *)&local_2c,0x58);
  if (uVar1 == 0) {
    puVar7 = local_2c;
    for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
      *puVar7 = 0;
      puVar7 = puVar7 + 1;
    }
    if (local_2c != (uint *)0x0) {
      uVar1 = FUN_50010e20((int *)&local_10,param_2 * 0x24);
      if (uVar1 == 0) {
        puVar5 = local_10;
        for (uVar1 = param_2 * 0x24 >> 2; uVar1 != 0; uVar1 = uVar1 - 1) {
          *puVar5 = 0;
          puVar5 = puVar5 + 1;
        }
        for (iVar3 = 0; iVar3 != 0; iVar3 = iVar3 + -1) {
          *(undefined1 *)puVar5 = 0;
          puVar5 = (undefined4 *)((int)puVar5 + 1);
        }
        if ((local_10 != (undefined4 *)0x0) &&
           (uVar1 = FUN_50010e20((int *)&local_14,local_18 << 3), uVar1 == 0)) {
          puVar5 = local_14;
          for (iVar3 = (local_18 & 0x1fffffff) << 1; iVar3 != 0; iVar3 = iVar3 + -1) {
            *puVar5 = 0;
            puVar5 = puVar5 + 1;
          }
          if (local_14 != (undefined4 *)0x0) {
            if (param_6 != (uint *)0x0) {
              local_8 = *param_1 + 1;
              uVar1 = FUN_50010ee0(param_1 + 0xb,local_8 * 4);
              if (uVar1 != 0) {
                return DAT_50051afc;
              }
              *(undefined4 *)(param_1[0xb] + *param_1 * 4) = 0;
            }
            local_20 = 0;
            local_28 = 0;
            if (param_3 != 0) {
              local_1c = 0;
              local_c = param_3;
              uVar1 = param_4;
              do {
                if (param_4 == 0) {
                  local_28 = local_28 + 1;
                  uVar1 = *(uint *)(param_5 + -4 + local_28 * 4);
                  *(int *)((int)local_24 + local_1c) = local_20;
                  *(short *)((int)local_24 + local_1c + 4) = (short)uVar1 + -2;
                }
                uVar8 = 2;
                local_4 = local_28;
                iVar2 = local_28 + 1;
                iVar3 = iVar2;
                if (2 < uVar1) {
                  puVar5 = (undefined4 *)(param_5 + iVar2 * 4);
                  iVar4 = local_20 << 3;
                  local_20 = local_20 + (uVar1 - 2);
                  do {
                    puVar6 = (undefined2 *)((int)local_14 + iVar4);
                    *puVar6 = (short)*(undefined4 *)(param_5 + local_28 * 4);
                    puVar6[1] = (short)*puVar5;
                    puVar6[2] = (short)puVar5[1];
                    puVar6[3] = 0x200;
                    if (uVar8 == 2) {
                      puVar6[3] = 0x300;
                    }
                    if (uVar1 - uVar8 == 1) {
                      *(byte *)((int)puVar6 + 7) = *(byte *)((int)puVar6 + 7) | 4;
                    }
                    if ((3 < uVar1) && (uVar1 < 0x1e)) {
                      if (uVar8 == 2) {
                        if (param_4 != 0) {
                          puVar6[3] = puVar6[3] | (short)uVar1 - 3U;
                        }
                      }
                      else {
                        *(byte *)(puVar6 + 3) = *(byte *)(puVar6 + 3) | 0x1f;
                      }
                    }
                    iVar4 = iVar4 + 8;
                    puVar5 = puVar5 + 1;
                    uVar8 = uVar8 + 1;
                    iVar3 = iVar2 + (uVar1 - 2);
                  } while (uVar8 < uVar1);
                }
                local_28 = iVar3;
                local_28 = local_28 + 1;
                local_1c = local_1c + 6;
                local_c = local_c - 1;
              } while (local_c != 0);
            }
            local_2c[4] = param_3;
            local_2c[1] = param_2;
            local_2c[2] = (uint)local_10;
            local_2c[3] = param_4;
            local_2c[5] = (uint)local_24;
            local_2c[6] = local_18;
            local_2c[7] = (uint)local_14;
            local_2c[9] = 0xffffffff;
            local_2c[0xe] = 0x89;
            local_2c[0x11] = 0xffffffff;
            param_1[4] = param_1[4] | 1;
            if (param_6 == (uint *)0x0) {
              uVar1 = param_1[5];
              param_1[5] = uVar1 - 1;
              *local_2c = uVar1 - 1;
              local_2c[0xe] = 0;
              local_2c[0x10] = param_1[2];
              param_1[2] = (uint)local_2c;
              FUN_5000da60(param_1,0);
              return 0;
            }
            *local_2c = *param_1;
            *param_1 = local_8;
            param_1[1] = param_1[1] + param_3;
            *param_6 = *local_2c;
            if (param_1[2] == 0) {
              param_1[2] = (uint)local_2c;
            }
            else {
              *(uint **)(param_1[3] + 0x40) = local_2c;
            }
            param_1[3] = (uint)local_2c;
            local_2c[0x10] = 0;
            return 0;
          }
        }
      }
    }
  }
  return DAT_50051afc;
}


