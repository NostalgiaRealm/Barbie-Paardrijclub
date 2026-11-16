
void __thiscall FUN_00432880(void *this,int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(short *)((int)this + 0x330) != 0) {
    return;
  }
  iVar2 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
  if (iVar2 < 0x32d0) {
    if (iVar2 == 0x32cf) {
      FUN_0041d190(this,s_db02001_00803938);
      return;
    }
    switch(iVar2) {
    case 10000:
      FUN_0043a040(this);
      return;
    case 0x2711:
      iVar2 = *(int *)(*(int *)((int)this + 0x1b8) + 0x3d0);
      if ((iVar2 == 4) && (*(int *)((int)this + 0x7ec) == 0)) {
        FUN_00443170(this,param_1);
      }
      else if ((iVar2 == 3) ||
              ((*(short *)(*(int *)((int)this + 0x1b8) + 0x36a) != 0 &&
               (*(int *)((int)this + 0x400) == 1)))) {
        FUN_00442800(this,param_1);
      }
      else if ((iVar2 == 7) && (*(int *)((int)this + 0x7ec) == 3)) {
        FUN_00444970(param_1);
      }
      if ((*(short *)((int)this + 0x4a4) == 0) && (*(short *)((int)this + 0x444) != 0)) {
        iVar2 = FUN_00447220(s_dismount_00804c04);
        if ((iVar2 != 0) || (iVar2 = FUN_00447220(s_TMoment2_00804bf8), iVar2 != 0)) {
          FUN_00447270(this,s_HorseAmb_00804bec);
        }
        FUN_00447270(this,s_WalkBack_00804be0);
        return;
      }
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("applesort" + DAT_0080a0e0 * 0x80,1);
      return;
    case 0x2712:
      if (*(int *)((int)this + 0x400) == 0) {
        iVar2 = FUN_00447220(s_runRight_00804c44);
        if (iVar2 == 0) {
          *(undefined4 *)((int)this + 0x404) = 4;
          FUN_00447530(this);
          FUN_00447270(this,s_RunRight_00804c38);
          return;
        }
      }
      else if (*(int *)((int)this + 0x400) == 4) {
        if (*(int *)(param_1 + 8) == *(int *)((int)this + 0x694)) {
          iVar2 = FUN_00447220(s_runRight_00804c44);
          if (iVar2 == 0) {
            FUN_00447530(this);
            *(undefined4 *)((int)this + 0x404) = 2;
            FUN_00447270(this,s_RunRight_00804c38);
            return;
          }
        }
        else {
          if (*(short *)((int)this + 0x4a4) == 0) {
            FUN_0043c1e0(this);
            return;
          }
          iVar2 = FUN_00447220(s_runOff_00804c30);
          if (iVar2 == 0) {
            FUN_00447530(this);
            FUN_00447270(this,s_runOff_00804c30);
            return;
          }
        }
      }
      break;
    case 0x2713:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 0) goto switchD_004328c0_caseD_2719;
      iVar2 = *(int *)(*(int *)((int)this + 0x6e4) + 0xc4);
      if (*(int *)(*(int *)((int)this + 0x6e4) + 0xd8) == 0) {
        (**(code **)(iVar2 + 4))(1);
        if (true) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_mailOpen_00804c24,-1,0,0,1,0,0x70,0xffff,0,0)
          ;
          return;
        }
      }
      else {
        (**(code **)(iVar2 + 4))(0,1);
        if (true) {
          FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_mailClos_00804c18,-1,0,0,1,0,0x70,0xffff,0,0)
          ;
          return;
        }
      }
      break;
    case 0x2714:
      if (*(int *)((int)this + 0x6bc) != 0) {
        (**(code **)(*(int *)(*(int *)((int)this + 0x6bc) + 0xc4) + 4))(0,1);
        (**(code **)(**(int **)((int)this + 0x6bc) + 0x30))(1);
        *(undefined4 *)((int)this + 0x6bc) = 0;
      }
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 0) {
        FUN_00440f90(this,param_1);
      }
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 5) {
        FUN_00443b30(this,param_1);
      }
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 8) {
        FUN_0043f3d0(this,param_1);
      }
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 9) {
        FUN_0043f9b0(this,param_1);
      }
      FUN_0041d0c0(this,*(int *)((int)this + 0x6c0),0);
      return;
    case 0x2715:
      FUN_0041d190(this,s_db0197_00804bd8);
      FUN_00446d50(*(int *)((int)this + 0x6d8));
      *(undefined4 *)((int)this + 0x6d8) = 0;
      if (*(undefined4 **)((int)this + 0x6dc) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)this + 0x6dc))(1);
        if (*(undefined4 **)((int)this + 0x6e0) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)((int)this + 0x6e0))(1);
        }
        *(undefined4 *)((int)this + 0x6dc) = 0;
        *(undefined4 *)((int)this + 0x6e0) = 0;
        *(undefined4 *)((int)this + 0x7f4) = 8000;
        uVar1 = FUN_0041e6a0(this);
        if ((short)uVar1 == 0) {
          FUN_00447270(this,s_PagerDelay_00804bcc);
        }
        if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 0xb) {
          FUN_0041d230(this,s_db0198_00801580);
          *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d0) = 0x11;
          return;
        }
      }
      break;
    case 0x2716:
      FUN_00430670(this);
      return;
    case 0x2717:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 0) {
        FUN_00440f90(this,param_1);
      }
      (**(code **)(*(int *)(*(int *)((int)this + 0x6a8) + 0xc4) + 4))(1,1);
      if (*(undefined4 **)((int)this + 0x6ac) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)this + 0x6ac))(1);
      }
      *(undefined4 *)((int)this + 0x6ac) = 0;
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),(char *)&PTR_LAB_0080466c,-1,0,0,1,0,0x70,0xffff,
                     0,0);
      }
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_owlfly_00804c10,-1,0,0,1,0,0x70,0xffff,0,0);
        return;
      }
      break;
    case 0x2718:
      if (true) {
        FUN_0044c2a0(*(void **)((int)this + 0x1b8),&DAT_008046c0,-1,0,0,1,0,0x70,0xffff,0,0);
        return;
      }
      break;
    case 0x2719:
    case 0x271a:
switchD_004328c0_caseD_2719:
      FUN_00440f90(this,param_1);
      return;
    case 0x271b:
      FUN_00441930(this,param_1);
      return;
    case 0x271c:
    case 0x271d:
      FUN_00442800(this,param_1);
      return;
    case 0x271e:
      *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3b8) = 2;
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))("finalpayoff",1);
      FUN_0041c290(this,param_1);
      return;
    case 0x271f:
      if ((*(short *)(*(int *)((int)this + 0x1b8) + 0x368) != 0) &&
         (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) != 5)) {
        iVar2 = *(int *)((int)this + 0x754);
        if (*(int *)(iVar2 + 0xd8) == 0) {
          (**(code **)(*(int *)(iVar2 + 0xc4) + 4))(1,1);
          return;
        }
        if (*(short *)((int)this + 0x4a4) != 0) {
          iVar2 = FUN_00447220(s_RunLeft_00804bc4);
          if (iVar2 != 0) {
            return;
          }
          *(undefined4 *)((int)this + 0x404) = 6;
          FUN_00447530(this);
          FUN_00447270(this,s_RunLeft_00804bc4);
          return;
        }
        (**(code **)(*(int *)(iVar2 + 0xc4) + 4))(0,1);
        return;
      }
    case 0x2720:
    case 0x2721:
    case 0x2722:
switchD_004328c0_caseD_2720:
      FUN_00443b30(this,param_1);
      break;
    case 0x2723:
      FUN_00444670(this,param_1);
      return;
    case 0x2724:
      FUN_0043f9b0(this,param_1);
      FUN_0041c290(this,param_1);
      return;
    case 0x2725:
      FUN_0043ff80(this,param_1);
      FUN_0041c290(this,param_1);
      return;
    case 0x2726:
      FUN_00444c60(this,param_1);
      FUN_0041c290(this,param_1);
      return;
    case 0x2727:
    case 0x2728:
      FUN_004450c0(this,param_1);
      return;
    case 0x2729:
      FUN_004454a0(this,param_1);
      return;
    default:
switchD_004328c0_default:
      FUN_0041c290(this,param_1);
      return;
    }
    return;
  }
  if (iVar2 != 0x36b9) goto switchD_004328c0_default;
  goto switchD_004328c0_caseD_2720;
}
