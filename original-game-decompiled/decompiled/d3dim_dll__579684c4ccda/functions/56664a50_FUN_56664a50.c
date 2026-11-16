
/* ==== FUN_56664a50 @ 56664a50 ==== 
 * signature: int __stdcall FUN_56664a50(int param_1, int param_2, int param_3, int param_4)
 * body: 56664a50-56664c31
 */

int FUN_56664a50(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  bool bVar5;
  undefined4 auStack_34 [4];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 auStack_18 [6];
  
  EnterCriticalSection(DAT_56687464);
  if (*(int *)(param_1 + 0x996) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return -0x7789fcfe;
  }
  if (*(int *)(param_3 + 0x14) != param_1) {
    return -0x7ff8ffa9;
  }
  if (*(int *)(param_2 + 8) != param_1) {
    LeaveCriticalSection(DAT_56687464);
    return -0x7ff8ffa9;
  }
  if (*(int *)(param_2 + 0x5c) != 0) {
    LeaveCriticalSection(DAT_56687464);
    return -0x7789fd36;
  }
  if (*(int *)(param_1 + 0x38c) == 0) {
    LeaveCriticalSection(DAT_56687464);
    return -0x7789fd07;
  }
  bVar5 = *(int *)(param_3 + 0x2c) != *(int *)(param_1 + 0x40);
  if (bVar5) {
    iVar1 = FUN_5666c050(param_3);
    if (iVar1 != 0) {
      LeaveCriticalSection(DAT_56687464);
      return iVar1;
    }
  }
  if ((*(int *)(param_3 + 0x70) != 0) || (bVar5)) {
    iVar1 = FUN_5666bd40(param_3);
    if (iVar1 != 0) {
      LeaveCriticalSection(DAT_56687464);
      return iVar1;
    }
    *(undefined4 *)(param_3 + 0x70) = 0;
  }
  iVar1 = (**(code **)(param_1 + 0x98a))(param_1);
  if (iVar1 != 0) {
    LeaveCriticalSection(DAT_56687464);
    return iVar1;
  }
  puVar3 = auStack_34;
  for (iVar1 = 0xd; iVar1 != 0; iVar1 = iVar1 + -1) {
    *puVar3 = 0;
    puVar3 = puVar3 + 1;
  }
  auStack_34[0] = 0x34;
  auStack_34[1] = *(undefined4 *)(param_2 + 0x60);
  auStack_34[2] = *(undefined4 *)(param_2 + 0x30);
  auStack_34[3] = *(undefined4 *)(param_2 + 0x34);
  uStack_24 = *(undefined4 *)(param_2 + 0x38);
  uStack_20 = *(undefined4 *)(param_2 + 0x3c);
  uStack_1c = *(undefined4 *)(param_2 + 0x40);
  iVar1 = *(int *)(param_1 + 0x54c);
  iVar1 = (**(code **)(iVar1 + 4 + param_4 * 8))
                    (*(undefined4 *)(iVar1 + 8 + param_4 * 8),param_4,iVar1,auStack_34);
  puVar3 = auStack_18;
  puVar4 = (undefined4 *)(param_2 + 0x44);
  for (iVar2 = 6; iVar2 != 0; iVar2 = iVar2 + -1) {
    *puVar4 = *puVar3;
    puVar3 = puVar3 + 1;
    puVar4 = puVar4 + 1;
  }
  LeaveCriticalSection(DAT_56687464);
  return iVar1;
}


