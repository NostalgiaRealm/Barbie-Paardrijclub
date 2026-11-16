
/* ==== TNewCheckListBox.message_256 @ 0044c048 ==== 
 * signature: undefined __register TNewCheckListBox.message_256(int * param_1, int param_2)
 * body: 0044c048-0044c1d1
 * note: Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_256
 */

/* Independently verified entry; input bytes unchanged. Evidence: TNewCheckListBox.message_256 */

void TNewCheckListBox_message_256(int *param_1,int param_2)

{
  short sVar1;
  SHORT SVar2;
  HWND hWnd;
  int *piVar3;
  int iVar4;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 uVar5;
  byte bVar6;
  bool bVar7;
  UINT Msg;
  WPARAM WVar8;
  byte bVar9;
  LPARAM lParam;
  
  if (((char)param_1[0x5c] == '\0') || (*(short *)(param_2 + 4) == 0x20)) {
    TWinControl_message_256(param_1,param_2);
  }
  else {
    bVar6 = 1;
    sVar1 = *(short *)(param_2 + 4);
    if (sVar1 == 9) {
      SVar2 = GetKeyState(0x10);
      bVar7 = -1 < SVar2;
      bVar6 = 0;
    }
    else if ((ushort)(sVar1 - 0x25U) < 2) {
      bVar7 = false;
    }
    else {
      if (1 < (ushort)(sVar1 - 0x27U)) {
        if ((char)param_1[0x50] != '\0') {
          FUN_0044ab10(param_1,'\x01');
        }
        TWinControl_message_256(param_1,param_2);
        return;
      }
      bVar7 = true;
    }
    FUN_0044ab10(param_1,*(byte *)(param_1 + 0x50) ^ 1);
    lParam = 0;
    WVar8 = 0x10002;
    Msg = 0x127;
    hWnd = (HWND)FUN_004186b4(param_1);
    SendMessageA(hWnd,Msg,WVar8,lParam);
    if ((bVar6 == 0) && ((char)param_1[0x31] == '\0')) {
      WVar8 = 0xffffffff;
      uVar5 = extraout_ECX;
    }
    else {
      WVar8 = FUN_0044ad94(param_1,-2,bVar7,bVar6 ^ 1);
      uVar5 = extraout_ECX_00;
    }
    if ((int)WVar8 < 0) {
      piVar3 = (int *)0x0;
      if (bVar6 == 0) {
        piVar3 = FUN_0041fa44(param_1);
        uVar5 = extraout_ECX_01;
      }
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)param_1[8];
      }
      if (((piVar3 != (int *)0x0) &&
          (piVar3 = (int *)FUN_00418960(piVar3,(int)param_1,CONCAT31((int3)((uint)uVar5 >> 8),bVar7)
                                        ,bVar6,'\x01'), piVar3 != (int *)0x0)) &&
         (param_1 != piVar3)) {
        (**(code **)(*piVar3 + 0x78))();
        return;
      }
      iVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
      if (iVar4 == 0) {
        return;
      }
      if (bVar7 == false) {
        bVar9 = bVar6 ^ 1;
        iVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x10))();
        WVar8 = FUN_0044ad94(param_1,iVar4,0,bVar9);
      }
      else {
        WVar8 = FUN_0044ad94(param_1,-1,1,bVar6 ^ 1);
      }
    }
    FUN_0042c278(param_1,WVar8);
    iVar4 = (**(code **)(*(int *)param_1[0x3f] + 0x14))((int *)param_1[0x3f],WVar8);
    if ((*(char *)(iVar4 + 8) == '\x02' & bVar6) != 0) {
      FUN_0044bdf4(param_1,WVar8);
    }
  }
  return;
}


