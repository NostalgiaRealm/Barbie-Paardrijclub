
/* ==== FUN_baad4030 @ baad4030 ==== 
 * signature: undefined4 __cdecl FUN_baad4030(int param_1, int param_2, int * param_3, int param_4, int param_5, int * param_6, uint param_7, int param_8, int param_9)
 * body: baad4030-baad468f
 */

undefined4 __cdecl
FUN_baad4030(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,uint param_7,
            int param_8,int param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SIZE_T SVar5;
  LPVOID pvVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint *puVar11;
  int iVar12;
  int local_18;
  int local_10;
  int local_8;
  int local_4;
  
  local_18 = 1;
  local_10 = 1;
  local_4 = param_6[2] - *param_6;
  if (local_4 < 0) {
    local_4 = -local_4;
    FUN_baad2430(param_6);
    FUN_baad2430(param_3);
  }
  local_8 = param_6[3] - param_6[1];
  if (local_8 < 0) {
    local_8 = -local_8;
    FUN_baad2440((int)param_6);
    FUN_baad2440((int)param_3);
  }
  iVar12 = param_3[2] - *param_3;
  if (iVar12 < 0) {
    *param_3 = *param_3 + -1;
    param_3[2] = param_3[2] + -1;
    iVar12 = -iVar12;
    local_18 = -1;
  }
  iVar10 = param_3[3] - param_3[1];
  if (iVar10 < 0) {
    param_3[1] = param_3[1] + -1;
    param_3[3] = param_3[3] + -1;
    iVar10 = -iVar10;
    local_10 = -1;
  }
  if (param_9 != 0xcc0020) {
    return 0x8000ffff;
  }
  if ((((iVar12 != local_4) || (iVar10 != local_8)) || (local_18 != 1)) || (local_10 != 1)) {
    SVar5 = *(SIZE_T *)(param_1 + 0x14);
    if (SVar5 == 0) {
      SVar5 = (((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3)
              * *(int *)(param_1 + 8);
    }
    pvVar6 = (LPVOID)FUN_baac8b60(SVar5);
    if (pvVar6 != (LPVOID)0x0) {
      uVar8 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
      puVar7 = (uint *)(param_5 + param_6[1] * uVar8 + *param_6 * 3);
      uVar9 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
      puVar11 = (uint *)(param_3[1] * uVar9 + *param_3 * 3 + (int)pvVar6);
      if ((iVar12 == local_4) && (local_18 == 1)) {
        if ((iVar10 == local_8) && (local_10 == 1)) {
          FUN_baad54f0(puVar7,uVar8,puVar11,uVar9,iVar12 * 3,iVar10);
        }
        else {
          FUN_baad6b30((undefined1 *)puVar7,uVar8,local_8,(undefined1 *)puVar11,local_10 * uVar9,
                       iVar12,iVar10);
        }
      }
      else {
        FUN_baad6bf0((undefined1 *)puVar7,uVar8,local_4,local_8,(undefined1 *)puVar11,
                     local_10 * uVar9,iVar12,iVar10,local_18);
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
      uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
      puVar11 = (uint *)(uVar8 * param_3[1] + *param_3 * 3 + (int)pvVar6);
      puVar7 = (uint *)(*param_3 * 3 + param_3[1] * uVar8 + param_2);
      if (param_7 == 0xffffffff) {
        FUN_baad54f0(puVar11,uVar8,puVar7,uVar8,iVar12 * 3,iVar10);
      }
      else {
        FUN_baad6d20((byte *)puVar11,uVar8,iVar10,(byte *)puVar7,uVar8,iVar12,iVar10,param_7);
      }
      if (pvVar6 != (LPVOID)0x0) {
        FUN_baac8b80(pvVar6);
      }
      return 0;
    }
    return 0x8007000e;
  }
  if (param_8 != -1) {
    return 0x8000ffff;
  }
  if (param_7 != 0xffffffff) {
    iVar1 = *param_6;
    iVar2 = *param_3;
    if (((iVar1 == iVar2) && (param_6[1] == param_3[1])) &&
       ((param_6[2] == param_3[2] && (param_6[3] == param_3[3])))) {
      return 0;
    }
    iVar3 = param_6[1];
    iVar4 = param_3[1];
    if (iVar3 < iVar4) {
      uVar8 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
      uVar9 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
      FUN_baad7000((byte *)((param_6[3] + -1) * uVar8 + iVar1 * 3 + param_5),uVar8,
                   (byte *)((param_3[3] + -1) * uVar9 + iVar2 * 3 + param_2),uVar9,iVar12,iVar10,
                   param_7);
      return 0;
    }
    if (iVar1 < iVar2) {
      uVar8 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
      uVar9 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
      FUN_baad70a0((byte *)(uVar8 * iVar3 + param_6[2] * 3 + -3 + param_5),uVar8,
                   (byte *)(uVar9 * iVar4 + param_3[2] * 3 + -3 + param_2),uVar9,iVar12,iVar10,
                   param_7);
      return 0;
    }
    uVar8 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
    uVar9 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
    FUN_baad6f60((byte *)(param_5 + uVar8 * iVar3 + iVar1 * 3),uVar8,
                 (byte *)(uVar9 * iVar4 + iVar2 * 3 + param_2),uVar9,iVar12,iVar10,param_7);
    return 0;
  }
  iVar1 = *param_6;
  iVar2 = *param_3;
  if ((((iVar1 == iVar2) && (param_6[1] == param_3[1])) && (param_6[2] == param_3[2])) &&
     (param_6[3] == param_3[3])) {
    return 0;
  }
  iVar3 = param_6[1];
  iVar4 = param_3[1];
  if (iVar3 < iVar4) {
    uVar8 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
    uVar9 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
    FUN_baad5ca0((uint *)(param_5 + (param_6[3] + -1) * uVar8 + iVar1 * 3),uVar8,
                 (uint *)((param_3[3] + -1) * uVar9 + iVar2 * 3 + param_2),uVar9,iVar12 * 3,iVar10);
    return 0;
  }
  if (iVar1 < iVar2) {
    uVar8 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
    uVar9 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
    FUN_baad5eb0((undefined1 *)(uVar8 * iVar3 + param_6[2] * 3 + -1 + param_5),uVar8,
                 (undefined1 *)(uVar9 * iVar4 + param_3[2] * 3 + -1 + param_2),uVar9,iVar12 * 3,
                 iVar10);
    return 0;
  }
  uVar9 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
  uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
  FUN_baad54f0((uint *)(uVar9 * iVar3 + iVar1 * 3 + param_5),uVar9,
               (uint *)(uVar8 * iVar4 + iVar2 * 3 + param_2),uVar8,iVar12 * 3,iVar10);
  return 0;
}


