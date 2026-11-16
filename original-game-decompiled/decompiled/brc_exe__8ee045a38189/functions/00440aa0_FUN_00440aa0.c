
/* ==== FUN_00440aa0 @ 00440aa0 ==== 
 * signature: undefined __fastcall FUN_00440aa0(void * param_1)
 * body: 00440aa0-00440c31
 */

void __fastcall FUN_00440aa0(void *param_1)

{
  int iVar1;
  short sVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar4 = ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb5ab;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)param_1 + 0x7ec);
  ExceptionList = &local_c;
  *(int *)((int)param_1 + 0x7f0) = iVar1;
  *(undefined4 *)((int)param_1 + 0x6e8) = 0;
  *(undefined4 *)((int)param_1 + 0x6f4) = 0;
  *(undefined4 *)((int)param_1 + 0x6ec) = 0;
  *(undefined4 *)((int)param_1 + 0x6f8) = 0;
  if (iVar1 == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    if (iVar1 == 0) {
      if (*(int *)((int)param_1 + 0x6b8) == 2) {
        sVar2 = FUN_0041d120(param_1,0xd);
        if (sVar2 != 0) {
          *(undefined2 *)((int)param_1 + 0x64c) = 1;
          piVar3 = FUN_0041d020(param_1,s_m1_knot_0080655c,(char *)0x0);
          *(undefined4 *)((int)param_1 + 0x6f4) = 0;
          *(int **)((int)param_1 + 0x6e8) = piVar3;
          ExceptionList = local_c;
          return;
        }
      }
    }
    else if (iVar1 == 4) {
      if (*(int *)((int)param_1 + 0x6b8) == 0) {
        *(undefined2 *)((int)param_1 + 0x64c) = 1;
        ExceptionList = pvVar4;
        return;
      }
    }
    else if ((iVar1 == 5) && (*(int *)((int)param_1 + 0x6b8) == 1)) {
      *(undefined2 *)((int)param_1 + 0x64c) = 1;
      piVar3 = FUN_0041d020(param_1,s_m1_locket_00806564,(char *)0x0);
      *(int **)((int)param_1 + 0x6ec) = piVar3;
      piVar3[0x47] = 0x271a;
      pvVar4 = operator_new(0xa0);
      local_4 = 0;
      if (pvVar4 != (void *)0x0) {
        puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x6ec),7);
        *(undefined4 **)((int)param_1 + 0x6f8) = puVar5;
        ExceptionList = local_c;
        return;
      }
      *(undefined4 *)((int)param_1 + 0x6f8) = 0;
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


