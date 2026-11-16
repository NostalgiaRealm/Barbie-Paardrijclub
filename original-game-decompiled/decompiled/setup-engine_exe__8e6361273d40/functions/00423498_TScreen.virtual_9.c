
/* ==== TScreen.virtual_9 @ 00423498 ==== 
 * signature: int __register TScreen.virtual_9(int param_1, undefined4 param_2, int * param_3)
 * body: 00423498-0042352f
 * note: Independently verified entry; input bytes unchanged. Evidence: TScreen.virtual_9
 */

/* Independently verified entry; input bytes unchanged. Evidence: TScreen.virtual_9 */

int TScreen_virtual_9(int param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  HDC hdc;
  int iVar2;
  int *extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_ECX_01;
  undefined4 extraout_ECX_02;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 *in_FS_OFFSET;
  undefined4 in_stack_ffffffe0;
  undefined4 in_stack_ffffffe4;
  
  if ((char)param_2 != '\0') {
    param_1 = FUN_00402db4(param_1,param_2,param_3,in_stack_ffffffe0,in_stack_ffffffe4);
    param_3 = extraout_ECX;
    param_2 = extraout_EDX;
  }
  TComponent_virtual_9(param_1,0,param_3);
  FUN_0042360c(param_1);
  uVar1 = FUN_00402bb4(0x40ac50,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),extraout_ECX_00);
  *(undefined4 *)(param_1 + 0x20) = uVar1;
  uVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),extraout_ECX_01);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  uVar1 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),extraout_ECX_02);
  *(undefined4 *)(param_1 + 0x30) = uVar1;
  hdc = GetDC((HWND)0x0);
  EnumFontsA(hdc,(LPCSTR)0x0,FUN_00423438,*(LPARAM *)(param_1 + 0x20));
  iVar2 = GetDeviceCaps(hdc,0x5a);
  *(int *)(param_1 + 0x24) = iVar2;
  ReleaseDC((HWND)0x0,hdc);
  if ((char)param_2 != '\0') {
    *in_FS_OFFSET = in_stack_ffffffe0;
  }
  return param_1;
}


