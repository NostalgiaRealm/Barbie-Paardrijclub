
/* ==== FUN_00444490 @ 00444490 ==== 
 * signature: undefined __fastcall FUN_00444490(void * param_1)
 * body: 00444490-004445e8
 */

void __fastcall FUN_00444490(void *param_1)

{
  int iVar1;
  uint uVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  bool bVar6;
  char *pcVar7;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar4 = ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb6cb;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)param_1 + 0x7ec);
  ExceptionList = &local_c;
  *(int *)((int)param_1 + 0x7f0) = iVar1;
  if (iVar1 == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    if ((iVar1 == 2) && (*(int *)((int)param_1 + 0x6b8) == 0)) {
      if (DAT_00809a72 == 0) {
        FUN_0041d250(param_1,s_DB9018_008069b8);
      }
      else if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x330) != 0) {
        uVar2 = FUN_007dde82();
        uVar2 = uVar2 & 0x80000001;
        bVar6 = uVar2 == 0;
        if ((int)uVar2 < 0) {
          bVar6 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
        }
        if (bVar6) {
          pcVar7 = s_DB9022_008066b8;
        }
        else {
          pcVar7 = s_DB9023_00801078;
        }
        FUN_0041d190(param_1,pcVar7);
      }
      DAT_00809a72 = 0;
      *(undefined2 *)((int)param_1 + 0x64c) = 1;
      if (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x330) == 0) {
        pcVar7 = s_M7_nobell_00804e88;
      }
      else {
        pcVar7 = s_M7_bell_00804e9c;
      }
      piVar3 = FUN_0041d020(param_1,pcVar7,(char *)0x0);
      *(int **)((int)param_1 + 0x784) = piVar3;
      piVar3[0x47] = 0x2723;
      pvVar4 = operator_new(0xa0);
      local_4 = 0;
      if (pvVar4 != (void *)0x0) {
        puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x784),7);
        *(undefined4 **)((int)param_1 + 0x788) = puVar5;
        ExceptionList = local_c;
        return;
      }
      *(undefined4 *)((int)param_1 + 0x788) = 0;
      ExceptionList = local_c;
      return;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x7f0) = 0xffffffff;
  }
  ExceptionList = pvVar4;
  return;
}


