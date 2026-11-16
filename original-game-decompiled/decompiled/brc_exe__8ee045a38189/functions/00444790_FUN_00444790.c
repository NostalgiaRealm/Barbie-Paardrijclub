
/* ==== FUN_00444790 @ 00444790 ==== 
 * signature: undefined __fastcall FUN_00444790(void * param_1)
 * body: 00444790-0044487f
 */

void __fastcall FUN_00444790(void *param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  char *pcVar4;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar2 = ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb6eb;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *(int *)((int)param_1 + 0x7f0) = *(int *)((int)param_1 + 0x7ec);
  if (*(int *)((int)param_1 + 0x7ec) == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    if (*(int *)((int)param_1 + 0x6b8) == 0) {
      if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x334) == 0) {
        pcVar4 = s_vines_shoe_008069e0;
      }
      else {
        pcVar4 = s_vines_noshoe_008069d0;
      }
      piVar1 = FUN_0041d020(param_1,pcVar4,(char *)0x0);
      *(int **)((int)param_1 + 0x790) = piVar1;
      piVar1[0x47] = 0x2711;
      pvVar2 = operator_new(0xa0);
      local_4 = 0;
      if (pvVar2 != (void *)0x0) {
        puVar3 = FUN_00401160(pvVar2,param_1,*(int *)((int)param_1 + 0x790),7);
        *(undefined4 **)((int)param_1 + 0x794) = puVar3;
        ExceptionList = local_c;
        return;
      }
      *(undefined4 *)((int)param_1 + 0x794) = 0;
      ExceptionList = local_c;
      return;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x7f0) = 0xffffffff;
  }
  ExceptionList = pvVar2;
  return;
}


