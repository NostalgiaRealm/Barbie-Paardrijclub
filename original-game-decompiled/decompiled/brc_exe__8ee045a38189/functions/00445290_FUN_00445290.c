
/* ==== FUN_00445290 @ 00445290 ==== 
 * signature: undefined __fastcall FUN_00445290(void * param_1)
 * body: 00445290-004453e2
 */

void __fastcall FUN_00445290(void *param_1)

{
  uint uVar1;
  int *piVar2;
  void *this;
  undefined4 *puVar3;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb74b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(undefined4 *)((int)param_1 + 0x7e4) = 0;
  *(undefined4 *)((int)param_1 + 0x7f0) = *(undefined4 *)((int)param_1 + 0x7ec);
  *(undefined4 *)((int)param_1 + 0x7dc) = 0;
  *(undefined4 *)((int)param_1 + 0x7e0) = 0;
  uVar1 = FUN_00437260((int)param_1);
  if (*(int *)((int)param_1 + 0x7ec) == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    if (*(int *)((int)param_1 + 0x7ec) == 4) {
      if (((*(int *)((int)param_1 + 0x6b8) == 5) && (0x210 < uVar1)) && (uVar1 < 0x25b)) {
        *(undefined2 *)((int)param_1 + 0x338) = 1;
        *(undefined2 *)((int)param_1 + 0x64c) = 1;
        piVar2 = FUN_0041d020(param_1,s_r3branch_00806aa0,(char *)0x0);
        *(int **)((int)param_1 + 0x7dc) = piVar2;
        piVar2[0x47] = 0x2729;
        piVar2 = FUN_0041d020(param_1,s_r3clearbg_00806a94,(char *)0x0);
        *(int **)((int)param_1 + 0x7e4) = piVar2;
        this = operator_new(0xa0);
        local_4 = 0;
        if (this != (void *)0x0) {
          puVar3 = FUN_00401160(this,param_1,*(int *)((int)param_1 + 0x7dc),7);
          *(undefined4 **)((int)param_1 + 0x7e0) = puVar3;
          ExceptionList = local_c;
          return;
        }
        *(undefined4 *)((int)param_1 + 0x7e0) = 0;
        ExceptionList = local_c;
        return;
      }
      *(undefined2 *)((int)param_1 + 0x7e8) = 0;
      ExceptionList = local_c;
      return;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x7f0) = 0xffffffff;
  }
  ExceptionList = local_c;
  return;
}


