
/* ==== FUN_0043a040 @ 0043a040 ==== 
 * signature: undefined __fastcall FUN_0043a040(void * param_1)
 * body: 0043a040-0043a16b
 */

void __fastcall FUN_0043a040(void *param_1)

{
  int iVar1;
  char *pcVar2;
  
  iVar1 = FUN_00447220(s_RunOn_00805bd0);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_00447220(s_mount_00805bc8);
  if (iVar1 != 0) {
    return;
  }
  iVar1 = FUN_00447220(s_dismount_00804c04);
  if (iVar1 != 0) {
    return;
  }
  if (*(short *)((int)param_1 + 0x4a4) != 0) {
    iVar1 = FUN_00447220(s_RunOff_00805bc0);
    if (iVar1 == 0) {
      iVar1 = FUN_00447220(s_Ambient_00804d04);
      if (iVar1 != 0) {
        FUN_00447590(param_1,(int *)s_Ambient_00804d04);
      }
      FUN_00447270(param_1,s_dismount_00804c04);
      *(undefined4 *)((int)param_1 + 0x4b0) = 2;
      *(undefined4 *)((int)param_1 + 0x4b4) = 1;
      *(undefined2 *)((int)param_1 + 0x4a4) = 0;
      return;
    }
    *(undefined2 *)((int)param_1 + 0x332) = 1;
    return;
  }
  iVar1 = FUN_00446bf0(s_barbieWalkOutside_008015e4);
  if (iVar1 != 0) {
    if (*(int *)((int)param_1 + 0x4b4) != 1) {
      FUN_0043c280(param_1);
      return;
    }
    iVar1 = FUN_00447220(s_WalkAmb_00805bb8);
    if (iVar1 == 0) {
      iVar1 = FUN_00447220(s_WalkLookLeft_00805ba8);
      if (iVar1 == 0) {
        iVar1 = FUN_00447220(s_WalkBack_00804be0);
        if (iVar1 == 0) goto LAB_0043a14c;
        pcVar2 = s_WalkBack_00804be0;
      }
      else {
        pcVar2 = s_WalkLookLeft_00805ba8;
      }
    }
    else {
      pcVar2 = s_WalkAmb_00805bb8;
    }
    FUN_00447590(param_1,(int *)pcVar2);
  }
LAB_0043a14c:
  FUN_00447270(param_1,s_mount_00805bc8);
  *(undefined2 *)((int)param_1 + 0x4a4) = 1;
  return;
}


