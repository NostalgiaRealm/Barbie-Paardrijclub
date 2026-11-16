
/* ==== FUN_00442da0 @ 00442da0 ==== 
 * signature: undefined __fastcall FUN_00442da0(void * param_1)
 * body: 00442da0-00442f26
 */

void __fastcall FUN_00442da0(void *param_1)

{
  int *piVar1;
  void *this;
  undefined4 *puVar2;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb65b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)param_1 + 0x7f0) = *(undefined4 *)((int)param_1 + 0x7ec);
  FUN_00437260((int)param_1);
  *(undefined4 *)((int)param_1 + 0x6d0) = 0;
  if (*(int *)((int)param_1 + 0x7ec) == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    if ((*(int *)((int)param_1 + 0x7ec) == 0) && (*(int *)((int)param_1 + 0x6b8) == 1)) {
      *(undefined2 *)((int)param_1 + 0x64c) = 1;
      FUN_00434280((int)param_1);
      FUN_00434160(param_1,s_m5_bkgd_00806788);
      piVar1 = FUN_0041d020(param_1,s_m5_game_00806780,(char *)0x0);
      *(int **)((int)param_1 + 0x6cc) = piVar1;
      piVar1[0x47] = 0x2711;
      this = operator_new(0xa0);
      local_4 = 0;
      if (this == (void *)0x0) {
        puVar2 = (undefined4 *)0x0;
      }
      else {
        puVar2 = FUN_00401160(this,param_1,*(int *)((int)param_1 + 0x6cc),7);
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)param_1 + 0x6d0) = puVar2;
      FUN_0041d020(param_1,s_m5_roses_00806774,(char *)0x0);
      if (DAT_0080a0e4 != 0) {
        FUN_0041d020(param_1,s_m5_overlay_00806768,(char *)0x0);
        piVar1 = FUN_0041d020(param_1,(&PTR_s_PalLookLeft_00805888)
                                      [*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x280)],(char *)0x0
                             );
        FUN_0043efb0(piVar1);
        if ((*(short *)((int)param_1 + 0x444) == 0) && (piVar1[0x12] != 0)) {
          piVar1[0x12] = 1;
          (**(code **)(*piVar1 + 0x30))(0);
        }
        FUN_0041d170(param_1,0xfa);
        ExceptionList = local_c;
        return;
      }
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x7f0) = 0xffffffff;
  }
  ExceptionList = local_c;
  return;
}


