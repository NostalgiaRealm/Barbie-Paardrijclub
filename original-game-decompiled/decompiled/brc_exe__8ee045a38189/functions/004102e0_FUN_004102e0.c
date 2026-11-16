
/* ==== FUN_004102e0 @ 004102e0 ==== 
 * signature: undefined __fastcall FUN_004102e0(void * param_1)
 * body: 004102e0-0041057d
 */

void __fastcall FUN_004102e0(void *param_1)

{
  int *piVar1;
  void *pvVar2;
  undefined4 *puVar3;
  void *pvVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007e9ee1;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar1 = FUN_0041d020(param_1,s_barbieWalkOutside_008015e4,(char *)0x0);
  *(int **)((int)param_1 + 0x1c8) = piVar1;
  FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_trlAnims_omt_00801604,0,0);
  FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_trails_omt_008015f8,0,0);
  piVar1 = FUN_0041d020(param_1,s_barbie_ambients_00801680,(char *)0x0);
  *(int **)((int)param_1 + 0x1cc) = piVar1;
  (**(code **)(*piVar1 + 0x30))(1);
  piVar1 = FUN_0041d020(param_1,(char *)&PTR_LAB_0064655c_6_008015e0,(char *)0x0);
  *(int **)((int)param_1 + 0x1d0) = piVar1;
  uVar7 = 0x43480000;
  (**(code **)(*piVar1 + 8))(0x43480000,0,0);
  piVar1 = FUN_0041d020(param_1,&DAT_00801678,(char *)0x0);
  *(int **)((int)param_1 + 0x1d4) = piVar1;
  iVar6 = piVar1[2];
  iVar5 = piVar1[1];
  iVar8 = iVar6;
  (**(code **)(*piVar1 + 4))(iVar5,iVar6,0x43960000,uVar7,iVar6);
  piVar1 = FUN_0041d020(param_1,s_quilt_00801670,(char *)0x0);
  *(int **)((int)param_1 + 0x1d8) = piVar1;
  piVar1[0x47] = 0x24b6;
  pvVar2 = operator_new(0xa0);
  if (pvVar2 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00401160(pvVar2,param_1,*(int *)((int)param_1 + 0x1d8),7);
  }
  uVar9 = 0xffffffff;
  *(undefined4 **)((int)param_1 + 0x1ec) = puVar3;
  piVar1 = FUN_0041d020(param_1,s_quiltCloseup_00801660,(char *)0x0);
  *(int **)((int)param_1 + 0x1dc) = piVar1;
  (**(code **)(*piVar1 + 8))(0x431e0000,0,0,iVar5,iVar6,pvVar2,uVar7,iVar8,uVar9);
  (**(code **)(**(int **)((int)param_1 + 0x1dc) + 0x30))(1);
  piVar1 = FUN_0041d020(param_1,s_chest_00801658,(char *)0x0);
  *(int **)((int)param_1 + 0x1e0) = piVar1;
  piVar1[0x47] = 0x24b7;
  pvVar2 = operator_new(0xa0);
  if (pvVar2 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00401160(pvVar2,param_1,*(int *)((int)param_1 + 0x1e0),7);
  }
  *(undefined4 **)((int)param_1 + 0x1f0) = puVar3;
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x1e0) + 0xc4) + 4))
            (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x366) != 0,1);
  piVar1 = FUN_0041d020(param_1,s_chestCloseup_00801648,(char *)0x0);
  *(int **)((int)param_1 + 0x1e4) = piVar1;
  pvVar4 = (void *)0x431e0000;
  (**(code **)(*piVar1 + 8))(0x431e0000,0,0);
  (**(code **)(**(int **)((int)param_1 + 0x1e4) + 0x30))(1);
  piVar1 = FUN_0041d020(param_1,s_carousel_008015d4,(char *)0x0);
  *(int **)((int)param_1 + 0x1e8) = piVar1;
  piVar1[0x47] = 0x24b8;
  (**(code **)(**(int **)((int)param_1 + 0x1e8) + 8))(0x43480000,0,0);
  pvVar2 = operator_new(0xa0);
  if (pvVar2 == (void *)0x0) {
    puVar3 = (undefined4 *)0x0;
  }
  else {
    puVar3 = FUN_00401160(pvVar2,param_1,*(int *)((int)param_1 + 0x1e8),7);
  }
  *(undefined4 **)((int)param_1 + 500) = puVar3;
  FUN_0041d250(param_1,s_DB0080_00801640);
  ExceptionList = pvVar4;
  return;
}


