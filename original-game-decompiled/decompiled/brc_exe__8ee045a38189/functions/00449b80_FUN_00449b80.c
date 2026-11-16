
/* ==== FUN_00449b80 @ 00449b80 ==== 
 * signature: undefined4 * __thiscall FUN_00449b80(void * this, undefined4 param_1, undefined4 param_2, char * param_3, short param_4, undefined4 param_5)
 * body: 00449b80-00449c33
 */

undefined4 * __thiscall
FUN_00449b80(void *this,undefined4 param_1,undefined4 param_2,char *param_3,short param_4,
            undefined4 param_5)

{
  undefined4 *this_00;
  char cVar1;
  uint uVar2;
  uint uVar3;
  char *pcVar4;
  char *pcVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eb923;
  local_c = ExceptionList;
  this_00 = (undefined4 *)((int)this + 8);
  ExceptionList = &local_c;
  *this_00 = 0;
  *(undefined2 *)((int)this + 0xc) = 0;
  *(undefined4 *)((int)this + 4) = param_2;
  local_4 = 1;
  *(undefined4 *)this = param_1;
  FUN_0045f020(this_00,param_4 + 1);
  pcVar4 = param_3;
  if (param_3 == (char *)0x0) {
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
  pcVar5 = (char *)*this_00;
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
  *(short *)((int)this + 0xc) = param_4;
  *(undefined4 *)((int)this + 0x10) = param_5;
  FUN_007dd9e0(param_3);
  ExceptionList = local_c;
  return this;
}


