
/* ==== FUN_0041c222 @ 0041c222 ==== 
 * signature: undefined __register FUN_0041c222(undefined4 * param_1, undefined4 param_2, int param_3)
 * body: 0041c222-0041c223
 */

void FUN_0041c222(undefined4 *param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  HDC hdc;
  undefined4 extraout_EDX;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined4 uStack_90;
  code *pcStack_8c;
  undefined1 *puStack_88;
  
  puStack_88 = (undefined1 *)0x41c247;
  puVar1 = FUN_00406cec(param_3 << 4);
  pcStack_8c = thunk_FUN_004030e8;
  uStack_90 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_90;
  puStack_88 = &stack0xfffffffc;
  (**(code **)*param_1)(param_1,puVar1,param_3 << 4);
  GetSystemMetrics(0xb);
  GetSystemMetrics(0xc);
  hdc = GetDC((HWND)0x0);
  if (hdc == (HDC)0x0) {
    FUN_0041b82c(0,extraout_EDX);
  }
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff64;
  GetDeviceCaps(hdc,0xe);
  GetDeviceCaps(hdc,0xc);
  *in_FS_OFFSET = uVar2;
  ReleaseDC((HWND)0x0,hdc);
  return;
}


