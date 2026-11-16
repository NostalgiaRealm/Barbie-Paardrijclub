
/* ==== FUN_00435910 @ 00435910 ==== 
 * signature: undefined __thiscall FUN_00435910(void * this, int param_1, int * param_2)
 * body: 00435910-00435d6f
 */

void __thiscall FUN_00435910(void *this,int param_1,int *param_2)

{
  int *this_00;
  int iVar1;
  DWORD DVar2;
  
  DAT_0080a118 = GetTickCount();
  if (param_1 < 0x32cd) {
    if (param_1 == 0x32cc) {
      if (*(int *)((int)this + 0x768) == 0) {
        if (*(int *)((int)this + 0x6a4) != 0) {
          FUN_00446d50(*(int *)((int)this + 0x6a4));
          *(undefined4 *)((int)this + 0x6a4) = 0;
          FUN_0041d0c0((void *)((int)this + -0x18),*(int *)((int)this + 0x6a8),0);
        }
        if (*(short *)((int)this + 0x48c) == 0) {
          FUN_0043c1e0((void *)((int)this + -0x18));
          return;
        }
        if ((*(int *)((int)this + 1000) == 6) && (*(int *)((int)this + 0x6a0) == 0)) {
          *(undefined4 *)((int)this + 0x3ec) = 7;
        }
        this_00 = (int *)((int)this + -0x18);
        iVar1 = FUN_00447220(s_runOff_00804c30);
        if (iVar1 == 0) {
          FUN_00447530(this_00);
          if ((*(int *)((int)this + 1000) == 5) && (*(int *)((int)this + 0x6a0) == 1)) {
            FUN_00447270(this_00,s_runLeft_00805680);
            return;
          }
          FUN_00447270(this_00,s_runOff_00804c30);
          return;
        }
      }
    }
    else {
      if (param_1 == -0x67) {
        *(DWORD *)((int)this + 0x1b0) = DAT_0080a118;
        if ((*(short *)((int)this + 0x318) != 0) &&
           (*(int *)(*(int *)((int)this + 0x1a0) + 0x268) == 0)) {
          if (*param_2 == 2) {
            *(undefined4 *)((int)this + 0x1a8) = 1;
            if (999 < DAT_0080a118 - DAT_0080a13c) {
              DAT_0080a13c = DAT_0080a118;
              return;
            }
            DAT_0080a13c = 0;
            FUN_00437660((int)this + -0x18);
            return;
          }
          if (*param_2 == 4) {
            *(undefined4 *)((int)this + 0x1ac) = 1;
            if (999 < DAT_0080a118 - DAT_0080a140) {
              DAT_0080a140 = DAT_0080a118;
              return;
            }
            DAT_0080a140 = 0;
            if (*(int *)((int)this + 0x30c) ==
                *(int *)((int)this +
                        (*(int *)((int)this + 1000) * 3 + *(int *)((int)this + 0x3d0)) * 4 + 0x2c0))
            {
              DAT_0080a140 = 0;
              return;
            }
            FUN_004331e0((int *)((int)this + -0x18));
            return;
          }
          FUN_0041c860(this,-0x67,param_2);
        }
        FUN_0041c860(this,-0x67,param_2);
        return;
      }
      if (param_1 != -0x66) {
LAB_00435c18:
        FUN_0041c860(this,param_1,param_2);
        return;
      }
      *(DWORD *)((int)this + 0x1b0) = DAT_0080a118;
      if (*(short *)((int)this + 0x318) == 0) {
        if (*param_2 == 1) {
          if (*(int *)((int)this + 0x768) != 0) {
            return;
          }
          if (*(short *)((int)this + 0x48c) == 0) {
            iVar1 = FUN_00447220(s_dismount_00804c04);
            if ((iVar1 == 0) && (*(int *)(*(int *)((int)this + 0xd4) + 0xd8) != 6)) {
              (**(code **)(*DAT_0080a48c + 8))((int)this + 0x3e4,(short *)((int)this + 0x3e6));
              if (0x1ad < *(short *)((int)this + 0x3e6)) {
                return;
              }
              iVar1 = FUN_00447220(s_WalkBack_00804be0);
              if (iVar1 != 0) {
                return;
              }
              FUN_0043bf00((void *)((int)this + -0x18));
              return;
            }
          }
        }
        FUN_0041c860(this,-0x66,param_2);
        return;
      }
      if (*param_2 == 1) {
        if (*(int *)(*(int *)((int)this + 0x1a0) + 0x268) == 0) {
          *(undefined4 *)((int)this + 0x1a8) = 0;
          return;
        }
      }
      else {
        if (*param_2 != 3) {
          FUN_0041c860(this,-0x66,param_2);
          return;
        }
        if (*(int *)(*(int *)((int)this + 0x1a0) + 0x268) == 0) {
          *(undefined4 *)((int)this + 0x1ac) = 0;
          return;
        }
      }
    }
  }
  else if (param_1 == 0x32cd) {
    iVar1 = *(int *)(*(int *)((int)this + 0x1a0) + 0x3d0);
    if (iVar1 == 8) {
      *(undefined2 *)((int)this + 0x17c) = 1;
      FUN_0043f4c0((void *)((int)this + -0x18),0x32cd,param_2);
      return;
    }
    if (iVar1 == 9) {
      *(undefined2 *)((int)this + 0x17c) = 1;
      FUN_0043fac0((void *)((int)this + -0x18),0x32cd,param_2);
      return;
    }
    if (iVar1 == 10) {
      if (*(int *)((int)this + 0x6a0) == 0) {
        *(undefined2 *)((int)this + 0x17c) = 1;
      }
      else {
        *(undefined2 *)((int)this + 0x17c) = 0;
      }
      FUN_00440050((void *)((int)this + -0x18),0x32cd,param_2);
    }
  }
  else {
    if (param_1 != 50000) goto LAB_00435c18;
    if (((((*(short *)((int)this + 0x318) == 0) &&
          (*(int *)(*(int *)((int)this + 0x1a0) + 0x3d0) == 5)) &&
         (*(int *)((int)this + 0x7d4) == 6)) &&
        ((*(int *)((int)this + 0x6a0) == 0 && (*(int *)(*(int *)((int)this + 0x740) + 0xd8) == 0))))
       && (iVar1 = FUN_00446bf0(s_m6_mouse_handle_0080569c), iVar1 == 0)) {
      FUN_0041d190((void *)((int)this + -0x18),s_db04058_00805694);
    }
    iVar1 = *(int *)(*(int *)((int)this + 0x1a0) + 0x25c);
    if (*(short *)(iVar1 + 0x24) == 0) {
      if (*(short *)(iVar1 + 0x26) != 0) {
        *(undefined2 *)(iVar1 + 0x24) = 1;
        *(undefined4 *)(iVar1 + 0x1c) = *(undefined4 *)(iVar1 + 0x1c);
        return;
      }
      DVar2 = GetTickCount();
      *(undefined2 *)(iVar1 + 0x24) = 1;
      *(DWORD *)(iVar1 + 0x1c) = DVar2 + (*(int *)(iVar1 + 0x20) - *(int *)(iVar1 + 0x18));
      return;
    }
  }
  return;
}


