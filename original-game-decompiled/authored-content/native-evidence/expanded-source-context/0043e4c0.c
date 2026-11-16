
void __thiscall FUN_0043e4c0(void *this,int param_1)

{
  int iVar1;
  int *piVar2;
  
  if (*(short *)((int)this + 0x204) == 0) {
    iVar1 = *(int *)(*(int *)(param_1 + 8) + 0x11c);
    if (iVar1 < 0x2713) {
      if (iVar1 == 0x2712) {
        if (DAT_00806020 == 0) {
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x314) == 0) {
LAB_0043e707:
            *(undefined2 *)((int)this + 0x204) = 1;
            FUN_0041d190(this,s_db9011_008005a4);
            return;
          }
          iVar1 = FUN_00447220(s_dismount_00804c04);
          if (iVar1 == 0) {
            iVar1 = FUN_00447220(s_mount_00805bc8);
            if (iVar1 == 0) {
              iVar1 = FUN_00447220(s_runOff_00804c30);
              if (iVar1 == 0) {
                *(undefined4 *)((int)this + 0x1f8) = 0x16;
                if (true) {
                  FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_trailsign_00800464,-1,0,0,1,0,0x70,
                               0xffff,0,0);
                }
                if (*(short *)((int)this + 0x1fe) == 0) {
LAB_0043e5f7:
                  *(undefined2 *)((int)this + 0x200) = 1;
                  *(undefined2 *)((int)this + 0x1fe) = 1;
                  FUN_00447270(this,s_mount_00805bc8);
                  return;
                }
                iVar1 = FUN_00447220(s_RunOff_00805bc0);
                if (iVar1 == 0) {
                  FUN_00447530(this);
                  FUN_0043eff0(*(int **)((int)this + 0x1dc));
                  FUN_0043eff0(*(int **)((int)this + 0x1e0));
                  FUN_0043efb0(*(int **)((int)this + 0x1e8));
                  FUN_0043efb0(*(int **)((int)this + 0x1ec));
                  piVar2 = *(int **)((int)this + 0x1f0);
LAB_0043e7f5:
                  FUN_0043efb0(piVar2);
                  FUN_00447270(this,s_runOff_00804c30);
                  return;
                }
              }
            }
          }
        }
      }
      else if (iVar1 == 10000) {
        if (DAT_00806020 == 0) {
          iVar1 = FUN_00447220(s_dismount_00804c04);
          if (iVar1 == 0) {
            iVar1 = FUN_00447220(s_mount_00805bc8);
            if (iVar1 == 0) {
              iVar1 = FUN_00447220(s_runOff_00804c30);
              if (iVar1 == 0) {
                if (*(short *)((int)this + 0x1fe) != 0) {
                  FUN_0043eff0(*(int **)((int)this + 0x1dc));
                  FUN_0043eff0(*(int **)((int)this + 0x1e0));
                  FUN_0043efb0(*(int **)((int)this + 0x1e8));
                  FUN_0043efb0(*(int **)((int)this + 0x1ec));
                  FUN_0043efb0(*(int **)((int)this + 0x1f0));
                  FUN_00447530(this);
                  FUN_00447270(this,s_dismount_00804c04);
                  *(undefined2 *)((int)this + 0x1fe) = 0;
                  return;
                }
                FUN_00447270(this,s_mount_00805bc8);
                *(undefined2 *)((int)this + 0x1fe) = 1;
                return;
              }
            }
          }
        }
      }
      else {
        if (iVar1 != 0x2711) goto LAB_0043e81b;
        if (DAT_00806020 == 0) {
          if (*(short *)(*(int *)((int)this + 0x1b8) + 0x314) == 0) goto LAB_0043e707;
          iVar1 = FUN_00447220(s_dismount_00804c04);
          if (iVar1 == 0) {
            iVar1 = FUN_00447220(s_mount_00805bc8);
            if (iVar1 == 0) {
              iVar1 = FUN_00447220(s_runOff_00804c30);
              if (iVar1 == 0) {
                *(undefined4 *)((int)this + 0x1f8) = 0x14;
                if (true) {
                  FUN_0044c2a0(*(void **)((int)this + 0x1b8),s_trailsign_00800464,-1,0,0,1,0,0x70,
                               0xffff,0,0);
                }
                if (*(short *)((int)this + 0x1fe) == 0) goto LAB_0043e5f7;
                iVar1 = FUN_00447220(s_RunOff_00805bc0);
                if (iVar1 == 0) {
                  FUN_00447530(this);
                  FUN_0043eff0(*(int **)((int)this + 0x1dc));
                  FUN_0043eff0(*(int **)((int)this + 0x1e0));
                  FUN_0043efb0(*(int **)((int)this + 0x1e8));
                  FUN_0043efb0(*(int **)((int)this + 0x1ec));
                  piVar2 = *(int **)((int)this + 0x1f0);
                  goto LAB_0043e7f5;
                }
              }
            }
          }
        }
      }
    }
    else {
      if (iVar1 != 0x2713) {
        if (iVar1 == 0x32cf) {
          FUN_0041d190(this,s_db04106_00806320);
          return;
        }
LAB_0043e81b:
        FUN_0041c290(this,param_1);
        return;
      }
      FUN_0041d190(this,s_db0197_00804bd8);
      FUN_00446d50(*(int *)((int)this + 0x1d0));
      *(undefined4 *)((int)this + 0x1d0) = 0;
      if (*(undefined4 **)((int)this + 0x1d4) != (undefined4 *)0x0) {
        (**(code **)**(undefined4 **)((int)this + 0x1d4))(1);
        if (*(undefined4 **)((int)this + 0x1d8) != (undefined4 *)0x0) {
          (**(code **)**(undefined4 **)((int)this + 0x1d8))(1);
        }
        *(undefined4 *)((int)this + 0x1d4) = 0;
        *(undefined4 *)((int)this + 0x1d8) = 0;
      }
    }
  }
  return;
}
