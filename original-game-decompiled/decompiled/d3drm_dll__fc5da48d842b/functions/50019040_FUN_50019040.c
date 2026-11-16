
/* ==== FUN_50019040 @ 50019040 ==== 
 * signature: undefined4 __stdcall FUN_50019040(int param_1, int param_2)
 * body: 50019040-50019283
 */

undefined4 FUN_50019040(int param_1,int param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int local_14;
  int local_10;
  int local_c;
  int local_8;
  int local_4;
  
  uVar2 = FUN_50013530(&local_14,param_1,&PTR_PTR_5004e760);
  if (uVar2 == 0) {
    uVar2 = FUN_50013530(&local_4,param_2,&PTR_DAT_5004f6f0);
    if (uVar2 == 0) {
      puVar8 = *(undefined4 **)(local_4 + 0x2c);
      uVar5 = *(undefined4 *)(local_14 + 0xa4);
      if (puVar8[0x11] != 0) {
        return 0x88760310;
      }
      puVar8[0x11] = local_14;
      if (3 < (int)puVar8[6]) {
        uVar5 = 0;
      }
      *(undefined4 *)(local_14 + 0xa4) = uVar5;
      iVar3 = FUN_50016f00(local_14,puVar8[6],puVar8[6],1);
      if (iVar3 != 0) {
        FUN_50013fd0(local_4);
        puVar8[0x11] = 0;
        return DAT_50051afc;
      }
      puVar1 = (undefined4 *)(*(int *)(local_14 + 0xc0) + *(int *)(local_14 + 0xb8) * 0x58);
      puVar7 = puVar8;
      puVar9 = puVar1;
      for (iVar3 = 0x16; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar9 = *puVar7;
        puVar7 = puVar7 + 1;
        puVar9 = puVar9 + 1;
      }
      if ((int)puVar8[6] < 4) {
        puVar1[8] = puVar1 + 0xb;
        puVar1[9] = puVar1 + 0xe;
      }
      if (puVar1[0x13] != 0) {
        *(undefined4 **)(puVar1[0x13] + 0x2c) = puVar1;
      }
      FUN_50010ea0((int)puVar8);
      iVar3 = 0;
      local_8 = 0;
      if (0 < (int)puVar1[6]) {
        local_c = *(int *)(local_14 + 0xc4) * 0xc;
        local_10 = *(int *)(local_14 + 0xac) * 0x24;
        do {
          iVar3 = iVar3 + 4;
          puVar8 = *(undefined4 **)(puVar1[8] + -4 + iVar3);
          puVar7 = (undefined4 *)(*(int *)(local_14 + 0xb4) + local_10);
          for (iVar6 = 9; iVar6 != 0; iVar6 = iVar6 + -1) {
            *puVar7 = *puVar8;
            puVar8 = puVar8 + 1;
            puVar7 = puVar7 + 1;
          }
          FUN_50010ea0(*(int *)(puVar1[8] + -4 + iVar3));
          iVar6 = local_c;
          iVar4 = *(int *)(local_14 + 0xb4) + local_10;
          local_10 = local_10 + 0x24;
          *(int *)(puVar1[8] + -4 + iVar3) = iVar4;
          puVar8 = *(undefined4 **)(puVar1[9] + -4 + iVar3);
          puVar7 = (undefined4 *)(*(int *)(local_14 + 0xcc) + local_c);
          *puVar7 = *puVar8;
          puVar7[1] = puVar8[1];
          puVar7[2] = puVar8[2];
          FUN_50010ea0(*(int *)(puVar1[9] + -4 + iVar3));
          local_8 = local_8 + 1;
          local_c = iVar6 + 0xc;
          *(int *)(puVar1[9] + -4 + iVar3) = *(int *)(local_14 + 0xcc) + iVar6;
        } while (local_8 < (int)puVar1[6]);
      }
      *(int *)(local_14 + 0xac) = *(int *)(local_14 + 0xac) + puVar1[6];
      *(int *)(local_14 + 0xc4) = *(int *)(local_14 + 0xc4) + puVar1[6];
      *(int *)(local_14 + 0xb8) = *(int *)(local_14 + 0xb8) + 1;
      *(uint *)(local_14 + 0x98) = *(uint *)(local_14 + 0x98) | 3;
      return 0;
    }
  }
  return DAT_50051afc;
}


