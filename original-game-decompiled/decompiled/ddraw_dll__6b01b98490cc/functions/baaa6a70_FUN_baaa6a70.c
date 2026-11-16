
/* ==== FUN_baaa6a70 @ baaa6a70 ==== 
 * signature: undefined __cdecl FUN_baaa6a70(int param_1, uint param_2)
 * body: baaa6a70-baaa6b2d
 */

void __cdecl FUN_baaa6a70(int param_1,uint param_2)

{
  int iVar1;
  code *pcVar2;
  UINT UVar3;
  int local_18 [4];
  int local_8;
  undefined1 local_4 [4];
  
  iVar1 = *(int *)(param_1 + 4);
  *(int *)(iVar1 + 0x3f8) = param_1;
  if (((*(uint *)(iVar1 + 4) & 0x40) != 0) && ((*(uint *)(iVar1 + 4) & 0x20) != 0)) {
    UVar3 = SetErrorMode(0x8003);
    *(UINT *)(param_1 + 0x28) = UVar3;
    SystemParametersInfoA(0x61,1,local_4,0);
    if ((param_2 & 2) != 0) {
      FUN_baac88dd();
    }
  }
  FUN_baab6750(iVar1,*(HANDLE *)(param_1 + 0x44),1);
  pcVar2 = *(code **)(*(int *)(param_1 + 0x40) + 0xa8);
  local_8 = *(int *)(*(int *)(param_1 + 0x40) + 0x28);
  if (local_8 != 0) {
    local_18[1] = 1;
    local_18[2] = 0;
    local_18[0] = iVar1;
    if (pcVar2 != FUN_baac7330) {
      Ordinal_97(DAT_baadab40);
      (*pcVar2)(&stack0xffffffe4);
      Ordinal_98(DAT_baadab40);
      return;
    }
    FUN_baac7330(local_18);
  }
  return;
}


