
/* ==== FUN_00422e90 @ 00422e90 ==== 
 * signature: int * __thiscall FUN_00422e90(void * this, int * param_1, char * param_2)
 * body: 00422e90-00423e0a
 */

int * __thiscall FUN_00422e90(void *this,int *param_1,char *param_2)

{
  undefined4 *this_00;
  int *piVar1;
  uint uVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int *piVar6;
  int *piVar7;
  int iVar8;
  void *pvVar9;
  int *piVar10;
  void *this_01;
  uint uVar11;
  int iVar12;
  int *unaff_EBX;
  undefined4 unaff_EBP;
  int iVar13;
  bool bVar14;
  float10 fVar15;
  undefined4 uVar16;
  float fVar17;
  int iVar18;
  float fVar19;
  char *pcVar20;
  undefined4 uVar21;
  int *piVar22;
  uint3 uVar23;
  int *piStack_14;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 *local_4;
  
  local_4 = (undefined4 *)0xffffffff;
  pcStack_8 = FUN_007eacf0;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  FUN_0041b700(this,param_1,param_2);
  puVar4 = (undefined4 *)((int)this + 0x18);
  *(undefined ***)this = &PTR_FUN_007f364c;
  *(undefined ***)((int)this + 0xc) = &PTR_FUN_007f3644;
  *puVar4 = &PTR_FUN_007f3638;
  *(undefined ***)((int)this + 0x6c) = &PTR_FUN_007f3630;
  local_4 = (undefined4 *)0x0;
  *(undefined ***)((int)this + 0x7c) = &PTR_FUN_007f3620;
  this_00 = operator_new(0x14);
  local_4._0_1_ = 1;
  if (this_00 != (undefined4 *)0x0) {
    FUN_0046bcd0(this_00,this);
    *this_00 = &PTR_FUN_007f150c;
  }
  local_4 = (undefined4 *)((uint)local_4._1_3_ << 8);
  *(undefined2 *)((int)this + 0x280) = 1;
  iVar5 = *(int *)(*(int *)((int)this + 0x94) + 0xa8);
  if (*(int *)(iVar5 + 0x1c) != 0) {
    *(undefined2 *)(iVar5 + 0x14) = 1;
  }
  *(undefined4 *)(iVar5 + 0x1c) = 0;
  piVar1 = FUN_0046c780();
  (**(code **)(*piVar1 + 0x14))(0);
  *(undefined4 *)((int)this + 0x108) = 1;
  FUN_0041be80(this,s_cursorOut_008001f8);
  *(undefined2 *)((int)this + 200) = 1;
  FUN_0041bf00(this,(uchar *)s_tbQuitOut_008001ec,0);
  FUN_0041bf00(this,(uchar *)s_tbPagerOut_008001e0,1);
  FUN_0041bf00(this,(uchar *)s_tbCameraOut_008001d4,2);
  FUN_0041bf00(this,(uchar *)s_tbMapOut_008001c8,3);
  FUN_0041bf00(this,(uchar *)s_tbBagOut_008001bc,4);
  FUN_0041bf00(this,(uchar *)s_tbHelpOut_008001b0,5);
  FUN_0041bf00(this,(uchar *)s_tbHomeOut_008001a4,6);
  *(undefined2 *)((int)this + 0xfc) = 1;
  if (param_1[0xa0] == 4) {
    uVar2 = FUN_007dde82();
    uVar2 = uVar2 & 0x80000003;
    if ((int)uVar2 < 0) {
      uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
    }
    param_1[0xa0] = uVar2;
  }
  if (param_1[0xa1] == 2) {
    param_1[0xa1] = 0;
  }
  if (param_1[0xa1] == 1) {
    *(undefined2 *)((int)this + 0x240) = 1;
  }
  else {
    *(undefined2 *)((int)this + 0x240) = 0;
  }
  piVar1 = (int *)(-(uint)(this != (void *)0x0) & (uint)puVar4);
  (**(code **)(*(int *)(DAT_0080a500 + 0xc) + 8))();
  uVar2 = -(uint)(this != (void *)0x0) & (uint)puVar4;
  (**(code **)(*(int *)(DAT_0080a500 + 0x18) + 8))(uVar2);
  *(undefined4 *)((int)this + 0x1c0) = 1;
  *(undefined4 *)((int)this + 0x1c4) = 1;
  *(undefined2 *)((int)this + 0x1c8) = 0;
  *(undefined2 *)((int)this + 0x24c) = 0;
  *(undefined2 *)((int)this + 0x23e) = 0;
  *(undefined2 *)((int)this + 0x23a) = 0;
  *(undefined4 *)((int)this + 0x250) = 0;
  *(undefined2 *)((int)this + 0x25c) = 0;
  *(undefined2 *)((int)this + 600) = 0;
  *(undefined2 *)((int)this + 0x25a) = 0;
  if (param_1[0xf2] != 1) {
    if (param_1[0xf2] == 2) {
      *(undefined4 *)((int)this + 0x1fc) = 0;
      goto LAB_004230ec;
    }
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_Race__Race_____raceChallenge_not_008038b4);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
  }
  *(undefined4 *)((int)this + 0x1fc) = 1;
LAB_004230ec:
  if (*(int *)((int)this + 0x1fc) == 0) {
    *(undefined4 *)((int)this + 0x200) = 1;
  }
  else {
    *(undefined4 *)((int)this + 0x200) = 0;
  }
  if (*(short *)((int)this + 0x280) != 0) {
    pcVar20 = (&PTR_s_xtrr001_00803544)[*(int *)((int)this + 0x1fc)];
    if (*(int *)((int)this + 0x178) != 0) {
      FUN_0041d760((int)this);
    }
    *(char **)((int)this + 0x178) = pcVar20;
    FUN_0044c2a0(*(void **)((int)this + 0x1b8),pcVar20,-1,0,0,0,1,0x28,0xffff,0,0);
  }
  *(undefined2 *)((int)this + 0x234) = 1;
  *(undefined2 *)((int)this + 0x236) = 0;
  *(undefined2 *)((int)this + 0x238) = 0;
  local_4 = operator_new(0x38);
  if (local_4 == (undefined4 *)0x0) {
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = FUN_00477f10(local_4);
  }
  (**(code **)(*piVar3 + 0x20))(0x14,1,0x280,0x1e0);
  puVar4 = operator_new(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    piStack_14 = (int *)0x0;
  }
  else {
    piStack_14 = (int *)FUN_00477cc0(puVar4);
  }
  if (piVar3 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = piVar3 + 5;
  }
  (**(code **)(*piStack_14 + 4))(piVar6);
  iVar5 = FUN_0044daf0(param_1,(&PTR_DAT_0080354c)[*(int *)((int)this + 0x1fc) * 5],1);
  *(int *)(iVar5 + 0x14) = *(int *)(iVar5 + 0x14) + 1;
  (**(code **)(*unaff_EBX + 0xc))(iVar5);
  *(undefined4 *)piVar3[9] = unaff_EBP;
  *(undefined2 *)(piVar3 + 8) = 1;
  puVar4 = operator_new(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00477cc0(puVar4);
  }
  if (piVar3 == (int *)0x0) {
    piVar7 = (int *)0x0;
  }
  else {
    piVar7 = piVar3 + 5;
  }
  (**(code **)(*piVar6 + 4))(piVar7);
  iVar5 = *piVar6;
  iVar8 = FUN_0044daf0(param_1,(&PTR_s_generic0_race_00803554)[*(int *)((int)this + 0x1fc) * 5],1);
  (**(code **)(iVar5 + 0xc))(iVar8);
  puVar4 = operator_new(0x14);
  uVar23 = (uint3)(uVar2 >> 8);
  if (puVar4 == (undefined4 *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = (int *)FUN_00477cc0(puVar4);
  }
  piVar7 = (int *)((uint)uVar23 << 8);
  if (piVar3 == (int *)0x0) {
    piVar10 = (int *)0x0;
  }
  else {
    piVar10 = piVar3 + 5;
  }
  (**(code **)(*piVar6 + 4))(piVar10);
  iVar5 = *piVar6;
  pvVar9 = (void *)FUN_0044daf0(param_1,(&PTR_s_generic1_race_00803558)
                                        [*(int *)((int)this + 0x1fc) * 5],1);
  (**(code **)(iVar5 + 0xc))();
  if (*(int *)(&DAT_007f360c + *(int *)((int)this + 0x1fc) * 4) == 2) {
    uVar2 = 1;
    do {
      uVar11 = uVar2 & 0x80000001;
      bVar14 = uVar11 == 0;
      if ((int)uVar11 < 0) {
        bVar14 = (uVar11 - 1 | 0xfffffffe) == 0xffffffff;
      }
      piVar6 = piVar1;
      if (bVar14) {
        piVar6 = piVar7;
      }
      *(int **)(piVar3[9] + uVar2 * 4) = piVar6;
      uVar2 = uVar2 + 1;
      *(undefined2 *)(piVar3 + 8) = 1;
    } while ((int)uVar2 < 0x13);
  }
  else {
    puVar4 = operator_new(0x14);
    if (puVar4 == (undefined4 *)0x0) {
      piVar6 = (int *)0x0;
    }
    else {
      piVar6 = (int *)FUN_00477cc0(puVar4);
    }
    if (piVar3 == (int *)0x0) {
      piVar10 = (int *)0x0;
    }
    else {
      piVar10 = piVar3 + 5;
    }
    piVar22 = piVar6;
    (**(code **)(*piVar6 + 4))(piVar10);
    iVar5 = *piVar6;
    iVar8 = FUN_0044daf0(param_1,(&PTR_DAT_0080355c)[*(int *)((int)this + 0x1fc) * 5],1);
    (**(code **)(iVar5 + 0xc))(iVar8);
    iVar5 = 1;
    do {
      if (iVar5 % 3 == 0) {
        *(int **)(piVar3[9] + iVar5 * 4) = piVar1;
        *(undefined2 *)(piVar3 + 8) = 1;
      }
      else {
        piVar6 = piVar7;
        if (iVar5 % 3 != 1) {
          piVar6 = piVar22;
        }
        *(int **)(piVar3[9] + iVar5 * 4) = piVar6;
        *(undefined2 *)(piVar3 + 8) = 1;
      }
      iVar5 = iVar5 + 1;
    } while (iVar5 < 0x13);
  }
  puVar4 = operator_new(0x14);
  if (puVar4 == (undefined4 *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = (int *)FUN_00477cc0(puVar4);
  }
  if (piVar3 == (int *)0x0) {
    piVar6 = (int *)0x0;
  }
  else {
    piVar6 = piVar3 + 5;
  }
  (**(code **)(*piVar1 + 4))(piVar6);
  iVar5 = *piVar1;
  iVar8 = FUN_0044daf0(param_1,(&PTR_s_turtle_rock_00803550)[*(int *)((int)this + 0x1fc) * 5],1);
  (**(code **)(iVar5 + 0xc))(iVar8);
  *(int **)(piVar3[9] + 0x4c) = piVar7;
  *(undefined2 *)(piVar3 + 8) = 1;
  FUN_0045cfb0(this,(int)piVar3);
  piVar1 = FUN_0041d020(this,(&PTR_s_raceChristie_0080347c)[*(int *)((int)this + 0x200)],(char *)0x0
                       );
  *(int **)((int)this + 0x1e0) = piVar1;
  (**(code **)(*piVar1 + 4))(0xc2c80000,0,0x42c80000);
  (**(code **)(**(int **)((int)this + 0x1e0) + 0x38))(1);
  switch(param_1[0xa0]) {
  case 0:
    pcVar20 = s_racePal_omt_0080389c;
    break;
  case 1:
    pcVar20 = s_raceWht_omt_008038a8;
    break;
  case 2:
    pcVar20 = s_racePnt_omt_00803890;
    break;
  case 3:
    pcVar20 = s_raceDpl_omt_00803884;
    break;
  default:
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(s_Race__Race_____Unsupported_horse_00803800);
    OutputDebugStringA(s_____ERROR_____00800768);
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(&DAT_008002d0);
    ExceptionList = pvVar9;
    return this;
  }
  FUN_0044d2f0(param_1,pcVar20,0,0);
  piVar1 = FUN_0041d020(this,(&PTR_s_race_palomino_0080346c)[param_1[0xa0]],(char *)0x0);
  *(int **)((int)this + 0x1cc) = piVar1;
  (**(code **)(*piVar1 + 4))(0xc2c80000,0,0x43480000);
  (**(code **)(**(int **)((int)this + 0x1cc) + 0x38))(1);
  piVar1 = FUN_0041d020(this,s_raceBarbie_00803878,(char *)0x0);
  *(int **)((int)this + 0x1d0) = piVar1;
  (**(code **)(*piVar1 + 0x54))(*(undefined4 *)((int)this + 0x1cc));
  pvVar9 = (void *)0x433e0000;
  fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x1cc) + 0x88))();
  fVar17 = (float)-fVar15;
  fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x1cc) + 0x84))();
  fVar19 = (float)-fVar15;
  (**(code **)(**(int **)((int)this + 0x1d0) + 4))(fVar19,fVar17,pvVar9);
  fVar17 = 1.4013e-45;
  (**(code **)(**(int **)((int)this + 0x1d0) + 0x38))(1);
  uVar16 = 1;
  (**(code **)(**(int **)((int)this + 0x1d0) + 0x30))(1);
  if (*(short *)((int)this + 0x240) == 0) {
    *(undefined4 *)((int)this + 0x1d4) = 0;
    *(undefined4 *)((int)this + 0x1d8) = 0;
  }
  else {
    piVar1 = FUN_0041d020(this,s_raceFancy_0080386c,(char *)0x0);
    *(int **)((int)this + 0x1d4) = piVar1;
    (**(code **)(*piVar1 + 0x38))(1);
    (**(code **)(**(int **)((int)this + 0x1d4) + 0x30))(1);
    (**(code **)(**(int **)((int)this + 0x1d4) + 0x54))(*(undefined4 *)((int)this + 0x1d0));
    uVar21 = *(undefined4 *)(*(int *)((int)this + 0x1d4) + 0xc);
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x1d0) + 0x88))();
    fVar17 = (float)-fVar15;
    fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x1d0) + 0x84))();
    (**(code **)(**(int **)((int)this + 0x1d4) + 4))((float)-fVar15,fVar17,uVar21);
    piVar1 = FUN_0041d020(this,s_hRaceFancy_00803860,(char *)0x0);
    *(int **)((int)this + 0x1d8) = piVar1;
    (**(code **)(*piVar1 + 0x38))(1);
    (**(code **)(*(int *)(*(int *)((int)this + 0x1d8) + 0xc4) + 4))(param_1[0xa0],1);
    piVar1 = *(int **)((int)this + 0x1d8);
    fVar17 = (float)piVar1[1] + -100.0;
    fVar19 = (float)piVar1[3];
    (**(code **)(*piVar1 + 4))(fVar17,0,fVar19);
  }
  piVar1 = FUN_0041d020(this,s_startBarbie_00803854,(char *)0x0);
  *(int **)((int)this + 0x1dc) = piVar1;
  (**(code **)(*piVar1 + 0x54))(*(undefined4 *)((int)this + 0x1cc),uVar16,fVar17,fVar19);
  uVar16 = 0x433e0000;
  fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x1cc) + 0x88))();
  fVar17 = (float)-fVar15;
  fVar15 = (float10)(**(code **)(**(int **)((int)this + 0x1cc) + 0x84))();
  (**(code **)(**(int **)((int)this + 0x1dc) + 4))((float)((float10)-100.0 - fVar15),fVar17,uVar16);
  (**(code **)(*(int *)(*(int *)((int)this + 0x1dc) + 0xc4) + 4))(param_1[0xa0],1);
  (**(code **)(**(int **)((int)this + 0x1dc) + 0x38))(1);
  *(undefined4 *)((int)this + 0x1e4) = 0;
  piVar1 = FUN_0041d020(this,s_start_flag_00803848,(char *)0x0);
  *(int **)((int)this + 0x1f0) = piVar1;
  piVar1[0x47] = 10000;
  this_01 = operator_new(0xa0);
  if (this_01 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(this_01,this,*(int *)((int)this + 0x1f0),7);
  }
  *(undefined4 **)((int)this + 0x1f8) = puVar4;
  piVar1 = FUN_0041d020(this,s_end_flag_0080383c,(char *)0x0);
  *(int **)((int)this + 500) = piVar1;
  (**(code **)(*piVar1 + 4))(0x463e0000,0,piVar1[3]);
  FUN_0044c060(param_1,PTR_s_trotup_008034d4,1,0);
  FUN_0044c060(param_1,(&PTR_s_sand08_008034d8)[*(int *)((int)this + 0x1fc)],1,0);
  FUN_0044c060(param_1,(&PTR_s_sand10_008034e0)[*(int *)((int)this + 0x1fc)],1,0);
  FUN_0044c060(param_1,(&PTR_s_sand12_008034e8)[*(int *)((int)this + 0x1fc)],1,0);
  FUN_0044c060(param_1,(&PTR_s_sand15_008034f0)[*(int *)((int)this + 0x1fc)],1,0);
  FUN_0044c060(param_1,PTR_s_stops_008034f8,1,0);
  FUN_0044c060(param_1,PTR_s_ctrotup_008034fc,1,0);
  piVar1 = FUN_0044c060(param_1,(&PTR_s_csand10_00803500)[*(int *)((int)this + 0x1fc)],1,0);
  *(int **)((int)this + 0x230) = piVar1;
  FUN_0044c060(param_1,PTR_s_cstops_00803508,1,0);
  FUN_0044c060(param_1,PTR_s_stingera_00803528,1,0);
  FUN_0044c060(param_1,PTR_s_stamps_0080350c,1,0);
  FUN_0044c060(param_1,PTR_DAT_00803510,1,0);
  FUN_0044c060(param_1,PTR_s_whinney1_00803514,1,0);
  *(undefined4 *)((int)this + 0x228) = 0;
  *(undefined4 *)((int)this + 0x22c) = 0;
  iVar12 = 0;
  *(int *)((int)this + 0x260) = param_1[0xbe];
  iVar5 = *(int *)((int)this + 0x260);
  iVar13 = 0;
  *(int *)((int)this + 0x268) = param_1[0xc0];
  iVar18 = 0;
  piVar1 = param_1 + 0xaa;
  iVar8 = 5;
  do {
    if ((short)piVar1[1] != 0) {
      iVar12 = iVar12 + 1;
    }
    if (iVar5 == *piVar1) {
      iVar13 = iVar13 + 1;
    }
    if (piVar1[4] == 0) {
      iVar18 = iVar18 + 1;
    }
    piVar1 = piVar1 + 5;
    iVar8 = iVar8 + -1;
  } while (iVar8 != 0);
  if ((2 < iVar13) && (3 < iVar12)) {
    if (iVar5 == 0) {
      *(undefined4 *)((int)this + 0x260) = 1;
    }
    else if (iVar5 == 1) {
      *(undefined4 *)((int)this + 0x260) = 2;
    }
  }
  iVar5 = *(int *)((int)this + 0x260);
  if (iVar5 == 0) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_Race_speed_level___low_00803824);
    OutputDebugStringA(&DAT_008002d0);
    *(undefined4 *)((int)this + 0x274) = 100;
    *(undefined4 *)((int)this + 0x278) = 0xaa;
    *(undefined4 *)((int)this + 0x27c) = 0xfa;
  }
  else if (iVar5 == 1) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_Race_speed_level___low_00803824);
    OutputDebugStringA(&DAT_008002d0);
    *(undefined4 *)((int)this + 0x274) = 0x96;
    *(undefined4 *)((int)this + 0x278) = 0xdc;
    *(undefined4 *)((int)this + 0x27c) = 300;
  }
  else if (iVar5 == 2) {
    OutputDebugStringA(&DAT_008002d0);
    OutputDebugStringA(s_Race_speed_level___low_00803824);
    OutputDebugStringA(&DAT_008002d0);
    *(undefined4 *)((int)this + 0x274) = 200;
    *(undefined4 *)((int)this + 0x278) = 0x10e;
    *(undefined4 *)((int)this + 0x27c) = 0x15e;
  }
  if ((2 < iVar13) && (3 < iVar18)) {
    if (*(int *)((int)this + 0x268) == 0) {
      *(undefined4 *)((int)this + 0x268) = 1;
    }
    else if (*(int *)((int)this + 0x268) == 1) {
      *(undefined4 *)((int)this + 0x268) = 2;
    }
  }
  uVar2 = FUN_007dde82();
  uVar2 = uVar2 & 0x80000001;
  if ((int)uVar2 < 0) {
    uVar2 = (uVar2 - 1 | 0xfffffffe) + 1;
  }
  iVar5 = *(int *)((int)this + 0x268);
  if (iVar5 == 0) {
    if (uVar2 == 0) {
      *(undefined4 *)((int)this + 0x220) = 2;
      uVar2 = FUN_007dde82();
      uVar2 = uVar2 & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      *(float *)((int)this + 0x208) = (float)(int)(uVar2 + 3) * 640.0;
      uVar2 = FUN_007dde82();
      uVar2 = uVar2 & 0x80000003;
      if ((int)uVar2 < 0) {
        uVar2 = (uVar2 - 1 | 0xfffffffc) + 1;
      }
      *(float *)((int)this + 0x20c) = (float)(int)(uVar2 + 0xb) * 640.0;
    }
    else {
      *(undefined4 *)((int)this + 0x220) = 1;
      uVar2 = FUN_007dde82();
      *(float *)((int)this + 0x208) = (float)((int)uVar2 % 6 + 6) * 640.0;
    }
  }
  else if (iVar5 == 1) {
    uVar2 = FUN_007dde82();
    *(float *)((int)this + 0x208) = (float)((int)uVar2 % 3 + 2) * 640.0;
    uVar2 = FUN_007dde82();
    *(float *)((int)this + 0x20c) =
         (float)(((int)uVar2 % 3 + 3) * 0x280) + *(float *)((int)this + 0x208);
    uVar2 = FUN_007dde82();
    fVar17 = (float)(((int)uVar2 % 3 + 3) * 0x280) + *(float *)((int)this + 0x20c);
    *(float *)((int)this + 0x210) = fVar17;
    if (fVar17 <= 7680.0) {
      *(undefined4 *)((int)this + 0x220) = 4;
      uVar2 = FUN_007dde82();
      *(float *)((int)this + 0x214) =
           (float)(((int)uVar2 % 3 + 3) * 0x280) + *(float *)((int)this + 0x210);
    }
    else {
      *(undefined4 *)((int)this + 0x220) = 3;
    }
  }
  else if (iVar5 == 2) {
    uVar2 = FUN_007dde82();
    *(float *)((int)this + 0x208) = (float)((int)uVar2 % 3 + 2) * 640.0;
    uVar2 = FUN_007dde82();
    *(float *)((int)this + 0x20c) =
         (float)(((int)uVar2 % 3 + 1) * 0x280) + *(float *)((int)this + 0x208);
    uVar2 = FUN_007dde82();
    *(float *)((int)this + 0x210) =
         (float)(((int)uVar2 % 3 + 1) * 0x280) + *(float *)((int)this + 0x20c);
    uVar2 = FUN_007dde82();
    *(float *)((int)this + 0x214) =
         (float)(((int)uVar2 % 3 + 1) * 0x280) + *(float *)((int)this + 0x210);
    uVar2 = FUN_007dde82();
    *(float *)((int)this + 0x218) =
         (float)(((int)uVar2 % 3 + 1) * 0x280) + *(float *)((int)this + 0x214);
    uVar2 = FUN_007dde82();
    uVar2 = uVar2 & 0x80000001;
    bVar14 = uVar2 == 0;
    if ((int)uVar2 < 0) {
      bVar14 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
    }
    if (bVar14) {
      *(undefined4 *)((int)this + 0x220) = 6;
      uVar2 = FUN_007dde82();
      *(float *)((int)this + 0x21c) =
           (float)(((int)uVar2 % 3 + 1) * 0x280) + *(float *)((int)this + 0x218);
    }
    else {
      *(undefined4 *)((int)this + 0x220) = 5;
    }
  }
  uVar2 = FUN_007dde82();
  uVar2 = uVar2 & 0x80000001;
  bVar14 = uVar2 == 0;
  if ((int)uVar2 < 0) {
    bVar14 = (uVar2 - 1 | 0xfffffffe) == 0xffffffff;
  }
  if (bVar14) {
    piVar1 = FUN_0041d020(this,(&PTR_s_rocks_00803574)[*(int *)((int)this + 0x1fc)],(char *)0x0);
    *(int **)((int)this + 0x1ec) = piVar1;
    (**(code **)(*piVar1 + 4))(*(undefined4 *)((int)this + 0x208),0,0x42480000);
    *(undefined4 *)((int)this + 0x204) = 1;
    *(undefined4 *)((int)this + 0x1e8) = 0;
  }
  else {
    piVar1 = FUN_0041d020(this,(&PTR_s_stream_0080357c)[*(int *)((int)this + 0x1fc)],(char *)0x0);
    *(int **)((int)this + 0x1e8) = piVar1;
    (**(code **)(*piVar1 + 4))(*(undefined4 *)((int)this + 0x208),0,0x42480000);
    *(undefined4 *)((int)this + 0x204) = 0;
    *(undefined4 *)((int)this + 0x1ec) = 0;
  }
  *(undefined4 *)((int)this + 0x224) = 0;
  *(undefined2 *)((int)this + 0x1ca) = 1;
  iVar5 = **(int **)(*(int *)((int)this + 0x1b8) + 0x188);
  if (*(int *)((int)this + 0x1fc) == 1) {
    (**(code **)(iVar5 + 0x14))(10);
    FUN_0041d170(this,3000);
  }
  else {
    (**(code **)(iVar5 + 0x14))(1);
    FUN_0041d170(this,3000);
  }
  ExceptionList = pvVar9;
  return this;
}


