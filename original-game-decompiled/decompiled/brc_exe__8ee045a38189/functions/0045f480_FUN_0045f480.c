
/* ==== FUN_0045f480 @ 0045f480 ==== 
 * signature: undefined __thiscall FUN_0045f480(void * this, char * param_1, short param_2, undefined4 param_3, undefined4 param_4)
 * body: 0045f480-0045f519
 */

void __thiscall
FUN_0045f480(void *this,char *param_1,short param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *this_00;
  char *pcVar5;
  char *pcVar6;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ec768;
  local_c = ExceptionList;
  iVar2 = *(int *)((int)this + 4);
  ExceptionList = &local_c;
  *(undefined4 *)((int)this + 8) = param_3;
  this_00 = (undefined4 *)(iVar2 + 8);
  *(undefined4 *)((int)this + 0xc) = param_4;
  local_4 = 0;
  FUN_0045f020(this_00,param_2 + 1);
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
  local_4 = 0xffffffff;
  pcVar5 = pcVar6 + -uVar3;
  pcVar6 = (char *)*this_00;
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
  *(short *)(iVar2 + 0xc) = param_2;
  FUN_007dd9e0(param_1);
  ExceptionList = local_c;
  return;
}


