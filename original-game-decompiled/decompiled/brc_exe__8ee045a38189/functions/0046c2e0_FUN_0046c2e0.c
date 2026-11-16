
/* ==== FUN_0046c2e0 @ 0046c2e0 ==== 
 * signature: undefined __fastcall FUN_0046c2e0(int param_1)
 * body: 0046c2e0-0046c433
 */

void __fastcall FUN_0046c2e0(int param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  void *pvVar4;
  void *pvVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  short sVar9;
  undefined4 *puVar10;
  void *this;
  char *pcVar11;
  char *pcVar12;
  undefined4 local_24;
  undefined4 local_20;
  char *local_1c;
  short local_18;
  undefined4 local_14;
  undefined2 local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ed028;
  puVar3 = *(undefined4 **)(param_1 + 0x30);
  pvVar4 = *(void **)(param_1 + 0x2c);
  puVar2 = *(undefined4 **)(param_1 + 0x30);
  this = pvVar4;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  for (puVar10 = puVar2; puVar10 != puVar3; puVar10 = puVar10 + 6) {
    FUN_0046d330(this,puVar10);
    this = (void *)((int)this + 0x18);
  }
  pvVar5 = *(void **)(param_1 + 0x30);
  for (; this != pvVar5; this = (void *)((int)this + 0x18)) {
    FUN_007dd9e0(*(LPVOID *)((int)this + 8));
  }
  iVar8 = (int)((ulonglong)((longlong)((int)puVar2 - (int)pvVar4) * -0x2aaaaaab) >> 0x20);
  local_1c = (char *)0x0;
  local_18 = 0;
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + ((iVar8 >> 2) - (iVar8 >> 0x1f)) * 0x18;
  iVar8 = -1;
  pcVar11 = s_Open_Media_Toolkit_Software_00807a00;
  do {
    if (iVar8 == 0) break;
    iVar8 = iVar8 + -1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  sVar9 = ~(ushort)iVar8 - 1;
  local_4 = 0;
  local_24 = 0;
  local_20 = 1;
  FUN_0045f020(&local_1c,~(ushort)iVar8);
  uVar6 = 0xffffffff;
  pcVar11 = s_Open_Media_Toolkit_Software_00807a00;
  do {
    pcVar12 = pcVar11;
    if (uVar6 == 0) break;
    uVar6 = uVar6 - 1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  uVar6 = ~uVar6;
  pcVar11 = pcVar12 + -uVar6;
  pcVar12 = local_1c;
  for (uVar7 = uVar6 >> 2; uVar7 != 0; uVar7 = uVar7 - 1) {
    *(undefined4 *)pcVar12 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar12 = pcVar12 + 4;
  }
  for (uVar6 = uVar6 & 3; uVar6 != 0; uVar6 = uVar6 - 1) {
    *pcVar12 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar12 = pcVar12 + 1;
  }
  puVar2 = *(undefined4 **)(param_1 + 0x30);
  local_14 = 0x26cb4;
  local_10 = 2;
  local_18 = sVar9;
  if (puVar2 == *(undefined4 **)(param_1 + 0x34)) {
    FUN_0046d170((int *)(param_1 + 0x2c),puVar2,&local_24);
  }
  else {
    if (puVar2 != (undefined4 *)0x0) {
      FUN_0046d3d0(puVar2,&local_24);
    }
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 0x18;
  }
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_1c);
  ExceptionList = local_c;
  return;
}


