
/* ==== FUN_0045cda0 @ 0045cda0 ==== 
 * signature: undefined __fastcall FUN_0045cda0(undefined4 * param_1)
 * body: 0045cda0-0045cf9b
 */

void __fastcall FUN_0045cda0(undefined4 *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  void *pvStack_c;
  code *pcStack_8;
  int local_4;
  
  pcStack_8 = FUN_007ec52c;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f4bf0;
  param_1[3] = &PTR_FUN_007f4be8;
  param_1[6] = &PTR_FUN_007f4bd8;
  local_4 = 4;
  *(undefined2 *)(param_1 + 0x11) = 1;
  if ((undefined4 *)param_1[0x1a] != (undefined4 *)0x0) {
    (*(code *)**(undefined4 **)param_1[0x1a])(1);
  }
  iVar1 = param_1[0xb];
  while (iVar1 != 0) {
    if (*(undefined4 **)(*(int *)param_1[10] + 8) != (undefined4 *)0x0) {
      (**(code **)**(undefined4 **)(*(int *)param_1[10] + 8))(1);
    }
    iVar1 = param_1[0xb];
  }
  DAT_0080a4a8 = DAT_0080a4a8 + -1;
  if ((DAT_0080a4a8 == 0) && (DAT_0080a4a4 != (int *)0x0)) {
    (**(code **)(*DAT_0080a4a4 + 0x44))();
    if (DAT_0080a4a4 != (int *)0x0) {
      (**(code **)(*DAT_0080a4a4 + 4))(1);
    }
    DAT_0080a4a4 = (int *)0x0;
  }
  piVar2 = (int *)param_1[0x18];
  local_4 = CONCAT31(local_4._1_3_,3);
  piVar5 = (int *)*piVar2;
  while (piVar5 != piVar2) {
    piVar3 = (int *)*piVar5;
    FUN_0045da70(param_1 + 0x18,piVar5);
    piVar5 = piVar3;
  }
  puVar4 = (undefined4 *)param_1[0x18];
  *puVar4 = DAT_0080a4b8;
  DAT_0080a4bc = DAT_0080a4bc + -1;
  DAT_0080a4b8 = puVar4;
  puVar4 = DAT_0080a4ac;
  if (DAT_0080a4bc == 0) {
    while (puVar4 != (undefined4 *)0x0) {
      DAT_0080a4ac = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_0080a4ac;
    }
    DAT_0080a4b8 = (undefined4 *)0x0;
    DAT_0080a4b4 = 0;
    DAT_0080a4b0 = 0;
    DAT_0080a4ac = (undefined4 *)0x0;
  }
  piVar2 = (int *)param_1[10];
  local_4 = CONCAT31(local_4._1_3_,2);
  piVar5 = (int *)*piVar2;
  while (piVar5 != piVar2) {
    piVar3 = (int *)*piVar5;
    FUN_0045d9a0(param_1 + 10,piVar5);
    piVar5 = piVar3;
  }
  puVar4 = (undefined4 *)param_1[10];
  *puVar4 = DAT_0080a4cc;
  DAT_0080a4d0 = DAT_0080a4d0 + -1;
  DAT_0080a4cc = puVar4;
  puVar4 = DAT_0080a4c0;
  if (DAT_0080a4d0 == 0) {
    while (puVar4 != (undefined4 *)0x0) {
      DAT_0080a4c0 = (undefined4 *)*puVar4;
      FUN_007dd9e0((LPVOID)puVar4[1]);
      FUN_007dd9e0(puVar4);
      puVar4 = DAT_0080a4c0;
    }
    DAT_0080a4cc = (undefined4 *)0x0;
    DAT_0080a4c8 = 0;
    DAT_0080a4c4 = 0;
    DAT_0080a4c0 = (undefined4 *)0x0;
  }
  local_4._0_1_ = 1;
  FUN_0045bf00((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 6)));
  local_4 = (uint)local_4._1_3_ << 8;
  FUN_0045c290((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)(param_1 + 3)));
  local_4 = 0xffffffff;
  FUN_0045dc00(param_1);
  ExceptionList = pvStack_c;
  return;
}


