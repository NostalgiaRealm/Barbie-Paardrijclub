
/* ==== FUN_0041bdd4 @ 0041bdd4 ==== 
 * signature: undefined __register FUN_0041bdd4(undefined4 * param_1, int * param_2, int * param_3, undefined4 param_4, DWORD param_5)
 * body: 0041bdd4-0041bf5e
 */

void FUN_0041bdd4(undefined4 *param_1,int *param_2,int *param_3,undefined4 param_4,DWORD param_5)

{
  int iVar1;
  BITMAPINFO *pbmih;
  HBITMAP pHVar2;
  undefined4 extraout_EDX;
  int iVar3;
  undefined4 extraout_EDX_00;
  uint uVar4;
  undefined4 *in_FS_OFFSET;
  undefined4 uVar5;
  undefined4 uStack_64;
  code *pcStack_60;
  undefined4 uStack_58;
  code *pcStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  code *pcStack_48;
  undefined1 *puStack_44;
  LONG local_30;
  undefined4 local_2c;
  uint local_28;
  HPALETTE local_24;
  BITMAPINFO *local_20;
  undefined4 *local_1c;
  HDC local_18;
  HWND local_14;
  ushort local_e;
  int *local_c;
  int *local_8;
  
  puStack_44 = (undefined1 *)0x41bdf6;
  local_c = param_3;
  local_8 = param_2;
  (**(code **)*param_1)(param_1,&local_30,8);
  if ((short)local_2c != 1) {
    puStack_44 = (undefined1 *)0x41be08;
    FUN_0041b814(param_5,extraout_EDX);
  }
  puStack_44 = (undefined1 *)0x41be11;
  iVar1 = FUN_0041b980(local_2c._2_2_);
  local_e = (short)iVar1 * 3;
  uVar4 = (uint)local_e;
  puStack_44 = (undefined1 *)0x41be26;
  pbmih = (BITMAPINFO *)FUN_00406cec(uVar4 + 0xf);
  pcStack_48 = thunk_FUN_004030e8;
  uStack_4c = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_4c;
  (pbmih->bmiHeader).biSize = param_5;
  (pbmih->bmiHeader).biWidth = local_30;
  (pbmih->bmiHeader).biHeight = local_2c;
  puStack_50 = (undefined1 *)0x41be56;
  puStack_44 = &stack0xfffffffc;
  local_20 = pbmih;
  (**(code **)*param_1)(param_1,&(pbmih->bmiHeader).biPlanes,uVar4);
  puStack_50 = (undefined1 *)0x41be5e;
  iVar1 = FUN_0041bd08((int)local_20);
  *local_c = iVar1;
  iVar1 = (uint)(ushort)(pbmih->bmiHeader).biWidth *
          (uint)*(ushort *)((int)&(pbmih->bmiHeader).biHeight + 2);
  iVar3 = iVar1 + 0x1f;
  if (iVar3 < 0) {
    iVar3 = iVar1 + 0x3e;
  }
  local_28 = (iVar3 >> 5) * 4 * (uint)*(ushort *)((int)&(pbmih->bmiHeader).biWidth + 2);
  puStack_50 = (undefined1 *)0x41be92;
  local_1c = FUN_00406cec(local_28);
  pcStack_54 = thunk_FUN_004030e8;
  uStack_58 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_58;
  puStack_50 = &stack0xfffffffc;
  (**(code **)*param_1)(param_1,local_1c,local_28);
  local_14 = GetFocus();
  pcStack_60 = (code *)0x41bec0;
  local_18 = GetDC(local_14);
  if (local_18 == (HDC)0x0) {
    FUN_0041b82c(0,extraout_EDX_00);
  }
  pcStack_60 = thunk_FUN_004030e8;
  uStack_64 = *in_FS_OFFSET;
  *in_FS_OFFSET = &uStack_64;
  local_24 = (HPALETTE)0x0;
  if (*local_c != 0) {
    local_24 = SelectPalette(local_18,(HPALETTE)*local_c,0);
    RealizePalette(local_18);
  }
  uVar5 = *in_FS_OFFSET;
  *in_FS_OFFSET = &stack0xffffff90;
  pHVar2 = CreateDIBitmap(local_18,(BITMAPINFOHEADER *)pbmih,4,local_1c,local_20,0);
  *local_8 = (int)pHVar2;
  if (*local_8 == 0) {
    FUN_0041b82c(local_8,local_8);
  }
  *in_FS_OFFSET = uVar5;
  if (local_24 != (HPALETTE)0x0) {
    SelectPalette(local_18,local_24,0);
  }
  return;
}


