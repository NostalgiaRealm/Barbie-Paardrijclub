
/* ==== FUN_5000d260 @ 5000d260 ==== 
 * signature: undefined4 __cdecl FUN_5000d260(int param_1, int param_2, float * param_3, int * param_4, undefined4 param_5, int * param_6)
 * body: 5000d260-5000d605
 */

undefined4 __cdecl
FUN_5000d260(int param_1,int param_2,float *param_3,int *param_4,undefined4 param_5,int *param_6)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  float *pfVar6;
  undefined4 *puVar7;
  float *pfVar8;
  float *local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  uint local_74;
  uint local_70;
  uint local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  float local_58 [3];
  float local_4c [3];
  float local_40 [3];
  float local_34;
  int local_30;
  uint local_2c;
  undefined4 local_4;
  
  local_84 = 0;
  iVar4 = 8;
  local_7c = 0;
  local_4 = param_5;
  uVar2 = FUN_50010e20((int *)&local_88,0x120);
  if (uVar2 != 0) {
    return 0;
  }
  FUN_500126d0(local_4c,param_3,(undefined4 *)(param_2 + 0xf0));
  FUN_500125d0(local_40,param_3 + 3,(undefined4 *)(param_2 + 0xf0));
  D3DRMVectorNormalize(local_4c);
  for (piVar1 = *(int **)(param_1 + 0xa4); piVar1 != (int *)0x0; piVar1 = (int *)piVar1[0x10]) {
    if (-1 < *piVar1) {
      local_6c = 0;
      local_80 = 0;
      if (piVar1[4] != 0) {
        local_5c = 0;
        local_74 = local_84 * 0x34;
        do {
          if (piVar1[3] == 0) {
            local_70 = (uint)*(ushort *)(piVar1[5] + 4 + local_5c);
          }
          else {
            local_70 = piVar1[3] - 2;
          }
          pfVar6 = (float *)((uint)*(ushort *)(piVar1[7] + local_80 * 8) * 0x24 + piVar1[2]);
          pfVar8 = local_88;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar8 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            pfVar8 = pfVar8 + 1;
          }
          pfVar6 = (float *)((uint)*(ushort *)(piVar1[7] + 2 + local_80 * 8) * 0x24 + piVar1[2]);
          pfVar8 = local_88 + 9;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar8 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            pfVar8 = pfVar8 + 1;
          }
          pfVar6 = (float *)((uint)*(ushort *)(piVar1[7] + 4 + local_80 * 8) * 0x24 + piVar1[2]);
          pfVar8 = local_88 + 0x12;
          for (iVar3 = 9; iVar3 != 0; iVar3 = iVar3 + -1) {
            *pfVar8 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            pfVar8 = pfVar8 + 1;
          }
          local_78 = 3;
          FUN_5000d610(local_58,local_88);
          iVar3 = FUN_50015cf0(local_4c,local_58,local_88,&local_34);
          if (iVar3 != 0) {
            local_30 = *piVar1;
            local_2c = local_6c;
            local_60 = 1;
            if (1 < (int)local_70) {
              local_64 = 0x6c;
              local_68 = (local_80 + 1) * 8;
              iVar3 = iVar4;
              do {
                puVar5 = (undefined4 *)
                         ((uint)*(ushort *)(piVar1[7] + 4 + local_68) * 0x24 + piVar1[2]);
                puVar7 = (undefined4 *)((int)local_88 + local_64);
                for (iVar4 = 9; iVar4 != 0; iVar4 = iVar4 + -1) {
                  *puVar7 = *puVar5;
                  puVar5 = puVar5 + 1;
                  puVar7 = puVar7 + 1;
                }
                local_68 = local_68 + 8;
                local_64 = local_64 + 0x24;
                local_78 = local_78 + 1;
                iVar4 = iVar3;
                if (iVar3 < local_78) {
                  iVar4 = iVar3 * 2;
                  uVar2 = FUN_50010ee0(&local_88,iVar3 * 0x48);
                  if (uVar2 != 0) {
                    FUN_50010ea0(local_7c);
                    return 0;
                  }
                }
                local_60 = local_60 + 1;
                iVar3 = iVar4;
              } while (local_60 < (int)local_70);
            }
            iVar3 = FUN_50015d80(local_4c,local_78,local_88,local_58,&local_34);
            if (iVar3 != 0) {
              local_74 = local_74 + 0x34;
              local_84 = local_84 + 1;
              uVar2 = FUN_50010ee0(&local_7c,local_74);
              if (uVar2 != 0) {
                FUN_50010ea0((int)local_88);
                return 0;
              }
              pfVar6 = &local_34;
              pfVar8 = (float *)(local_7c + -0x34 + local_74);
              for (iVar3 = 0xd; iVar3 != 0; iVar3 = iVar3 + -1) {
                *pfVar8 = *pfVar6;
                pfVar6 = pfVar6 + 1;
                pfVar8 = pfVar8 + 1;
              }
            }
          }
          local_5c = local_5c + 6;
          local_6c = local_6c + 1;
          local_80 = local_80 + local_70;
        } while (local_6c < (uint)piVar1[4]);
      }
    }
  }
  FUN_50010ea0((int)local_88);
  if (local_84 == 0) {
    return 0;
  }
  if (0 < local_84) {
    iVar3 = 0;
    iVar4 = local_84;
    do {
      iVar3 = iVar3 + 0x34;
      pfVar6 = (float *)(local_7c + -0x28 + iVar3);
      FUN_50012470(pfVar6,pfVar6,param_2 + 0xf0);
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  *param_4 = local_84;
  *param_6 = local_7c;
  return 1;
}


