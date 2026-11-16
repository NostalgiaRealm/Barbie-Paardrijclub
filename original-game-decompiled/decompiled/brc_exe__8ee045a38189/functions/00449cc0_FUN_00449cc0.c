
/* ==== FUN_00449cc0 @ 00449cc0 ==== 
 * signature: undefined __thiscall FUN_00449cc0(void * this, char * param_1, short param_2)
 * body: 00449cc0-00449d63
 */

void __thiscall FUN_00449cc0(void *this,char *param_1,short param_2)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eb938;
  pvStack_c = ExceptionList;
  local_4 = 0;
  ExceptionList = &pvStack_c;
  FUN_0045f020((undefined4 *)((int)this + 0xc4),param_2 + 1);
  pcVar5 = param_1;
  if (param_1 == (char *)0x0) {
    pcVar5 = &DAT_008098d4;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar6 = pcVar5;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar6 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar6;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = *(char **)((int)this + 0xc4);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar6 = *(undefined4 *)pcVar5;
    pcVar5 = pcVar5 + 4;
    pcVar6 = pcVar6 + 4;
  }
  iVar2 = *(int *)this;
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar6 = *pcVar5;
    pcVar5 = pcVar5 + 1;
    pcVar6 = pcVar6 + 1;
  }
  *(short *)((int)this + 200) = param_2;
  (**(code **)(iVar2 + 0x94))();
  *(undefined2 *)((int)this + 0x7c) = 1;
  local_4 = 0xffffffff;
  FUN_007dd9e0(param_1);
  ExceptionList = pvStack_c;
  return;
}


