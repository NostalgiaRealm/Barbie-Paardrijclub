
/* ==== FUN_0044a590 @ 0044a590 ==== 
 * signature: undefined __fastcall FUN_0044a590(undefined4 * param_1)
 * body: 0044a590-0044a90f
 */

void __fastcall FUN_0044a590(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  short sVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short sVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  char *pcStack_20;
  short sStack_1c;
  undefined4 *local_18;
  int iStack_10;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007eba97;
  pvStack_c = ExceptionList;
  puVar2 = param_1 + 8;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f44e0;
  param_1[0xc] = &PTR_FUN_007f44c8;
  *puVar2 = &PTR_FUN_007f44d0;
  local_4 = 8;
  local_18 = param_1;
  (**(code **)(DAT_008253a8 + 0xc))(-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar2);
  (**(code **)(*(int *)(DAT_0080a500 + 0x18) + 0xc))
            (-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar2);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 0xc))
            (-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar2);
  if (param_1[0x3b] != 0) {
    pcVar11 = *(char **)(param_1[0x3b] + 0x88);
    if (pcVar11 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    pcStack_20 = (char *)0x0;
    sStack_1c = 0;
    iVar7 = -1;
    pcVar13 = pcVar11;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar13;
      pcVar13 = pcVar13 + 1;
    } while (cVar1 != '\0');
    sVar10 = ~(ushort)iVar7 - 1;
    FUN_0045f020(&pcStack_20,~(ushort)iVar7);
    uVar8 = 0xffffffff;
    do {
      pcVar13 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    pcVar11 = pcVar13 + -uVar8;
    pcVar13 = pcStack_20;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    iVar7 = -1;
    pcVar11 = &DAT_00806c90;
    do {
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar11 + 1;
    } while (cVar1 != '\0');
    iStack_10 = CONCAT31(iStack_10._1_3_,9);
    sVar5 = (~(ushort)iVar7 - 1) + sVar10;
    sStack_1c = sVar10;
    FUN_0045f020(&pcStack_20,sVar5 + 1);
    uVar8 = 0xffffffff;
    pcVar11 = &DAT_00806c90;
    do {
      pcVar13 = pcVar11;
      if (uVar8 == 0) break;
      uVar8 = uVar8 - 1;
      pcVar13 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar13;
    } while (cVar1 != '\0');
    uVar8 = ~uVar8;
    iVar7 = -1;
    pcVar11 = pcStack_20;
    do {
      pcVar12 = pcVar11;
      if (iVar7 == 0) break;
      iVar7 = iVar7 + -1;
      pcVar12 = pcVar11 + 1;
      cVar1 = *pcVar11;
      pcVar11 = pcVar12;
    } while (cVar1 != '\0');
    pcVar11 = pcVar13 + -uVar8;
    pcVar13 = pcVar12 + -1;
    for (uVar9 = uVar8 >> 2; uVar9 != 0; uVar9 = uVar9 - 1) {
      *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
      pcVar11 = pcVar11 + 4;
      pcVar13 = pcVar13 + 4;
    }
    for (uVar8 = uVar8 & 3; uVar8 != 0; uVar8 = uVar8 - 1) {
      *pcVar13 = *pcVar11;
      pcVar11 = pcVar11 + 1;
      pcVar13 = pcVar13 + 1;
    }
    puVar2 = (undefined4 *)param_1[0x3b];
    param_1[0x3b] = 0;
    sStack_1c = sVar5;
    if (puVar2 != (undefined4 *)0x0) {
      (**(code **)*puVar2)(1);
    }
    pcVar11 = pcStack_20;
    if (pcStack_20 == (char *)0x0) {
      pcVar11 = &DAT_008098d4;
    }
    FUN_0044d720(param_1,pcVar11);
    iStack_10 = CONCAT31(iStack_10._1_3_,8);
    FUN_007dd9e0(pcStack_20);
  }
  FUN_00446d80();
  FUN_00447110();
  if (DAT_0080a304 != (undefined4 *)0x0) {
    (**(code **)*DAT_0080a304)(1);
  }
  FUN_0044d980((int)param_1);
  if ((int *)param_1[0xf] != (int *)0x0) {
    (**(code **)(*(int *)param_1[0xf] + 4))(1);
  }
  FUN_0046fca0();
  FUN_0044c590(param_1,1);
  _AIL_quick_shutdown_0();
  DAT_0080a36c = 0;
  iStack_10._0_1_ = 7;
  FUN_007dd9e0((LPVOID)param_1[0x3c]);
  iStack_10._0_1_ = 6;
  FUN_007dd9e0((LPVOID)param_1[0x39]);
  iStack_10._0_1_ = 5;
  FUN_007dd9e0((LPVOID)param_1[0x37]);
  piVar3 = (int *)param_1[0x35];
  iStack_10 = CONCAT31(iStack_10._1_3_,4);
  piVar6 = (int *)*piVar3;
  while (piVar6 != piVar3) {
    piVar4 = (int *)*piVar6;
    FUN_00450200(param_1 + 0x35,piVar6);
    piVar6 = piVar4;
  }
  puVar2 = (undefined4 *)param_1[0x35];
  *puVar2 = DAT_0080a380;
  DAT_0080a384 = DAT_0080a384 + -1;
  DAT_0080a380 = puVar2;
  puVar2 = DAT_0080a39c;
  if (DAT_0080a384 == 0) {
    while (puVar2 != (undefined4 *)0x0) {
      DAT_0080a39c = (undefined4 *)*puVar2;
      FUN_007dd9e0((LPVOID)puVar2[1]);
      FUN_007dd9e0(puVar2);
      puVar2 = DAT_0080a39c;
    }
    DAT_0080a380 = (undefined4 *)0x0;
    DAT_0080a37c = 0;
    DAT_0080a378 = 0;
    DAT_0080a39c = (undefined4 *)0x0;
  }
  iStack_10._0_1_ = 3;
  FUN_007de764(param_1 + 0x14,8,0x10,FUN_00450090);
  piVar3 = (int *)param_1[0x12];
  iStack_10 = CONCAT31(iStack_10._1_3_,2);
  piVar6 = (int *)*piVar3;
  while (piVar6 != piVar3) {
    piVar4 = (int *)*piVar6;
    FUN_0044fdd0(param_1 + 0x12,piVar6);
    piVar6 = piVar4;
  }
  puVar2 = (undefined4 *)param_1[0x12];
  *puVar2 = DAT_0080a390;
  DAT_0080a394 = DAT_0080a394 + -1;
  DAT_0080a390 = puVar2;
  puVar2 = DAT_0080a398;
  if (DAT_0080a394 == 0) {
    while (puVar2 != (undefined4 *)0x0) {
      DAT_0080a398 = (undefined4 *)*puVar2;
      FUN_007dd9e0((LPVOID)puVar2[1]);
      FUN_007dd9e0(puVar2);
      puVar2 = DAT_0080a398;
    }
    DAT_0080a390 = (undefined4 *)0x0;
    DAT_0080a38c = 0;
    DAT_0080a388 = 0;
    DAT_0080a398 = (undefined4 *)0x0;
  }
  iStack_10._0_1_ = 1;
  FUN_0045c290((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 0xc)));
  iStack_10 = (uint)iStack_10._1_3_ << 8;
  FUN_0045bf00((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 8)));
  iStack_10 = 0xffffffff;
  FUN_0047ba40(param_1);
  ExceptionList = local_18;
  return;
}


