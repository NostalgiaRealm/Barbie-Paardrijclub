
/* ==== FUN_00466f80 @ 00466f80 ==== 
 * signature: undefined __fastcall FUN_00466f80(int param_1)
 * body: 00466f80-00467034
 */

void __fastcall FUN_00466f80(int param_1)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *local_1c;
  short local_18;
  
  if (*(int *)(param_1 + 0x124) != 0) {
    local_1c = (char *)0x0;
    local_18 = 0;
    sVar2 = *(short *)(param_1 + 0x120);
    FUN_0045f020(&local_1c,sVar2 + 1);
    pcVar3 = *(char **)(param_1 + 0x11c);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = &DAT_008098d4;
    }
    uVar4 = 0xffffffff;
    do {
      pcVar6 = pcVar3;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar6 = pcVar3 + 1;
      cVar1 = *pcVar3;
      pcVar3 = pcVar6;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar3 = pcVar6 + -uVar4;
    pcVar6 = local_1c;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar6 = *(undefined4 *)pcVar3;
      pcVar3 = pcVar3 + 4;
      pcVar6 = pcVar6 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar6 = *pcVar3;
      pcVar3 = pcVar3 + 1;
      pcVar6 = pcVar6 + 1;
    }
    local_18 = sVar2;
    sVar2 = (**(code **)(**(int **)(param_1 + 0x124) + 0x20))();
    sVar2 = sVar2 + *(short *)(param_1 + 0x100) * 2 + *(short *)(param_1 + 0x13c);
    *(short *)(param_1 + 0xfc) = sVar2;
    if (*(short *)(param_1 + 0x13a) < sVar2) {
      *(short *)(param_1 + 0xfc) = *(short *)(param_1 + 0x13a);
    }
  }
  return;
}


