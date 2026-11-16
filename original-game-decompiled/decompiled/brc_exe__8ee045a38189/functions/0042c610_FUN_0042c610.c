
/* ==== FUN_0042c610 @ 0042c610 ==== 
 * signature: undefined __fastcall FUN_0042c610(void * param_1)
 * body: 0042c610-0042d405
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_0042c610(void *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  void *pvVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  char *pcVar8;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007eb23f;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar3 = FUN_0041d020(param_1,s_barbieAmbient_00803d60,(char *)0x0);
  *(int **)((int)param_1 + 0x1e4) = piVar3;
  (**(code **)(*piVar3 + 4))(0x43a20000,piVar3[2],piVar3[3]);
  iVar6 = *(int *)((int)param_1 + 0x1e4);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  piVar3 = FUN_0041d020(param_1,s_bridle_008042a0,(char *)0x0);
  *(int **)((int)param_1 + 0x210) = piVar3;
  (**(code **)(*piVar3 + 8))(0x41000000,0,0);
  *(undefined4 *)(*(int *)((int)param_1 + 0x210) + 0x11c) = 0x4da6;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x210),7);
  }
  *(undefined4 **)((int)param_1 + 0x250) = puVar5;
  iVar6 = *(int *)((int)param_1 + 0x210);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  piVar3 = FUN_0041d020(param_1,s_bridleEat_00804294,(char *)0x0);
  *(int **)((int)param_1 + 0x1e8) = piVar3;
  (**(code **)(*piVar3 + 8))(0x40e00000,0,0x43480000);
  iVar6 = *(int *)((int)param_1 + 0x1e8);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  piVar3 = FUN_0041d020(param_1,s_brushWall_00804288,(char *)0x0);
  *(int **)((int)param_1 + 0x218) = piVar3;
  (**(code **)(*piVar3 + 8))(0xc2200000,0,0);
  *(undefined4 *)(*(int *)((int)param_1 + 0x218) + 0x11c) = 0x4daa;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x218),7);
  }
  *(undefined4 **)((int)param_1 + 600) = puVar5;
  iVar6 = FUN_0041d000(s_bulletinBoardSmall_00804274,(char *)0x0);
  *(int *)((int)param_1 + 0x1cc) = iVar6;
  *(undefined4 *)(iVar6 + 0x11c) = 0x348b;
  (**(code **)(**(int **)((int)param_1 + 0x1cc) + 8))(0xc3220000,0,0);
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x1cc),7);
  }
  *(undefined4 **)((int)param_1 + 0x264) = puVar5;
  piVar3 = FUN_0041d020(param_1,(char *)&PTR_LAB_00746162_1_00804270,(char *)0x0);
  *(int **)((int)param_1 + 0x214) = piVar3;
  (**(code **)(piVar3[0x31] + 4))(0,1);
  (**(code **)(**(int **)((int)param_1 + 0x214) + 8))(0x43700000,0,0);
  *(undefined4 *)(*(int *)((int)param_1 + 0x214) + 0x11c) = 0x4da8;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x214),7);
  }
  *(undefined4 **)((int)param_1 + 0x254) = puVar5;
  iVar6 = *(int *)((int)param_1 + 0x214);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  piVar3 = FUN_0041d020(param_1,s_combWall_00804264,(char *)0x0);
  *(int **)((int)param_1 + 0x21c) = piVar3;
  (**(code **)(*piVar3 + 8))(0xc2200000,0,0);
  *(undefined4 *)(*(int *)((int)param_1 + 0x21c) + 0x11c) = 0x4da9;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x21c),7);
  }
  *(undefined4 **)((int)param_1 + 0x25c) = puVar5;
  piVar3 = FUN_0041d020(param_1,s_englishsaddle_00804254,(char *)0x0);
  *(int **)((int)param_1 + 0x208) = piVar3;
  (**(code **)(*piVar3 + 8))(0xc2200000,0,0);
  *(undefined4 *)(*(int *)((int)param_1 + 0x208) + 0x11c) = 0x4da4;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x208),7);
  }
  *(undefined4 **)((int)param_1 + 0x248) = puVar5;
  piVar3 = FUN_0041d020(param_1,s_horseSign_00804248,(char *)0x0);
  *(int **)((int)param_1 + 0x22c) = piVar3;
  (**(code **)(*piVar3 + 8))(0xc3aa0000,0,0);
  *(undefined4 *)(*(int *)((int)param_1 + 0x22c) + 0x11c) = 0x4dac;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x22c),7);
  }
  *(undefined4 **)((int)param_1 + 0x260) = puVar5;
  piVar3 = FUN_0041d020(param_1,s_MouthFlapTackroom_00804234,(char *)0x0);
  *(int **)((int)param_1 + 0x1e0) = piVar3;
  (**(code **)(*piVar3 + 8))(0x40800000,0,0);
  piVar3 = *(int **)((int)param_1 + 0x1e0);
  (**(code **)(*piVar3 + 4))(piVar3[1],piVar3[2],0x43fa0000);
  (**(code **)(**(int **)((int)param_1 + 0x1e0) + 0x30))(1);
  piVar3 = FUN_0041d020(param_1,(char *)&PTR_LAB_0064616c_4_00804230,(char *)0x0);
  *(int **)((int)param_1 + 0x204) = piVar3;
  (**(code **)(*piVar3 + 8))(0x41200000,0,0);
  piVar3 = *(int **)((int)param_1 + 0x204);
  (**(code **)(*piVar3 + 4))
            (piVar3[1],piVar3[2],*(undefined4 *)(*(int *)((int)param_1 + 0x208) + 0xc));
  *(undefined4 *)(*(int *)((int)param_1 + 0x204) + 0x11c) = 0x4da3;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x204),7);
  }
  *(undefined4 **)((int)param_1 + 0x244) = puVar5;
  piVar3 = FUN_0041d020(param_1,s_posTR_00804228,(char *)0x0);
  *(int **)((int)param_1 + 0x230) = piVar3;
  piVar3[0x47] = 0x348b;
  piVar3 = *(int **)((int)param_1 + 0x230);
  (**(code **)(*piVar3 + 4))
            ((float)piVar3[1] - 457.0,(float)piVar3[2] - 16.0,
             *(float *)(*(int *)((int)param_1 + 0x1cc) + 0xc) + 1.0);
  piVar3 = FUN_0041d020(param_1,s_subtleAmbBridle_00804218,(char *)0x0);
  *(int **)((int)param_1 + 0x1f0) = piVar3;
  (**(code **)(*piVar3 + 8))(0x40e00000,0,0x43480000);
  iVar6 = *(int *)((int)param_1 + 0x1f0);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  piVar3 = FUN_0041d020(param_1,s_TackAmbBridle_00804208,(char *)0x0);
  *(int **)((int)param_1 + 0x1ec) = piVar3;
  (**(code **)(*piVar3 + 8))(0xc2b80000,0,0x43480000);
  iVar6 = *(int *)((int)param_1 + 0x1ec);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  piVar3 = FUN_0041d020(param_1,s_tackOn_00804200,(char *)0x0);
  *(int **)((int)param_1 + 0x228) = piVar3;
  (**(code **)(*piVar3 + 8))(0x41200000,0,0x43960000);
  *(uint *)(*(int *)((int)param_1 + 0x228) + 0x118) =
       *(uint *)(*(int *)((int)param_1 + 0x228) + 0x118) | 8;
  *(undefined4 *)(*(int *)((int)param_1 + 0x228) + 0x11c) = 0x4dab;
  (**(code **)(**(int **)((int)param_1 + 0x228) + 0x30))(1);
  piVar3 = FUN_0041d020(param_1,s_tackroom_apple_008041f0,(char *)0x0);
  *(int **)((int)param_1 + 500) = piVar3;
  (**(code **)(*piVar3 + 8))(0xc2200000,0,0);
  *(undefined4 *)(*(int *)((int)param_1 + 500) + 0x11c) = 0x4da0;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 500),7);
  }
  *(undefined4 **)((int)param_1 + 0x234) = puVar5;
  piVar3 = FUN_0041d020(param_1,s_tackroom_carrot_008041e0,(char *)0x0);
  *(int **)((int)param_1 + 0x200) = piVar3;
  (**(code **)(*piVar3 + 8))(0xc2200000,0,0);
  *(undefined4 *)(*(int *)((int)param_1 + 0x200) + 0x11c) = 0x4d9f;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x200),7);
  }
  *(undefined4 **)((int)param_1 + 0x240) = puVar5;
  piVar3 = FUN_0041d020(param_1,s_tackroom_strawberry_008041cc,(char *)0x0);
  *(int **)((int)param_1 + 0x1f8) = piVar3;
  (**(code **)(*piVar3 + 8))(0xc2200000,0,0);
  *(undefined4 *)(*(int *)((int)param_1 + 0x1f8) + 0x11c) = 0x4da2;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x1f8),7);
  }
  *(undefined4 **)((int)param_1 + 0x238) = puVar5;
  piVar3 = FUN_0041d020(param_1,s_tackroom_sugar_008041bc,(char *)0x0);
  *(int **)((int)param_1 + 0x1fc) = piVar3;
  (**(code **)(*piVar3 + 8))(0xc2200000,0,0);
  *(undefined4 *)(*(int *)((int)param_1 + 0x1fc) + 0x11c) = 0x4da1;
  pvVar4 = operator_new(0xa0);
  if (pvVar4 == (void *)0x0) {
    puVar5 = (undefined4 *)0x0;
  }
  else {
    puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x1fc),7);
  }
  *(undefined4 **)((int)param_1 + 0x23c) = puVar5;
  *(undefined4 *)((int)param_1 + 0x284) = 0;
  *(undefined4 *)((int)param_1 + 0x270) = 0;
  *(undefined4 *)((int)param_1 + 0x27c) = 0;
  *(undefined4 *)((int)param_1 + 0x288) = 0;
  if (*(short *)(*(int *)((int)param_1 + 0x1b8) + 0x366) != 0) {
    piVar3 = FUN_0041d020(param_1,s_FancySaddle_008041b0,(char *)0x0);
    *(int **)((int)param_1 + 0x20c) = piVar3;
    (**(code **)(*piVar3 + 8))(0x41200000,0,0);
    *(undefined4 *)(*(int *)((int)param_1 + 0x20c) + 0x11c) = 0x4da5;
    pvVar4 = operator_new(0xa0);
    if (pvVar4 == (void *)0x0) {
      puVar5 = (undefined4 *)0x0;
    }
    else {
      puVar5 = FUN_00401160(pvVar4,param_1,*(int *)((int)param_1 + 0x20c),7);
    }
    *(undefined4 **)((int)param_1 + 0x24c) = puVar5;
  }
  switch(*(undefined4 *)(*(int *)((int)param_1 + 0x1b8) + 0x280)) {
  case 0:
    iVar6 = FUN_00446bf0(s_TackAmbPal_008041a4);
    if (iVar6 == 0) {
      FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_tackroompal_omt_cache_0080418c,1,1);
    }
    FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_tackroompal_omt_0080417c,0,0);
    piVar3 = FUN_0041d020(param_1,s_TackAmbPal_008041a4,(char *)0x0);
    *(int **)((int)param_1 + 0x1d4) = piVar3;
    piVar3 = FUN_0041d020(param_1,s_TackFeedPal_00804170,(char *)0x0);
    *(int **)((int)param_1 + 0x1d0) = piVar3;
    piVar3 = FUN_0041d020(param_1,s_TackSubAmbPal_00804160,(char *)0x0);
    *(int **)((int)param_1 + 0x1d8) = piVar3;
    FUN_0044d720(*(void **)((int)param_1 + 0x1b8),s_tackroompal_omt_0080417c);
    goto LAB_0042d07b;
  case 1:
    iVar6 = FUN_00446bf0(s_TackAmbWhite_00804150);
    if (iVar6 == 0) {
      FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_tackroomwhite_omt_cache_00804138,1,1);
    }
    FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_tackroomwhite_omt_00804124,0,0);
    piVar3 = FUN_0041d020(param_1,s_TackAmbWhite_00804150,(char *)0x0);
    *(int **)((int)param_1 + 0x1d4) = piVar3;
    piVar3 = FUN_0041d020(param_1,s_TackFeedWhite_00804114,(char *)0x0);
    *(int **)((int)param_1 + 0x1d0) = piVar3;
    piVar3 = FUN_0041d020(param_1,s_TackSubAmbWhite_00804104,(char *)0x0);
    *(int **)((int)param_1 + 0x1d8) = piVar3;
    pcVar8 = s_tackroomwhite_omt_00804124;
    break;
  case 2:
    iVar6 = FUN_00446bf0(s_TackAmbPaint_008040f4);
    goto joined_r0x0042d005;
  case 3:
    iVar6 = FUN_00446bf0(s_TackAmbDap_008040e8);
    if (iVar6 == 0) {
      FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_tackroomdap_omt_cache_008040d0,1,1);
    }
    FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_tackroomdap_omt_008040c0,0,0);
    piVar3 = FUN_0041d020(param_1,s_TackAmbDap_008040e8,(char *)0x0);
    *(int **)((int)param_1 + 0x1d4) = piVar3;
    piVar3 = FUN_0041d020(param_1,s_TackFeedDap_008040b4,(char *)0x0);
    *(int **)((int)param_1 + 0x1d0) = piVar3;
    piVar3 = FUN_0041d020(param_1,s_TackSubAmbDap_008040a4,(char *)0x0);
    *(int **)((int)param_1 + 0x1d8) = piVar3;
    pcVar8 = s_tackroomdap_omt_008040c0;
    break;
  default:
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_What_the_hey__They_are_in_the_ta_00804030);
    OutputDebugStringA(&DAT_008002d0);
    iVar6 = FUN_00446bf0(s_TackAmbPaint_008040f4);
joined_r0x0042d005:
    if (iVar6 == 0) {
      FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_tackroompaint_omt_cache_00804018,1,1);
    }
    FUN_0044d2f0(*(void **)((int)param_1 + 0x1b8),s_tackroompaint_omt_00804004,0,0);
    piVar3 = FUN_0041d020(param_1,s_TackAmbPaint_008040f4,(char *)0x0);
    *(int **)((int)param_1 + 0x1d4) = piVar3;
    piVar3 = FUN_0041d020(param_1,s_TackFeedPaint_00803ff4,(char *)0x0);
    *(int **)((int)param_1 + 0x1d0) = piVar3;
    piVar3 = FUN_0041d020(param_1,s_TackSubAmbPaint_00803fe4,(char *)0x0);
    *(int **)((int)param_1 + 0x1d8) = piVar3;
    pcVar8 = s_tackroompaint_omt_00804004;
  }
  FUN_0044d720(*(void **)((int)param_1 + 0x1b8),pcVar8);
LAB_0042d07b:
  iVar6 = *(int *)((int)param_1 + 0x1d4);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  iVar6 = *(int *)((int)param_1 + 0x1d0);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  iVar6 = *(int *)((int)param_1 + 0x1d8);
  *(undefined4 *)(iVar6 + 0xe0) = 0;
  *(undefined4 *)(iVar6 + 0x5c) = 0;
  (**(code **)(**(int **)((int)param_1 + 0x1d0) + 0x30))(1);
  (**(code **)(**(int **)((int)param_1 + 0x1e8) + 0x30))(1);
  (**(code **)(**(int **)((int)param_1 + 0x1d4) + 0x30))(1);
  (**(code **)(**(int **)((int)param_1 + 0x1ec) + 0x30))(1);
  (**(code **)(**(int **)((int)param_1 + 0x1f0) + 0x30))(1);
  (**(code **)(**(int **)((int)param_1 + 0x1d0) + 0x38))(1);
  (**(code **)(**(int **)((int)param_1 + 0x1e8) + 0x38))(1);
  (**(code **)(**(int **)((int)param_1 + 0x1d0) + 4))
            (_DAT_00803f94 + 12.0,(*(int **)((int)param_1 + 0x1d0))[2],0x43f98000);
  pvVar4 = (void *)(*(int **)((int)param_1 + 0x1d4))[2];
  (**(code **)(**(int **)((int)param_1 + 0x1d4) + 4))(_DAT_00803f94 + 6.0,pvVar4,0x43f98000);
  (**(code **)(**(int **)((int)param_1 + 0x1d8) + 4))
            (_DAT_00803f94,(*(int **)((int)param_1 + 0x1d8))[2],0x43f98000);
  *(undefined4 *)(*(int *)((int)param_1 + 0x1d4) + 0x11c) = 0x4da7;
  *(undefined4 *)(*(int *)((int)param_1 + 0x1d8) + 0x11c) = 0x4da7;
  _DAT_0080a0c8 = 0;
  if (DAT_0080a0d0 == 1) {
    piVar3 = *(int **)((int)param_1 + 0x228);
    if (piVar3[0x12] != 0) {
      piVar3[0x12] = 1;
      (**(code **)(*piVar3 + 0x30))(0);
    }
    (**(code **)(**(int **)((int)param_1 + 0x204) + 0x30))(1);
    *(undefined4 *)((int)param_1 + 0x288) = 1;
  }
  else {
    if (DAT_0080a0d0 != 2) {
      if (DAT_0080a0d0 == 3) {
        piVar3 = *(int **)((int)param_1 + 0x228);
        if (piVar3[0x12] != 0) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        (**(code **)(**(int **)((int)param_1 + 0x204) + 0x30))(1);
        (**(code **)(**(int **)((int)param_1 + 0x20c) + 0x30))(1);
        *(undefined4 *)((int)param_1 + 0x288) = 1;
        *(undefined4 *)((int)param_1 + 0x284) = 1;
        (**(code **)(*(int *)(*(int *)((int)param_1 + 0x228) + 0xc4) + 4))(DAT_0080a0d0 + -1,1);
      }
      goto LAB_0042d275;
    }
    piVar3 = *(int **)((int)param_1 + 0x228);
    if (piVar3[0x12] != 0) {
      piVar3[0x12] = 1;
      (**(code **)(*piVar3 + 0x30))(0);
    }
    (**(code **)(**(int **)((int)param_1 + 0x204) + 0x30))(1);
    (**(code **)(**(int **)((int)param_1 + 0x208) + 0x30))(1);
    *(undefined4 *)((int)param_1 + 0x288) = 1;
    *(undefined4 *)((int)param_1 + 0x270) = 1;
  }
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x228) + 0xc4) + 4))(DAT_0080a0d0 + -1,1);
LAB_0042d275:
  if (DAT_0080a0d4 != 0) {
    *(undefined4 *)((int)param_1 + 0x27c) = 1;
    (**(code **)(**(int **)((int)param_1 + 0x210) + 0x30))(1);
    iVar6 = *(int *)((int)param_1 + 0x1d4);
    if (*(int *)(iVar6 + 0x48) == 0) {
      uVar1 = *(undefined4 *)(iVar6 + 0xd8);
      iVar2 = *(int *)(*(int *)((int)param_1 + 0x1ec) + 0xc4);
      uVar7 = (**(code **)(*(int *)(iVar6 + 0xc4) + 0x10))();
      (**(code **)(iVar2 + 8))(uVar1,uVar7);
      iVar6 = *(int *)((int)param_1 + 0x1ec);
      *(undefined4 *)(iVar6 + 0xe0) = 0;
      *(undefined4 *)(iVar6 + 0x5c) = 0;
      piVar3 = *(int **)((int)param_1 + 0x1ec);
      if (piVar3[0x12] != 0) {
        piVar3[0x12] = 1;
        (**(code **)(*piVar3 + 0x30))(0);
      }
      piVar3 = *(int **)((int)param_1 + 0x1ec);
      (**(code **)(*piVar3 + 4))
                (piVar3[1],piVar3[2],*(float *)(*(int *)((int)param_1 + 0x1d4) + 0xc) + 1.0);
    }
    else {
      iVar6 = *(int *)((int)param_1 + 0x1d8);
      if (*(int *)(iVar6 + 0x48) == 0) {
        uVar1 = *(undefined4 *)(iVar6 + 0xd8);
        iVar2 = *(int *)(*(int *)((int)param_1 + 0x1f0) + 0xc4);
        uVar7 = (**(code **)(*(int *)(iVar6 + 0xc4) + 0x10))();
        (**(code **)(iVar2 + 8))(uVar1,uVar7);
        iVar6 = *(int *)((int)param_1 + 0x1f0);
        *(undefined4 *)(iVar6 + 0xe0) = 0;
        *(undefined4 *)(iVar6 + 0x5c) = 0;
        piVar3 = *(int **)((int)param_1 + 0x1f0);
        if (piVar3[0x12] != 0) {
          piVar3[0x12] = 1;
          (**(code **)(*piVar3 + 0x30))(0);
        }
        piVar3 = *(int **)((int)param_1 + 0x1f0);
        (**(code **)(*piVar3 + 4))
                  (piVar3[1],piVar3[2],*(float *)(*(int *)((int)param_1 + 0x1d8) + 0xc) + 1.0);
      }
    }
  }
  (**(code **)(*(int *)(*(int *)((int)param_1 + 0x94) + 0x3c) + 8))(0xc3898000,0,0);
  FUN_0041c160(param_1,*(undefined4 *)(*(int *)((int)param_1 + 0x94) + 0x40),
               *(undefined4 *)(*(int *)((int)param_1 + 0x94) + 0x44));
  _DAT_0080a0d8 = param_1;
  ExceptionList = pvVar4;
  return;
}


