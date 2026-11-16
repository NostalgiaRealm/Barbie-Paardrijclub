
/* ==== FUN_50016af0 @ 50016af0 ==== 
 * signature: undefined4 __cdecl FUN_50016af0(int param_1, int param_2, float * param_3, int * param_4, uint param_5, int * param_6)
 * body: 50016af0-50016df2
 */

undefined4 __cdecl
FUN_50016af0(int param_1,int param_2,float *param_3,int *param_4,uint param_5,int *param_6)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  float *pfVar5;
  float *pfVar6;
  float *pfVar7;
  float *local_68;
  int local_64;
  int local_60;
  int local_5c;
  uint local_58;
  int local_54;
  uint local_50;
  float local_4c [3];
  float local_40 [3];
  float local_34 [2];
  int local_2c;
  uint local_4;
  
  local_64 = 0;
  local_60 = 0;
  local_4 = param_5;
  local_5c = 8;
  uVar1 = FUN_50010e20((int *)&local_68,0x120);
  if (uVar1 != 0) {
    return 0;
  }
  FUN_500126d0(local_4c,param_3,(undefined4 *)(param_2 + 0xf0));
  FUN_500125d0(local_40,param_3 + 3,(undefined4 *)(param_2 + 0xf0));
  D3DRMVectorNormalize(local_4c);
  local_54 = 0;
  pfVar5 = *(float **)(param_1 + 0xc0);
  if (0 < *(int *)(param_1 + 0xb8)) {
    local_58 = 0;
    do {
      iVar2 = FUN_50015cf0(local_4c,pfVar5,*(float **)pfVar5[8],local_34);
      if (iVar2 != 0) {
        local_34[1] = 0.0;
        local_2c = local_54;
        if (local_5c < (int)pfVar5[6]) {
          uVar1 = local_5c * 0x48;
          local_5c = local_5c * 2;
          uVar1 = FUN_50010ee0(&local_68,uVar1);
          if (uVar1 != 0) {
            FUN_50010ea0(local_60);
            return 0;
          }
        }
        iVar2 = 0;
        if (0 < (int)pfVar5[6]) {
          iVar4 = 0;
          iVar3 = 0;
          local_50 = param_5 & 4;
          do {
            *(undefined4 *)((int)local_68 + iVar3) = **(undefined4 **)((int)pfVar5[8] + iVar4);
            *(undefined4 *)((int)local_68 + iVar3 + 4) =
                 *(undefined4 *)(*(int *)((int)pfVar5[8] + iVar4) + 4);
            *(undefined4 *)((int)local_68 + iVar3 + 8) =
                 *(undefined4 *)(*(int *)((int)pfVar5[8] + iVar4) + 8);
            *(undefined4 *)((int)local_68 + iVar3 + 0x20) =
                 *(undefined4 *)(*(int *)((int)pfVar5[8] + iVar4) + 0xc);
            if (local_50 != 0) {
              *(undefined4 *)((int)local_68 + iVar3 + 0x18) =
                   *(undefined4 *)(*(int *)((int)pfVar5[8] + iVar4) + 0x10);
              *(undefined4 *)((int)local_68 + iVar3 + 0x1c) =
                   *(undefined4 *)(*(int *)((int)pfVar5[8] + iVar4) + 0x14);
            }
            if ((param_5 & 0x10) != 0) {
              *(undefined4 *)((int)local_68 + iVar3 + 0xc) =
                   **(undefined4 **)((int)pfVar5[9] + iVar4);
              *(undefined4 *)((int)local_68 + iVar3 + 0x10) =
                   *(undefined4 *)(*(int *)((int)pfVar5[9] + iVar4) + 4);
              *(undefined4 *)((int)local_68 + iVar3 + 0x14) =
                   *(undefined4 *)(*(int *)((int)pfVar5[9] + iVar4) + 8);
            }
            iVar4 = iVar4 + 4;
            iVar3 = iVar3 + 0x24;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)pfVar5[6]);
        }
        iVar2 = FUN_50015d80(local_4c,(int)pfVar5[6],local_68,pfVar5,local_34);
        if (iVar2 != 0) {
          local_58 = local_58 + 0x34;
          local_64 = local_64 + 1;
          uVar1 = FUN_50010ee0(&local_60,local_58);
          if (uVar1 != 0) {
            FUN_50010ea0((int)local_68);
            return 0;
          }
          pfVar6 = local_34;
          pfVar7 = (float *)(local_60 + -0x34 + local_58);
          for (iVar2 = 0xd; iVar2 != 0; iVar2 = iVar2 + -1) {
            *pfVar7 = *pfVar6;
            pfVar6 = pfVar6 + 1;
            pfVar7 = pfVar7 + 1;
          }
        }
      }
      pfVar5 = pfVar5 + 0x16;
      local_54 = local_54 + 1;
    } while (local_54 < *(int *)(param_1 + 0xb8));
  }
  FUN_50010ea0((int)local_68);
  if (local_64 != 0) {
    if (0 < local_64) {
      iVar3 = 0;
      iVar2 = local_64;
      do {
        iVar3 = iVar3 + 0x34;
        pfVar5 = (float *)(local_60 + -0x28 + iVar3);
        FUN_50012470(pfVar5,pfVar5,param_2 + 0xf0);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
    }
    *param_4 = local_64;
    *param_6 = local_60;
    return 1;
  }
  return 0;
}


