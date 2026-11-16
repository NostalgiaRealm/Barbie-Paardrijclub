
/* ==== FUN_0043b440 @ 0043b440 ==== 
 * signature: undefined __thiscall FUN_0043b440(void * this, LPCSTR param_1)
 * body: 0043b440-0043b5b2
 */

void __thiscall FUN_0043b440(void *this,LPCSTR param_1)

{
  int iVar1;
  
  OutputDebugStringA(s_TNScrPreempted__00805e30);
  OutputDebugStringA(param_1);
  OutputDebugStringA(&DAT_008002d0);
  iVar1 = __strcmpi(param_1,s_Ambient_00804d04);
  if (iVar1 == 0) {
    if (*(short *)((int)this + 0x446) != 0) {
      FUN_0043b680(this,0);
      FUN_00448910(param_1);
      return;
    }
    *(undefined2 *)((int)this + 0x446) = 1;
    FUN_0043b680(this,0xc);
    FUN_00448910(param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_FeedApple_00805688);
  if (iVar1 == 0) {
    FUN_00447270(this,s_HorseAmb_00804bec);
    FUN_00448910(param_1);
    return;
  }
  iVar1 = __strcmpi(param_1,s_LookLeft_00804cf8);
  if (iVar1 == 0) {
    if (*(short *)((int)this + 0x444) == 0) {
      FUN_0043b680(this,0);
      FUN_00448910(param_1);
      return;
    }
  }
  else {
    iVar1 = __strcmpi(param_1,s_Mount_00805e28);
    if (iVar1 != 0) {
      iVar1 = __strcmpi(param_1,s_TMoment2_00804bf8);
      if (iVar1 == 0) {
        *(undefined2 *)((int)this + 0x476) = 0;
        if (*(short *)((int)this + 0x444) != 0) {
          FUN_00447270(this,s_WalkAmb_00805bb8);
          FUN_00447270(this,s_HorseAmb_00804bec);
          FUN_00448910(param_1);
          return;
        }
        FUN_0043b680(this,8);
        FUN_00448910(param_1);
        return;
      }
      iVar1 = __strcmpi(param_1,&DAT_00805df4);
      if (iVar1 != 0) goto LAB_0043b5a5;
      *(undefined2 *)((int)this + 0x334) = 0;
    }
    *(undefined2 *)((int)this + 0x336) = 0;
  }
LAB_0043b5a5:
  FUN_00448910(param_1);
  return;
}


