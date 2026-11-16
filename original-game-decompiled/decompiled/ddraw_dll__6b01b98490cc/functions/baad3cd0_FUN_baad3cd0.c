
/* ==== FUN_baad3cd0 @ baad3cd0 ==== 
 * signature: undefined4 __cdecl FUN_baad3cd0(int param_1, int param_2, int * param_3, int param_4, int param_5, int * param_6, uint param_7, int param_8, int param_9)
 * body: baad3cd0-baad402f
 */

undefined4 __cdecl
FUN_baad3cd0(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,uint param_7,
            int param_8,int param_9)

{
  BOOL BVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  int iVar10;
  int local_14;
  int local_8;
  
  iVar10 = 1;
  local_8 = 1;
  BVar1 = FUN_baad50b0(param_2,param_3,param_5,param_6);
  if (BVar1 != 0) {
    uVar2 = FUN_baad4030(param_1,param_2,param_3,param_4,param_5,param_6,param_7,param_8,param_9);
    return uVar2;
  }
  local_14 = param_6[2] - *param_6;
  if (local_14 < 0) {
    local_14 = -local_14;
    FUN_baad2430(param_6);
    FUN_baad2430(param_3);
  }
  iVar6 = param_6[3] - param_6[1];
  if (iVar6 < 0) {
    FUN_baad2440((int)param_6);
    iVar6 = -iVar6;
    FUN_baad2440((int)param_3);
  }
  iVar4 = param_3[2] - *param_3;
  if (iVar4 < 0) {
    *param_3 = *param_3 + -1;
    param_3[2] = param_3[2] + -1;
    iVar4 = -iVar4;
    local_8 = -1;
  }
  iVar5 = param_3[3] - param_3[1];
  if (iVar5 < 0) {
    iVar10 = -1;
    param_3[1] = param_3[1] + -1;
    param_3[3] = param_3[3] + -1;
    iVar5 = -iVar5;
  }
  uVar7 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
  puVar3 = (uint *)(param_5 + param_6[1] * uVar7 + *param_6 * 3);
  uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
  puVar9 = (uint *)(param_2 + param_3[1] * uVar8 + *param_3 * 3);
  if (param_8 != -1) {
    return 0x8000ffff;
  }
  if (param_7 == 0xffffffff) {
    if ((iVar4 != local_14) || (local_8 != 1)) {
      if (param_9 == 0xcc0020) {
        FUN_baad6bf0((undefined1 *)puVar3,uVar7,local_14,iVar6,(undefined1 *)puVar9,iVar10 * uVar8,
                     iVar4,iVar5,local_8);
        return 0;
      }
      return 0x8000ffff;
    }
    if (param_9 != 0xcc0020) {
      return 0x8000ffff;
    }
    if ((iVar5 == iVar6) && (iVar10 == 1)) {
      FUN_baad54f0(puVar3,uVar7,puVar9,uVar8,iVar4 * 3,iVar5);
      return 0;
    }
    FUN_baad6b30((undefined1 *)puVar3,uVar7,iVar6,(undefined1 *)puVar9,iVar10 * uVar8,iVar4,iVar5);
    return 0;
  }
  if ((iVar4 != local_14) || (local_8 != 1)) {
    if (param_9 == 0xcc0020) {
      FUN_baad6e00((byte *)puVar3,uVar7,local_14,iVar6,(byte *)puVar9,iVar10 * uVar8,iVar4,iVar5,
                   local_8,param_7);
      return 0;
    }
    return 0x8000ffff;
  }
  if (param_9 != 0xcc0020) {
    return 0x8000ffff;
  }
  if ((iVar5 == iVar6) && (iVar10 == 1)) {
    FUN_baad6f60((byte *)puVar3,uVar7,(byte *)puVar9,uVar8,iVar4,iVar5,param_7);
    return 0;
  }
  FUN_baad6d20((byte *)puVar3,uVar7,iVar6,(byte *)puVar9,iVar10 * uVar8,iVar4,iVar5,param_7);
  return 0;
}


