
/* ==== FUN_00457430 @ 00457430 ==== 
 * signature: undefined4 * __fastcall FUN_00457430(undefined4 * param_1)
 * body: 00457430-00457646
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 * __fastcall FUN_00457430(undefined4 *param_1)

{
  HDC hdc;
  bool bVar1;
  byte bVar2;
  int *piVar3;
  DWORD DVar4;
  undefined3 extraout_var;
  HGDIOBJ pvVar5;
  LOGPALETTE *plpal;
  short sVar6;
  int iVar7;
  DWORD *pDVar8;
  int local_8c [31];
  undefined4 *local_10;
  void *local_c;
  code *pcStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  pcStack_8 = FUN_007ec148;
  local_c = ExceptionList;
  ExceptionList = &local_c;
  local_10 = param_1;
  FUN_00493b50(param_1);
  *param_1 = &PTR_FUN_007f4958;
  local_4 = 0;
  piVar3 = FUN_0046c780();
  local_8c[0x1b] = 0;
  local_8c[0] = 0x15;
  local_8c[7] = 0x16;
  hdc = *(HDC *)(piVar3[5] + 8);
  local_8c[10] = 10;
  local_8c[1] = 0xf;
  local_8c[2] = 0xf;
  local_8c[0xb] = 2;
  local_8c[3] = 0x14;
  local_8c[4] = 0x14;
  local_8c[5] = 0x14;
  local_8c[6] = 0x14;
  local_8c[0xc] = 0xc;
  local_8c[8] = 0x10;
  local_8c[9] = 0x10;
  local_8c[0xf] = 0x12;
  local_8c[0xd] = 1;
  local_8c[0xe] = 1;
  local_8c[0x10] = 9;
  local_8c[0x11] = 0x11;
  local_8c[0x12] = 0xd;
  local_8c[0x13] = 0xe;
  local_8c[0x14] = 0xb;
  local_8c[0x15] = 3;
  local_8c[0x16] = 0x13;
  local_8c[0x17] = 0x18;
  local_8c[0x18] = 0x17;
  local_8c[0x19] = 4;
  local_8c[0x1a] = 7;
  local_8c[0x1c] = 5;
  local_8c[0x1d] = 6;
  local_8c[0x1e] = 8;
  piVar3 = local_8c;
  pDVar8 = param_1 + 2;
  iVar7 = 0x1f;
  do {
    DVar4 = GetSysColor(*piVar3);
    *pDVar8 = DVar4;
    piVar3 = piVar3 + 1;
    pDVar8 = pDVar8 + 1;
    iVar7 = iVar7 + -1;
  } while (iVar7 != 0);
  SetSystemPaletteUse(hdc,2);
  _DAT_0080a404 = 2;
  bVar1 = FUN_00499c60();
  if ((short)CONCAT31(extraout_var,bVar1) == 0) {
    DAT_0080a410 = (HPALETTE)0x0;
  }
  else {
    pvVar5 = GetCurrentObject(hdc,5);
    if (pvVar5 != (HGDIOBJ)0x0) {
      piVar3 = FUN_0046c780();
      bVar2 = (**(code **)(*piVar3 + 0x2c))();
      sVar6 = (short)(1 << (bVar2 & 0x1f));
      if (0x100 < sVar6) {
        sVar6 = 0x100;
      }
      plpal = (LOGPALETTE *)FUN_004570f0(sVar6);
      if (plpal != (LOGPALETTE *)0x0) {
        DAT_0080a410 = CreatePalette(plpal);
        DAT_0080a400 = CreatePalette(plpal);
        DAT_0080a40c = SelectPalette(hdc,DAT_0080a410,0);
        RealizePalette(hdc);
        FUN_007dd9e0(plpal);
      }
    }
  }
  ExceptionList = local_c;
  return param_1;
}


