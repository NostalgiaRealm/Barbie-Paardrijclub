
/* ==== FUN_50028060 @ 50028060 ==== 
 * signature: undefined4 __stdcall FUN_50028060(int param_1)
 * body: 50028060-5002839e
 */

undefined4 FUN_50028060(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 *puVar3;
  bool bVar4;
  uint uVar5;
  undefined3 extraout_var;
  int iVar6;
  undefined3 extraout_var_00;
  int iVar7;
  int iVar8;
  int local_1c;
  int *piStack_18;
  int local_14;
  int local_10;
  undefined4 local_c;
  int local_8;
  int local_4;
  
  uVar5 = FUN_50013530(&local_1c,param_1,&PTR_DAT_5004f838);
  if (uVar5 != 0) {
    return DAT_50051afc;
  }
  bVar4 = FUN_50027fd0(local_1c);
  if (CONCAT31(extraout_var,bVar4) != 0) {
    iVar7 = 0;
    FUN_50035100();
    if (0 < *(int *)(local_1c + 0x80)) {
      iVar8 = 0;
      do {
        iVar8 = iVar8 + 4;
        iVar7 = iVar7 + 1;
        FUN_50035bf0(*(undefined4 *)(*(int *)(*(int *)(local_1c + 0x88) + -4 + iVar8) + 0x1c2),
                     local_1c);
      } while (iVar7 < *(int *)(local_1c + 0x80));
    }
  }
  iVar7 = FUN_50028770(*(int *)(local_1c + 0x8c),(int *)(local_1c + 0x94),(int *)(local_1c + 0x90),
                       &local_14);
  if (iVar7 != 0) {
    return DAT_50051afc;
  }
  FUN_500284c0(local_1c);
  for (puVar1 = *(undefined4 **)(local_1c + 0xa4); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)*puVar1) {
    (*(code *)puVar1[2])(local_1c,puVar1[3],local_14,*(undefined4 *)(local_1c + 0x94));
  }
  local_10 = 0;
  local_c = 0;
  local_8 = *(int *)(local_1c + 0x30) << 0x10;
  local_4 = *(int *)(local_1c + 0x34) << 0x10;
  FUN_50028690(*(int *)(local_1c + 0x8c),&local_10,0);
  puVar1 = *(undefined4 **)(local_1c + 0x158);
  while (puVar3 = puVar1, puVar3 != (undefined4 *)0x0) {
    puVar1 = (undefined4 *)puVar3[3];
    iVar7 = puVar3[8];
    puVar3[8] = iVar7 + 1;
    if ((0xf < iVar7 + 1) && (puVar3[10] == 0)) {
      FUN_500268b0(puVar3);
    }
  }
  iVar8 = 0;
  iVar7 = *(int *)(local_1c + 0x164);
  while (iVar7 != 0) {
    iVar6 = *(int *)(iVar7 + 0x14);
    *(undefined4 *)(iVar7 + 0x1c) = 0;
    *(undefined4 *)(iVar7 + 0x14) = 0;
    *(undefined4 *)(iVar7 + 0x10) = 0;
    iVar7 = iVar6;
  }
  *(undefined4 *)(local_1c + 0x164) = 0;
  iVar7 = *(int *)(local_1c + 0x160);
  while (iVar7 != 0) {
    iVar6 = *(int *)(iVar7 + 0xc);
    *(undefined4 *)(iVar7 + 0x18) = 0;
    *(undefined4 *)(iVar7 + 0x1c) = 1;
    iVar2 = *(int *)(local_1c + 0x164);
    *(int *)(iVar7 + 0x14) = iVar2;
    if (iVar2 != 0) {
      *(int **)(*(int *)(local_1c + 0x164) + 0x10) = (int *)(iVar7 + 0x14);
    }
    iVar8 = iVar8 + 1;
    *(int *)(local_1c + 0x164) = iVar7;
    *(int *)(iVar7 + 0x10) = local_1c + 0x164;
    iVar7 = iVar6;
  }
  if (iVar8 != 0) {
    uVar5 = FUN_50010e20((int *)&piStack_18,iVar8 * 4);
    if (uVar5 != 0) {
      return DAT_50051afc;
    }
    iVar7 = *(int *)(local_1c + 0x160);
    if (iVar7 != 0) {
      iVar6 = 0;
      do {
        *(int *)((int)piStack_18 + iVar6) = iVar7;
        iVar7 = *(int *)(iVar7 + 0xc);
        iVar6 = iVar6 + 4;
      } while (iVar7 != 0);
    }
    iVar7 = *(int *)(local_1c + 0x160);
    while (iVar7 != 0) {
      iVar6 = *(int *)(iVar7 + 0xc);
      *(undefined4 *)(iVar7 + 0xc) = 0;
      *(undefined4 *)(iVar7 + 8) = 0;
      iVar7 = iVar6;
    }
    *(undefined4 *)(local_1c + 0x160) = 0;
    iVar7 = *(int *)(local_1c + 0x168);
    iVar6 = FUN_500283a0((byte)iVar7,iVar8,piStack_18);
    if ((0 < iVar7) &&
       (iVar6 < (int)(*(int *)(local_1c + 0x16c) + (*(int *)(local_1c + 0x16c) >> 0x1f & 3U)) >> 2))
    {
      iVar7 = iVar7 + -1;
    }
    for (; iVar7 < 0xc; iVar7 = iVar7 + 1) {
      bVar4 = FUN_500274e0(local_1c,iVar7,iVar8,piStack_18);
      if (CONCAT31(extraout_var_00,bVar4) != 0) {
        iVar8 = FUN_500283a0((byte)iVar7,iVar8,piStack_18);
        *(int *)(local_1c + 0x16c) = iVar8;
        *(int *)(local_1c + 0x168) = iVar7;
        break;
      }
    }
    FUN_50010ea0((int)piStack_18);
  }
  *(int *)(local_1c + 0x98) = *(int *)(local_1c + 0x98) + 1;
  if (*(int *)(local_1c + 0x9c) == *(int *)(local_1c + 0x98)) {
    *(int *)(local_1c + 0x98) = 0;
  }
  return 0;
}


