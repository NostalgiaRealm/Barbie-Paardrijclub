
/* ==== FUN_0047c3a0 @ 0047c3a0 ==== 
 * signature: undefined __fastcall FUN_0047c3a0(undefined4 * param_1)
 * body: 0047c3a0-0047c468
 */

void __fastcall FUN_0047c3a0(undefined4 *param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  int iVar3;
  void *pvStack_c;
  code *pcStack_8;
  uint local_4;
  
  pcStack_8 = FUN_007edc2f;
  pvStack_c = ExceptionList;
  puVar1 = param_1 + 5;
  ExceptionList = &pvStack_c;
  *param_1 = &PTR_FUN_007f5bc8;
  *puVar1 = &PTR_FUN_007f5b10;
  *(undefined ***)(*(int *)(param_1[9] + 4) + 0x24 + (int)param_1) = &PTR_FUN_007f5b00;
  *(int *)((int)param_1 + *(int *)(param_1[9] + 4) + 0x20) = *(int *)(param_1[9] + 4) + -0x40;
  piVar2 = (int *)param_1[0x17];
  local_4 = 1;
  piVar2[9] = 0;
  (**(code **)(*piVar2 + 0x24))();
  iVar3 = param_1[0x17];
  if (iVar3 != 0) {
    (*(code *)**(undefined4 **)(*(int *)(*(int *)(iVar3 + 4) + 4) + 4 + iVar3))(1);
  }
  piVar2 = FUN_0046c780();
  (**(code **)(*piVar2 + 0x40))();
  iVar3 = FUN_004a16b0((int)puVar1);
  DestroyWindow(*(HWND *)(iVar3 + 0x10));
  local_4 = local_4 & 0xffffff00;
  FUN_004a1630((undefined4 *)(-(uint)(param_1 != (undefined4 *)0x0) & (uint)puVar1));
  local_4 = 0xffffffff;
  FUN_0046f970(param_1);
  ExceptionList = pvStack_c;
  return;
}


