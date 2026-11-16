
/* ==== TWinControl.message_71 @ 00417628 ==== 
 * signature: undefined __register TWinControl.message_71(int * param_1, int param_2)
 * body: 00417628-004176b5
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_71
 */

/* Independently verified entry; input bytes unchanged. Evidence: TWinControl.message_71 */

void TWinControl_message_71(int *param_1,int param_2)

{
  bool bVar1;
  bool bVar2;
  BOOL BVar3;
  
  if ((((*(char *)((int)param_1 + 0xc5) == '\0') || ((*(byte *)(param_1 + 0xd) & 0x10) == 0)) ||
      (param_1[8] == 0)) || ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 8) != 0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  if ((*(uint *)(*(int *)(param_2 + 8) + 0x18) & 3) != 3) {
    BVar3 = IsWindowVisible((HWND)param_1[0x30]);
    if (BVar3 != 0) {
      bVar1 = true;
      goto LAB_00417678;
    }
  }
  bVar1 = false;
LAB_00417678:
  if ((bool)(bVar1 & bVar2)) {
    FUN_004185ec((int)param_1);
  }
  FUN_00418858((int)param_1);
  (**(code **)(*param_1 + -0x10))(param_1,param_2);
  if ((bVar2) && ((bVar1 || ((*(byte *)(*(int *)(param_2 + 8) + 0x18) & 0xc0) != 0)))) {
    FUN_004185ec((int)param_1);
  }
  return;
}


