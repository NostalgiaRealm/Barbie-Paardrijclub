
/* ==== FUN_baad31f0 @ baad31f0 ==== 
 * signature: undefined4 __cdecl FUN_baad31f0(int param_1, int param_2, int * param_3, int param_4, int param_5, int * param_6, int param_7, int param_8)
 * body: baad31f0-baad3806
 */

undefined4 __cdecl
FUN_baad31f0(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,int param_7,
            int param_8)

{
  undefined2 *puVar1;
  short *psVar2;
  short *psVar3;
  undefined2 *puVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  SIZE_T SVar9;
  LPVOID pvVar10;
  uint uVar11;
  int iVar12;
  short sVar13;
  int local_1c;
  int local_18;
  int local_10;
  int local_c;
  int local_8;
  
  local_10 = 1;
  local_8 = 1;
  iVar12 = param_6[2] - *param_6;
  if (iVar12 < 0) {
    FUN_baad2430(param_6);
    iVar12 = -iVar12;
    FUN_baad2430(param_3);
  }
  local_c = param_6[3] - param_6[1];
  if (local_c < 0) {
    local_c = -local_c;
    FUN_baad2440((int)param_6);
    FUN_baad2440((int)param_3);
  }
  local_18 = param_3[2] - *param_3;
  if (local_18 < 0) {
    *param_3 = *param_3 + -1;
    param_3[2] = param_3[2] + -1;
    local_10 = -1;
    local_18 = -local_18;
  }
  local_1c = param_3[3] - param_3[1];
  if (local_1c < 0) {
    param_3[1] = param_3[1] + -1;
    param_3[3] = param_3[3] + -1;
    local_8 = -1;
    local_1c = -local_1c;
  }
  if (param_8 != 0xcc0020) {
    return 0x8000ffff;
  }
  sVar13 = (short)param_7;
  if ((((local_18 != iVar12) || (local_1c != local_c)) || (local_10 != 1)) || (local_8 != 1)) {
    SVar9 = *(SIZE_T *)(param_1 + 0x14);
    if (SVar9 == 0) {
      SVar9 = (((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3)
              * *(int *)(param_1 + 8);
    }
    pvVar10 = (LPVOID)FUN_baac8b60(SVar9);
    uVar11 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffef) >> 4;
    puVar4 = (undefined2 *)(param_5 + (param_6[1] * uVar11 + *param_6) * 2);
    uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffef) >> 4;
    puVar1 = (undefined2 *)((int)pvVar10 + (param_3[1] * uVar8 + *param_3) * 2);
    if ((local_18 == iVar12) && (local_10 == 1)) {
      if ((local_1c == local_c) && (local_8 == 1)) {
        FUN_baad61a0(puVar4,uVar11,puVar1,uVar8,local_18,local_1c);
      }
      else {
        FUN_baad6200(puVar4,uVar11,local_c,puVar1,local_8 * uVar8,local_18,local_1c);
      }
    }
    else {
      FUN_baad62b0(puVar4,uVar11,iVar12,local_c,puVar1,local_8 * uVar8,local_18,local_1c,local_10);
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
    uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffef) >> 4;
    psVar2 = (short *)((int)pvVar10 + (uVar8 * param_3[1] + *param_3) * 2);
    psVar3 = (short *)(param_2 + (param_3[1] * uVar8 + *param_3) * 2);
    if (param_7 == -1) {
      FUN_baad61a0(psVar2,uVar8,psVar3,uVar8,local_18,local_1c);
    }
    else {
      FUN_baad63d0(psVar2,uVar8,local_1c,psVar3,uVar8,local_18,local_1c,sVar13);
    }
    if (pvVar10 != (LPVOID)0x0) {
      FUN_baac8b80(pvVar10);
    }
    return 0;
  }
  if (param_7 != -1) {
    iVar12 = *param_3;
    iVar5 = *param_6;
    if (((iVar12 == iVar5) && (param_6[1] == param_3[1])) &&
       ((param_6[2] == param_3[2] && (param_6[3] == param_3[3])))) {
      return 0;
    }
    iVar6 = param_6[1];
    iVar7 = param_3[1];
    if (iVar6 < iVar7) {
      uVar11 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffef) >> 4;
      uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffef) >> 4;
      FUN_baad6650((short *)(param_5 + ((param_6[3] + -1) * uVar11 + iVar5) * 2),uVar11,
                   (short *)(param_2 + ((param_3[3] + -1) * uVar8 + iVar12) * 2),uVar8,local_18,
                   local_1c,sVar13);
      return 0;
    }
    if (iVar5 < iVar12) {
      uVar11 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffef) >> 4;
      uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffef) >> 4;
      FUN_baad66b0((short *)(param_5 + -2 + (uVar11 * iVar6 + param_6[2]) * 2),uVar11,
                   (short *)(param_2 + -2 + (uVar8 * iVar7 + param_3[2]) * 2),uVar8,local_18,
                   local_1c,sVar13);
      return 0;
    }
    uVar11 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffef) >> 4;
    uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffef) >> 4;
    FUN_baad63d0((short *)(param_5 + (uVar11 * iVar6 + iVar5) * 2),uVar11,local_c,
                 (short *)(param_2 + (uVar8 * iVar7 + iVar12) * 2),uVar8,local_18,local_1c,sVar13);
    return 0;
  }
  iVar12 = *param_3;
  iVar5 = *param_6;
  if ((((iVar12 == iVar5) && (param_6[1] == param_3[1])) && (param_6[2] == param_3[2])) &&
     (param_6[3] == param_3[3])) {
    return 0;
  }
  iVar6 = param_6[1];
  iVar7 = param_3[1];
  if (iVar6 < iVar7) {
    uVar11 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffef) >> 4;
    uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffef) >> 4;
    FUN_baad65b0((undefined2 *)(param_5 + ((param_6[3] + -1) * uVar11 + iVar5) * 2),uVar11,
                 (undefined2 *)(param_2 + ((param_3[3] + -1) * uVar8 + iVar12) * 2),uVar8,local_18,
                 local_1c);
    return 0;
  }
  if (iVar5 < iVar12) {
    uVar11 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffef) >> 4;
    uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffef) >> 4;
    FUN_baad6600((undefined2 *)(param_5 + -2 + (uVar11 * iVar6 + param_6[2]) * 2),uVar11,
                 (undefined2 *)(param_2 + -2 + (uVar8 * iVar7 + param_3[2]) * 2),uVar8,local_18,
                 local_1c);
    return 0;
  }
  uVar11 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffef) >> 4;
  uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffef) >> 4;
  FUN_baad61a0((undefined2 *)(param_5 + (uVar11 * iVar6 + iVar5) * 2),uVar11,
               (undefined2 *)(param_2 + (uVar8 * iVar7 + iVar12) * 2),uVar8,local_18,local_1c);
  return 0;
}


