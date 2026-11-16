
/* ==== FUN_5a008770 @ 5a008770 ==== 
 * signature: undefined4 __fastcall FUN_5a008770(void * param_1)
 * body: 5a008770-5a008bf6
 */

undefined4 __fastcall FUN_5a008770(void *param_1)

{
  ushort uVar1;
  ushort uVar2;
  ushort uVar3;
  ushort uVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  ushort uVar8;
  int local_24;
  int local_10;
  int local_c;
  
  DAT_5a019620 = 0;
  DAT_5a01961c = *(int *)((int)param_1 + 0xe8) * 3;
  DAT_5a019624 = FUN_5a001150(*(int *)((int)param_1 + 0xe4) << 2);
  if (DAT_5a019624 == (LPVOID)0x0) {
    uVar5 = 0x8007000e;
  }
  else {
    DAT_5a019628 = FUN_5a001150(DAT_5a01961c * 10);
    if (DAT_5a019628 == (LPVOID)0x0) {
      uVar5 = 0x8007000e;
    }
    else {
      _memset(DAT_5a019624,0,*(int *)((int)param_1 + 0xe4) << 2);
      local_c = 0;
      for (uVar1 = 0; (uint)uVar1 < *(uint *)((int)param_1 + 0x104); uVar1 = uVar1 + 1) {
        for (local_10 = local_c;
            local_10 < (int)(uint)*(ushort *)(*(int *)((int)param_1 + 0xb8) + (uint)uVar1 * 2);
            local_10 = local_10 + 1) {
          uVar8 = (ushort)local_10;
          uVar6 = FUN_5a009270(param_1,uVar8);
          uVar2 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0xc0) +
                                                 (uVar6 & 0xffff) * 2) +
                                       *(short *)(*(int *)((int)param_1 + 0x10) + local_10 * 6));
          uVar3 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0x10) + 2 + local_10 * 6)
                                       + *(short *)(*(int *)((int)param_1 + 0xc0) +
                                                   (uVar6 & 0xffff) * 2));
          uVar4 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0x10) + 4 + local_10 * 6)
                                       + *(short *)(*(int *)((int)param_1 + 0xc0) +
                                                   (uVar6 & 0xffff) * 2));
          iVar7 = FUN_5a0084d0(param_1,uVar2,uVar3,uVar8);
          if (iVar7 == 0) {
            return 0x88760325;
          }
          iVar7 = FUN_5a0084d0(param_1,uVar3,uVar4,uVar8);
          if (iVar7 == 0) {
            return 0x88760325;
          }
          iVar7 = FUN_5a0084d0(param_1,uVar4,uVar2,uVar8);
          if (iVar7 == 0) {
            return 0x88760325;
          }
        }
        local_c = local_c + (uint)*(ushort *)(*(int *)((int)param_1 + 0xb0) + (uint)uVar1 * 2);
      }
      local_c = 0;
      for (uVar1 = 0; (uint)uVar1 < *(uint *)((int)param_1 + 0x104); uVar1 = uVar1 + 1) {
        for (local_24 = local_c;
            local_24 < (int)(uint)*(ushort *)(*(int *)((int)param_1 + 0xb8) + (uint)uVar1 * 2);
            local_24 = local_24 + 1) {
          uVar6 = FUN_5a009270(param_1,(ushort)local_24);
          uVar2 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0xc0) +
                                                 (uVar6 & 0xffff) * 2) +
                                       *(short *)(*(int *)((int)param_1 + 0x10) + local_24 * 6));
          uVar3 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0xc0) +
                                                 (uVar6 & 0xffff) * 2) +
                                       *(short *)(*(int *)((int)param_1 + 0x10) + 2 + local_24 * 6))
          ;
          uVar4 = FUN_5a008c00(param_1,*(short *)(*(int *)((int)param_1 + 0xc0) +
                                                 (uVar6 & 0xffff) * 2) +
                                       *(short *)(*(int *)((int)param_1 + 0x10) + 4 + local_24 * 6))
          ;
          iVar7 = FUN_5a008620(param_1,uVar4,uVar3,
                               (undefined2 *)(*(int *)((int)param_1 + 0xd8) + local_24 * 6));
          if (iVar7 == 0) {
            return 0x88760325;
          }
          iVar7 = FUN_5a008620(param_1,uVar2,uVar4,
                               (undefined2 *)(*(int *)((int)param_1 + 0xd8) + local_24 * 6 + 2));
          if (iVar7 == 0) {
            return 0x88760325;
          }
          iVar7 = FUN_5a008620(param_1,uVar3,uVar2,
                               (undefined2 *)(*(int *)((int)param_1 + 0xd8) + local_24 * 6 + 4));
          if (iVar7 == 0) {
            return 0x88760325;
          }
        }
        local_c = local_c + (uint)*(ushort *)(*(int *)((int)param_1 + 0xb0) + (uint)uVar1 * 2);
      }
      FUN_5a001180(DAT_5a019624);
      FUN_5a001180(DAT_5a019628);
      uVar5 = 0;
    }
  }
  return uVar5;
}


