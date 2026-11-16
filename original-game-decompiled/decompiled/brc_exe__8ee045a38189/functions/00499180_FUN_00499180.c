
/* ==== FUN_00499180 @ 00499180 ==== 
 * signature: undefined4 * __fastcall FUN_00499180(undefined4 * param_1)
 * body: 00499180-0049924a
 */

undefined4 * __fastcall FUN_00499180(undefined4 *param_1)

{
  bool bVar1;
  byte bVar2;
  undefined3 extraout_var;
  int *piVar3;
  HPALETTE pHVar4;
  LOGPALETTE *plpal;
  short sVar5;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ee468;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  FUN_00493b50(param_1);
  local_4 = 0;
  *param_1 = &PTR_FUN_007f6260;
  bVar1 = FUN_00499c60();
  if ((short)CONCAT31(extraout_var,bVar1) == 0) {
    DAT_00829438 = (HPALETTE)0x0;
  }
  else {
    piVar3 = FUN_0046c780();
    pHVar4 = GetCurrentObject(*(HDC *)(piVar3[5] + 8),5);
    if (pHVar4 != (HPALETTE)0x0) {
      piVar3 = FUN_0046c780();
      bVar2 = (**(code **)(*piVar3 + 0x2c))();
      sVar5 = (short)(1 << (bVar2 & 0x1f));
      if (0x100 < sVar5) {
        sVar5 = 0x100;
      }
      plpal = (LOGPALETTE *)FUN_00498eb0(pHVar4,sVar5);
      if (plpal != (LOGPALETTE *)0x0) {
        DAT_00829438 = CreatePalette(plpal);
        DAT_0082943c = CreatePalette(plpal);
        FUN_007dd9e0(plpal);
      }
    }
  }
  DAT_00829434 = 1;
  ExceptionList = local_c;
  return param_1;
}


