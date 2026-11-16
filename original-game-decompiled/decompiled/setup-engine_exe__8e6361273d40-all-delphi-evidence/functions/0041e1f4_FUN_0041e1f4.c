
/* ==== FUN_0041e1f4 @ 0041e1f4 ==== 
 * signature: undefined __register FUN_0041e1f4(void)
 * body: 0041e1f4-0041e2d4
 */

void FUN_0041e1f4(void)

{
  HDC hdc;
  int iVar1;
  undefined2 extraout_var;
  undefined2 extraout_var_00;
  undefined2 extraout_var_01;
  undefined4 extraout_ECX;
  undefined4 extraout_ECX_00;
  undefined4 extraout_EDX;
  undefined4 extraout_EDX_00;
  undefined4 extraout_EDX_01;
  undefined4 extraout_EDX_02;
  undefined4 extraout_EDX_03;
  
  hdc = GetDC((HWND)0x0);
  DAT_0047e600 = GetDeviceCaps(hdc,0x5a);
  ReleaseDC((HWND)0x0,hdc);
  iVar1 = MulDiv(8,DAT_0047e600,0x48);
  DAT_0047b4e4 = -iVar1;
  DAT_0047e604 = GetStockObject(7);
  DAT_0047e608 = GetStockObject(5);
  DAT_0047e60c = GetStockObject(0xd);
  DAT_0047e610 = LoadIconA((HINSTANCE)0x0,&DAT_00007f00);
  DAT_0047e614 = FUN_0041a010(0x419f74,CONCAT31((int3)((uint)extraout_EDX >> 8),1),
                              CONCAT22(extraout_var,0x2c));
  DAT_0047e618 = FUN_0041a010(0x419f74,CONCAT31((int3)((uint)extraout_EDX_00 >> 8),1),
                              CONCAT22(extraout_var_00,0x10));
  DAT_0047e61c = FUN_0041a010(0x419f74,CONCAT31((int3)((uint)extraout_EDX_01 >> 8),1),
                              CONCAT22(extraout_var_01,0x10));
  DAT_0047b564 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_02 >> 8),1),extraout_ECX);
  DAT_0047e620 = FUN_00402bb4(0x40a9dc,CONCAT31((int3)((uint)extraout_EDX_03 >> 8),1),
                              extraout_ECX_00);
  FUN_0040b4b4(DelphiKnownData_00419534,FUN_0041a56c,FUN_0041a53c);
  return;
}


