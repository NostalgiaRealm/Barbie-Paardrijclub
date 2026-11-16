
/* ==== FUN_baad2f60 @ baad2f60 ==== 
 * signature: undefined4 __cdecl FUN_baad2f60(int param_1, int param_2, int * param_3, int param_4, int param_5, int * param_6, int param_7, int param_8, int param_9)
 * body: baad2f60-baad31eb
 */

undefined4 __cdecl
FUN_baad2f60(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,int param_7,
            int param_8,int param_9)

{
  short *psVar1;
  short *psVar2;
  BOOL BVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int local_18;
  int local_14;
  int local_8;
  
  local_8 = 1;
  local_14 = 1;
  BVar3 = FUN_baad50b0(param_2,param_3,param_5,param_6);
  if (BVar3 != 0) {
    uVar4 = FUN_baad31f0(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_9);
    return uVar4;
  }
  local_18 = param_6[2] - *param_6;
  if (local_18 < 0) {
    local_18 = -local_18;
    FUN_baad2430(param_6);
    FUN_baad2430(param_3);
  }
  iVar7 = param_6[3] - param_6[1];
  if (iVar7 < 0) {
    FUN_baad2440((int)param_6);
    iVar7 = -iVar7;
    FUN_baad2440((int)param_3);
  }
  iVar8 = param_3[2] - *param_3;
  if (iVar8 < 0) {
    *param_3 = *param_3 + -1;
    param_3[2] = param_3[2] + -1;
    iVar8 = -iVar8;
    local_8 = -1;
  }
  iVar5 = param_3[3] - param_3[1];
  if (iVar5 < 0) {
    param_3[1] = param_3[1] + -1;
    iVar5 = -iVar5;
    local_14 = -1;
    param_3[3] = param_3[3] + -1;
  }
  uVar6 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffef) >> 4;
  psVar1 = (short *)(param_5 + (param_6[1] * uVar6 + *param_6) * 2);
  uVar9 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffef) >> 4;
  psVar2 = (short *)(param_2 + (param_3[1] * uVar9 + *param_3) * 2);
  if (param_8 == -1) {
    if (param_7 == -1) {
      if ((iVar8 == local_18) && (local_8 == 1)) {
        if (param_9 == 0xcc0020) {
          if ((iVar5 == iVar7) && (local_14 == 1)) {
            FUN_baad61a0(psVar1,uVar6,psVar2,uVar9,iVar8,iVar5);
            return 0;
          }
          FUN_baad6200(psVar1,uVar6,iVar7,psVar2,local_14 * uVar9,iVar8,iVar5);
          return 0;
        }
      }
      else if (param_9 == 0xcc0020) {
        FUN_baad62b0(psVar1,uVar6,local_18,iVar7,psVar2,local_14 * uVar9,iVar8,iVar5,local_8);
        return 0;
      }
    }
    else if ((iVar8 == local_18) && (local_8 == 1)) {
      if (param_9 == 0xcc0020) {
        FUN_baad63d0(psVar1,uVar6,iVar7,psVar2,local_14 * uVar9,iVar8,iVar5,(short)param_7);
        return 0;
      }
    }
    else if (param_9 == 0xcc0020) {
      FUN_baad6480(psVar1,uVar6,local_18,iVar7,psVar2,local_14 * uVar9,iVar8,iVar5,local_8,
                   (short)param_7);
      return 0;
    }
    return 0x8000ffff;
  }
  return 0;
}


