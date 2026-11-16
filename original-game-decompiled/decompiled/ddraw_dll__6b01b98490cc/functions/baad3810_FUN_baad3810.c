
/* ==== FUN_baad3810 @ baad3810 ==== 
 * signature: undefined4 __cdecl FUN_baad3810(int param_1, int param_2, int * param_3, int param_4, int param_5, int * param_6, uint param_7, int param_8, int param_9)
 * body: baad3810-baad3cc0
 */

/* WARNING: Removing unreachable block (ram,0xbaad3ba2) */
/* WARNING: Removing unreachable block (ram,0xbaad3bf3) */
/* WARNING: Removing unreachable block (ram,0xbaad3c4d) */
/* WARNING: Removing unreachable block (ram,0xbaad3ca0) */

undefined4 __cdecl
FUN_baad3810(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,uint param_7,
            int param_8,int param_9)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  uint *puVar4;
  BOOL BVar5;
  LPVOID pvVar6;
  SIZE_T SVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int local_10;
  int local_c;
  int local_4;
  
  iVar12 = 1;
  local_4 = 1;
  if (param_9 != 0xcc0020) {
    return 0x80070057;
  }
  local_c = param_6[2] - *param_6;
  if (local_c < 0) {
    local_c = -local_c;
    FUN_baad2430(param_6);
    FUN_baad2430(param_3);
  }
  local_10 = param_6[3] - param_6[1];
  if (local_10 < 0) {
    local_10 = -local_10;
    FUN_baad2440((int)param_6);
    FUN_baad2440((int)param_3);
  }
  iVar11 = param_3[2] - *param_3;
  if (iVar11 < 0) {
    *param_3 = *param_3 + -1;
    param_3[2] = param_3[2] + -1;
    iVar11 = -iVar11;
    local_4 = -1;
  }
  iVar10 = param_3[3] - param_3[1];
  if (iVar10 < 0) {
    iVar12 = -1;
    param_3[1] = param_3[1] + -1;
    iVar10 = -iVar10;
    param_3[3] = param_3[3] + -1;
  }
  BVar5 = FUN_baad50b0(param_2,param_3,param_5,param_6);
  if (BVar5 != 0) {
    SVar7 = *(SIZE_T *)(param_1 + 0x14);
    if (SVar7 == 0) {
      SVar7 = (((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3)
              * *(int *)(param_1 + 8);
    }
    pvVar6 = (LPVOID)FUN_baac8b60(SVar7);
    if (pvVar6 == (LPVOID)0x0) {
      return 0x8007000e;
    }
    uVar9 = (uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f >> 5;
    puVar1 = (undefined4 *)(param_5 + (param_6[1] * uVar9 + *param_6) * 4);
    uVar8 = (uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f >> 5;
    puVar2 = (undefined4 *)((int)pvVar6 + (param_3[1] * uVar8 + *param_3) * 4);
    if ((iVar11 == local_c) && (local_4 == 1)) {
      if ((iVar10 == local_10) && (iVar12 == 1)) {
        FUN_baad6710(puVar1,uVar9,puVar2,uVar8,iVar11,iVar10);
      }
      else {
        FUN_baad6770(puVar1,uVar9,local_10,puVar2,iVar12 * uVar8,iVar11,iVar10);
      }
    }
    else {
      FUN_baad6820(puVar1,uVar9,local_c,local_10,puVar2,iVar12 * uVar8,iVar11,iVar10,local_4);
    }
    if (param_3[2] - *param_3 < 0) {
      *param_3 = *param_3 + 1;
      param_3[2] = param_3[2] + 1;
      FUN_baad2430(param_3);
    }
    if (param_3[3] - param_3[1] < 0) {
      param_3[1] = param_3[1] + 1;
      param_3[3] = param_3[3] + 1;
      FUN_baad2440((int)param_3);
    }
    uVar8 = (uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f >> 5;
    puVar3 = (uint *)((int)pvVar6 + (uVar8 * param_3[1] + *param_3) * 4);
    puVar4 = (uint *)(param_2 + (param_3[1] * uVar8 + *param_3) * 4);
    if (param_7 == 0xffffffff) {
      FUN_baad6710(puVar3,uVar8,puVar4,uVar8,iVar11,iVar10);
    }
    else {
      FUN_baad6940(puVar3,uVar8,iVar10,puVar4,uVar8,iVar11,iVar10,param_7);
    }
    if (pvVar6 != (LPVOID)0x0) {
      FUN_baac8b80(pvVar6);
    }
    return 0;
  }
  uVar8 = (uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f >> 5;
  puVar3 = (uint *)(param_5 + (param_6[1] * uVar8 + *param_6) * 4);
  uVar9 = (uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f >> 5;
  puVar4 = (uint *)(param_2 + (param_3[1] * uVar9 + *param_3) * 4);
  if (param_8 != -1) {
    return 0x8000ffff;
  }
  if (param_7 == 0xffffffff) {
    if ((iVar11 != local_c) || (local_4 != 1)) {
      FUN_baad6820(puVar3,uVar8,local_c,local_10,puVar4,iVar12 * uVar9,iVar11,iVar10,local_4);
      return 0;
    }
    if ((iVar10 == local_10) && (iVar12 == 1)) {
      FUN_baad6710(puVar3,uVar8,puVar4,uVar9,iVar11,iVar10);
      return 0;
    }
    FUN_baad6770(puVar3,uVar8,local_10,puVar4,iVar12 * uVar9,iVar11,iVar10);
    return 0;
  }
  if ((iVar11 == local_c) && (local_4 == 1)) {
    FUN_baad6940(puVar3,uVar8,local_10,puVar4,iVar12 * uVar9,iVar11,iVar10,param_7);
    return 0;
  }
  FUN_baad6a00(puVar3,uVar8,local_c,local_10,puVar4,iVar12 * uVar9,iVar11,iVar10,local_4,param_7);
  return 0;
}


