
/* ==== FUN_baad2460 @ baad2460 ==== 
 * signature: undefined4 __cdecl FUN_baad2460(int param_1, int param_2, uint * param_3, int param_4, int param_5, uint * param_6, int param_7, int param_8, int param_9)
 * body: baad2460-baad26aa
 */

undefined4 __cdecl
FUN_baad2460(int param_1,int param_2,uint *param_3,int param_4,int param_5,uint *param_6,int param_7
            ,int param_8,int param_9)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  int local_1c;
  int local_18;
  int local_14;
  
  local_18 = 1;
  local_14 = 1;
  if (param_8 != -1) {
    return 0x8000ffff;
  }
  iVar9 = param_6[2] - *param_6;
  if (iVar9 < 0) {
    FUN_baad2430(param_6);
    iVar9 = -iVar9;
    FUN_baad2430(param_3);
  }
  local_1c = param_6[3] - param_6[1];
  if (local_1c < 0) {
    local_1c = -local_1c;
    FUN_baad2440((int)param_6);
    FUN_baad2440((int)param_3);
  }
  iVar10 = param_3[2] - *param_3;
  if (iVar10 < 0) {
    *param_3 = *param_3 - 1;
    param_3[2] = param_3[2] - 1;
    iVar10 = -iVar10;
    local_18 = -1;
  }
  iVar4 = param_3[3] - param_3[1];
  if (iVar4 < 0) {
    param_3[1] = param_3[1] - 1;
    param_3[3] = param_3[3] - 1;
    iVar4 = -iVar4;
    local_14 = -1;
  }
  uVar5 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
  pbVar1 = (byte *)(param_5 +
                   param_6[1] * uVar5 + ((int)(*param_6 + ((int)*param_6 >> 0x1f & 7U)) >> 3));
  uVar6 = (int)*param_6 >> 0x1f;
  iVar2 = ((*param_6 ^ uVar6) - uVar6 & 7 ^ uVar6) - uVar6;
  uVar6 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
  uVar7 = (int)*param_3 >> 0x1f;
  pbVar8 = (byte *)(param_3[1] * uVar6 + ((int)(*param_3 + ((int)*param_3 >> 0x1f & 7U)) >> 3) +
                   param_2);
  iVar3 = ((*param_3 ^ uVar7) - uVar7 & 7 ^ uVar7) - uVar7;
  if (param_7 == -1) {
    if ((iVar10 == iVar9) && (local_18 == 1)) {
      if (param_9 == 0xcc0020) {
        FUN_baad5190(pbVar1,iVar2,uVar5,iVar9,local_1c,pbVar8,iVar3,local_14 * uVar6,iVar10,iVar4,1)
        ;
        return 0;
      }
    }
    else if (param_9 == 0xcc0020) {
      FUN_baad5190(pbVar1,iVar2,uVar5,iVar9,local_1c,pbVar8,iVar3,local_14 * uVar6,iVar10,iVar4,
                   local_18);
      return 0;
    }
  }
  else if (param_9 == 0xcc0020) {
    FUN_baad5330(pbVar1,iVar2,uVar5,iVar9,local_1c,pbVar8,iVar3,local_14 * uVar6,iVar10,iVar4,
                 local_18,(char)param_7);
    return 0;
  }
  return 0x8000ffff;
}


