
/* ==== FUN_00414ab1 @ 00414ab1 ==== 
 * signature: undefined __fastcall FUN_00414ab1(void * param_1)
 * body: 00414ab1-00414abf
 */

void __fastcall FUN_00414ab1(void *param_1)

{
  char cVar1;
  int *piVar2;
  void *pvVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  char *pcVar7;
  char *pcVar8;
  void *pvStack_c;
  code *pcStack_8;
  undefined4 uStack_4;
  
  uStack_4 = 0xffffffff;
  pcStack_8 = FUN_007ea316;
  pvStack_c = ExceptionList;
  ExceptionList = &pvStack_c;
  piVar2 = FUN_0041d020(param_1,&DAT_008020a0,(char *)0x0);
  pvVar3 = *(void **)((int)param_1 + 0x1b8);
  *(int **)((int)param_1 + 0x230) = piVar2;
  switch(*(undefined4 *)((int)pvVar3 + 0x280)) {
  case 0:
    FUN_0044d2f0(pvVar3,s_groomingpal_omt_cache_008023e8,1,1);
    uVar5 = 0xffffffff;
    pcVar8 = s_TackGroomCombPal_008023d4;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = (char *)((int)param_1 + 0x1c8);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_TackGroomTailCombPal_008023ac;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = (char *)((int)param_1 + 0x1e8);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    piVar2 = FUN_0041d020(param_1,s_GroomHeadPalAmb_008023c4,(char *)0x0);
    *(int **)((int)param_1 + 0x214) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_GroomTailPalAmb_0080239c,(char *)0x0);
    *(int **)((int)param_1 + 0x218) = piVar2;
    piVar2 = FUN_0041d020(param_1,&DAT_00801fec,(char *)0x0);
    *(int **)((int)param_1 + 0x234) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_TackGroomBodyDarkPal_00802384,(char *)0x0);
    *(int **)((int)param_1 + 0x210) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_TackGroomBodyLightPal_0080236c,(char *)0x0);
    pcVar8 = s_TackGroomBodyLightPal2_00802354;
    *(int **)((int)param_1 + 0x208) = piVar2;
    pcVar7 = s_TackGroomBodyLightPal_0080236c;
    break;
  case 1:
    FUN_0044d2f0(pvVar3,s_groomingwht_omt_cache_0080233c,1,1);
    uVar5 = 0xffffffff;
    pcVar8 = s_TackGroomCombWhite_00802328;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = (char *)((int)param_1 + 0x1c8);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_TackGroomTailCombWhite_008022fc;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = (char *)((int)param_1 + 0x1e8);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    piVar2 = FUN_0041d020(param_1,s_GroomHeadWhiteAmb_00802314,(char *)0x0);
    *(int **)((int)param_1 + 0x214) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_GroomTailWhiteAmb_008022e8,(char *)0x0);
    *(int **)((int)param_1 + 0x218) = piVar2;
    piVar2 = FUN_0041d020(param_1,&DAT_00801fec,(char *)0x0);
    *(int **)((int)param_1 + 0x234) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_TackGroomBodyDarkWhite_008022d0,(char *)0x0);
    *(int **)((int)param_1 + 0x210) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_TackGroomBodyLightWhite_008022b8,(char *)0x0);
    pcVar8 = s_TackGroomBodyLightWhite2_0080229c;
    *(int **)((int)param_1 + 0x208) = piVar2;
    pcVar7 = s_TackGroomBodyLightWhite_008022b8;
    break;
  case 2:
    FUN_0044d2f0(pvVar3,s_groomingpnt_omt_cache_00802284,1,1);
    uVar5 = 0xffffffff;
    pcVar8 = s_TackGroomCombPaint_00802270;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = (char *)((int)param_1 + 0x1c8);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_TackGroomTailCombPaint_00802244;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = (char *)((int)param_1 + 0x1e8);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    piVar2 = FUN_0041d020(param_1,s_GroomHeadPaintAmb_0080225c,(char *)0x0);
    *(int **)((int)param_1 + 0x214) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_GroomTailPaintAmb_00802230,(char *)0x0);
    *(int **)((int)param_1 + 0x218) = piVar2;
    piVar2 = FUN_0041d020(param_1,&DAT_00801fec,(char *)0x0);
    *(int **)((int)param_1 + 0x234) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_TackGroomBodyDarkPaint_00802218,(char *)0x0);
    *(int **)((int)param_1 + 0x210) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_TackGroomBodyLightPaint_00802200,(char *)0x0);
    *(int **)((int)param_1 + 0x208) = piVar2;
    pcVar8 = s_TackGroomBodyLightPaint2_008021e4;
    goto LAB_00414f0a;
  case 3:
    FUN_0044d2f0(pvVar3,s_groomingdap_omt_cache_008021cc,1,1);
    uVar5 = 0xffffffff;
    pcVar8 = s_TackGroomCombDap_008021b8;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = (char *)((int)param_1 + 0x1c8);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_TackGroomTailCombDap_00802190;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = (char *)((int)param_1 + 0x1e8);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    piVar2 = FUN_0041d020(param_1,s_GroomHeadDapAmb_008021a8,(char *)0x0);
    *(int **)((int)param_1 + 0x214) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_GroomTailDapAmb_00802180,(char *)0x0);
    *(int **)((int)param_1 + 0x218) = piVar2;
    piVar2 = FUN_0041d020(param_1,&DAT_00801fec,(char *)0x0);
    *(int **)((int)param_1 + 0x234) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_TackGroomBodyDarkDap_00802168,(char *)0x0);
    *(int **)((int)param_1 + 0x210) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_TackGroomBodyLightDap_00802150,(char *)0x0);
    pcVar8 = s_TackGroomBodyLightDap2_00802138;
    *(int **)((int)param_1 + 0x208) = piVar2;
    pcVar7 = s_TackGroomBodyLightDap_00802150;
    break;
  default:
    FUN_0044d2f0(pvVar3,s_groomingpnt_omt_cache_00802284,1,1);
    uVar5 = 0xffffffff;
    pcVar8 = s_TackGroomCombPaint_00802270;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = (char *)((int)param_1 + 0x1c8);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    uVar5 = 0xffffffff;
    pcVar8 = s_TackGroomTailCombPaint_00802244;
    do {
      pcVar7 = pcVar8;
      if (uVar5 == 0) break;
      uVar5 = uVar5 - 1;
      pcVar7 = pcVar8 + 1;
      cVar1 = *pcVar8;
      pcVar8 = pcVar7;
    } while (cVar1 != '\0');
    uVar5 = ~uVar5;
    pcVar8 = pcVar7 + -uVar5;
    pcVar7 = (char *)((int)param_1 + 0x1e8);
    for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar8;
      pcVar8 = pcVar8 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
      *pcVar7 = *pcVar8;
      pcVar8 = pcVar8 + 1;
      pcVar7 = pcVar7 + 1;
    }
    piVar2 = FUN_0041d020(param_1,s_GroomHeadPaintAmb_0080225c,(char *)0x0);
    *(int **)((int)param_1 + 0x214) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_GroomTailPaintAmb_00802230,(char *)0x0);
    *(int **)((int)param_1 + 0x218) = piVar2;
    piVar2 = FUN_0041d020(param_1,&DAT_00801fec,(char *)0x0);
    *(int **)((int)param_1 + 0x234) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_TackGroomBodyDarkPaint_00802218,(char *)0x0);
    *(int **)((int)param_1 + 0x210) = piVar2;
    piVar2 = FUN_0041d020(param_1,s_TackGroomBodyLightPaint_00802200,(char *)0x0);
    *(int **)((int)param_1 + 0x208) = piVar2;
    pcVar8 = s_TackGroomBodyLightDap2_00802138;
LAB_00414f0a:
    pcVar7 = s_TackGroomBodyLightPaint_00802200;
  }
  piVar2 = FUN_0041d020(param_1,pcVar7,pcVar8);
  *(int **)((int)param_1 + 0x20c) = piVar2;
  piVar2 = FUN_0041d020(param_1,s_TackGroomBrush_00802090,(char *)0x0);
  *(int **)((int)param_1 + 0x228) = piVar2;
  piVar2 = FUN_0041d020(param_1,s_TackGroomComb_0080201c,(char *)0x0);
  *(int **)((int)param_1 + 0x220) = piVar2;
  (**(code **)(**(int **)((int)param_1 + 0x20c) + 0x30))(1);
  *(undefined2 *)(*(int *)((int)param_1 + 0x214) + 0x84) = 1;
  *(undefined2 *)(*(int *)((int)param_1 + 0x208) + 0x84) = 1;
  *(undefined2 *)(*(int *)((int)param_1 + 0x20c) + 0x84) = 1;
  *(undefined2 *)(*(int *)((int)param_1 + 0x210) + 0x84) = 1;
  *(undefined2 *)(*(int *)((int)param_1 + 0x218) + 0x84) = 1;
  piVar2 = *(int **)((int)param_1 + 0x208);
  (**(code **)(*piVar2 + 4))(piVar2[1],piVar2[2],0x43fa0000);
  piVar2 = *(int **)((int)param_1 + 0x210);
  (**(code **)(*piVar2 + 4))(piVar2[1],piVar2[2],0x43f98000);
  piVar2 = *(int **)((int)param_1 + 0x218);
  (**(code **)(*piVar2 + 4))(piVar2[1],piVar2[2],0x43f90000);
  piVar2 = *(int **)((int)param_1 + 0x214);
  (**(code **)(*piVar2 + 4))(piVar2[1],piVar2[2]);
  piVar2 = FUN_0041d020(param_1,(char *)((int)param_1 + 0x1c8),(char *)0x0);
  *(int **)((int)param_1 + 0x21c) = piVar2;
  FUN_004535c0(piVar2);
  (**(code **)(**(int **)((int)param_1 + 0x21c) + 0x30))(1);
  (**(code **)(**(int **)((int)param_1 + 0x234) + 4))
            (0xc3890000,0xc2800000,(*(int **)((int)param_1 + 0x234))[3]);
  *(undefined4 *)(*(int *)((int)param_1 + 0x220) + 0x11c) = 0x5b7e;
  pvVar3 = operator_new(0xa0);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,param_1,*(int *)((int)param_1 + 0x220),7);
  }
  *(undefined4 **)((int)param_1 + 0x238) = puVar4;
  *(undefined4 *)(*(int *)((int)param_1 + 0x228) + 0x11c) = 0x5b7f;
  pvVar3 = operator_new(0xa0);
  if (pvVar3 == (void *)0x0) {
    puVar4 = (undefined4 *)0x0;
  }
  else {
    puVar4 = FUN_00401160(pvVar3,param_1,*(int *)((int)param_1 + 0x228),7);
  }
  *(undefined4 **)((int)param_1 + 0x23c) = puVar4;
  *(undefined4 *)(*(int *)((int)param_1 + 0x214) + 0x11c) = 0x5b81;
  *(undefined4 *)(*(int *)((int)param_1 + 0x230) + 0x11c) = 0x5b82;
  ExceptionList = (void *)0x43f90000;
  return;
}


