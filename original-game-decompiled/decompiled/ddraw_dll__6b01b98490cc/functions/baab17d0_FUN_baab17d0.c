
/* ==== FUN_baab17d0 @ baab17d0 ==== 
 * signature: int __cdecl FUN_baab17d0(int param_1, uint param_2, int param_3, undefined4 param_4)
 * body: baab17d0-baab1b50
 */

int __cdecl FUN_baab17d0(int param_1,uint param_2,int param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 uVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  uint uVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  DWORD DVar11;
  HANDLE pvVar12;
  code *pcVar13;
  uint uVar14;
  int *piVar15;
  code *pcVar16;
  int iVar17;
  bool bVar18;
  uint local_1c;
  undefined4 *local_18;
  uint local_14;
  int local_10;
  code *local_c;
  uint local_8;
  undefined4 local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x100;
  if ((param_3 == 0) && (puVar1[0x119] != 0)) {
    return -0x7789fe52;
  }
  if (param_2 == 0xffffffff) {
    return -0x7789fdb2;
  }
  piVar15 = (int *)0x0;
  bVar6 = false;
  if ((puVar1[0xff] != -1) &&
     (piVar15 = FUN_baab16a0((int *)(puVar1[0xff] * 0x24 + puVar1[0x104]),param_1),
     (*(byte *)(piVar15 + 4) & 2) != 0)) {
    bVar6 = true;
  }
  piVar8 = FUN_baab16a0((int *)(param_2 * 0x24 + puVar1[0x104]),param_1);
  bVar18 = (*(byte *)(piVar8 + 4) & 2) != 0;
  if ((puVar1[0xff] == param_2) && ((puVar1[1] & 0x100) == 0)) {
    return 0;
  }
  iVar17 = puVar1[0xfe];
  if (((puVar1[1] & 0x20) != 0) && (param_3 == 0)) {
    if (piVar15 == (int *)0x0) {
      iVar9 = GetDeviceCaps(*(HDC *)(param_1 + 0x24),0xc);
      iVar10 = GetDeviceCaps(*(HDC *)(param_1 + 0x24),0xe);
      iVar9 = iVar9 * iVar10;
    }
    else {
      iVar9 = piVar15[3];
    }
    if (((iVar9 != piVar8[3]) || (bVar18)) &&
       (((iVar17 == param_1) == 0 || ((puVar1[1] & 0x40) == 0)))) {
      return -0x7789ff1f;
    }
  }
  if (bVar6) {
    FUN_baab1ce0((int)puVar1);
  }
  if (bVar18) {
    uVar14 = 0;
    local_1c = param_2;
    uVar2 = puVar1[0x103];
    if (uVar2 == 0) {
      return -0x7789ff88;
    }
    piVar15 = (int *)puVar1[0x104];
    do {
      if ((((*piVar15 == 0x280) && (piVar15[1] == 0x1e0)) && (piVar15[3] == 8)) &&
         (uVar7 = uVar14, (*(byte *)(piVar15 + 4) & 1) != 0)) break;
      piVar15 = piVar15 + 9;
      uVar14 = uVar14 + 1;
      uVar7 = param_2;
    } while (uVar14 < uVar2);
    param_2 = uVar7;
    if (uVar2 == uVar14) {
      return -0x7789ff88;
    }
  }
  if ((puVar1[1] & 0x120) == 0) {
    pcVar13 = *(code **)(*(int *)(param_1 + 0x40) + 0x14);
    if (pcVar13 != (code *)0x0) {
      bVar5 = false;
      pcVar16 = *(code **)(*(int *)(param_1 + 0x40) + 0x94);
      goto LAB_baab19cd;
    }
  }
  bVar5 = true;
  pcVar13 = *(code **)(*(int *)(param_1 + 0x40) + 0x114);
  pcVar16 = pcVar13;
LAB_baab19cd:
  bVar4 = false;
  if (pcVar13 != (code *)0x0) {
    if ((bVar18) && (bVar6)) {
      iVar17 = 1;
      local_10 = 0;
    }
    else {
      local_14 = param_2;
      local_4 = param_4;
      puVar1[1] = puVar1[1] | 0x400000;
      local_18 = puVar1;
      local_c = pcVar13;
      local_8 = (uint)(iVar17 == param_1);
      DVar11 = FUN_baab1b60();
      if ((pcVar16 == FUN_baac72f0) || (bVar5)) {
        iVar17 = (*pcVar16)(&local_18);
      }
      else {
        Ordinal_97(DAT_baadab40);
        iVar17 = (*pcVar16)(&local_1c);
        Ordinal_98(DAT_baadab40);
      }
      FUN_baab1b90(DVar11);
      puVar1[1] = puVar1[1] & 0xffbfffff;
      bVar4 = true;
    }
    if (iVar17 == 1) {
      if (local_10 == 0) {
        uVar3 = puVar1[0x100];
        if (bVar4) {
          DVar11 = GetCurrentProcessId();
          pvVar12 = DAT_baad90f4;
          if (DVar11 == *(DWORD *)(param_1 + 0x14)) {
            pvVar12 = *(HANDLE *)(param_1 + 0x44);
          }
          FUN_baaa45d0(puVar1,1,0,pvVar12,(LPCSTR)0x0);
          puVar1[0xff] = param_2;
          *(uint *)(param_1 + 0x34) = param_2;
          puVar1[0x100] = uVar3;
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x100;
        }
        if (bVar18) {
          FUN_baac92a0();
          FUN_baac8640();
          FUN_baab1bb0(puVar1,piVar8,*(undefined4 *)(param_1 + 0x44));
          puVar1[0xff] = local_10;
          *(int *)(param_1 + 0x34) = local_10;
          puVar1[0x100] = uVar3;
          *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) | 0x100;
          return 0;
        }
      }
      return local_10;
    }
  }
  return -0x7fffbfff;
}


