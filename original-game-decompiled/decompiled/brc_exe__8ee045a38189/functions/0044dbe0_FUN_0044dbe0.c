
/* ==== FUN_0044dbe0 @ 0044dbe0 ==== 
 * signature: undefined __thiscall FUN_0044dbe0(void * this, char * param_1, ushort param_2, short param_3)
 * body: 0044dbe0-0044dc62
 */

void __thiscall FUN_0044dbe0(void *this,char *param_1,ushort param_2,short param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  *(short *)((int)this + 0x102) = param_3;
  if (0x10 < param_2) {
    param_2 = 0x10;
  }
  *(ushort *)((int)this + 0xfc) = param_2;
  iVar2 = -1;
  pcVar5 = param_1;
  do {
    if (iVar2 == 0) break;
    iVar2 = iVar2 + -1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar5 + 1;
  } while (cVar1 != '\0');
  param_3 = ~(ushort)iVar2 - 1;
  FUN_0045f020((undefined4 *)((int)this + 0xf0),~(ushort)iVar2);
  uVar3 = 0xffffffff;
  do {
    pcVar5 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar5 + -uVar3;
  pcVar6 = *(char **)((int)this + 0xf0);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  *(short *)((int)this + 0xf4) = param_3;
  *(undefined2 *)((int)this + 0xf8) = 1;
  return;
}


