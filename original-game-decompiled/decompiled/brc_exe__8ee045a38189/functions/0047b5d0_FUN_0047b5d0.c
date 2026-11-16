
/* ==== FUN_0047b5d0 @ 0047b5d0 ==== 
 * signature: undefined __fastcall FUN_0047b5d0(int param_1)
 * body: 0047b5d0-0047b68c
 */

void __fastcall FUN_0047b5d0(int param_1)

{
  char cVar1;
  short sVar2;
  undefined2 uVar3;
  char *pcVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *local_1c;
  short local_18;
  
  if (*(int *)(param_1 + 0xcc) != 0) {
    if (*(short *)(param_1 + 200) != 0) {
      local_1c = (char *)0x0;
      local_18 = 0;
      sVar2 = *(short *)(param_1 + 200);
      FUN_0045f020(&local_1c,sVar2 + 1);
      pcVar4 = *(char **)(param_1 + 0xc4);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = &DAT_008098d4;
      }
      uVar5 = 0xffffffff;
      do {
        pcVar7 = pcVar4;
        if (uVar5 == 0) break;
        uVar5 = uVar5 - 1;
        pcVar7 = pcVar4 + 1;
        cVar1 = *pcVar4;
        pcVar4 = pcVar7;
      } while (cVar1 != '\0');
      uVar5 = ~uVar5;
      pcVar4 = pcVar7 + -uVar5;
      pcVar7 = local_1c;
      for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
        *(undefined4 *)pcVar7 = *(undefined4 *)pcVar4;
        pcVar4 = pcVar4 + 4;
        pcVar7 = pcVar7 + 4;
      }
      for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
        *pcVar7 = *pcVar4;
        pcVar4 = pcVar4 + 1;
        pcVar7 = pcVar7 + 1;
      }
      local_18 = sVar2;
      uVar3 = (**(code **)(**(int **)(param_1 + 0xcc) + 0x20))();
      *(undefined2 *)(param_1 + 0xd0) = uVar3;
      *(undefined2 *)(param_1 + 0xd2) = *(undefined2 *)(*(int *)(param_1 + 0xcc) + 10);
      return;
    }
    *(undefined2 *)(param_1 + 0xd2) = 0;
    *(undefined2 *)(param_1 + 0xd0) = 0;
  }
  return;
}


