
/* ==== FUN_00413610 @ 00413610 ==== 
 * signature: undefined __thiscall FUN_00413610(void * this, char * param_1)
 * body: 00413610-00413668
 */

void __thiscall FUN_00413610(void *this,char *param_1)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  short sVar5;
  char *pcVar6;
  char *pcVar7;
  char *pcVar8;
  
  uVar2 = 0xffffffff;
  pcVar6 = param_1;
  do {
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  sVar5 = (short)(~uVar2 - 1) + *(short *)((int)this + 4);
  FUN_0045f020(this,sVar5 + 1);
  uVar2 = 0xffffffff;
  do {
    pcVar6 = param_1;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar6 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar6;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  iVar3 = -1;
  pcVar8 = *(char **)this;
  do {
    pcVar7 = pcVar8;
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    pcVar7 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar7;
  } while (cVar1 != '\0');
  pcVar6 = pcVar6 + -uVar2;
  pcVar8 = pcVar7 + -1;
  for (uVar4 = uVar2 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar6;
    pcVar6 = pcVar6 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar8 = *pcVar6;
    pcVar6 = pcVar6 + 1;
    pcVar8 = pcVar8 + 1;
  }
  *(short *)((int)this + 4) = sVar5;
  return;
}


