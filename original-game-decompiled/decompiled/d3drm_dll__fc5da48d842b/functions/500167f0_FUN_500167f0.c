
/* ==== FUN_500167f0 @ 500167f0 ==== 
 * signature: undefined4 __cdecl FUN_500167f0(int param_1)
 * body: 500167f0-50016a25
 */

undefined4 __cdecl FUN_500167f0(int param_1)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_1c;
  int local_18;
  int local_14;
  int local_10;
  undefined4 *local_c;
  undefined4 *local_8;
  int *local_4;
  
  if (*(int *)(param_1 + 0xc0) != 0) {
    local_10 = 0;
    if (0 < *(int *)(param_1 + 0xb8)) {
      local_14 = 0;
      do {
        puVar6 = (undefined4 *)(*(int *)(param_1 + 0xc0) + local_14);
        if ((puVar6[0x13] == 0) || (*(int *)(puVar6[0x13] + 0x10) == 0)) {
          FUN_50021ad0((int)puVar6,1);
        }
        else {
          puVar6[0x11] = 0;
          uVar2 = FUN_50010e20((int *)&local_1c,0x58);
          puVar1 = local_1c;
          if (uVar2 != 0) {
            return DAT_50051afc;
          }
          puVar7 = puVar6;
          puVar8 = local_1c;
          for (iVar4 = 0x16; iVar4 != 0; iVar4 = iVar4 + -1) {
            *puVar8 = *puVar7;
            puVar7 = puVar7 + 1;
            puVar8 = puVar8 + 1;
          }
          if ((int)puVar6[6] < 4) {
            local_1c[8] = local_1c + 0xb;
            local_1c[9] = local_1c + 0xe;
          }
          if (local_1c[0x13] != 0) {
            *(undefined4 **)(local_1c[0x13] + 0x2c) = local_1c;
          }
          local_18 = 0;
          local_4 = local_1c + 6;
          if (0 < (int)local_1c[6]) {
            iVar4 = 0;
            do {
              uVar2 = FUN_50010e20((int *)&local_c,0x24);
              if ((uVar2 != 0) || (uVar2 = FUN_50010e20((int *)&local_8,0xc), uVar2 != 0)) {
                return DAT_50051afc;
              }
              puVar6 = (undefined4 *)(puVar1[8] + iVar4);
              iVar4 = iVar4 + 4;
              puVar6 = (undefined4 *)*puVar6;
              puVar7 = local_c;
              for (iVar5 = 9; iVar5 != 0; iVar5 = iVar5 + -1) {
                *puVar7 = *puVar6;
                puVar6 = puVar6 + 1;
                puVar7 = puVar7 + 1;
              }
              local_18 = local_18 + 1;
              *(undefined4 **)(puVar1[8] + -4 + iVar4) = local_c;
              puVar6 = *(undefined4 **)(puVar1[9] + -4 + iVar4);
              *local_8 = *puVar6;
              local_8[1] = puVar6[1];
              local_8[2] = puVar6[2];
              *(undefined4 **)(puVar1[9] + -4 + iVar4) = local_8;
            } while (local_18 < *local_4);
          }
        }
        local_14 = local_14 + 0x58;
        local_10 = local_10 + 1;
      } while (local_10 < *(int *)(param_1 + 0xb8));
    }
    FUN_50010ea0(*(int *)(param_1 + 0xc0));
  }
  if (*(int *)(param_1 + 0xb4) != 0) {
    FUN_50011100(*(int *)(param_1 + 0xb4));
  }
  if (*(int *)(param_1 + 0xcc) != 0) {
    FUN_50010ea0(*(int *)(param_1 + 0xcc));
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    FUN_50010ea0(*(int *)(param_1 + 0xd8));
  }
  puVar6 = *(undefined4 **)(param_1 + 0xe0);
  while (puVar6 != (undefined4 *)0x0) {
    FUN_5001a220(puVar6);
    puVar6 = *(undefined4 **)(param_1 + 0xe0);
  }
  uVar3 = (**(code **)(PTR_PTR_5004e760 + 0x1c))(param_1);
  return uVar3;
}


