
/* ==== FUN_0043b680 @ 0043b680 ==== 
 * signature: undefined __thiscall FUN_0043b680(void * this, int param_1)
 * body: 0043b680-0043be97
 */

void __thiscall FUN_0043b680(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(int *)((int)this + 0x440) == param_1) {
    return;
  }
  FUN_00446bf0((&PTR_s_PalLookLeft_00805888)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
  switch(*(undefined4 *)((int)this + 0x440)) {
  case 6:
    if (param_1 == 7) {
      FUN_0043efb0(*(int **)((int)this + 0x45c));
      FUN_0043efb0(*(int **)((int)this + 0x464));
      piVar2 = *(int **)((int)this + 0x490);
      break;
    }
    goto LAB_0043b7ba;
  case 7:
    if (param_1 != 6) goto LAB_0043b7ba;
    FUN_0043efb0(*(int **)((int)this + 0x458));
    FUN_0043efb0(*(int **)((int)this + 0x460));
    piVar2 = *(int **)((int)this + 0x48c);
    break;
  case 8:
    if (param_1 != 9) goto LAB_0043b7ba;
    piVar2 = *(int **)((int)this + 0x450);
    break;
  case 9:
    if (param_1 != 8) goto LAB_0043b7ba;
    piVar2 = *(int **)((int)this + 0x470);
    break;
  default:
    FUN_0043efb0(*(int **)((int)this + 0x450));
    FUN_0043efb0(*(int **)((int)this + 0x470));
    FUN_0043efb0(*(int **)((int)this + 0x458));
    FUN_0043efb0(*(int **)((int)this + 0x460));
    FUN_0043efb0(*(int **)((int)this + 0x48c));
    FUN_0043efb0(*(int **)((int)this + 0x45c));
    FUN_0043efb0(*(int **)((int)this + 0x464));
    piVar2 = *(int **)((int)this + 0x490);
  }
  FUN_0043efb0(piVar2);
LAB_0043b7ba:
  *(int *)((int)this + 0x440) = param_1;
  if ((param_1 != 0) &&
     (FUN_0043efb0(*(int **)((int)this + 0x448)), *(short *)((int)this + 0x444) != 0)) {
    FUN_0043efb0(*(int **)((int)this + 0x44c));
    FUN_0043efb0(*(int **)((int)this + 0x488));
  }
  if (*(int *)((int)this + 0x440) != 1) {
    FUN_0043efb0(*(int **)((int)this + 0x468));
    FUN_0043efb0(*(int **)((int)this + 0x46c));
    FUN_0043efb0(*(int **)((int)this + 0x494));
  }
  if (*(int *)((int)this + 0x440) != 2) {
    FUN_0043bee0(s_bTurnLeft_00805e80);
    FUN_0043bee0((&PTR_s_PalTurnLeft_00805898)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
    FUN_0043bee0(s_fTurnLeft_00805e74);
  }
  if (*(int *)((int)this + 0x440) != 3) {
    FUN_0043bee0(s_bTurnRight_00805e68);
    FUN_0043bee0((&PTR_s_PalTurnRight_008058a8)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
    FUN_0043bee0(s_fTurnRight_00805e5c);
  }
  if (*(int *)((int)this + 0x440) != 4) {
    FUN_0043bee0(s_bLookLeft_00805d8c);
    if (*(int *)((int)this + 0x440) == 5) goto LAB_0043b902;
    FUN_0043bee0((&PTR_s_PalLookLeft_00805888)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
    FUN_0043bee0(s_fLookLeft_00805d98);
  }
  if (*(int *)((int)this + 0x440) != 5) {
    FUN_0043bee0(s_bExcitedLook_00805d70);
  }
LAB_0043b902:
  if (*(int *)((int)this + 0x440) != 10) {
    FUN_0043efb0(*(int **)((int)this + 0x478));
    FUN_0043efb0(*(int **)((int)this + 0x47c));
    FUN_0043efb0(*(int **)((int)this + 0x480));
    FUN_0043efb0(*(int **)((int)this + 0x498));
  }
  if (*(int *)((int)this + 0x440) != 0xb) {
    FUN_0043bee0(s_bFeedApple_00805e50);
    FUN_0043bee0((&PTR_s_PalEatApple_008058e8)[*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
  }
  switch(*(undefined4 *)((int)this + 0x440)) {
  case 0:
    FUN_0043efb0(*(int **)((int)this + 0x450));
    FUN_0043efb0(*(int **)((int)this + 0x470));
    FUN_0043efb0(*(int **)((int)this + 0x458));
    FUN_0043efb0(*(int **)((int)this + 0x460));
    FUN_0043efb0(*(int **)((int)this + 0x48c));
    FUN_0043efb0(*(int **)((int)this + 0x45c));
    FUN_0043efb0(*(int **)((int)this + 0x464));
    FUN_0043efb0(*(int **)((int)this + 0x490));
    if (*(short *)((int)this + 0x444) == 0) {
      FUN_0043efb0(*(int **)((int)this + 0x454));
      FUN_0043eff0(*(int **)((int)this + 0x448));
      FUN_0043eff0(*(int **)((int)this + 0x44c));
      FUN_0043eff0(*(int **)((int)this + 0x488));
      return;
    }
    break;
  case 2:
  case 3:
    if (*(short *)((int)this + 0x444) == 0) {
      FUN_0043efb0(*(int **)((int)this + 0x44c));
      FUN_0043efb0(*(int **)((int)this + 0x488));
      return;
    }
    break;
  case 4:
  case 5:
    if (*(short *)((int)this + 0x444) == 0) {
      FUN_0043efb0(*(int **)((int)this + 0x44c));
      FUN_0043efb0(*(int **)((int)this + 0x488));
      return;
    }
    break;
  case 6:
    FUN_0043efb0(*(int **)((int)this + 0x458));
    FUN_0043efb0(*(int **)((int)this + 0x460));
    FUN_0043efb0(*(int **)((int)this + 0x48c));
    return;
  case 7:
    FUN_0043efb0(*(int **)((int)this + 0x45c));
    FUN_0043efb0(*(int **)((int)this + 0x464));
    FUN_0043efb0(*(int **)((int)this + 0x490));
    return;
  case 8:
    FUN_0043efb0(*(int **)((int)this + 0x470));
    piVar2 = FUN_00434cd0(this,s_barbieWalkOutside_008015e4);
    *(int **)((int)this + 0x450) = piVar2;
    FUN_0043eff0(piVar2);
    if (*(short *)((int)this + 0x444) == 0) {
      piVar2 = FUN_00434cd0(this,(&PTR_s_palMountRun_00805878)
                                 [*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
      *(int **)((int)this + 0x44c) = piVar2;
      FUN_0043eff0(piVar2);
      if (*(short *)((int)this + 0x484) == 0) {
        piVar2 = (int *)0x0;
      }
      else {
        piVar2 = FUN_00434cd0(this,s_fancyMountRun_00804840);
      }
      *(int **)((int)this + 0x488) = piVar2;
      FUN_0043eff0(piVar2);
      piVar2 = FUN_00434cd0(this,s_SaddleAndReigns_008048e0);
      *(int **)((int)this + 0x454) = piVar2;
      FUN_0043eff0(piVar2);
      *(undefined4 *)(*(int *)((int)this + 0x454) + 0x11c) = 10000;
      return;
    }
    break;
  case 9:
    FUN_0043efb0(*(int **)((int)this + 0x450));
    return;
  case 10:
    FUN_0043efb0(*(int **)((int)this + 0x450));
    FUN_0043efb0(*(int **)((int)this + 0x470));
    FUN_0043efb0(*(int **)((int)this + 0x458));
    FUN_0043efb0(*(int **)((int)this + 0x460));
    FUN_0043efb0(*(int **)((int)this + 0x48c));
    FUN_0043efb0(*(int **)((int)this + 0x45c));
    FUN_0043efb0(*(int **)((int)this + 0x464));
    FUN_0043efb0(*(int **)((int)this + 0x490));
    if (*(short *)((int)this + 0x444) == 0) {
      FUN_0043efb0(*(int **)((int)this + 0x44c));
      FUN_0043efb0(*(int **)((int)this + 0x488));
      FUN_0043efb0(*(int **)((int)this + 0x454));
    }
    FUN_0043eff0(*(int **)((int)this + 0x478));
    FUN_0043eff0(*(int **)((int)this + 0x47c));
    FUN_0043eff0(*(int **)((int)this + 0x480));
    FUN_0043eff0(*(int **)((int)this + 0x498));
    return;
  case 0xb:
    FUN_0043efb0(*(int **)((int)this + 0x450));
    FUN_0043efb0(*(int **)((int)this + 0x470));
    FUN_0043efb0(*(int **)((int)this + 0x458));
    FUN_0043efb0(*(int **)((int)this + 0x460));
    FUN_0043efb0(*(int **)((int)this + 0x48c));
    FUN_0043efb0(*(int **)((int)this + 0x45c));
    FUN_0043efb0(*(int **)((int)this + 0x464));
    FUN_0043efb0(*(int **)((int)this + 0x490));
    if (*(short *)((int)this + 0x444) == 0) {
      FUN_0043efb0(*(int **)((int)this + 0x44c));
      FUN_0043efb0(*(int **)((int)this + 0x488));
      FUN_0043efb0(*(int **)((int)this + 0x454));
    }
    piVar2 = FUN_0041d020(this,s_bFeedApple_00805e50,(char *)0x0);
    iVar1 = *(int *)((int)this + 0x478);
    (**(code **)(*piVar2 + 4))
              (*(float *)(iVar1 + 4) - 3.0,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 0xc));
    return;
  case 0xc:
    FUN_0043efb0(*(int **)((int)this + 0x448));
    FUN_0043efb0(*(int **)((int)this + 0x44c));
    FUN_0043efb0(*(int **)((int)this + 0x488));
    FUN_0043efb0(*(int **)((int)this + 0x454));
    FUN_0043efb0(*(int **)((int)this + 0x450));
    FUN_0043efb0(*(int **)((int)this + 0x470));
    FUN_0043efb0(*(int **)((int)this + 0x458));
    FUN_0043efb0(*(int **)((int)this + 0x460));
    FUN_0043efb0(*(int **)((int)this + 0x48c));
    FUN_0043efb0(*(int **)((int)this + 0x45c));
    FUN_0043efb0(*(int **)((int)this + 0x464));
    FUN_0043efb0(*(int **)((int)this + 0x490));
    FUN_0043efb0(*(int **)((int)this + 0x468));
    FUN_0043efb0(*(int **)((int)this + 0x46c));
    FUN_0043efb0(*(int **)((int)this + 0x494));
    FUN_0043efb0(*(int **)((int)this + 0x478));
    FUN_0043efb0(*(int **)((int)this + 0x47c));
    FUN_0043efb0(*(int **)((int)this + 0x480));
    FUN_0043efb0(*(int **)((int)this + 0x498));
  }
  return;
}


