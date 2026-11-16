
/* ==== TNewCheckListBox.message_45082 @ 00449c8c ==== 
 * signature: undefined __register TNewCheckListBox.message_45082(int * param_1, undefined4 param_2, undefined4 param_3)
 * body: 00449c8c-00449d68
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_45082
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_45082 */

void TNewCheckListBox_message_45082(int *param_1,undefined4 param_2,undefined4 param_3)

{
  SHORT SVar1;
  WPARAM WVar2;
  int iVar3;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  bool bVar4;
  byte bVar5;
  
  if (((char)param_1[0x5c] == '\0') || ((char)param_1[0x53] == '\0')) goto LAB_00449d5c;
  SVar1 = GetKeyState(1);
  param_3 = extraout_ECX;
  if (SVar1 < 0) goto LAB_00449d5c;
  SVar1 = GetKeyState(9);
  if (SVar1 < 0) {
    bVar5 = 0;
    SVar1 = GetKeyState(0x10);
    bVar4 = -1 < SVar1;
  }
  else {
    SVar1 = GetKeyState(0x26);
    if (-1 < SVar1) {
      SVar1 = GetKeyState(0x25);
      if (-1 < SVar1) {
        SVar1 = GetKeyState(0x28);
        if (-1 < SVar1) {
          SVar1 = GetKeyState(0x27);
          if (-1 < SVar1) {
            bVar5 = 0;
            bVar4 = true;
            goto LAB_00449d1a;
          }
        }
        bVar5 = 1;
        bVar4 = true;
        goto LAB_00449d1a;
      }
    }
    bVar5 = 1;
    bVar4 = false;
  }
LAB_00449d1a:
  if (bVar4) {
    WVar2 = FUN_0044ad94(param_1,-1,1,bVar5 ^ 1);
    FUN_0042c278(param_1,WVar2);
    param_3 = extraout_ECX_00;
  }
  else {
    bVar5 = bVar5 ^ 1;
    iVar3 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
    WVar2 = FUN_0044ad94(param_1,iVar3,0,bVar5);
    FUN_0042c278(param_1,WVar2);
    param_3 = extraout_ECX_01;
  }
LAB_00449d5c:
  TWinControl_message_45082(param_1,param_2,param_3);
  return;
}


