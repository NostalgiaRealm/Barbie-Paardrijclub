
/* ==== FUN_004a1000 @ 004a1000 ==== 
 * signature: undefined __cdecl FUN_004a1000(undefined4 param_1, char * param_2, int param_3, int param_4, void * param_5)
 * body: 004a1000-004a11f4
 */

void __cdecl FUN_004a1000(undefined4 param_1,char *param_2,int param_3,int param_4,void *param_5)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  char *pcVar7;
  char *pcVar8;
  bool bVar9;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  short local_18;
  uint local_14;
  ushort local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee948;
  local_c = ExceptionList;
  local_1c = (char *)0x0;
  local_18 = 0;
  local_4 = 0;
  bVar9 = *(int *)(param_4 + 8) == 0;
  if (bVar9) {
    param_4 = param_3;
  }
  local_24 = param_1;
  iVar3 = -1;
  pcVar7 = param_2;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar7 + 1;
  } while (cVar1 != '\0');
  sVar6 = ~(ushort)iVar3 - 1;
  ExceptionList = &local_c;
  FUN_0045f020(&local_1c,~(ushort)iVar3);
  uVar4 = 0xffffffff;
  do {
    pcVar7 = param_2;
    if (uVar4 == 0) break;
    uVar4 = uVar4 - 1;
    pcVar7 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar7;
  } while (cVar1 != '\0');
  uVar4 = ~uVar4;
  pcVar7 = pcVar7 + -uVar4;
  pcVar8 = local_1c;
  for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
    *(undefined4 *)pcVar8 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar8 = pcVar8 + 4;
  }
  for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
    *pcVar8 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar8 = pcVar8 + 1;
  }
  local_20 = 3;
  local_10 = 0;
  bVar9 = !bVar9;
  local_14 = (uint)bVar9;
  uVar4 = *(uint *)(param_4 + 8) & 1;
  if (uVar4 != 0) {
    local_14 = (uint)(ushort)(bVar9 | 0x8000);
  }
  uVar5 = *(uint *)(param_4 + 0x6c);
  if ((uVar5 & 0x1000) != 0) {
    local_14 = local_14 | 0x40;
  }
  if ((uVar5 & 1) != 0) {
    local_14 = local_14 | 0x40;
  }
  if ((uVar5 & 0x400) != 0) {
    local_14 = local_14 | 0x40;
  }
  if ((uVar5 & 0x800) != 0) {
    local_14 = local_14 | 0x40;
  }
  if ((*(uint *)(param_4 + 0x84) & 8) != 0) {
    local_14 = local_14 | 0x80;
  }
  if ((*(byte *)(param_4 + 0x8c) & 2) != 0) {
    local_14 = local_14 | 0x400;
  }
  uVar5 = *(uint *)(param_4 + 0x80);
  if ((uVar5 & 0x40000) != 0) {
    if (uVar4 == 0) {
      local_14 = local_14 | 0x800;
    }
    else {
      local_14 = local_14 | 0x1000;
    }
  }
  if (((*(byte *)(param_4 + 0x74) & 0x20) != 0) && ((*(byte *)(param_4 + 0x78) & 0x10) != 0)) {
    local_14 = local_14 | 0x10;
  }
  if (*(int *)(param_4 + 0x88) != 0) {
    local_14 = local_14 | 0x200;
  }
  if ((*(uint *)(param_4 + 0x84) & 2) != 0) {
    local_14 = local_14 | 0x4000;
  }
  if (uVar4 == 0) {
    uVar5 = uVar5 & 8;
  }
  else {
    uVar5 = uVar5 & 4;
  }
  if (uVar5 != 0) {
    local_14 = local_14 | 0x20000;
  }
  local_14 = local_14 | 0xc0020;
  uVar4 = *(uint *)(param_4 + 0xa0);
  if ((uVar4 & 0x400) != 0) {
    local_10 = 2;
  }
  if ((uVar4 & 0x200) != 0) {
    local_10 = local_10 | 4;
  }
  if ((uVar4 & 0x100) != 0) {
    local_10 = local_10 | 8;
  }
  if ((uVar4 & 0x800) != 0) {
    local_10 = local_10 | 1;
  }
  puVar2 = *(undefined4 **)((int)param_5 + 4);
  local_18 = sVar6;
  if (puVar2 == *(undefined4 **)((int)param_5 + 8)) {
    FUN_0046d170(param_5,puVar2,&local_24);
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      *puVar2 = local_24;
      puVar2[1] = 3;
      FUN_00401f80(puVar2 + 2,&local_1c);
      puVar2[4] = local_14;
      *(ushort *)(puVar2 + 5) = local_10;
    }
    *(int *)((int)param_5 + 4) = *(int *)((int)param_5 + 4) + 0x18;
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_1c);
  ExceptionList = local_c;
  return;
}


