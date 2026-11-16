
/* ==== FUN_00457670 @ 00457670 ==== 
 * signature: undefined __fastcall FUN_00457670(undefined4 * param_1)
 * body: 00457670-00457819
 */

void __fastcall FUN_00457670(undefined4 *param_1)

{
  HDC hdc;
  int *piVar1;
  INT local_88 [31];
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ec16b;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f4958;
  local_4 = 0;
  piVar1 = FUN_0046c780();
  hdc = *(HDC *)(piVar1[5] + 8);
  if (DAT_0080a410 != (HGDIOBJ)0x0) {
    SelectPalette(hdc,DAT_0080a40c,0);
    RealizePalette(hdc);
    DeleteObject(DAT_0080a410);
    DeleteObject(DAT_0080a400);
  }
  local_88[0] = 0x15;
  local_88[1] = 0xf;
  local_88[2] = 0xf;
  local_88[7] = 0x16;
  local_88[3] = 0x14;
  local_88[4] = 0x14;
  local_88[5] = 0x14;
  local_88[6] = 0x14;
  local_88[10] = 10;
  local_88[8] = 0x10;
  local_88[9] = 0x10;
  local_88[0xb] = 2;
  local_88[0xc] = 0xc;
  local_88[0xd] = 1;
  local_88[0xe] = 1;
  local_88[0xf] = 0x12;
  local_88[0x10] = 9;
  local_88[0x11] = 0x11;
  local_88[0x12] = 0xd;
  local_88[0x13] = 0xe;
  local_88[0x14] = 0xb;
  local_88[0x15] = 3;
  local_88[0x16] = 0x13;
  local_88[0x17] = 0x18;
  local_88[0x18] = 0x17;
  local_88[0x19] = 4;
  local_88[0x1a] = 7;
  local_88[0x1b] = 0;
  local_88[0x1c] = 5;
  local_88[0x1d] = 6;
  local_88[0x1e] = 8;
  SetSystemPaletteUse(hdc,1);
  SetSysColors(0x1f,local_88,param_1 + 2);
  local_4 = 0xffffffff;
  FUN_00493b80(param_1);
  ExceptionList = local_c;
  return;
}


