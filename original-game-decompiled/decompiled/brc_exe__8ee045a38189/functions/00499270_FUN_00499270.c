
/* ==== FUN_00499270 @ 00499270 ==== 
 * signature: undefined __fastcall FUN_00499270(undefined4 * param_1)
 * body: 00499270-0049930b
 */

void __fastcall FUN_00499270(undefined4 *param_1)

{
  HDC hdc;
  int *piVar1;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  pcStack_8 = FUN_007ee488;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  *param_1 = &PTR_FUN_007f6260;
  local_4 = 0;
  if (DAT_00829438 != (HGDIOBJ)0x0) {
    piVar1 = FUN_0046c780();
    hdc = *(HDC *)(piVar1[5] + 8);
    if (DAT_00829430 != 0) {
      SelectPalette(hdc,DAT_00829440,1);
    }
    DeleteObject(DAT_00829438);
    DeleteObject(DAT_0082943c);
    SetSystemPaletteUse(hdc,1);
  }
  local_4 = 0xffffffff;
  FUN_00493b80(param_1);
  ExceptionList = local_c;
  return;
}


