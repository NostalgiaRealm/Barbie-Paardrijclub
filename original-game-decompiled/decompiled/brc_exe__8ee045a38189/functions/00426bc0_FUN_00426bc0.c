
/* ==== FUN_00426bc0 @ 00426bc0 ==== 
 * signature: undefined __thiscall FUN_00426bc0(void * this, int param_1)
 * body: 00426bc0-00426c04
 */

void __thiscall FUN_00426bc0(void *this,int param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  *(undefined2 *)((int)this + 0x14) = 1;
  *(int *)((int)this + 0xc) = param_1;
  pcVar2 = *(char **)(param_1 + 0x100);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_008098d4;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar5 + -uVar3;
  pcVar5 = (char *)((int)this + 0x18);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar5 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar5 = pcVar5 + 1;
  }
  return;
}


