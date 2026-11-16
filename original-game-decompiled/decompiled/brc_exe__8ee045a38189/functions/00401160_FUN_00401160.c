
/* ==== FUN_00401160 @ 00401160 ==== 
 * signature: undefined4 * __thiscall FUN_00401160(void * this, undefined4 param_1, int param_2, undefined4 param_3)
 * body: 00401160-004011ce
 */

undefined4 * __thiscall FUN_00401160(void *this,undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  
  FUN_0045c060(this);
  *(undefined4 *)((int)this + 0x10) = param_1;
  *(undefined ***)this = &PTR_FUN_007f0430;
  *(int *)((int)this + 0xc) = param_2;
  *(undefined4 *)((int)this + 0x14) = param_3;
  pcVar2 = *(char **)(param_2 + 0x100);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = &DAT_008098d4;
  }
  uVar3 = 0xffffffff;
  do {
    pcVar5 = pcVar2;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar5 = pcVar2 + 1;
    cVar1 = *pcVar2;
    pcVar2 = pcVar5;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar2 = pcVar5 + -uVar3;
  pcVar5 = (char *)((int)this + 0x1a);
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar5 = *(undefined4 *)pcVar2;
    pcVar2 = pcVar2 + 4;
    pcVar5 = pcVar5 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar5 = *pcVar2;
    pcVar2 = pcVar2 + 1;
    pcVar5 = pcVar5 + 1;
  }
  DAT_008098d0 = DAT_008098d0 + 1;
  *(undefined2 *)((int)this + 0x18) = 0;
  return this;
}


