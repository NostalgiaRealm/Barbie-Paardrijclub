
/* ==== FUN_00415340 @ 00415340 ==== 
 * signature: undefined __fastcall FUN_00415340(int param_1)
 * body: 00415340-00415517
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_00415340(int param_1)

{
  int *piVar1;
  int *piVar2;
  DWORD DVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  undefined4 uStack_58;
  undefined1 *puStack_54;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 auStack_1c [16];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ea348;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  if ((DAT_00809ba8 & 1) == 0) {
    DAT_00809ba8 = DAT_00809ba8 | 1;
    ExceptionList = &local_c;
    _DAT_00809bac = GetTickCount();
  }
  DVar3 = GetTickCount();
  if (0x3b < DVar3 - _DAT_00809bac) {
    _DAT_00809bac = GetTickCount();
    local_24 = 0;
    local_20 = 0;
    local_4 = 0;
    iVar4 = (**(code **)(**(int **)(param_1 + 0x208) + 0x7c))();
    piVar1 = *(int **)(iVar4 + 0x24);
    iVar4 = (**(code **)(**(int **)(param_1 + 0x20c) + 0x7c))();
    piVar2 = *(int **)(iVar4 + 0x24);
    puStack_54 = (undefined1 *)0x4153d6;
    (**(code **)(*piVar1 + 0x48))();
    puStack_54 = (undefined1 *)0x0;
    uStack_58 = (int *)0x4153df;
    (**(code **)(*piVar2 + 0x48))();
    uStack_58 = &iStack_38;
    (**(code **)(*piVar1 + 100))(&uStack_40,&stack0xffffffbe,&stack0xffffffba,&stack0xffffffbc);
    (**(code **)(*piVar2 + 100))
              (&stack0xffffffb0,(int)&uStack_58 + 2,&stack0xffffffa6,&uStack_58,&stack0xffffffb4);
    if (iStack_38 != 0) {
      iStack_2c = uStack_40._2_2_ * iStack_30;
      puStack_54 = auStack_1c;
      uStack_58 = *(int **)(param_1 + 0x94);
      (**(code **)(**(int **)(param_1 + 0x208) + 0x60))();
      lVar7 = __ftol();
      iStack_30 = (int)lVar7;
      iStack_34 = 0x96;
      do {
        uVar5 = FUN_007dde82();
        uVar6 = FUN_007dde82();
        iVar4 = (int)(uVar6 + uVar5 * 0x7fff) % iStack_30;
        *(undefined1 *)(iVar4 + uStack_40) = *(undefined1 *)(iVar4 + iStack_3c);
        *(undefined1 *)(iVar4 + 1 + uStack_40) = *(undefined1 *)(iVar4 + 1 + iStack_3c);
        *(undefined1 *)(iVar4 + 2 + uStack_40) = *(undefined1 *)(iVar4 + 2 + iStack_3c);
        *(undefined1 *)(iVar4 + 3 + uStack_40) = *(undefined1 *)(iVar4 + 3 + iStack_3c);
        iStack_34 = iStack_34 + -1;
      } while (iStack_34 != 0);
      (**(code **)(*piVar1 + 0x4c))();
      (**(code **)(*piVar2 + 0x4c))();
      (**(code **)(**(int **)(param_1 + 0x208) + 8))(0x3f800000,0,0);
      (**(code **)(**(int **)(param_1 + 0x208) + 8))(0xbf800000,0,0);
    }
  }
  ExceptionList = local_c;
  return;
}


