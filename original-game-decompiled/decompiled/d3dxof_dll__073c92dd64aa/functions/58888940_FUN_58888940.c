
/* ==== FUN_58888940 @ 58888940 ==== 
 * signature: undefined4 __stdcall FUN_58888940(LPCSTR param_1, int param_2, int param_3, uint * param_4)
 * body: 58888940-58888bbb
 */

undefined4 FUN_58888940(LPCSTR param_1,int param_2,int param_3,uint *param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  LPSTR pCVar5;
  int *piVar6;
  HANDLE hObject;
  uint *puVar7;
  uint *local_4;
  
  if (param_2 == 1) {
    return 7;
  }
  if ((param_4 == (uint *)0x0) || (param_1 == (LPCSTR)0x0)) {
    return 2;
  }
  *param_4 = 0;
  if ((param_2 != 0) && (param_2 != 2)) {
    return 2;
  }
  if ((param_3 != 0) && (param_2 != 1)) {
    return 0xe;
  }
  iVar2 = FUN_588859f0((int *)&local_4,0x40);
  if (iVar2 != 0) {
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  puVar7 = local_4;
  for (iVar2 = 0x10; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar7 = 0;
    puVar7 = puVar7 + 1;
  }
  iVar2 = FUN_588859f0((int *)(local_4 + 4),0x10);
  if (iVar2 != 0) {
    FUN_58885ab0((int)local_4);
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  puVar1 = (undefined4 *)local_4[4];
  *puVar1 = 0;
  puVar1[1] = 0;
  puVar1[2] = 0;
  puVar1[3] = 0;
  uVar4 = FUN_588850d0((int)local_4);
  *local_4 = uVar4;
  if (*local_4 == 0) {
    FUN_58885ab0((int)local_4);
    uVar3 = FUN_58884fe0();
    return uVar3;
  }
  local_4[1] = 0;
  local_4[3] = 0xffffffff;
  local_4[2] = 1;
  local_4[3] = 0xffffffff;
  pCVar5 = FUN_58885b50(param_1);
  *(LPSTR *)(local_4[4] + 8) = pCVar5;
  *(undefined4 *)(local_4[4] + 0xc) = 0;
  if (param_2 == 0) {
    local_4[5] = 1;
  }
  else if (param_2 == 2) {
    local_4[5] = 2;
  }
  else if (param_2 == 1) {
    local_4[5] = 3;
  }
  if (param_3 == 0) {
    local_4[8] = 4;
  }
  else if (param_3 == 1) {
    local_4[8] = 8;
  }
  piVar6 = FUN_58883650((int *)0x0);
  local_4[9] = (uint)piVar6;
  piVar6 = FUN_58889110(param_3);
  local_4[10] = (uint)piVar6;
  hObject = CreateFileA(param_1,0x40000000,0,(LPSECURITY_ATTRIBUTES)0x0,2,0x8000080,(HANDLE)0x0);
  if (hObject == (HANDLE)0xffffffff) {
    FUN_58885180(*local_4);
    FUN_58888bc0((int)local_4);
    return 0x10;
  }
  *(HANDLE *)(local_4[4] + 4) = hObject;
  iVar2 = FUN_5888a350((int)local_4);
  if (iVar2 != 0) {
    FUN_58885180(*local_4);
    FUN_58888bc0((int)local_4);
    CloseHandle(hObject);
    return 0x10;
  }
  *param_4 = *local_4;
  return 0;
}


