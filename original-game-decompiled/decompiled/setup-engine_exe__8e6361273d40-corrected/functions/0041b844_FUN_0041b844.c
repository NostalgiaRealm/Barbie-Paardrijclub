
/* ==== FUN_0041b844 @ 0041b844 ==== 
 * signature: HBITMAP __register FUN_0041b844(HANDLE param_1, int * param_2, char param_3)
 * body: 0041b844-0041b8f2
 */

HBITMAP FUN_0041b844(HANDLE param_1,int *param_2,char param_3)

{
  HBITMAP pHVar1;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar2;
  undefined1 local_38 [24];
  HDC local_20;
  HDC local_1c;
  HDC local_18;
  HBITMAP local_14;
  int local_10;
  int local_c;
  HANDLE local_8;
  
  local_10 = *param_2;
  local_c = param_2[1];
  local_8 = param_1;
  local_1c = CreateCompatibleDC((HDC)0x0);
  local_20 = CreateCompatibleDC((HDC)0x0);
  GetObjectA(local_8,0x18,local_38);
  if (param_3 != '\0') {
    local_14 = CreateBitmap(local_10,local_c,1,1,(void *)0x0);
    pHVar1 = (HBITMAP)FUN_0041b8fa();
    return pHVar1;
  }
  local_18 = GetDC((HWND)0x0);
  if (local_18 == (HDC)0x0) {
    FUN_0041b82c(0,extraout_EDX);
  }
  uVar2 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffffb0;
  local_14 = CreateCompatibleBitmap(local_18,local_10,local_c);
  if (local_14 == (HBITMAP)0x0) {
    FUN_0041b82c(0,extraout_EDX_00);
  }
  *in_FS_OFFSET = uVar2;
  pHVar1 = (HBITMAP)ReleaseDC((HWND)0x0,local_18);
  return pHVar1;
}


