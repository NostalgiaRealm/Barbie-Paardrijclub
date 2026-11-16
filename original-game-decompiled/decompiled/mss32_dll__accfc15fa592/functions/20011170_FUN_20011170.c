
/* ==== FUN_20011170 @ 20011170 ==== 
 * signature: undefined __fastcall FUN_20011170(int param_1, undefined1 * param_2, int param_3)
 * body: 20011170-2001124f
 */

void __fastcall FUN_20011170(int param_1,undefined1 *param_2,int param_3)

{
  bool bVar1;
  byte bVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)(param_2 + 1);
  FUN_200107c0(&local_4);
  *(undefined1 *)**(undefined4 **)(param_1 + 0x1cc) = *param_2;
  puVar4 = DAT_2003ea58;
  if ((int)(param_2 + ((param_3 + 1) - (int)local_4)) <= (int)DAT_2003ea58) {
    puVar4 = param_2 + ((param_3 + 1) - (int)local_4);
  }
  puVar5 = local_4;
  puVar7 = (undefined4 *)(**(int **)(param_1 + 0x1cc) + 1);
  for (uVar3 = (uint)puVar4 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *puVar7 = *puVar5;
    puVar5 = puVar5 + 1;
    puVar7 = puVar7 + 1;
  }
  for (uVar3 = (uint)puVar4 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined1 *)puVar7 = *(undefined1 *)puVar5;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
    puVar7 = (undefined4 *)((int)puVar7 + 1);
  }
  if ((*(int *)(param_1 + 0x198) != 0) && (iVar6 = 0, 0 < (int)puVar4)) {
    do {
      bVar2 = *(byte *)(**(int **)(param_1 + 0x1cc) + iVar6);
      bVar1 = 0x80 < bVar2;
      if (bVar1) {
        bVar2 = bVar2 & 0x7f;
      }
      iVar6 = iVar6 + 1;
      (**(code **)(param_1 + 0x198))(param_1,0,bVar1 | 0xb0,0x69,bVar2);
    } while (iVar6 < (int)puVar4);
  }
  *(undefined1 **)(*(int *)(param_1 + 0x1cc) + 4) = puVar4;
  if ((*(int *)(param_1 + 0x1e8) == 0) && (*(int *)(param_1 + 0x1e4) != -2)) {
    midiOutLongMsg(*(HMIDIOUT *)(param_1 + 0x1e0),*(LPMIDIHDR *)(param_1 + 0x1cc),0x40);
  }
  return;
}


