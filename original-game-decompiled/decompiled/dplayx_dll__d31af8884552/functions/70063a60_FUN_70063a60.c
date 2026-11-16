
/* ==== FUN_70063a60 @ 70063a60 ==== 
 * signature: undefined4 __cdecl FUN_70063a60(int param_1, int param_2, int param_3)
 * body: 70063a60-70063c0c
 */

undefined4 __cdecl FUN_70063a60(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  uint local_48;
  uint local_44;
  undefined4 *local_40;
  uint local_3c;
  int local_38 [4];
  uint local_28;
  int local_1c [7];
  
  uVar2 = 0;
  iVar1 = FUN_70062690(param_1,*(int *)(param_2 + 8),(int *)&local_44);
  if (iVar1 == 0) {
    return 0x8877009b;
  }
  iVar1 = FUN_70062690(param_1,*(int *)(param_2 + 0xc),(int *)&local_48);
  if (iVar1 == 0) {
    return 0x88770096;
  }
  EnterCriticalSection(DAT_70067d18);
  FUN_70051830(*(int *)(param_1 + 0x20),local_44);
  local_40 = (undefined4 *)FUN_70051860(*(int *)(param_1 + 0x20),local_48);
  local_3c = FUN_7004a5c0(*(int *)(*(int *)(param_1 + 0x20) + 4),local_44,local_48,0);
  if (param_3 != 0) {
    piVar3 = local_38;
    for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
      *piVar3 = 0;
      piVar3 = piVar3 + 1;
    }
    local_38[3] = local_48;
    local_28 = local_44;
    local_38[0] = 0x79616c70;
    local_38[1] = 0x7000e;
    uVar2 = FUN_70051830(*(int *)(param_1 + 0x20),0);
    if (uVar2 == 0) {
      LeaveCriticalSection(DAT_70067d18);
      local_3c = 0x8877009b;
    }
    else {
      FUN_700538e0(*(int *)(param_1 + 0x20),uVar2,local_38,0x1c,0,0);
    }
  }
  if ((local_40[1] & 0xc) == 0) {
    if ((uVar2 != 0) && (param_3 != 0)) {
      piVar3 = local_1c;
      for (iVar1 = 7; iVar1 != 0; iVar1 = iVar1 + -1) {
        *piVar3 = 0;
        piVar3 = piVar3 + 1;
      }
      local_1c[3] = local_48;
      local_1c[0] = 0x79616c70;
      local_1c[1] = 0x7000b;
      FUN_700538e0(*(int *)(param_1 + 0x20),uVar2,local_1c,0x1c,0,0);
    }
    FUN_7004a920(*(int *)(param_1 + 0x20),local_40,0);
    FUN_70062620(param_1,*(int *)(param_2 + 0xc));
  }
  LeaveCriticalSection(DAT_70067d18);
  return local_3c;
}


