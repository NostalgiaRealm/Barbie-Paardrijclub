
/* ==== FUN_0043c1e0 @ 0043c1e0 ==== 
 * signature: undefined __fastcall FUN_0043c1e0(void * param_1)
 * body: 0043c1e0-0043c272
 */

void __fastcall FUN_0043c1e0(void *param_1)

{
  int iVar1;
  char *pcVar2;
  
  *(undefined2 *)((int)param_1 + 0x336) = 1;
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
        if (iVar1 == 0) goto LAB_0043c253;
        pcVar2 = s_WalkLookBack_00805e8c;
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
LAB_0043c253:
  FUN_00447270(param_1,s_mount_00805bc8);
  *(undefined2 *)((int)param_1 + 0x4a4) = 1;
  return;
}


