
/* ==== FUN_004449e0 @ 004449e0 ==== 
 * signature: undefined __fastcall FUN_004449e0(void * param_1)
 * body: 004449e0-00444b47
 */

void __fastcall FUN_004449e0(void *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  void *pvVar5;
  undefined4 *puVar6;
  uint uVar7;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pvVar5 = ExceptionList;
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007eb70b;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)param_1 + 0x324);
  iVar2 = *(int *)((int)param_1 + 0x2d4);
  iVar3 = *(int *)((int)param_1 + 0x7ec);
  ExceptionList = &local_c;
  *(int *)((int)param_1 + 0x7f0) = iVar3;
  if (iVar1 == iVar2) {
    uVar7 = *(uint *)(*(int *)(iVar2 + 0xf0) + 0x374);
  }
  else {
    if (iVar1 != *(int *)((int)param_1 + 800)) {
      ExceptionList = pvVar5;
      return;
    }
    uVar7 = *(int *)(*(int *)(*(int *)((int)param_1 + 800) + 0xf0) + 0x374) +
            *(int *)(*(int *)(iVar2 + 0xf0) + 0x374);
  }
  *(undefined4 *)((int)param_1 + 0x7c0) = 0;
  *(undefined4 *)((int)param_1 + 0x7c4) = 0;
  if (iVar3 == *(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4)) {
    if (((iVar3 == 3) && (*(int *)((int)param_1 + 0x6b8) == 5)) &&
       ((*(int *)((int)param_1 + 800) != 0 ||
        (((iVar1 == iVar2 && (0x5a < uVar7)) && (uVar7 < 0xa0)))))) {
      piVar4 = FUN_0041d020(param_1,s_rescue2_008069fc,(char *)0x0);
      *(int **)((int)param_1 + 0x7c0) = piVar4;
      piVar4[0x47] = 0x2726;
      pvVar5 = operator_new(0xa0);
      local_4 = 0;
      if (pvVar5 == (void *)0x0) {
        puVar6 = (undefined4 *)0x0;
      }
      else {
        puVar6 = FUN_00401160(pvVar5,param_1,*(int *)((int)param_1 + 0x7c0),7);
      }
      local_4 = 0xffffffff;
      *(undefined4 **)((int)param_1 + 0x7c4) = puVar6;
      FUN_0041d250(param_1,s_DB0253_008069f4);
      ExceptionList = local_c;
      return;
    }
  }
  else {
    *(undefined4 *)((int)param_1 + 0x7f0) = 0xffffffff;
  }
  ExceptionList = pvVar5;
  return;
}


