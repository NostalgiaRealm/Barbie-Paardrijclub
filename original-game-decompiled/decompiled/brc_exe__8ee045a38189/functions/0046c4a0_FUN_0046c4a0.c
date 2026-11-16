
/* ==== FUN_0046c4a0 @ 0046c4a0 ==== 
 * signature: undefined __fastcall FUN_0046c4a0(int * param_1)
 * body: 0046c4a0-0046c650
 */

void __fastcall FUN_0046c4a0(int *param_1)

{
  int *this;
  char cVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  void **ppvVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *puVar10;
  char *pcVar11;
  undefined4 *puVar12;
  char *pcVar13;
  int local_4c;
  LPVOID local_48;
  undefined2 local_44;
  LPVOID local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 uStack_2c;
  undefined2 uStack_28;
  short sStack_26;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 *puStack_18;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ed070;
  local_48 = (LPVOID)0x0;
  local_44 = 0;
  local_3c = (LPVOID)0x0;
  local_38 = 0;
  local_34 = 0;
  piVar2 = (int *)param_1[9];
  this = param_1 + 9;
  local_4 = 0;
  ppvVar6 = &pvStack_c;
  piVar5 = (int *)*piVar2;
  pvStack_c = ExceptionList;
  while (ExceptionList = ppvVar6, piVar5 != piVar2) {
    piVar3 = (int *)*piVar5;
    FUN_0046d5f0(this,piVar5);
    ppvVar6 = ExceptionList;
    piVar5 = piVar3;
  }
  FUN_0046d450(this,&local_4c,*this,&local_48);
  uVar7 = 0xffffffff;
  iVar4 = *(int *)(*this + 4);
  puVar10 = (undefined4 *)(iVar4 + 8);
  pcVar11 = s_MS_Windows_GUI_00807a1c;
  do {
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar11 + 1;
  } while (cVar1 != '\0');
  local_4c = ~uVar7 - 1;
  FUN_0045f020(puVar10,(short)~uVar7);
  uVar7 = 0xffffffff;
  pcVar11 = s_MS_Windows_GUI_00807a1c;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = (char *)*puVar10;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  iVar9 = *param_1;
  *(undefined2 *)(iVar4 + 0xc) = (undefined2)local_4c;
  *(undefined2 *)(iVar4 + 0x10) = 2;
  uStack_2c._2_2_ = (**(code **)(iVar9 + 0x24))();
  uStack_28 = (**(code **)(iVar9 + 0x28))();
  sStack_26 = (**(code **)(iVar9 + 0x2c))();
  if (sStack_26 == 0x10) {
    uStack_24 = 0xf800;
    uStack_20 = 0x7e0;
    uStack_1c = 0x1f;
  }
  else if (sStack_26 == 0x20) {
    uStack_24 = 0xff0000;
    uStack_20 = 0xff00;
    uStack_1c = 0xff;
  }
  if (((sStack_26 == 8) || (sStack_26 == 0x10)) || (sStack_26 == 0x20)) {
    uStack_2c._0_2_ = 1;
  }
  else {
    uStack_2c._0_2_ = 0;
  }
  puStack_18 = puVar10;
  *(undefined2 *)((int)param_1 + 0x22) = (undefined2)uStack_2c;
  puVar10 = *(undefined4 **)(iVar4 + 0x18);
  if (puVar10 == *(undefined4 **)(iVar4 + 0x1c)) {
    FUN_0044fc00((void *)(iVar4 + 0x14),puVar10,&uStack_2c);
  }
  else {
    if (puVar10 != (undefined4 *)0x0) {
      puVar12 = &uStack_2c;
      for (iVar9 = 8; iVar9 != 0; iVar9 = iVar9 + -1) {
        *puVar10 = *puVar12;
        puVar12 = puVar12 + 1;
        puVar10 = puVar10 + 1;
      }
    }
    *(int *)(iVar4 + 0x18) = *(int *)(iVar4 + 0x18) + 0x20;
  }
  local_4 = 1;
  FUN_007dd9e0(local_3c);
  local_4 = 0xffffffff;
  FUN_007dd9e0(local_48);
  ExceptionList = pvStack_c;
  return;
}


