
/* ==== FUN_0046d3d0 @ 0046d3d0 ==== 
 * signature: undefined4 * __thiscall FUN_0046d3d0(void * this, undefined4 * param_1)
 * body: 0046d3d0-0046d44e
 */

undefined4 * __thiscall FUN_0046d3d0(void *this,undefined4 *param_1)

{
  char cVar1;
  short sVar2;
  char *pcVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  
  *(undefined4 *)this = *param_1;
  *(undefined4 *)((int)this + 4) = param_1[1];
  *(undefined4 *)((int)this + 8) = 0;
  *(undefined2 *)((int)this + 0xc) = 0;
  sVar2 = *(short *)(param_1 + 3);
  FUN_0045f020((undefined4 *)((int)this + 8),sVar2 + 1);
  pcVar3 = (char *)param_1[2];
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
  pcVar6 = *(char **)((int)this + 8);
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
  *(short *)((int)this + 0xc) = sVar2;
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  *(undefined2 *)((int)this + 0x14) = *(undefined2 *)(param_1 + 5);
  return this;
}


