
/* ==== FUN_00404c40 @ 00404c40 ==== 
 * signature: undefined __stdcall FUN_00404c40(int * param_1)
 * body: 00404c40-00404d8d
 */

void FUN_00404c40(int *param_1)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined2 extraout_var;
  undefined2 uVar7;
  undefined2 extraout_var_00;
  short unaff_retaddr;
  undefined4 uStack_3c;
  
  piVar1 = *(int **)(*param_1 + 0x24);
  uStack_3c = 0x404c55;
  piVar4 = (int *)FUN_00465410();
  iVar5 = *piVar4;
  uStack_3c = 0x404c60;
  uStack_3c = (**(code **)(*piVar1 + 0x60))();
  piVar4 = (int *)(**(code **)(iVar5 + 4))();
  sVar2 = (**(code **)(**(int **)(*param_1 + 0x24) + 0x6c))(&stack0xffffffd4);
  piVar1 = *(int **)(*param_1 + 0x24);
  if (unaff_retaddr == 0) {
    if (piVar1 == (int *)0x0) {
      iVar5 = 0;
      uVar7 = 0;
    }
    else {
      sVar3 = (**(code **)(*piVar1 + 0x30))();
      iVar5 = (int)sVar3;
      uVar7 = extraout_var_00;
    }
    (**(code **)(*piVar4 + 0xc))
              (CONCAT22((short)((uint)&stack0xffffffd0 >> 0x10),DAT_008003c4),
               CONCAT22(uVar7,DAT_008003c6),0,-(uint)(sVar2 != 0) & (uint)&stack0xffffffd0,iVar5);
  }
  else {
    if (piVar1 == (int *)0x0) {
      iVar5 = 0;
      uVar7 = 0;
    }
    else {
      sVar3 = (**(code **)(*piVar1 + 0x30))();
      iVar5 = (int)sVar3;
      uVar7 = extraout_var;
    }
    (**(code **)(*piVar4 + 0xc))
              (CONCAT22((short)((uint)&stack0xffffffd0 >> 0x10),DAT_008003c8),
               CONCAT22(uVar7,DAT_008003ca),0,-(uint)(sVar2 != 0) & (uint)&stack0xffffffd0,iVar5);
  }
  uStack_3c = 0;
  (**(code **)(**(int **)(*param_1 + 0x24) + 0x9c))();
  puVar6 = (undefined4 *)(**(code **)(*piVar4 + 0x9c))();
  SetStretchBltMode((HDC)*puVar6,3);
  if (*(int **)(*param_1 + 0x24) != (int *)0x0) {
    (**(code **)(**(int **)(*param_1 + 0x24) + 0x1c))(piVar4,&stack0xffffffd4,&uStack_3c);
  }
  (**(code **)(*(int *)*param_1 + 0x18))(piVar4);
  return;
}


