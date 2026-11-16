
/* ==== FUN_004416c0 @ 004416c0 ==== 
 * signature: undefined __fastcall FUN_004416c0(void * param_1)
 * body: 004416c0-00441899
 */

void __fastcall FUN_004416c0(void *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  void *this;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  bool bVar7;
  char *pcVar8;
  void *local_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eb5eb;
  local_c = ExceptionList;
  iVar1 = *(int *)((int)param_1 + 0x7ec);
  iVar2 = *(int *)((int)param_1 + 0x1b8);
  ExceptionList = &local_c;
  *(int *)((int)param_1 + 0x7f0) = iVar1;
  if (((iVar1 == *(int *)(iVar2 + 0x3d4)) && (*(int *)(iVar2 + 0x3d0) == 1)) ||
     ((*(int *)(iVar2 + 0x31c) != 0 && (*(int *)((int)param_1 + 0x400) == 2)))) {
    if ((iVar1 == 2) && (*(int *)((int)param_1 + 0x6b8) == 1)) {
      piVar3 = FUN_0041d020(param_1,s_coinFrog_0080635c,(char *)0x0);
      *(int **)((int)param_1 + 0x710) = piVar3;
      piVar3[0x47] = 0x271b;
      (**(code **)(**(int **)((int)param_1 + 0x710) + 0x38))(1);
      (**(code **)(**(int **)((int)param_1 + 0x710) + 8))(0,0,0x447a0000);
      this = operator_new(0xa0);
      uStack_4 = 0;
      if (this == (void *)0x0) {
        puVar4 = (undefined4 *)0x0;
      }
      else {
        puVar4 = FUN_00401160(this,param_1,*(int *)((int)param_1 + 0x710),7);
      }
      *(undefined4 **)((int)param_1 + 0x714) = puVar4;
      uStack_4 = 0xffffffff;
      if (DAT_0080a0e8 == 0) {
        FUN_0041d250(param_1,s_DB04118_008065c0);
        ExceptionList = local_c;
        return;
      }
      uVar5 = FUN_007dde82();
      uVar5 = uVar5 & 0x80000001;
      bVar7 = uVar5 == 0;
      if ((int)uVar5 < 0) {
        bVar7 = (uVar5 - 1 | 0xfffffffe) == 0xffffffff;
      }
      if (bVar7) {
        pcVar8 = s_DB9023_00801078;
      }
      else {
        pcVar8 = s_db9022_008065c8;
      }
      FUN_0041d190(param_1,pcVar8);
      *(undefined4 *)((int)param_1 + 0x7f4) = 9000;
      uVar6 = FUN_0041e6a0(param_1);
      if (((short)uVar6 == 0) && (*(int *)(*(int *)((int)param_1 + 0x1b8) + 0x3d0) == 1)) {
        FUN_00447270(param_1,s_PagerDelay_00804bcc);
        *(undefined4 *)(*(int *)((int)param_1 + 0x1b8) + 0x3d0) = 0x11;
        *(undefined4 *)(*(int *)((int)param_1 + 0x1b8) + 0x3d4) = 7;
      }
      DAT_0080a0e8 = 0;
      if (*(int *)((int)param_1 + 0xf4) == 0) {
        FUN_0041c6a0(param_1,4);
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


