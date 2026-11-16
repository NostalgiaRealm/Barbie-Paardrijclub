
/* ==== FUN_0043c280 @ 0043c280 ==== 
 * signature: undefined __fastcall FUN_0043c280(void * param_1)
 * body: 0043c280-0043c3f7
 */

void __fastcall FUN_0043c280(void *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  char *pcVar4;
  
  iVar1 = FUN_00447220(&DAT_00805df4);
  if (iVar1 != 0) {
    return;
  }
  piVar2 = FUN_00434cd0(param_1,s_barbieWalkOutside_008015e4);
  *(int **)((int)param_1 + 0x450) = piVar2;
  if (*(int *)((int)param_1 + 0x4b0) == 2) {
    (**(code **)(*piVar2 + 4))(0xc3070000,0,0x42c80000);
  }
  switch(*(undefined4 *)((int)param_1 + 0x4b4)) {
  case 0:
    *(undefined4 *)((int)param_1 + 0x4ac) = 1;
    *(undefined4 *)((int)param_1 + 0x4a8) = 0;
    break;
  case 2:
    *(undefined4 *)((int)param_1 + 0x4ac) = 0;
    *(undefined4 *)((int)param_1 + 0x4a8) = 0;
    break;
  case 3:
    *(undefined4 *)((int)param_1 + 0x4ac) = 0;
    *(undefined4 *)((int)param_1 + 0x4a8) = 1;
    break;
  case 4:
    *(undefined4 *)((int)param_1 + 0x4ac) = 0;
    *(undefined4 *)((int)param_1 + 0x4a8) = 2;
  }
  iVar1 = FUN_00447220(s_WalkAmb_00805bb8);
  if (iVar1 == 0) {
    iVar1 = FUN_00447220(s_WalkLookLeft_00805ba8);
    if (iVar1 == 0) {
      iVar1 = FUN_00447220(s_WalkBack_00804be0);
      if (iVar1 == 0) {
        iVar1 = FUN_00447220(s_TMoment2_00804bf8);
        if (iVar1 == 0) {
          iVar1 = FUN_00447220(s_FeedApple_00805688);
          if (iVar1 == 0) goto LAB_0043c393;
          pcVar4 = s_FeedApple_00805688;
        }
        else {
          pcVar4 = s_TMoment2_00804bf8;
        }
      }
      else {
        pcVar4 = s_WalkBack_00804be0;
      }
    }
    else {
      pcVar4 = s_WalkLookLeft_00805ba8;
    }
  }
  else {
    pcVar4 = s_WalkAmb_00805bb8;
  }
  FUN_00447590(param_1,(int *)pcVar4);
LAB_0043c393:
  *(undefined2 *)((int)param_1 + 0x334) = 1;
  FUN_00447270(param_1,&DAT_00805df4);
  if (*(int *)((int)param_1 + 0x4ac) == 0) {
    iVar1 = *(int *)((int)param_1 + 0x4a8);
    iVar3 = *(int *)((int)param_1 + 0x4b4) + -1;
    *(int *)((int)param_1 + 0x4b4) = iVar3;
    if (0 < iVar1) {
      do {
        iVar3 = iVar3 + -1;
        iVar1 = iVar1 + -1;
      } while (iVar1 != 0);
      *(int *)((int)param_1 + 0x4b4) = iVar3;
      return;
    }
  }
  else {
    iVar1 = *(int *)((int)param_1 + 0x4a8);
    iVar3 = *(int *)((int)param_1 + 0x4b4) + 1;
    *(int *)((int)param_1 + 0x4b4) = iVar3;
    if (0 < iVar1) {
      do {
        iVar3 = iVar3 + 1;
        iVar1 = iVar1 + -1;
        *(int *)((int)param_1 + 0x4b4) = iVar3;
      } while (iVar1 != 0);
    }
  }
  return;
}


