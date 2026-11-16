
/* ==== FUN_70063e10 @ 70063e10 ==== 
 * signature: undefined __cdecl FUN_70063e10(int param_1, int param_2)
 * body: 70063e10-70063efc
 */

void __cdecl FUN_70063e10(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint local_20;
  int local_1c [4];
  int local_c;
  
  local_20 = 0;
  EnterCriticalSection(DAT_70067d18);
  iVar4 = *(int *)(param_2 + 0x40);
  if (iVar4 != 0) {
    piVar5 = local_1c;
    for (iVar3 = 7; iVar3 != 0; iVar3 = iVar3 + -1) {
      *piVar5 = 0;
      piVar5 = piVar5 + 1;
    }
    local_1c[0] = 0x79616c70;
    local_1c[3] = *(undefined4 *)(param_2 + 8);
    local_1c[1] = 0x70028;
    local_20 = FUN_70051830(*(int *)(param_1 + 0x20),0);
    if (local_20 == 0) {
      LeaveCriticalSection(DAT_70067d18);
      return;
    }
  }
  for (iVar3 = *(int *)(*(int *)(param_1 + 0x20) + 0x18); (iVar4 != 0 && (iVar3 != 0));
      iVar3 = *(int *)(iVar3 + 0x50)) {
    iVar2 = local_c;
    for (puVar1 = *(undefined4 **)(iVar3 + 0x58);
        (local_c = iVar2, iVar4 != 0 && (puVar1 != (undefined4 *)0x0));
        puVar1 = (undefined4 *)*puVar1) {
      if (puVar1[1] == param_2) {
        local_c = *(int *)(iVar3 + 8);
        if (*(int *)(param_2 + 0x44) != local_c) {
          FUN_700538e0(*(int *)(param_1 + 0x20),local_20,local_1c,0x1c,0,0);
          iVar2 = local_c;
        }
        local_c = iVar2;
        iVar4 = iVar4 + -1;
      }
      iVar2 = local_c;
    }
  }
  LeaveCriticalSection(DAT_70067d18);
  return;
}


