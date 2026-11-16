
/* ==== FUN_0040b4a0 @ 0040b4a0 ==== 
 * signature: undefined __fastcall FUN_0040b4a0(void * param_1)
 * body: 0040b4a0-0040b706
 */

void __fastcall FUN_0040b4a0(void *param_1)

{
  int iVar1;
  bool bVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int *piVar6;
  int iVar7;
  char acStack_3c [8];
  void *pvStack_34;
  undefined4 uStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007e9b56;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = FUN_0041d020(param_1,&DAT_00801008,(char *)0x0);
  *(int **)((int)param_1 + 0x1d8) = piVar3;
  piVar3[0x47] = 0x577e;
  pvVar4 = operator_new(0xa0);
  local_4 = 0;
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x1d8),7);
  }
  *(undefined4 **)((int)param_1 + 0x238) = puVar5;
  local_4 = 0xffffffff;
  (**(code **)(**(int **)((int)param_1 + 0x1d8) + 0x38))(1);
  piVar3 = FUN_0041d020(param_1,s_waterfall_00800d8c,(char *)0x0);
  *(int **)((int)param_1 + 0x234) = piVar3;
  piVar3 = FUN_0041d020(param_1,s_Bellgameoverlay1_00800ff4,(char *)0x0);
  *(int **)((int)param_1 + 0x21c) = piVar3;
  *(undefined2 *)((int)piVar3 + 0x62) = 1;
  piVar3 = FUN_0041d020(param_1,s_Bellgameoverlay2_00800fe0,(char *)0x0);
  *(int **)((int)param_1 + 0x220) = piVar3;
  *(undefined2 *)((int)piVar3 + 0x62) = 1;
  piVar3 = FUN_0041d020(param_1,s_Bellgameoverlay3_00800fcc,(char *)0x0);
  *(int **)((int)param_1 + 0x224) = piVar3;
  *(undefined2 *)((int)piVar3 + 0x62) = 1;
  piVar3 = FUN_0041d020(param_1,s_Bellgameoverlay4_00800fb8,(char *)0x0);
  *(int **)((int)param_1 + 0x228) = piVar3;
  *(undefined2 *)((int)piVar3 + 0x62) = 1;
  (**(code **)(**(int **)((int)param_1 + 0x228) + 8))(0xbf800000,0x40e00000,0);
  piVar3 = FUN_0041d020(param_1,s_Bellgameoverlay5_00800fa4,(char *)0x0);
  *(int **)((int)param_1 + 0x22c) = piVar3;
  *(undefined2 *)((int)piVar3 + 0x62) = 1;
  piVar3 = FUN_0041d020(param_1,s_Bellgameoverlay6_00800f90,(char *)0x0);
  *(int **)((int)param_1 + 0x230) = piVar3;
  *(undefined2 *)((int)piVar3 + 0x62) = 1;
  piVar3 = (int *)((int)param_1 + 0x1dc);
  iVar7 = 1;
  do {
    FUN_007de09e(&stack0xffffffa4,(byte *)s_cursorBellGame_d_00800f7c);
    FUN_007de09e(acStack_3c,(byte *)s_bellgameObject_d_00800f68);
    piVar6 = FUN_0041d020(param_1,acStack_3c,&stack0xffffffa4);
    *piVar3 = (int)piVar6;
    piVar6[0x47] = iVar7 + 0x577e;
    pvVar4 = operator_new(0xa0);
    uStack_14 = 1;
    if (pvVar4 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00401160(pvVar4,param_1,*piVar3,7);
    }
    piVar3[0x18] = (int)puVar5;
    iVar1 = *piVar3;
    piVar3 = piVar3 + 1;
    uStack_14 = 0xffffffff;
    *(undefined2 *)(iVar1 + 0x84) = 0;
    bVar2 = iVar7 < 3;
    iVar7 = iVar7 + 1;
  } while (bVar2);
  FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_GameBarb_omt_00800108,0,0);
  FUN_00447270(param_1,s_GameAmb_00800100);
  piVar3 = FUN_0041d020(param_1,s_GameBarbie_00800f5c,(char *)0x0);
  piVar3[0x46] = piVar3[0x46] | 8;
  (**(code **)(*piVar3 + 8))(0x43ab0000,0xc1c80000,0x43160000);
  piVar3 = FUN_0041d020(param_1,s_GameFlaps_00800f50,(char *)0x0);
  (**(code **)(*piVar3 + 8))(0x43ab0000,0xc1c80000,0);
  ExceptionList = pvStack_34;
  return;
}


