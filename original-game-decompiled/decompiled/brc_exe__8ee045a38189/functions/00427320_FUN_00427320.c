
/* ==== FUN_00427320 @ 00427320 ==== 
 * signature: undefined4 * __thiscall FUN_00427320(void * this, undefined4 * param_1)
 * body: 00427320-00427419
 */

undefined4 * __thiscall FUN_00427320(void *this,undefined4 *param_1)

{
  char cVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char *local_14;
  short local_10;
  void *local_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007ead5f;
  local_c = ExceptionList;
  local_14 = (char *)0x0;
  local_10 = 0;
  iVar3 = *(int *)((int)this + 0x18);
  local_4 = 1;
  sVar2 = *(short *)(iVar3 + 0x120);
  ExceptionList = &local_c;
  FUN_0045f020(&local_14,sVar2 + 1);
  pcVar6 = *(char **)(iVar3 + 0x11c);
  if (pcVar6 == (char *)0x0) {
    pcVar6 = &DAT_008098d4;
  }
  uVar4 = 0xffffffff;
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
  pcVar7 = local_14;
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
  *param_1 = 0;
  *(undefined2 *)(param_1 + 1) = 0;
  local_10 = sVar2;
  FUN_0045f020(param_1,sVar2 + 1);
  pcVar6 = local_14;
  if (local_14 == (char *)0x0) {
    pcVar6 = &DAT_008098d4;
  }
  uVar4 = 0xffffffff;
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
  pcVar7 = (char *)*param_1;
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
  *(short *)(param_1 + 1) = sVar2;
  local_4 = local_4 & 0xffffff00;
  FUN_007dd9e0(local_14);
  ExceptionList = local_c;
  return param_1;
}


