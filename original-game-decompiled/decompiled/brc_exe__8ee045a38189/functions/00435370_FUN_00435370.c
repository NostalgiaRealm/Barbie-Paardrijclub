
/* ==== FUN_00435370 @ 00435370 ==== 
 * signature: undefined __thiscall FUN_00435370(void * this, int param_1)
 * body: 00435370-00435762
 */

void __thiscall FUN_00435370(void *this,int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 8) != 0) {
    switch(*(int *)(param_1 + 8)) {
    case 1:
      if (*(short *)((int)this + 0x330) != 0) {
        FUN_004331e0(this);
        (**(code **)(*(int *)this + 0xd0))(1);
        return;
      }
      (**(code **)(*(int *)this + 0xd0))(1);
      return;
    case 6:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) != 1) {
        return;
      }
      *(undefined2 *)((int)this + 0x3f8) = 1;
      return;
    case 7:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) != 1) {
        return;
      }
      *(undefined2 *)((int)this + 0x3fa) = 1;
      return;
    case 8:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) != 1) {
        return;
      }
      if (*(short *)((int)this + 0x330) != 0) {
        *(undefined2 *)((int)this + 0x3f6) = 1;
        return;
      }
      if (*(int *)((int)this + 0x7ec) != 4) {
        return;
      }
      if (*(short *)((int)this + 0x4a4) == 0) {
        return;
      }
      if (*(int *)((int)this + 0x6b8) == 1) {
        if (*(int *)((int)this + 0x754) == 0) {
          return;
        }
        if (*(int *)(*(int *)((int)this + 0x754) + 0xd8) == 0) {
          return;
        }
        iVar1 = FUN_00447220(s_RunLeft_00804bc4);
        if (iVar1 != 0) {
          return;
        }
        *(undefined4 *)((int)this + 0x404) = 6;
        FUN_00447530(this);
        FUN_00447270(this,s_RunLeft_00804bc4);
        return;
      }
      if (*(int *)((int)this + 0x6b8) != 4) {
        return;
      }
      if (*(int *)((int)this + 0x730) == 0) {
        return;
      }
      if (*(int *)(*(int *)((int)this + 0x730) + 0xd8) != 0) {
        return;
      }
      iVar1 = FUN_00447220(s_RunLeft_00804bc4);
      if (iVar1 != 0) {
        return;
      }
      *(undefined4 *)((int)this + 0x404) = 6;
      FUN_00447530(this);
      FUN_00447270(this,s_RunLeft_00804bc4);
      return;
    case 9:
      if (*(int *)(*(int *)((int)this + 0x1b8) + 0x268) != 1) {
        return;
      }
      *(undefined2 *)((int)this + 0x3f4) = 1;
      return;
    }
    goto switchD_0043538c_caseD_2;
  }
  if (*(char *)(param_1 + 0xc) == '\0') goto switchD_0043538c_caseD_2;
  switch(*(char *)(param_1 + 0xc)) {
  case ' ':
    if ((*(int *)(*(int *)((int)this + 0x1b8) + 0x268) == 1) && (*(int *)((int)this + 0x780) == 0))
    {
      if (*(int *)((int)this + 0x6bc) != 0) {
        FUN_00446d50(*(int *)((int)this + 0x6bc));
        *(undefined4 *)((int)this + 0x6bc) = 0;
        FUN_0041d0c0(this,*(int *)((int)this + 0x6c0),0);
      }
      if (*(short *)((int)this + 0x330) == 0) {
        if (*(short *)((int)this + 0x4a4) == 0) {
          FUN_0043c1e0(this);
          return;
        }
        if ((*(int *)((int)this + 0x400) == 6) && (*(int *)((int)this + 0x6b8) == 0)) {
          *(undefined4 *)((int)this + 0x404) = 7;
        }
        iVar1 = FUN_00447220(s_runOff_00804c30);
        if ((iVar1 == 0) && (iVar1 = FUN_00447220(s_runLeft_00805680), iVar1 == 0)) {
          FUN_00447530(this);
          if ((*(int *)((int)this + 0x400) == 5) && (*(int *)((int)this + 0x6b8) == 1)) {
            FUN_00447270(this,s_runLeft_00805680);
            return;
          }
          FUN_00447270(this,s_runOff_00804c30);
          return;
        }
      }
      else if (*(int *)((int)this + 0x324) !=
               *(int *)((int)this +
                       (*(int *)((int)this + 0x400) * 3 + *(int *)((int)this + 1000)) * 4 + 0x2d8))
      {
        FUN_004331e0(this);
        return;
      }
    }
    break;
  case '$':
    if (*(short *)((int)this + 0x330) == 0) {
      FUN_0041d0c0(this,0x18,0);
      return;
    }
  default:
switchD_0043538c_caseD_2:
    FUN_0041c260(this,param_1);
    break;
  case 'A':
  case 'a':
    if ((*(short *)((int)this + 0x4a4) == 0) && (*(int *)((int)this + 0x4b4) == 2)) {
      FUN_00447530(this);
      FUN_00447270(this,s_FeedApple_00805688);
      return;
    }
    break;
  case 'P':
    iVar1 = *(int *)(*(int *)((int)this + 0x1b8) + 0x280);
    if (iVar1 == 0) {
      *(undefined2 *)(*(int *)((int)this + 0xd8) + 0x54) = 1;
      FUN_004068c0(*(void **)((int)this + 0xd8),1,0x3416);
      return;
    }
    if (iVar1 == 1) {
      *(undefined2 *)(*(int *)((int)this + 0xd8) + 0x54) = 1;
      FUN_004068c0(*(void **)((int)this + 0xd8),0,0x3415);
      return;
    }
    break;
  case 'Y':
  case 'y':
    if (*(short *)((int)*(int **)((int)this + 0x1b8) + 0x3f6) != 0) {
      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))(&DAT_007f2750,1);
      return;
    }
  }
  return;
}


