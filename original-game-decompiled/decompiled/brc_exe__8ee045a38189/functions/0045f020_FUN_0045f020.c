
/* ==== FUN_0045f020 @ 0045f020 ==== 
 * signature: undefined __thiscall FUN_0045f020(void * this, short param_1)
 * body: 0045f020-0045f0a6
 */

void __thiscall FUN_0045f020(void *this,short param_1)

{
  char cVar1;
  undefined1 *puVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  
  if (*(int *)this == 0) {
    if (param_1 != 0) {
      puVar2 = operator_new((int)param_1);
      *(undefined1 **)this = puVar2;
      *puVar2 = 0;
      *(short *)((int)this + 6) = param_1;
      return;
    }
  }
  else if (*(short *)((int)this + 6) < param_1) {
    pcVar3 = operator_new((int)param_1);
    uVar4 = 0xffffffff;
    pcVar6 = *(char **)this;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = pcVar3;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
    FUN_007dd9e0(*(LPVOID *)this);
    *(char **)this = pcVar3;
    *(short *)((int)this + 6) = param_1;
  }
  return;
}


