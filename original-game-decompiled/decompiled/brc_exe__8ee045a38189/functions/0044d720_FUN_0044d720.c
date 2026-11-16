
/* ==== FUN_0044d720 @ 0044d720 ==== 
 * signature: undefined __thiscall FUN_0044d720(void * this, char * param_1)
 * body: 0044d720-0044d8f4
 */

void __thiscall FUN_0044d720(void *this,char *param_1)

{
  char cVar1;
  short sVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  short sVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *local_14;
  short local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ebc88;
  local_c = ExceptionList;
  local_14 = (char *)0x0;
  local_10 = 0;
  pcVar8 = *(char **)((int)this + 0xe4);
  local_4 = 0;
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  iVar4 = -1;
  pcVar10 = pcVar8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  sVar7 = ~(ushort)iVar4 - 1;
  ExceptionList = &local_c;
  FUN_0045f020(&local_14,~(ushort)iVar4);
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = local_14;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  iVar4 = -1;
  pcVar8 = param_1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  sVar2 = (~(ushort)iVar4 - 1) + sVar7;
  local_10 = sVar7;
  FUN_0045f020(&local_14,sVar2 + 1);
  uVar5 = 0xffffffff;
  pcVar8 = param_1;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar4 = -1;
  pcVar8 = local_14;
  do {
    pcVar9 = pcVar8;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar9 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pcVar8 = local_14;
  if (local_14 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  local_10 = sVar2;
  piVar3 = (int *)FUN_0044d290(this,pcVar8);
  FUN_0044d900(piVar3);
  pcVar8 = *(char **)((int)this + 0xdc);
  if (pcVar8 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  iVar4 = -1;
  pcVar10 = pcVar8;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar10 + 1;
  } while (cVar1 != '\0');
  sVar7 = ~(ushort)iVar4 - 1;
  FUN_0045f020(&local_14,~(ushort)iVar4);
  uVar5 = 0xffffffff;
  do {
    pcVar10 = pcVar8;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar10 = pcVar8 + 1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar10;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar8 = pcVar10 + -uVar5;
  pcVar10 = local_14;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  iVar4 = -1;
  pcVar8 = param_1;
  do {
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    cVar1 = *pcVar8;
    pcVar8 = pcVar8 + 1;
  } while (cVar1 != '\0');
  sVar2 = (~(ushort)iVar4 - 1) + sVar7;
  local_10 = sVar7;
  FUN_0045f020(&local_14,sVar2 + 1);
  uVar5 = 0xffffffff;
  do {
    pcVar8 = param_1;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar8 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar8;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar4 = -1;
  pcVar10 = local_14;
  do {
    pcVar9 = pcVar10;
    if (iVar4 == 0) break;
    iVar4 = iVar4 + -1;
    pcVar9 = pcVar10 + 1;
    cVar1 = *pcVar10;
    pcVar10 = pcVar9;
  } while (cVar1 != '\0');
  pcVar8 = pcVar8 + -uVar5;
  pcVar10 = pcVar9 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar8;
    pcVar8 = pcVar8 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar10 = *pcVar8;
    pcVar8 = pcVar8 + 1;
    pcVar10 = pcVar10 + 1;
  }
  pcVar8 = local_14;
  if (local_14 == (char *)0x0) {
    pcVar8 = &DAT_008098d4;
  }
  local_10 = sVar2;
  piVar3 = (int *)FUN_0044d290(this,pcVar8);
  FUN_0044d900(piVar3);
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_14);
  ExceptionList = local_c;
  return;
}


