
/* ==== FUN_0045f520 @ 0045f520 ==== 
 * signature: undefined __thiscall FUN_0045f520(void * this, int param_1)
 * body: 0045f520-0045f5ae
 */

void __thiscall FUN_0045f520(void *this,int param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  uint uVar6;
  uint uVar7;
  char *pcVar8;
  
  iVar3 = *(int *)(param_1 + 4);
  iVar4 = *(int *)((int)this + 4);
  *(undefined4 *)(iVar4 + 4) = *(undefined4 *)(iVar3 + 4);
  sVar2 = *(short *)(iVar3 + 0xc);
  FUN_0045f020((undefined4 *)(iVar4 + 8),sVar2 + 1);
  pcVar5 = *(char **)(iVar3 + 8);
  if (pcVar5 == (char *)0x0) {
    pcVar5 = &DAT_008098d4;
  }
  uVar6 = 0xffffffff;
  do {
    pcVar8 = pcVar5;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar8 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar8;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar5 = pcVar8 + -uVar6;
  pcVar8 = *(char **)(iVar4 + 8);
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar8 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar8 = pcVar8 + 1;
  }
  *(short *)(iVar4 + 0xc) = sVar2;
  *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar3 + 0x10);
  *(undefined4 *)((int)this + 8) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)((int)this + 0xc) = *(undefined4 *)(param_1 + 0xc);
  return;
}


