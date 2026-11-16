
/* ==== unreferenced_rasterizer_54473042 @ 54473042 ==== 
 * signature: undefined unreferenced_rasterizer_54473042(void)
 * body: 54473042-54473137
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/unreferenced-rasterizer-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/unreferenced-rasterizer-evidence.json */

void __fastcall unreferenced_rasterizer_54473042(undefined4 param_1,float param_2)

{
  bool bVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  do {
    if ((_DAT_5448903c & 1) == 0) {
      DAT_544890e8 = (float)((int)DAT_544890e8 + (int)_DAT_544890f8);
      param_2 = (float)((int)DAT_54489100 + (int)_DAT_54489110);
      DAT_54489100 = param_2;
    }
    else {
      _DAT_54489118 = _DAT_54489118 + _DAT_54489120;
      DAT_544890e8 = DAT_544890e8 + _DAT_544890f8;
      DAT_54489100 = DAT_54489100 + _DAT_54489110;
    }
    in_EAX = in_EAX + _DAT_54489068;
    unaff_EBX = unaff_EBX + _DAT_54489070;
    unaff_EDI = unaff_EDI + _DAT_54489024;
    unaff_ESI = unaff_ESI + _DAT_54489064;
    unaff_EBP = unaff_EBP + _DAT_544890d8;
    if (unaff_EBX >> 0x14 < in_EAX >> 0x14) {
      iVar2 = -((unaff_EBX >> 0x14) - (in_EAX >> 0x14));
      (*_DAT_544890a4)(unaff_EBX,in_EAX,unaff_EBP,unaff_ESI,unaff_EDI,param_2);
      while (bVar1 = 0xf < iVar2, iVar2 = iVar2 + -0x10, bVar1) {
        (*_DAT_544890b0)();
        (*_DAT_544890a8)();
      }
      if (iVar2 != -0x10) {
        (*_DAT_544890b8)();
      }
    }
    _DAT_54489034 = _DAT_54489034 + -1;
  } while (_DAT_54489034 != 0);
  return;
}


