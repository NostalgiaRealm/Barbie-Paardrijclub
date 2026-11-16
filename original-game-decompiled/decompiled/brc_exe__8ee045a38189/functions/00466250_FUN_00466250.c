
/* ==== FUN_00466250 @ 00466250 ==== 
 * signature: undefined __thiscall FUN_00466250(void * this, char * param_1, short param_2)
 * body: 00466250-004662ff
 */

void __thiscall FUN_00466250(void *this,char *param_1,short param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ecbb8;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0045f020((undefined4 *)((int)this + 0x11c),param_2 + 1);
  pcVar4 = param_1;
  if (param_1 == (char *)0x0) {
    pcVar4 = &DAT_008098d4;
  }
  uVar2 = 0xffffffff;
  do {
    pcVar5 = pcVar4;
    if (uVar2 == 0) break;
    uVar2 = uVar2 - 1;
    pcVar5 = pcVar4 + 1;
    cVar1 = *pcVar4;
    pcVar4 = pcVar5;
  } while (cVar1 != '\0');
  uVar2 = ~uVar2;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = *(char **)((int)this + 0x11c);
  for (uVar3 = uVar2 >> 2; uVar3 != 0; uVar3 = uVar3 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar4;
    pcVar4 = pcVar4 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar2 = uVar2 & 3; uVar2 != 0; uVar2 = uVar2 - 1) {
    *pcVar5 = *pcVar4;
    pcVar4 = pcVar4 + 1;
    pcVar5 = pcVar5 + 1;
  }
  *(short *)((int)this + 0x120) = param_2;
  if (*(short *)((int)this + 0x136) != 0) {
    (**(code **)(*(int *)this + 0xb4))();
  }
  *(undefined2 *)((int)this + 0x7c) = 1;
  local_4 = 0xffffffff;
  FUN_007dd9e0(param_1);
  ExceptionList = pvStack_c;
  return;
}


