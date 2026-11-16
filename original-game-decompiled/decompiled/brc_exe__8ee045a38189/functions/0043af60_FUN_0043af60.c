
/* ==== FUN_0043af60 @ 0043af60 ==== 
 * signature: undefined __thiscall FUN_0043af60(void * this, LPCSTR param_1)
 * body: 0043af60-0043b43e
 */

void __thiscall FUN_0043af60(void *this,LPCSTR param_1)

{
  short sVar1;
  int iVar2;
  int *piVar3;
  char *pcVar4;
  
  OutputDebugStringA(s_TNScriptEnded___00805e14);
  OutputDebugStringA(param_1);
  OutputDebugStringA(&DAT_008002d0);
  iVar2 = __strcmpi(param_1,s_dismount_00804c04);
  if (iVar2 == 0) {
    FUN_00434e40(this);
    if (*(short *)((int)this + 0x444) == 0) goto LAB_0043b35c;
  }
  else {
    iVar2 = __strcmpi(param_1,s_FeedApple_00805688);
    if (iVar2 != 0) {
      iVar2 = __strcmpi(param_1,s_HorseAmb_00804bec);
      if (iVar2 == 0) {
        if (*(short *)((int)this + 0x476) != 0) {
          FUN_00447270(this,s_TMoment2_00804bf8);
        }
        goto LAB_0043b35c;
      }
      iVar2 = __strcmpi(param_1,s_LookLeft_00804cf8);
      if (iVar2 != 0) {
        iVar2 = __strcmpi(param_1,s_mount_00805bc8);
        if (iVar2 != 0) {
          iVar2 = __strcmpi(param_1,s_PagerDelay_00804bcc);
          if (iVar2 == 0) {
            FUN_0041de10((int)this);
            goto LAB_0043b35c;
          }
          iVar2 = __strcmpi(param_1,s_runOff_00804c30);
          if (iVar2 == 0) {
            if (*(short *)((int)this + 0x332) != 0) {
              *(undefined2 *)((int)this + 0x332) = 0;
              FUN_00447270(this,s_RunOn_00805bd0);
              goto LAB_0043b35c;
            }
          }
          else {
            iVar2 = __strcmpi(param_1,s_RunLeft_00804bc4);
            if ((iVar2 != 0) && (iVar2 = __strcmpi(param_1,s_RunRight_00804c38), iVar2 != 0)) {
              iVar2 = __strcmpi(param_1,s_runOn_00804d0c);
              if (iVar2 != 0) {
                iVar2 = __strcmpi(param_1,s_TMoment2_00804bf8);
                if (iVar2 != 0) {
                  iVar2 = __strcmpi(param_1,&DAT_00805df4);
                  if (iVar2 == 0) {
                    *(undefined4 *)((int)this + 0x4b0) = *(undefined4 *)((int)this + 0x4ac);
                    if (*(short *)((int)this + 0x334) == 0) {
                      if (*(int *)((int)this + 0x4b4) == 2) {
                        FUN_00447590(this,(int *)s_WalkAmb_00805bb8);
                        FUN_00447590(this,(int *)s_HorseAmb_00804bec);
                        FUN_00447270(this,s_TMoment2_00804bf8);
                      }
                      else if (*(short *)((int)this + 0x444) != 0) {
                        FUN_00447270(this,s_WalkAmb_00805bb8);
                      }
                    }
                    else {
                      *(undefined2 *)((int)this + 0x334) = 0;
                      *(undefined2 *)((int)this + 0x4a4) = 1;
                      FUN_00447270(this,s_mount_00805bc8);
                    }
                  }
                  else {
                    iVar2 = __strcmpi(param_1,s_WalkBack_00804be0);
                    if (iVar2 == 0) {
                      (**(code **)(**(int **)((int)this + 0x1b8) + 0x44))
                                ("applesort" + DAT_0080a0e0 * 0x80,1);
                    }
                  }
                  goto LAB_0043b35c;
                }
                sVar1 = *(short *)((int)this + 0x444);
                *(undefined2 *)((int)this + 0x476) = 0;
                goto joined_r0x0043b27f;
              }
              iVar2 = *(int *)((int)this + 0x1b8);
              if (*(short *)(iVar2 + 0x3c0) == 0) {
                if (*(int *)(iVar2 + 0x3ac) == 0) {
                  FUN_0041d230(this,s_db9013_00805dfc);
                  piVar3 = (int *)(*(int *)((int)this + 0x1b8) + 0x3ac);
                  *piVar3 = *piVar3 + 1;
                }
                else if (*(int *)(iVar2 + 0x3d0) == 0xb) {
                  pcVar4 = s_db0453_00803774;
                  goto LAB_0043b232;
                }
              }
              else if (*(short *)((int)this + 0x6c8) == 0) {
                if (*(int *)(iVar2 + 0x3ac) < 2) {
                  FUN_0041d230(this,s_db9013_00805dfc);
                  piVar3 = (int *)(*(int *)((int)this + 0x1b8) + 0x3ac);
                  *piVar3 = *piVar3 + 1;
                }
                pcVar4 = s_db02001_00803938;
LAB_0043b232:
                FUN_0041d230(this,pcVar4);
              }
              else {
                *(undefined4 *)(iVar2 + 0x3d0) = *(undefined4 *)(iVar2 + 0x3d8);
                *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3d4) =
                     *(undefined4 *)(*(int *)((int)this + 0x1b8) + 0x3dc);
                *(undefined2 *)(*(int *)((int)this + 0x1b8) + 0x3c0) = 0;
                *(undefined2 *)((int)this + 0x6c8) = 0;
                if (*(int *)(*(int *)((int)this + 0x1b8) + 0x3d0) == 0x11) {
                  FUN_0041d250(this,s_db9061_00805e0c);
                }
                else {
                  FUN_0041d250(this,s_db9062_00805e04);
                }
              }
              if (*(int *)((int)this + 0x468) == 0) {
                FUN_0043b680(this,0);
              }
              else {
                FUN_00447270(this,s_Ambient_00804d04);
              }
              goto LAB_0043b35c;
            }
            FUN_0043b680(this,0xc);
          }
          FUN_00432f30(this);
          goto LAB_0043b35c;
        }
        if (*(short *)((int)this + 0x336) != 0) {
          *(undefined2 *)((int)this + 0x336) = 0;
          FUN_00447270(this,s_RunOff_00805bc0);
          goto LAB_0043b35c;
        }
      }
      if (*(short *)((int)this + 0x444) != 0) {
        piVar3 = FUN_00434cd0(this,s_ambientBarbie_00802c78);
        *(int **)((int)this + 0x468) = piVar3;
        piVar3 = FUN_00434cd0(this,(&PTR_s_ambientPal_00805868)
                                   [*(int *)(*(int *)((int)this + 0x1b8) + 0x280)]);
        *(int **)((int)this + 0x46c) = piVar3;
        *(undefined4 *)(*(int *)((int)this + 0x468) + 0x11c) = 10000;
        *(undefined4 *)(*(int *)((int)this + 0x46c) + 0x11c) = 10000;
        FUN_00447270(this,s_Ambient_00804d04);
      }
      goto LAB_0043b35c;
    }
    sVar1 = *(short *)((int)this + 0x444);
joined_r0x0043b27f:
    if (sVar1 == 0) {
      FUN_0043b680(this,8);
      goto LAB_0043b35c;
    }
  }
  FUN_00447270(this,s_WalkAmb_00805bb8);
  FUN_00447270(this,s_HorseAmb_00804bec);
LAB_0043b35c:
  iVar2 = *(int *)(*(int *)((int)this + 0x1b8) + 0x3d0);
  if (iVar2 == 0) {
    FUN_00441550(this,param_1);
    FUN_0041db80(this,param_1);
    return;
  }
  if (iVar2 == 2) {
    FUN_00441f30(this,param_1);
    FUN_0041db80(this,param_1);
    return;
  }
  if (iVar2 == 3) {
    FUN_00442bf0(this,param_1);
    FUN_0041db80(this,param_1);
    return;
  }
  if (iVar2 == 4) {
    FUN_00443220(this,param_1);
    FUN_0041db80(this,param_1);
    return;
  }
  if (iVar2 == 5) {
    FUN_00444370(this,param_1);
    FUN_0041db80(this,param_1);
    return;
  }
  if (iVar2 == 9) {
    FUN_0043f920(this,param_1);
    FUN_0041db80(this,param_1);
    return;
  }
  if (iVar2 == 0xe) {
    FUN_00445620(this,param_1);
    FUN_0041db80(this,param_1);
    return;
  }
  if (iVar2 == 7) {
    FUN_00444990();
  }
  FUN_0041db80(this,param_1);
  return;
}


