
/* ==== FUN_70063810 @ 70063810 ==== 
 * signature: undefined4 __cdecl FUN_70063810(int param_1, int param_2, int param_3)
 * body: 70063810-70063969
 */

undefined4 __cdecl FUN_70063810(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint local_24;
  uint local_20 [5];
  uint local_c;
  
  iVar1 = FUN_70062690(param_1,*(int *)(param_2 + 8),(int *)local_20);
  if (iVar1 == 0) {
    return 0x8877009b;
  }
  iVar1 = FUN_70062690(param_1,*(int *)(param_2 + 0xc),(int *)&local_24);
  if (iVar1 == 0) {
    return 0x8877009b;
  }
  EnterCriticalSection(DAT_70067d18);
  uVar2 = FUN_70051830(*(int *)(param_1 + 0x20),local_20[0]);
  if (uVar2 == 0) {
    LeaveCriticalSection(DAT_70067d18);
    return 0x8877009b;
  }
  uVar3 = FUN_70051830(*(int *)(param_1 + 0x20),local_24);
  if (uVar3 == 0) {
    LeaveCriticalSection(DAT_70067d18);
    return 0x8877009b;
  }
  uVar4 = FUN_7004a170(uVar2,uVar3);
  if (param_3 != 0) {
    puVar5 = local_20;
    for (iVar1 = 7; puVar5 = puVar5 + 1, iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar5 = 0;
    }
    local_20[4] = local_24;
    local_c = local_20[0];
    local_20[1] = 0x79616c70;
    local_20[2] = 0x70028;
    uVar2 = FUN_70051830(*(int *)(param_1 + 0x20),0);
    if (uVar2 == 0) {
      LeaveCriticalSection(DAT_70067d18);
    }
    else {
      FUN_700538e0(*(int *)(param_1 + 0x20),uVar2,(int *)(local_20 + 1),0x1c,0,0);
    }
  }
  FUN_7005ccf0(param_1,uVar3);
  LeaveCriticalSection(DAT_70067d18);
  return uVar4;
}


