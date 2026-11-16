
/* ==== FUN_50021680 @ 50021680 ==== 
 * signature: undefined4 __cdecl FUN_50021680(int param_1, float * param_2, int * param_3, uint param_4, uint param_5, undefined4 * param_6)
 * body: 50021680-50021a4b
 */

undefined4 __cdecl
FUN_50021680(int param_1,float *param_2,int *param_3,uint param_4,uint param_5,undefined4 *param_6)

{
  float *pfVar1;
  undefined **ppuVar2;
  bool bVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  undefined4 *local_60;
  int iStack_5c;
  int iStack_58;
  int local_54;
  int local_50;
  int local_4c;
  uint local_48;
  float afStack_44 [4];
  undefined4 local_34 [13];
  
  local_48 = param_4 + 1;
  uVar4 = FUN_50010e20((int *)&local_60,local_48 * 4);
  if (uVar4 != 0) {
    return DAT_50051afc;
  }
  local_4c = param_4 << 2;
  puVar8 = param_6;
  puVar9 = local_60;
  for (uVar4 = param_4 & 0x3fffffff; uVar4 != 0; uVar4 = uVar4 - 1) {
    *puVar9 = *puVar8;
    puVar8 = puVar8 + 1;
    puVar9 = puVar9 + 1;
  }
  for (iVar7 = 0; iVar7 != 0; iVar7 = iVar7 + -1) {
    *(undefined1 *)puVar9 = *(undefined1 *)puVar8;
    puVar8 = (undefined4 *)((int)puVar8 + 1);
    puVar9 = (undefined4 *)((int)puVar9 + 1);
  }
  local_50 = 0;
  if (0 < *(int *)(param_1 + 0x254)) {
    local_54 = 0;
    do {
      pfVar1 = *(float **)(*(int *)(param_1 + 0x25c) + local_54);
      if ((undefined **)pfVar1[6] == &PTR_PTR_5004e668) {
        FUN_50011440((int *)(pfVar1 + 0x3c),(int *)(pfVar1 + 0x2b),(int *)(param_1 + 0xf0));
        *(float **)((int)local_60 + local_4c) = pfVar1;
        iVar7 = FUN_50021680(param_1,param_2,param_3,local_48,param_5,local_60);
        if (iVar7 != 0) {
          FUN_50010ea0((int)local_60);
          return DAT_50051afc;
        }
      }
      else {
        iVar7 = (*(code *)((undefined **)pfVar1[6])[0xf])(pfVar1,param_1,param_2,local_34);
        if (iVar7 != 0) {
          if ((param_5 & 1) == 0) {
            bVar3 = false;
            iStack_5c = 0;
            ppuVar2 = (undefined **)pfVar1[6];
            if (ppuVar2 == &PTR_PTR_5004ded0) {
              iVar7 = FUN_5000d260((int)pfVar1,param_1,param_2,&iStack_58,param_5,&iStack_5c);
              if (iVar7 == 0) goto LAB_5002193f;
              bVar3 = true;
            }
            else if (ppuVar2 == &PTR_PTR_5004e760) {
              iVar7 = FUN_50016af0((int)pfVar1,param_1,param_2,&iStack_58,param_5,&iStack_5c);
              if (iVar7 == 0) goto LAB_5002193f;
              bVar3 = true;
            }
            else if (ppuVar2 == &PTR_PTR_5004fc28) {
              iVar7 = FUN_5003e420(pfVar1,param_1,param_2,afStack_44);
              if (iVar7 == 0) goto LAB_5002193f;
              iVar7 = FUN_500213f0(param_3,afStack_44[0],(uint)pfVar1,param_6,param_4,
                                   (undefined4 *)0x0);
              if (iVar7 != 0) {
                FUN_50010ea0((int)local_60);
                return DAT_50051afc;
              }
              bVar3 = false;
            }
            if (bVar3) {
              iVar7 = 0;
              if (0 < iStack_58) {
                iVar6 = 0;
                do {
                  iVar5 = FUN_500213f0(param_3,*(undefined4 *)(iStack_5c + iVar6),(uint)pfVar1,
                                       param_6,param_4,(undefined4 *)(iStack_5c + iVar6));
                  if (iVar5 != 0) {
                    FUN_50010ea0(iStack_5c);
                    FUN_50010ea0((int)local_60);
                    return DAT_50051afc;
                  }
                  iVar6 = iVar6 + 0x34;
                  iVar7 = iVar7 + 1;
                } while (iVar7 < iStack_58);
              }
              if (iStack_5c != 0) {
                FUN_50010ea0(iStack_5c);
              }
            }
            else {
              iVar7 = FUN_500213f0(param_3,local_34[0],(uint)pfVar1,param_6,param_4,
                                   (undefined4 *)0x0);
              if (iVar7 != 0) {
                FUN_50010ea0((int)local_60);
                return DAT_50051afc;
              }
            }
          }
          else {
            iVar7 = FUN_500213f0(param_3,local_34[0],(uint)pfVar1,param_6,param_4,(undefined4 *)0x0)
            ;
            if (iVar7 != 0) {
              FUN_50010ea0((int)local_60);
              return DAT_50051afc;
            }
          }
        }
      }
LAB_5002193f:
      local_54 = local_54 + 4;
      local_50 = local_50 + 1;
    } while (local_50 < *(int *)(param_1 + 0x254));
  }
  iVar7 = *(int *)(param_1 + 0xa0);
  if (iVar7 != 0) {
    do {
      FUN_50011440((int *)(iVar7 + 0xf0),(int *)(iVar7 + 0xac),(int *)(param_1 + 0xf0));
      *(int *)((int)local_60 + local_4c) = iVar7;
      iVar6 = FUN_50021680(iVar7,param_2,param_3,local_48,param_5,local_60);
      if (iVar6 != 0) {
        FUN_50010ea0((int)local_60);
        return DAT_50051afc;
      }
      iVar7 = *(int *)(iVar7 + 0x98);
    } while (iVar7 != 0);
  }
  FUN_50010ea0((int)local_60);
  return 0;
}


