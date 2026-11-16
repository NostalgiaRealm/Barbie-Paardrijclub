
/* ==== FUN_baab2110 @ baab2110 ==== 
 * signature: int __cdecl FUN_baab2110(int param_1, int param_2)
 * body: baab2110-baab2392
 */

int __cdecl FUN_baab2110(int param_1,int param_2)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  DWORD DVar4;
  HANDLE pvVar5;
  uint uVar6;
  code *pcVar7;
  int unaff_EDI;
  int local_20;
  undefined4 *local_1c;
  undefined4 local_18;
  code *local_10;
  uint local_c;
  undefined4 local_8;
  DWORD local_4;
  
  puVar1 = *(undefined4 **)(param_1 + 4);
  if ((*(uint *)(param_1 + 0xc) & 0x100) == 0) {
    return 0;
  }
  if (((puVar1[0xff] == puVar1[0x100]) && ((puVar1[1] & 0x100) == 0)) || (puVar1[0x104] == 0)) {
    RedrawWindow((HWND)0x0,(RECT *)0x0,(HRGN)0x0,0x85);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffeff;
    return 0;
  }
  GetCurrentProcessId();
  if (param_2 == 0) {
    if (puVar1[0x119] != 0) {
      return -0x7789fe52;
    }
    uVar6 = (uint)(puVar1[0xfe] == param_1);
  }
  else {
    uVar6 = 1;
  }
  piVar2 = FUN_baab16a0((int *)(puVar1[0xff] * 0x24 + puVar1[0x104]),param_1);
  if ((*(byte *)(piVar2 + 4) & 2) != 0) {
    FUN_baab1ce0((int)puVar1);
  }
  if ((puVar1[1] & 0x120) == 0) {
    local_10 = *(code **)(*(int *)(param_1 + 0x40) + 0x14);
    if (local_10 != (code *)0x0) {
      local_20 = 0;
      pcVar7 = *(code **)(*(int *)(param_1 + 0x40) + 0x94);
      goto LAB_baab2203;
    }
  }
  local_20 = 1;
  local_10 = *(code **)(*(int *)(param_1 + 0x40) + 0x114);
  pcVar7 = local_10;
LAB_baab2203:
  if (local_10 == (code *)0x0) {
    return -0x7fffbfff;
  }
  local_18 = 0xffffffff;
  local_8 = 1;
  puVar1[1] = puVar1[1] | 0x400000;
  local_1c = puVar1;
  local_c = uVar6;
  local_4 = FUN_baab1b60();
  if ((pcVar7 == FUN_baac72f0) || (local_20 != 0)) {
    iVar3 = (*pcVar7)(&local_1c);
  }
  else {
    Ordinal_97(DAT_baadab40);
    iVar3 = (*pcVar7)(&local_20);
    Ordinal_98(DAT_baadab40);
  }
  FUN_baab1b90((DWORD)local_10);
  puVar1[1] = puVar1[1] & 0xffbfffff;
  if (iVar3 == 1) {
    if (local_20 != 0) {
      puVar1[1] = puVar1[1] | 0x400000;
      DVar4 = FUN_baab1b60();
      if ((pcVar7 == FUN_baac72f0) || (unaff_EDI != 0)) {
        (*pcVar7)(&stack0xffffffd8);
      }
      else {
        Ordinal_97(DAT_baadab40);
        (*pcVar7)(&stack0xffffffd4);
        Ordinal_98(DAT_baadab40);
      }
      FUN_baab1b90(DVar4);
      puVar1[1] = puVar1[1] & 0xffbfffff;
      if (local_20 != 0) {
        return local_20;
      }
    }
    DVar4 = GetCurrentProcessId();
    pvVar5 = DAT_baad90f4;
    if (DVar4 == *(DWORD *)(param_1 + 0x14)) {
      pvVar5 = *(HANDLE *)(param_1 + 0x44);
    }
    FUN_baaa45d0(puVar1,1,0,pvVar5,(LPCSTR)0x0);
    *(uint *)(param_1 + 0xc) = *(uint *)(param_1 + 0xc) & 0xfffffeff;
    if ((puVar1[1] & 0x20) != 0) {
      RedrawWindow((HWND)0x0,(RECT *)0x0,(HRGN)0x0,0x85);
    }
    return local_20;
  }
  return -0x7fffbfff;
}


