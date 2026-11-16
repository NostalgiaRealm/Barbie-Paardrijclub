
/* ==== SPInit @ 700316c0 ==== 
 * signature: uint __stdcall SPInit(undefined4 * param_1)
 * body: 700316c0-700317dc
 */

uint SPInit(undefined4 *param_1)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 uVar6;
  int local_28 [9];
  int *piStack_4;
  
                    /* 0x16c0  1  SPInit */
  puVar1 = (uint *)*param_1;
  uVar6 = *puVar1 == 0x50;
  if (*puVar1 < 0x50) {
    return 0x8877001e;
  }
                    /* Native call prototype recovered from actual argument pushes, callee RET
                       cleanup, and vtable: original PE KERNEL32 RtlZeroMemory IAT and fixed Wine
                       stdcall(ptr,long), callee pops 8 bytes; zero-memory-abi/evidence.json */
  RtlZeroMemory((uchar *)local_28,0x28);
  local_28[1] = 0;
  piStack_4 = (int *)param_1[1];
  iVar3 = 0x10;
  pcVar4 = (char *)param_1[3];
  pcVar5 = &DAT_700351e0;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    uVar6 = *pcVar4 == *pcVar5;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  } while ((bool)uVar6);
  if ((bool)uVar6) {
    uVar2 = FUN_70031e30(param_1[7],param_1[8],piStack_4,FUN_700311c0,local_28);
  }
  else {
    iVar3 = 0x10;
    pcVar4 = (char *)param_1[3];
    pcVar5 = &DAT_700351f0;
    do {
      if (iVar3 == 0) break;
      iVar3 = iVar3 + -1;
      uVar6 = *pcVar4 == *pcVar5;
      pcVar4 = pcVar4 + 1;
      pcVar5 = pcVar5 + 1;
    } while ((bool)uVar6);
    uVar2 = 0x80070057;
    if ((bool)uVar6) {
      uVar2 = FUN_70032660(param_1[7],param_1[8],piStack_4,FUN_700311c0,local_28);
    }
  }
  if (-1 < (int)uVar2) {
    param_1[6] = 8;
    param_1[9] = 0x50000;
    *puVar1 = 0x50;
    puVar1[4] = (uint)FUN_700313e0;
    puVar1[2] = (uint)FUN_70031350;
    puVar1[3] = (uint)FUN_70031460;
    puVar1[0xc] = (uint)FUN_70031520;
    puVar1[0xb] = (uint)FUN_700315c0;
    puVar1[0x13] = (uint)FUN_70031600;
    puVar1[0xd] = (uint)FUN_700314e0;
    puVar1[0x12] = (uint)FUN_70031640;
    uVar2 = (**(code **)(*piStack_4 + 0x34))(piStack_4,local_28,0x28,1);
    if (-1 < (int)uVar2) {
      *(int *)gdwDPlaySPRefCount_exref = *(int *)gdwDPlaySPRefCount_exref + 1;
      uVar2 = 0;
    }
  }
  return uVar2;
}


