
/* ==== FUN_00404ae0 @ 00404ae0 ==== 
 * signature: int * __stdcall FUN_00404ae0(int param_1)
 * body: 00404ae0-00404c39
 */

int * FUN_00404ae0(int param_1)

{
  int iVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 *puVar7;
  undefined4 unaff_retaddr;
  undefined4 *local_38;
  undefined4 uStack_34;
  int iStack_30;
  void *pvStack_2c;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e982b;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  local_38 = operator_new(0x34);
  local_4 = 0;
  if (local_38 == (undefined4 *)0x0) {
    local_38 = (undefined4 *)0x0;
  }
  else {
    local_38 = FUN_0045f920(local_38,1);
  }
  local_4 = 0xffffffff;
  piVar6 = *(int **)(param_1 + 0x24);
  piVar4 = (int *)FUN_00465410();
  iVar1 = *piVar4;
  uVar5 = (**(code **)(*piVar6 + 0x60))();
  piVar6 = (int *)(**(code **)(iVar1 + 4))(uVar5);
  sVar2 = (**(code **)(**(int **)(param_1 + 0x24) + 0x6c))(&local_38);
  if (*(int **)(param_1 + 0x24) == (int *)0x0) {
    piVar4 = (int *)0x0;
  }
  else {
    sVar3 = (**(code **)(**(int **)(param_1 + 0x24) + 0x30))();
    piVar4 = (int *)(int)sVar3;
  }
  (**(code **)(*piVar6 + 0xc))(unaff_retaddr,iVar1,0,-(uint)(sVar2 != 0) & (uint)&stack0xffffffc4);
  iStack_30 = (int)(short)unaff_retaddr;
  pvStack_2c = (void *)(int)(short)iVar1;
  local_38 = (undefined4 *)0x0;
  uStack_34 = 0;
  (**(code **)(**(int **)(param_1 + 0x24) + 0x9c))();
  puVar7 = (undefined4 *)(**(code **)(*piVar6 + 0x9c))();
  SetStretchBltMode((HDC)*puVar7,3);
  if (*(int **)(param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(param_1 + 0x24) + 0x1c))(piVar6,&stack0xffffffb8,&local_38);
  }
  (**(code **)(*piVar4 + 0x18))(piVar6);
  ExceptionList = pvStack_2c;
  return piVar4;
}


