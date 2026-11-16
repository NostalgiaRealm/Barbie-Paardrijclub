
/* ==== FUN_50035620 @ 50035620 ==== 
 * signature: undefined4 __cdecl FUN_50035620(int param_1, int param_2, int param_3, undefined4 param_4, int param_5, undefined4 param_6, int param_7, int param_8)
 * body: 50035620-50035a65
 */

undefined4 __cdecl
FUN_50035620(int param_1,int param_2,int param_3,undefined4 param_4,int param_5,undefined4 param_6,
            int param_7,int param_8)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  ushort *puVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  longlong lVar11;
  uint unaff_retaddr;
  undefined1 *puStack_e0;
  int *piStack_dc;
  int iVar12;
  int *piVar13;
  int local_b4;
  int local_b0 [4];
  undefined4 local_a0;
  int local_9c;
  undefined4 local_98;
  int local_94;
  undefined4 local_90;
  int local_8c;
  int local_88;
  undefined4 local_6c;
  undefined4 auStack_48 [9];
  int iStack_24;
  int iStack_18;
  int iStack_14;
  int *piStack_10;
  ushort *puStack_4;
  
  piVar1 = *(int **)(param_2 + 0x1ec);
  piVar2 = *(int **)(param_3 + 0x1a6);
  local_b4 = 0;
  local_b0[0] = 0;
  uVar3 = FUN_50010e20(&local_b4,param_8 << 5);
  if ((uVar3 != 0) || ((param_5 != 0 && (uVar3 = FUN_50010e20(local_b0,param_8 << 4), uVar3 != 0))))
  {
    FUN_50010ea0(local_b4);
    FUN_50010ea0(local_b0[0]);
    return DAT_50051afc;
  }
  local_9c = param_7;
  local_98 = 0x20;
  local_94 = local_b4;
  local_90 = 0x20;
  local_8c = local_b0[0];
  local_88 = param_5;
  local_a0 = 0x34;
  local_6c = 0x2c;
  piVar13 = piVar2;
  (**(code **)(*piVar2 + 0x10))();
  piStack_dc = (int *)0x500356fc;
  FUN_50028420(auStack_48,param_2 + 0xf0);
  iVar12 = *(int *)(param_1 + 0x1b6);
  puStack_e0 = (undefined1 *)0x5003571d;
  piStack_dc = piVar1;
  (**(code **)(*piVar1 + 0x40))();
  puStack_e0 = &stack0xffffff44;
  (**(code **)(*piVar2 + 0x18))(piVar2,param_8,&local_b4,(unaff_retaddr == 0) + '\x01');
  if ((iStack_14 == 0) || (piVar13 == (int *)0x0)) {
    uVar4 = FUN_500350f0(piStack_10);
    uVar3 = 0;
    uVar7 = (uint)(((byte)uVar4 & 0x38) == 8);
    puVar8 = puStack_4;
    if (unaff_retaddr != 0) {
      do {
        if (iStack_14 == 0) {
          uVar6 = 0;
        }
        else {
          uVar6 = *(uint *)((uint)puVar8[1] * 0x10 + iVar12) &
                  *(uint *)((uint)puVar8[2] * 0x10 + iVar12) &
                  *(uint *)((uint)*puVar8 * 0x10 + iVar12);
        }
        if (uVar6 == 0) {
          if (DAT_5004fce4 != 0) {
            __adj_fdivr_m32(0x3f800000);
          }
          if (DAT_5004fce4 != 0) {
            __adj_fdivr_m32(0x3f800000);
          }
          if (DAT_5004fce4 != 0) {
            __adj_fdivr_m32(0x3f800000);
          }
          lVar11 = FUN_50035b80();
          iVar5 = FUN_50035a70(iStack_24,piStack_10,(char *)(iStack_18 + 0xf0),(int)lVar11,
                               &puStack_e0);
          if (iVar5 != 0) {
            FUN_50010ea0((int)piStack_dc);
            FUN_50010ea0(iVar12);
            return DAT_50051afc;
          }
          if (uVar7 == 0) {
            puVar9 = (undefined4 *)((uint)*puVar8 * 0x20 + param_7);
            puVar10 = (undefined4 *)(puStack_e0 + *(int *)(puStack_e0 + 0x40c) * 0x20 + 0x4c);
            for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            *(int *)(puStack_e0 + 0x40c) = *(int *)(puStack_e0 + 0x40c) + 1;
            puVar9 = (undefined4 *)((uint)puVar8[1] * 0x20 + param_7);
            puVar10 = (undefined4 *)(puStack_e0 + *(int *)(puStack_e0 + 0x40c) * 0x20 + 0x4c);
            for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            *(int *)(puStack_e0 + 0x40c) = *(int *)(puStack_e0 + 0x40c) + 1;
            puVar9 = (undefined4 *)((uint)puVar8[2] * 0x20 + param_7);
            puVar10 = (undefined4 *)(puStack_e0 + *(int *)(puStack_e0 + 0x40c) * 0x20 + 0x4c);
            for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            *(int *)(puStack_e0 + 0x40c) = *(int *)(puStack_e0 + 0x40c) + 1;
          }
          else {
            puVar9 = (undefined4 *)((uint)*puVar8 * 0x20 + param_7);
            puVar10 = (undefined4 *)(puStack_e0 + *(int *)(puStack_e0 + 0x40c) * 0x20 + 0x4c);
            for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            *(int *)(puStack_e0 + 0x40c) = *(int *)(puStack_e0 + 0x40c) + 1;
            puVar9 = (undefined4 *)((uint)puVar8[1] * 0x20 + param_7);
            puVar10 = (undefined4 *)(puStack_e0 + *(int *)(puStack_e0 + 0x40c) * 0x20 + 0x4c);
            for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            *(int *)(puStack_e0 + 0x40c) = *(int *)(puStack_e0 + 0x40c) + 1;
            puVar9 = (undefined4 *)((uint)puVar8[2] * 0x20 + param_7);
            puVar10 = (undefined4 *)(puStack_e0 + *(int *)(puStack_e0 + 0x40c) * 0x20 + 0x4c);
            for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
              *puVar10 = *puVar9;
              puVar9 = puVar9 + 1;
              puVar10 = puVar10 + 1;
            }
            *(int *)(puStack_e0 + 0x40c) = *(int *)(puStack_e0 + 0x40c) + 1;
          }
        }
        puVar8 = puVar8 + 4;
        uVar3 = uVar3 + 1;
      } while (uVar3 < unaff_retaddr);
    }
  }
  FUN_50010ea0((int)piStack_dc);
  FUN_50010ea0(iVar12);
  return 0;
}


