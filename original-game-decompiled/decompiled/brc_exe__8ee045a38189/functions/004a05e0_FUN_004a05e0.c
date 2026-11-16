
/* ==== FUN_004a05e0 @ 004a05e0 ==== 
 * signature: undefined4 * __thiscall FUN_004a05e0(void * this, char * param_1, short param_2)
 * body: 004a05e0-004a0680
 */

undefined4 * __thiscall FUN_004a05e0(void *this,char *param_1,short param_2)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee860;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)this = 0;
  *(undefined2 *)((int)this + 4) = 0;
  local_4 = 1;
  *(undefined4 *)((int)this + 8) = 0;
  FUN_0045f020(this,param_2 + 1);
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
  local_4 = 0xffffffff;
  pcVar4 = pcVar5 + -uVar2;
  pcVar5 = *(char **)this;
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
  *(short *)((int)this + 4) = param_2;
  *(undefined2 *)((int)this + 0xc) = 1;
  FUN_007dd9e0(param_1);
  ExceptionList = local_c;
  return this;
}


