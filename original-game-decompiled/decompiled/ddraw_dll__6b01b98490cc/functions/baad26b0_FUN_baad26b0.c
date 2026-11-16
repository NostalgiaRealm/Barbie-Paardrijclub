
/* ==== FUN_baad26b0 @ baad26b0 ==== 
 * signature: undefined4 __cdecl FUN_baad26b0(int param_1, int param_2, int * param_3, int param_4, int param_5, int * param_6, int param_7, int param_8, int param_9)
 * body: baad26b0-baad293d
 */

undefined4 __cdecl
FUN_baad26b0(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,int param_7,
            int param_8,int param_9)

{
  BOOL BVar1;
  undefined4 uVar2;
  uint *puVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint local_18;
  int local_14;
  int local_c;
  
  local_c = 1;
  local_14 = 1;
  if (param_8 != -1) {
    return 0x8000ffff;
  }
  BVar1 = FUN_baad50b0(param_2,param_3,param_5,param_6);
  if (BVar1 == 0) {
    local_18 = param_6[2] - *param_6;
    if ((int)local_18 < 0) {
      local_18 = -local_18;
      FUN_baad2430(param_6);
      FUN_baad2430(param_3);
    }
    iVar9 = param_6[3] - param_6[1];
    if (iVar9 < 0) {
      FUN_baad2440((int)param_6);
      iVar9 = -iVar9;
      FUN_baad2440((int)param_3);
    }
    uVar4 = param_3[2] - *param_3;
    if ((int)uVar4 < 0) {
      *param_3 = *param_3 + -1;
      param_3[2] = param_3[2] + -1;
      uVar4 = -uVar4;
      local_c = -1;
    }
    iVar5 = param_3[3] - param_3[1];
    if (iVar5 < 0) {
      param_3[1] = param_3[1] + -1;
      iVar5 = -iVar5;
      local_14 = -1;
      param_3[3] = param_3[3] + -1;
    }
    uVar7 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
    puVar3 = (uint *)(param_5 + param_6[1] * uVar7 + *param_6);
    uVar6 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
    puVar8 = (uint *)(param_2 + param_3[1] * uVar6 + *param_3);
    if (param_7 == -1) {
      if ((uVar4 == local_18) && (local_c == 1)) {
        if (param_9 == 0xcc0020) {
          if ((iVar5 == iVar9) && (local_14 == 1)) {
            FUN_baad54f0(puVar3,uVar7,puVar8,uVar6,uVar4,iVar5);
            return 0;
          }
          FUN_baad56f0(puVar3,uVar7,iVar9,puVar8,uVar6 * local_14,uVar4,iVar5);
          return 0;
        }
      }
      else if (param_9 == 0xcc0020) {
        FUN_baad59e0((undefined1 *)puVar3,uVar7,local_18,iVar9,(undefined1 *)puVar8,uVar6 * local_14
                     ,uVar4,iVar5,local_c);
        return 0;
      }
    }
    else if ((uVar4 == local_18) && (local_c == 1)) {
      if (param_9 == 0xcc0020) {
        FUN_baad5ae0((char *)puVar3,uVar7,iVar9,(char *)puVar8,uVar6 * local_14,uVar4,iVar5,
                     (char)param_7);
        return 0;
      }
    }
    else if (param_9 == 0xcc0020) {
      FUN_baad5b90((char *)puVar3,uVar7,local_18,iVar9,(char *)puVar8,uVar6 * local_14,uVar4,iVar5,
                   local_c,(char)param_7);
      return 0;
    }
    return 0x8000ffff;
  }
  uVar2 = FUN_baad2940(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_9);
  return uVar2;
}


