
/* ==== FUN_2000e920 @ 2000e920 ==== 
 * signature: int __fastcall FUN_2000e920(int param_1)
 * body: 2000e920-2000eb33
 */

int __fastcall FUN_2000e920(int param_1)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  ushort uVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  int local_30;
  int local_2c;
  undefined2 local_28;
  short sStack_26;
  int local_24;
  int local_20;
  ushort local_1c;
  short sStack_1a;
  undefined2 local_18;
  undefined4 local_14;
  undefined4 local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined2 *local_4;
  
  iVar6 = *(int *)(param_1 + 0x8fc);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar6 == -1) {
    _AIL_lock_0();
    iVar8 = 0;
    local_2c = -1;
    local_30 = -1;
    iVar6 = -1;
    iVar1 = local_30;
    if (0 < *(int *)(iVar2 + 0xbc)) {
      piVar7 = *(int **)(iVar2 + 0xb0);
      iVar9 = -1;
      do {
        iVar6 = iVar8;
        if ((*piVar7 != 0) &&
           (((iVar1 = *(int *)(*(int *)(*(int *)(iVar2 + 0xb4) + iVar8 * 4) + 8), iVar6 = iVar9,
             iVar1 == 2 || (iVar1 == 1)) &&
            (iVar1 = iVar8, local_2c = iVar8,
            *(int *)(*(int *)(iVar2 + 0xb8) + iVar8 * 4) == *(int *)(param_1 + 0x44))))) break;
        piVar7 = piVar7 + 1;
        iVar8 = iVar8 + 1;
        iVar9 = iVar6;
        iVar1 = local_30;
      } while (iVar8 < *(int *)(iVar2 + 0xbc));
    }
    local_30 = iVar1;
    if ((local_2c == -1) && (iVar6 == -1)) {
      _AIL_unlock_0();
      return -1;
    }
    if (local_30 != -1) {
      *(undefined4 *)(*(int *)(*(int *)(iVar2 + 0xb4) + local_30 * 4) + 0x8fc) = 0xffffffff;
      *(int *)(*(int *)(iVar2 + 0xb4) + local_30 * 4) = param_1;
      *(int *)(param_1 + 0x8fc) = local_30;
      _AIL_unlock_0();
      return local_30;
    }
    if (iVar6 == -1) {
      FUN_2000e580(*(int *)(*(int *)(iVar2 + 0xb4) + local_2c * 4));
      iVar6 = local_2c;
    }
    local_18 = 0;
    sVar3 = 2 - (ushort)((*(uint *)(param_1 + 0x44) & 2) == 0);
    _local_28 = CONCAT22(sVar3,1);
    local_24 = *(int *)(param_1 + 0x4c);
    sVar4 = (-(ushort)((*(uint *)(param_1 + 0x44) & 1) == 0) & 0xfff8) + 0x10;
    uVar5 = ((sVar3 == 2) + 1) * ((sVar4 == 0x10) + 1);
    _local_1c = CONCAT22(sVar4,uVar5);
    local_20 = (uint)uVar5 * local_24;
    local_4 = &local_28;
    local_8 = 0;
    local_14 = 0x14;
    local_10 = 0x180e0;
    local_c = *(undefined4 *)(iVar2 + 100);
    iVar1 = iVar6 * 4;
    iVar8 = (**(code **)(**(int **)(iVar2 + 0xa0) + 0xc))
                      (*(int **)(iVar2 + 0xa0),&local_14,*(int *)(iVar2 + 0xb0) + iVar1,0);
    if (iVar8 < 0) {
      _AIL_unlock_0();
      return -1;
    }
    *(int *)(*(int *)(iVar2 + 0xb4) + iVar1) = param_1;
    *(undefined4 *)(*(int *)(iVar2 + 0xb8) + iVar1) = *(undefined4 *)(param_1 + 0x44);
    *(int *)(param_1 + 0x8fc) = iVar6;
    _AIL_unlock_0();
  }
  return iVar6;
}


