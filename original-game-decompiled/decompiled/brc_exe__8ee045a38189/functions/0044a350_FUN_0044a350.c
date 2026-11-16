
/* ==== FUN_0044a350 @ 0044a350 ==== 
 * signature: undefined4 * __fastcall FUN_0044a350(undefined4 * param_1)
 * body: 0044a350-0044a56e
 */

undefined4 * __fastcall FUN_0044a350(undefined4 *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  short local_14;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb9c7;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_0047b990(param_1,2,1);
  local_4 = 0;
  FUN_0045be30(param_1 + 8);
  local_4._0_1_ = 1;
  FUN_0045c060(param_1 + 0xc);
  local_4._0_1_ = 2;
  param_1[0x13] = 0;
  DAT_0080a394 = DAT_0080a394 + 1;
  if (DAT_0080a390 == (undefined4 *)0x0) {
    puVar2 = DAT_0080a38c;
    if (DAT_0080a38c == DAT_0080a388) {
      FUN_0044fd80();
      puVar2 = DAT_0080a38c;
    }
    DAT_0080a38c = puVar2 + 3;
  }
  else {
    puVar2 = DAT_0080a390;
    DAT_0080a390 = (undefined4 *)*DAT_0080a390;
  }
  param_1[0x12] = puVar2;
  *puVar2 = puVar2;
  iVar3 = param_1[0x12];
  *(int *)(iVar3 + 4) = iVar3;
  local_4._0_1_ = 3;
  FUN_007de842(param_1 + 0x14,8,0x10,FUN_0044ffe0);
  local_4._0_1_ = 4;
  param_1[0x36] = 0;
  DAT_0080a384 = DAT_0080a384 + 1;
  if (DAT_0080a380 == (undefined4 *)0x0) {
    puVar2 = DAT_0080a37c;
    if (DAT_0080a37c == DAT_0080a378) {
      FUN_00450130();
      puVar2 = DAT_0080a37c;
    }
    DAT_0080a37c = puVar2 + 3;
  }
  else {
    puVar2 = DAT_0080a380;
    DAT_0080a380 = (undefined4 *)*DAT_0080a380;
  }
  param_1[0x35] = puVar2;
  *puVar2 = puVar2;
  iVar3 = param_1[0x35];
  *(int *)(iVar3 + 4) = iVar3;
  param_1[0x37] = 0;
  *(undefined2 *)(param_1 + 0x38) = 0;
  param_1[0x39] = 0;
  *(undefined2 *)(param_1 + 0x3a) = 0;
  param_1[0x3c] = 0;
  *(undefined2 *)(param_1 + 0x3d) = 0;
  *param_1 = &PTR_FUN_007f44e0;
  param_1[8] = &PTR_FUN_007f44d0;
  param_1[0xc] = &PTR_FUN_007f44c8;
  iVar3 = -1;
  DAT_0080a36c = param_1;
  param_1[0xf] = 0;
  param_1[0x3b] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x34] = 0;
  *(undefined2 *)((int)param_1 + 0xfa) = 0;
  *(undefined2 *)(param_1 + 0x3f) = 0x10;
  *(undefined2 *)(param_1 + 0x40) = 0;
  *(undefined2 *)((int)param_1 + 0xfe) = 0;
  *(undefined2 *)(param_1 + 0x3e) = 0;
  local_4 = CONCAT31(local_4._1_3_,8);
  pcVar6 = &DAT_008098d4;
  do {
    if (iVar3 == 0) break;
    iVar3 = iVar3 + -1;
    cVar1 = *pcVar6;
    pcVar6 = pcVar6 + 1;
  } while (cVar1 != '\0');
  local_14 = ~(ushort)iVar3 - 1;
  FUN_0045f020(param_1 + 0x3c,~(ushort)iVar3);
  uVar4 = 0xffffffff;
  pcVar6 = &DAT_008098d4;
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
  pcVar7 = (char *)param_1[0x3c];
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
  *(short *)(param_1 + 0x3d) = local_14;
  param_1[0x5e] = 0;
  param_1[0x5d] = 10;
  param_1[0x5f] = 400;
  *(undefined1 *)(param_1 + 0x60) = 0x31;
  ExceptionList = local_c;
  return param_1;
}


