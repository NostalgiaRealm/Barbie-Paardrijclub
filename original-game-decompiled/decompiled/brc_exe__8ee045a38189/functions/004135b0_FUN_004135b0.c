
/* ==== FUN_004135b0 @ 004135b0 ==== 
 * signature: undefined __thiscall FUN_004135b0(void * this, undefined4 * param_1)
 * body: 004135b0-00413607
 */

void __thiscall FUN_004135b0(void *this,undefined4 *param_1)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  
  sVar6 = *(short *)(param_1 + 1) + *(short *)((int)this + 4);
  FUN_0045f020(this,sVar6 + 1);
  pcVar2 = (char *)*param_1;
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_008098d4;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar8 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar8 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar8;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar4 = -1;
  pcVar2 = *(char **)this;
  do {
    pcVar7 = pcVar2;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar7;
  } while (cVar1 != '\0');
  pcVar2 = pcVar8 + -uVar3;
  pcVar8 = pcVar7 + -1;
  for (uVar5 = uVar3 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar8 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar8 = pcVar8 + 1;
  }
  *(short *)((int)this + 4) = sVar6;
  return;
}


