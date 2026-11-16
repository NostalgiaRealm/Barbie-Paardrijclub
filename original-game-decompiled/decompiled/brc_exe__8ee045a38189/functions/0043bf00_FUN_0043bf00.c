
/* ==== FUN_0043bf00 @ 0043bf00 ==== 
 * signature: undefined __fastcall FUN_0043bf00(void * param_1)
 * body: 0043bf00-0043c1af
 */

void __fastcall FUN_0043bf00(void *param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  short sVar4;
  uint uVar5;
  int iVar6;
  longlong lVar7;
  char *pcVar8;
  
  iVar2 = FUN_00447220(&DAT_00805df4);
  if (iVar2 != 0) {
    iVar2 = FUN_00447220(s_WalkAmb_00805bb8);
    if (iVar2 == 0) {
      return;
    }
    FUN_00447590(param_1,(int *)&DAT_00805df4);
  }
  if (*(short *)((int)param_1 + 0x338) != 0) {
    return;
  }
  piVar3 = FUN_00434cd0(param_1,s_barbieWalkOutside_008015e4);
  *(int **)((int)param_1 + 0x450) = piVar3;
  if (*(int *)((int)param_1 + 0x4b0) == 2) {
    (**(code **)(*piVar3 + 4))(0xc3070000,0,0x42c80000);
  }
  lVar7 = __ftol();
  sVar4 = (short)lVar7;
  if (*(int *)((int)param_1 + 0x4b0) == 0) {
    sVar4 = sVar4 + -0x37;
  }
  else if (*(int *)((int)param_1 + 0x4b0) == 1) {
    sVar4 = sVar4 + 0x2d;
  }
  sVar1 = *(short *)((int)param_1 + 0x3fc);
  *(undefined4 *)((int)param_1 + 0x4a8) = 0;
  uVar5 = (int)sVar1 - (int)sVar4 >> 0x1f;
  if ((int)(((int)sVar1 - (int)sVar4 ^ uVar5) - uVar5) < 10) {
    return;
  }
  if (sVar1 < sVar4) {
    *(undefined4 *)((int)param_1 + 0x4ac) = 0;
    *(short *)((int)param_1 + 0x3fc) = sVar1 + 0xb4;
    if ((short)(sVar1 + 0xb4) < sVar4) {
      iVar2 = *(int *)((int)param_1 + 0x4a8);
      do {
        *(short *)((int)param_1 + 0x3fc) = *(short *)((int)param_1 + 0x3fc) + 0x78;
        iVar2 = iVar2 + 1;
      } while (*(short *)((int)param_1 + 0x3fc) < sVar4);
      *(int *)((int)param_1 + 0x4a8) = iVar2;
    }
  }
  else {
    sVar1 = sVar1 + -0xb4;
    *(undefined4 *)((int)param_1 + 0x4ac) = 1;
    *(short *)((int)param_1 + 0x3fc) = sVar1;
    while (sVar4 < sVar1) {
      *(short *)((int)param_1 + 0x3fc) = *(short *)((int)param_1 + 0x3fc) + -0x78;
      sVar1 = *(short *)((int)param_1 + 0x3fc);
      *(int *)((int)param_1 + 0x4a8) = *(int *)((int)param_1 + 0x4a8) + 1;
    }
  }
  if (*(int *)((int)param_1 + 0x4ac) == 0) {
    switch(*(undefined4 *)((int)param_1 + 0x4b4)) {
    case 0:
      goto switchD_0043c065_caseD_4;
    case 1:
switchD_0043c065_caseD_3:
      if (0 < *(int *)((int)param_1 + 0x4a8)) {
        *(undefined4 *)((int)param_1 + 0x4a8) = 0;
      }
      break;
    case 2:
switchD_0043c065_caseD_2:
      if (1 < *(int *)((int)param_1 + 0x4a8)) {
        *(undefined4 *)((int)param_1 + 0x4a8) = 1;
      }
      break;
    case 3:
switchD_0043c065_caseD_1:
      if (2 < *(int *)((int)param_1 + 0x4a8)) {
        *(undefined4 *)((int)param_1 + 0x4a8) = 2;
      }
      break;
    case 4:
      iVar2 = *(int *)((int)param_1 + 0x4a8);
joined_r0x0043c0cc:
      if (3 < iVar2) {
        *(undefined4 *)((int)param_1 + 0x4a8) = 3;
      }
    }
  }
  else if (*(int *)((int)param_1 + 0x4ac) == 1) {
    switch(*(undefined4 *)((int)param_1 + 0x4b4)) {
    case 0:
      iVar2 = *(int *)((int)param_1 + 0x4a8);
      goto joined_r0x0043c0cc;
    case 1:
      goto switchD_0043c065_caseD_1;
    case 2:
      goto switchD_0043c065_caseD_2;
    case 3:
      goto switchD_0043c065_caseD_3;
    case 4:
      goto switchD_0043c065_caseD_4;
    }
  }
  iVar2 = FUN_00447220(s_WalkAmb_00805bb8);
  if (iVar2 == 0) {
    iVar2 = FUN_00447220(s_WalkLookLeft_00805ba8);
    if (iVar2 != 0) {
      pcVar8 = s_WalkLookLeft_00805ba8;
      goto LAB_0043c145;
    }
    iVar2 = FUN_00447220(s_WalkBack_00804be0);
    if (iVar2 != 0) {
      pcVar8 = s_WalkBack_00804be0;
      goto LAB_0043c145;
    }
    iVar2 = FUN_00447220(s_TMoment2_00804bf8);
    if (iVar2 != 0) {
      pcVar8 = s_TMoment2_00804bf8;
      goto LAB_0043c145;
    }
    iVar2 = FUN_00447220(s_FeedApple_00805688);
    if (iVar2 != 0) {
      pcVar8 = s_FeedApple_00805688;
      goto LAB_0043c145;
    }
  }
  else {
    pcVar8 = s_WalkAmb_00805bb8;
LAB_0043c145:
    FUN_00447590(param_1,(int *)pcVar8);
  }
  FUN_00447270(param_1,&DAT_00805df4);
  if (*(int *)((int)param_1 + 0x4ac) == 0) {
    iVar2 = *(int *)((int)param_1 + 0x4a8);
    iVar6 = *(int *)((int)param_1 + 0x4b4) + -1;
    *(int *)((int)param_1 + 0x4b4) = iVar6;
    if (0 < iVar2) {
      do {
        iVar6 = iVar6 + -1;
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      *(int *)((int)param_1 + 0x4b4) = iVar6;
      return;
    }
  }
  else {
    iVar2 = *(int *)((int)param_1 + 0x4a8);
    iVar6 = *(int *)((int)param_1 + 0x4b4) + 1;
    *(int *)((int)param_1 + 0x4b4) = iVar6;
    if (0 < iVar2) {
      do {
        iVar6 = iVar6 + 1;
        iVar2 = iVar2 + -1;
        *(int *)((int)param_1 + 0x4b4) = iVar6;
      } while (iVar2 != 0);
    }
  }
switchD_0043c065_caseD_4:
  return;
}


