
/* ==== FUN_baac6300 @ baac6300 ==== 
 * signature: HANDLE __cdecl FUN_baac6300(int * param_1, uint param_2)
 * body: baac6300-baac6548
 */

HANDLE __cdecl FUN_baac6300(int *param_1,uint param_2)

{
  int iVar1;
  DWORD DVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  int local_88;
  HANDLE local_84;
  DWORD local_80;
  int local_7c [7];
  uint local_60;
  undefined4 local_5c [10];
  undefined4 local_34 [13];
  
  iVar3 = *param_1;
  iVar1 = *(int *)(iVar3 + 4);
  if ((*(int *)(iVar1 + 0x5f0) == 0) || (*(int *)(iVar1 + 0x5e8) == 0)) {
    return (HANDLE)0x80004001;
  }
  DVar2 = GetCurrentProcessId();
  if (DVar2 == *(DWORD *)(iVar3 + 0x14)) {
    local_84 = *(HANDLE *)(*param_1 + 0x44);
  }
  else {
    local_84 = DAT_baad90f4;
  }
  if (local_84 == (HANDLE)0xffffffff) {
    return (HANDLE)0x80004001;
  }
  piVar4 = local_7c;
  for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
    *piVar4 = 0;
    piVar4 = piVar4 + 1;
  }
  local_7c[1] = param_1[7];
  local_7c[0] = *(int *)(*(int *)(*param_1 + 4) + 0x5e8);
  local_7c[2] = param_1[0x16];
  local_7c[3] = param_2;
  if ((param_1[0x29] & 1U) != 0) {
    local_7c[3] = param_2 | 8;
  }
  if (param_2 == 2) goto LAB_baac64ed;
  if ((param_1[0x29] & 2U) == 0) {
LAB_baac63ce:
    if ((local_7c[2] & 1U) == 0) goto LAB_baac6448;
    iVar3 = 0;
    local_60 = param_1[0x26];
    uVar5 = 0;
    if (local_60 != 0) {
      piVar4 = (int *)param_1[0x25];
      do {
        if (*(int *)(*piVar4 + 4) == 0) {
          local_5c[iVar3] = 0;
LAB_baac6435:
          local_34[iVar3] = 0;
        }
        else {
          iVar1 = param_1[0x24];
          local_5c[iVar3] =
               *(undefined4 *)(*(int *)(*(int *)(*(int *)(*piVar4 + 4) + 4) + -4) + 0x24);
          if (iVar1 == 0) goto LAB_baac6435;
          local_34[iVar3] =
               *(undefined4 *)
                (*(int *)(*(int *)(*(int *)(*(int *)(param_1[0x25] + (local_60 + uVar5) * 4) + 4) +
                                  4) + -4) + 0x24);
        }
        iVar3 = iVar3 + 1;
        piVar4 = piVar4 + 1;
        uVar5 = uVar5 + 1;
      } while (uVar5 < local_60);
    }
  }
  else {
    if ((local_7c[2] & 1U) != 0) {
      local_7c[3] = local_7c[3] | 0x10;
      goto LAB_baac63ce;
    }
LAB_baac6448:
    local_60 = 0;
    if (param_1[0x23] == 0) {
      local_34[0] = 0;
      local_5c[0] = 0;
    }
    else {
      local_5c[0] = *(undefined4 *)(*(int *)(*(int *)(*(int *)(param_1[0x23] + 4) + 4) + -4) + 0x24)
      ;
      if (param_1[0x24] != 0) {
        local_34[0] = *(undefined4 *)
                       (*(int *)(*(int *)(*(int *)(param_1[0x24] + 4) + 4) + -4) + 0x24);
      }
    }
  }
  if ((param_2 == 4) && (local_84 = (HANDLE)FUN_baac5ef0(param_1), local_84 != (HANDLE)0x0)) {
    return local_84;
  }
  if ((*(uint *)(*(int *)(*(int *)(*param_1 + 4) + 0x5f0) + 8) &
      4 << ((char)param_1[7] * '\x02' & 0x1fU)) == 0) {
    local_7c[3] = local_7c[3] | 0x40;
  }
  if ((*(uint *)(*(int *)(*(int *)(*param_1 + 4) + 0x5f0) + 4) & 1) == 0) {
    local_7c[3] = local_7c[3] | 0x80;
  }
LAB_baac64ed:
  local_88 = -0x7fffbffb;
  DeviceIoControl(local_84,0x519,local_7c,0x7c,&local_88,4,&local_80,(LPOVERLAPPED)0x0);
  return (HANDLE)((local_88 == 0) - 1 & 0x80004001);
}


