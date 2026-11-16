
/* ==== FUN_00458e30 @ 00458e30 ==== 
 * signature: undefined4 * __thiscall FUN_00458e30(void * this, undefined4 * param_1)
 * body: 00458e30-00458eaf
 */

undefined4 * __thiscall FUN_00458e30(void *this,undefined4 *param_1)

{
  undefined4 *this_00;
  char cVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  char *pcVar5;
  char *pcVar6;
  
  this_00 = (undefined4 *)((int)this + 4);
  *(undefined4 *)this = *param_1;
  *this_00 = 0;
  *(undefined2 *)((int)this + 8) = 0;
  sVar2 = *(short *)(param_1 + 2);
  FUN_0045f020(this_00,sVar2 + 1);
  pcVar5 = (char *)param_1[1];
  if (pcVar5 == (char *)0x0) {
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
  *(short *)((int)this + 8) = sVar2;
  *(undefined2 *)((int)this + 0xc) = *(undefined2 *)(param_1 + 3);
  *(undefined4 *)((int)this + 0x10) = param_1[4];
  return this;
}


