
/* ==== FUN_baad2940 @ baad2940 ==== 
 * signature: undefined4 __cdecl FUN_baad2940(int param_1, int param_2, int * param_3, int param_4, int param_5, int * param_6, int param_7, int param_8)
 * body: baad2940-baad2f52
 */

undefined4 __cdecl
FUN_baad2940(int param_1,int param_2,int *param_3,int param_4,int param_5,int *param_6,int param_7,
            int param_8)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  SIZE_T SVar5;
  LPVOID pvVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint *puVar10;
  int iVar11;
  uint uVar12;
  char cVar13;
  uint local_18;
  int local_14;
  int local_c;
  int local_4;
  
  local_c = 1;
  local_14 = 1;
  local_18 = param_6[2] - *param_6;
  if ((int)local_18 < 0) {
    local_18 = -local_18;
    FUN_baad2430(param_6);
    FUN_baad2430(param_3);
  }
  local_4 = param_6[3] - param_6[1];
  if (local_4 < 0) {
    local_4 = -local_4;
    FUN_baad2440((int)param_6);
    FUN_baad2440((int)param_3);
  }
  uVar12 = param_3[2] - *param_3;
  if ((int)uVar12 < 0) {
    *param_3 = *param_3 + -1;
    param_3[2] = param_3[2] + -1;
    uVar12 = -uVar12;
    local_c = -1;
  }
  iVar11 = param_3[3] - param_3[1];
  if (iVar11 < 0) {
    param_3[1] = param_3[1] + -1;
    param_3[3] = param_3[3] + -1;
    iVar11 = -iVar11;
    local_14 = -1;
  }
  if (param_8 != 0xcc0020) {
    return 0x8000ffff;
  }
  cVar13 = (char)param_7;
  if ((((uVar12 != local_18) || (iVar11 != local_4)) || (local_c != 1)) || (local_14 != 1)) {
    SVar5 = *(SIZE_T *)(param_1 + 0x14);
    if (SVar5 == 0) {
      SVar5 = (((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3)
              * *(int *)(param_1 + 8);
    }
    pvVar6 = (LPVOID)FUN_baac8b60(SVar5);
    uVar7 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
    puVar9 = (uint *)(param_6[1] * uVar7 + *param_6 + param_5);
    uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
    puVar10 = (uint *)(param_3[1] * uVar8 + *param_3 + (int)pvVar6);
    if ((uVar12 == local_18) && (local_c == 1)) {
      if ((iVar11 == local_4) && (local_14 == 1)) {
        FUN_baad54f0(puVar9,uVar7,puVar10,uVar8,uVar12,iVar11);
      }
      else {
        FUN_baad56f0(puVar9,uVar7,local_4,puVar10,local_14 * uVar8,uVar12,iVar11);
      }
    }
    else {
      FUN_baad59e0((undefined1 *)puVar9,uVar7,local_18,local_4,(undefined1 *)puVar10,
                   local_14 * uVar8,uVar12,iVar11,local_c);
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
    uVar7 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
    puVar10 = (uint *)(uVar7 * param_3[1] + *param_3 + (int)pvVar6);
    puVar9 = (uint *)(param_2 + param_3[1] * uVar7 + *param_3);
    if (param_7 == -1) {
      FUN_baad54f0(puVar10,uVar7,puVar9,uVar7,uVar12,iVar11);
    }
    else {
      FUN_baad5ae0((char *)puVar10,uVar7,iVar11,(char *)puVar9,uVar7,uVar12,iVar11,cVar13);
    }
    if (pvVar6 != (LPVOID)0x0) {
      FUN_baac8b80(pvVar6);
    }
    return 0;
  }
  if (param_7 != -1) {
    iVar1 = *param_6;
    iVar2 = *param_3;
    if (((iVar1 == iVar2) && (param_6[1] == param_3[1])) &&
       ((param_6[2] == param_3[2] && (param_6[3] == param_3[3])))) {
      return 0;
    }
    iVar3 = param_6[1];
    iVar4 = param_3[1];
    if (iVar3 < iVar4) {
      uVar7 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
      uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
      FUN_baad60f0((char *)(param_5 + (param_6[3] + -1) * uVar7 + iVar1),uVar7,
                   (char *)(param_2 + (param_3[3] + -1) * uVar8 + iVar2),uVar8,uVar12,iVar11,cVar13)
      ;
      return 0;
    }
    if (iVar1 < iVar2) {
      uVar7 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
      uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
      FUN_baad6150((char *)(uVar7 * iVar3 + param_6[2] + -1 + param_5),uVar7,
                   (char *)(uVar8 * iVar4 + param_3[2] + -1 + param_2),uVar8,uVar12,iVar11,cVar13);
      return 0;
    }
    uVar7 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
    uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
    FUN_baad5ae0((char *)(param_5 + uVar7 * iVar3 + iVar1),uVar7,local_4,
                 (char *)(param_2 + uVar8 * iVar4 + iVar2),uVar8,uVar12,iVar11,cVar13);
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
    uVar7 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
    uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
    FUN_baad5ca0((uint *)(param_5 + (param_6[3] + -1) * uVar7 + iVar1),uVar7,
                 (uint *)((param_3[3] + -1) * uVar8 + iVar2 + param_2),uVar8,uVar12,iVar11);
    return 0;
  }
  if (iVar1 < iVar2) {
    uVar7 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
    uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
    FUN_baad5eb0((undefined1 *)(uVar7 * iVar3 + param_6[2] + -1 + param_5),uVar7,
                 (undefined1 *)(uVar8 * iVar4 + param_3[2] + -1 + param_2),uVar8,uVar12,iVar11);
    return 0;
  }
  uVar7 = ((uint)*(ushort *)(param_4 + 0xe) * *(int *)(param_4 + 4) + 0x1f & 0xffffffe7) >> 3;
  uVar8 = ((uint)*(ushort *)(param_1 + 0xe) * *(int *)(param_1 + 4) + 0x1f & 0xffffffe7) >> 3;
  FUN_baad54f0((uint *)(param_5 + uVar7 * iVar3 + iVar1),uVar7,
               (uint *)(uVar8 * iVar4 + iVar2 + param_2),uVar8,uVar12,iVar11);
  return 0;
}


