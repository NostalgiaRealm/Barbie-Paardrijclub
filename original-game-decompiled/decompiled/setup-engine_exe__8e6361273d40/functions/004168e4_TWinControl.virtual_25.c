
/* ==== TWinControl.virtual_25 @ 004168e4 ==== 
 * signature: undefined __register TWinControl.virtual_25(int * param_1)
 * body: 004168e4-00416a23
 * note: Independently verified entry; input bytes unchanged. Evidence: TWinControl.virtual_25,TCustomControl.virtual_25,THintWindow.virtual_25,TButtonControl.virtual_25,TCustomPanel.virtual_25,TPanel.virtual_25,TPage.virtual_25,TNotebook.virtual_25,TNewStaticText.virtual_25
 */

/* Independently verified entry; input bytes unchanged. Evidence:
   TWinControl.virtual_25,TCustomControl.virtual_25,THintWindow.virtual_25,TButtonControl.virtual_25,TCustomPanel.virtual_25,TPanel.virtual_25,TPage.virtual_25,TNotebook.virtual_25,TNewStaticText.virtual_25
    */

void TWinControl_virtual_25(int *param_1)

{
  ATOM AVar1;
  undefined4 uVar2;
  BOOL BVar3;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 uVar4;
  undefined1 auStack_c0 [7];
  byte bStack_b9;
  int iStack_a4;
  WNDCLASSA WStack_9c;
  CHAR aCStack_74 [64];
  tagWNDCLASSA tStack_34;
  int iStack_c;
  undefined1 uStack_8;
  
  (**(code **)(*param_1 + 0x5c))(param_1,auStack_c0);
  if ((iStack_a4 == 0) && ((bStack_b9 & 0x40) != 0)) {
    iStack_c = param_1[2];
    uStack_8 = 0xb;
    uVar2 = FUN_004093a8(0x412ee0,CONCAT31((int3)((uint)extraout_EDX >> 8),1),0xf02f,0,&iStack_c);
    FUN_004031a0(uVar2);
  }
  param_1[0x2b] = (int)WStack_9c.lpfnWndProc;
  BVar3 = GetClassInfoA(DAT_0047e014,aCStack_74,&tStack_34);
  if ((BVar3 == 0) || (tStack_34.lpfnWndProc != FUN_00413b10)) {
    if (BVar3 != 0) {
      UnregisterClassA(aCStack_74,DAT_0047e014);
    }
    WStack_9c.lpfnWndProc = FUN_00413b10;
    WStack_9c.hInstance = DAT_0047e014;
    WStack_9c.lpszClassName = aCStack_74;
    AVar1 = RegisterClassA(&WStack_9c);
    if (AVar1 == 0) {
      uVar2 = FUN_00409338(0x412e9c,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),0xf02c);
      FUN_004031a0(uVar2);
    }
  }
  DAT_0047b2d8 = param_1;
  (**(code **)(*param_1 + 0x60))(param_1,auStack_c0);
  if (param_1[0x30] == 0) {
    uVar2 = FUN_00409338(0x412e9c,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),0xf02d);
    FUN_004031a0(uVar2);
  }
  FUN_00407bf0(param_1[0x10]);
  param_1[0x10] = 0;
  FUN_00418858((int)param_1);
  uVar4 = 1;
  uVar2 = FUN_0041a6bc(param_1[0x11]);
  FUN_00415714(param_1,0x30,uVar2,uVar4);
  return;
}


