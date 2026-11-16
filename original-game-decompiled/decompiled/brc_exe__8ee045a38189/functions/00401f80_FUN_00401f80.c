
/* ==== FUN_00401f80 @ 00401f80 ==== 
 * signature: undefined4 * __thiscall FUN_00401f80(void * this, undefined4 * param_1)
 * body: 00401f80-00401fd9
 */

undefined4 * __thiscall FUN_00401f80(void *this,undefined4 *param_1)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  *(undefined4 *)this = 0;
  *(undefined2 *)((int)this + 4) = 0;
  sVar2 = *(short *)(param_1 + 1);
  FUN_0045f020(this,sVar2 + 1);
  pcVar3 = (char *)*param_1;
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
  pcVar6 = *(char **)this;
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
  *(short *)((int)this + 4) = sVar2;
  return this;
}


