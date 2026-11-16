
/* ==== FUN_50021070 @ 50021070 ==== 
 * signature: undefined4 __cdecl FUN_50021070(int * param_1, int * param_2, float * param_3, int param_4, int param_5, int * param_6, uint param_7, undefined4 * param_8)
 * body: 50021070-500213e5
 */

undefined4 __cdecl
FUN_50021070(int *param_1,int *param_2,float *param_3,int param_4,int param_5,int *param_6,
            uint param_7,undefined4 *param_8)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  undefined4 *local_24;
  int iStack_20;
  int iStack_1c;
  int local_18;
  int local_14;
  int local_10;
  uint local_c;
  int *local_8;
  undefined4 uStack_4;
  
  local_c = param_7 + 1;
  uVar2 = FUN_50010e20((int *)&local_24,local_c * 4);
  if (uVar2 != 0) {
    return DAT_50051afc;
  }
  local_10 = param_7 << 2;
  puVar7 = param_8;
  puVar8 = local_24;
  for (uVar2 = param_7 & 0x3fffffff; uVar2 != 0; uVar2 = uVar2 - 1) {
    *puVar8 = *puVar7;
    puVar7 = puVar7 + 1;
    puVar8 = puVar8 + 1;
  }
  for (iVar6 = 0; iVar6 != 0; iVar6 = iVar6 + -1) {
    *(undefined1 *)puVar8 = *(undefined1 *)puVar7;
    puVar7 = (undefined4 *)((int)puVar7 + 1);
    puVar8 = (undefined4 *)((int)puVar8 + 1);
  }
  if (param_5 != param_4) {
    local_8 = (int *)(param_5 + 0xf0);
    FUN_50011440((int *)(param_5 + 0x274),local_8,param_1 + 0x12);
    local_14 = 0;
    if (0 < *(int *)(param_5 + 0x254)) {
      local_18 = 0;
      do {
        uVar2 = *(uint *)(*(int *)(param_5 + 0x25c) + local_18);
        if (*(undefined ***)(uVar2 + 0x18) == &PTR_PTR_5004e668) {
          FUN_50011440((int *)(uVar2 + 0xf0),(int *)(uVar2 + 0xac),local_8);
          *(uint *)((int)local_24 + local_10) = uVar2;
          iVar6 = FUN_50021070(param_1,param_2,param_3,param_4,uVar2,param_6,local_c,local_24);
          if (iVar6 != 0) {
            FUN_50010ea0((int)local_24);
            return DAT_50051afc;
          }
        }
        else {
          iVar6 = (*(code *)(*(undefined ***)(uVar2 + 0x18))[0xc])(uVar2,param_5,param_1);
          if (iVar6 != 0) {
            bVar1 = false;
            iStack_20 = 0;
            if (*(undefined ***)(uVar2 + 0x18) == &PTR_PTR_5004ded0) {
              uVar3 = FUN_5000e750((uint *)(uVar2 + 0x9c),param_5,param_1,param_2,param_3);
              if (uVar3 != 0) {
                return DAT_50051afc;
              }
LAB_50021237:
              bVar1 = true;
            }
            else if (*(undefined ***)(uVar2 + 0x18) == &PTR_PTR_5004e760) {
              uVar3 = FUN_5001b9c0(uVar2,param_5,param_1,param_2,param_3,&iStack_1c,&iStack_20);
              if (uVar3 != 0) {
                return DAT_50051afc;
              }
              goto LAB_50021237;
            }
            if (bVar1) {
              iVar6 = 0;
              if (0 < iStack_1c) {
                iVar5 = 0;
                do {
                  iVar4 = FUN_500213f0(param_6,*(undefined4 *)(iStack_20 + iVar5),uVar2,param_8,
                                       param_7,(undefined4 *)(iStack_20 + iVar5));
                  if (iVar4 != 0) {
                    FUN_50010ea0(iStack_20);
                    FUN_50010ea0((int)local_24);
                    return DAT_50051afc;
                  }
                  iVar5 = iVar5 + 0x34;
                  iVar6 = iVar6 + 1;
                } while (iVar6 < iStack_1c);
              }
              if (iStack_20 != 0) {
                FUN_50010ea0(iStack_20);
              }
            }
            else {
              iVar6 = (**(code **)(*(int *)(uVar2 + 0x18) + 0x34))
                                (uVar2,param_5,param_1,param_2,param_3,&uStack_4);
              if ((iVar6 != 0) &&
                 (iVar6 = FUN_500213f0(param_6,uStack_4,uVar2,param_8,param_7,(undefined4 *)0x0),
                 iVar6 != 0)) {
                FUN_50010ea0((int)local_24);
                return DAT_50051afc;
              }
            }
          }
        }
        local_18 = local_18 + 4;
        local_14 = local_14 + 1;
      } while (local_14 < *(int *)(param_5 + 0x254));
    }
  }
  iVar6 = *(int *)(param_5 + 0xa0);
  if (iVar6 != 0) {
    do {
      FUN_50011440((int *)(iVar6 + 0xf0),(int *)(iVar6 + 0xac),(int *)(param_5 + 0xf0));
      *(int *)((int)local_24 + local_10) = iVar6;
      iVar5 = FUN_50021070(param_1,param_2,param_3,param_4,iVar6,param_6,local_c,local_24);
      if (iVar5 != 0) {
        FUN_50010ea0((int)local_24);
        return DAT_50051afc;
      }
      iVar6 = *(int *)(iVar6 + 0x98);
    } while (iVar6 != 0);
  }
  FUN_50010ea0((int)local_24);
  return 0;
}


