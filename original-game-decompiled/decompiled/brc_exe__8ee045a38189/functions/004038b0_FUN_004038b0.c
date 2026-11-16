
/* ==== FUN_004038b0 @ 004038b0 ==== 
 * signature: undefined __stdcall FUN_004038b0(int * param_1, undefined4 param_2)
 * body: 004038b0-004039c6
 */

void FUN_004038b0(int *param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = param_1[1];
  iVar2 = param_1[3];
  switch(param_2) {
  case 0:
    (**(code **)(*param_1 + 4))(iVar1,0x42340000,iVar2);
    return;
  case 1:
    (**(code **)(*param_1 + 4))(iVar1,0x42900000,iVar2);
    return;
  case 2:
    (**(code **)(*param_1 + 4))(iVar1,0x42ca0000,iVar2);
    return;
  case 3:
    (**(code **)(*param_1 + 4))(iVar1,0x43030000,iVar2);
    return;
  case 4:
    (**(code **)(*param_1 + 4))(iVar1,0x431f0000,iVar2);
    return;
  case 5:
    (**(code **)(*param_1 + 4))(iVar1,0x433c0000,iVar2);
    return;
  case 6:
    (**(code **)(*param_1 + 4))(iVar1,0x43590000,iVar2);
    return;
  case 7:
    (**(code **)(*param_1 + 4))(iVar1,0x43740000,iVar2);
    return;
  case 8:
    (**(code **)(*param_1 + 4))(iVar1,0x43888000,iVar2);
    return;
  case 9:
    (**(code **)(*param_1 + 4))(iVar1,0x43978000,iVar2);
  }
  return;
}


