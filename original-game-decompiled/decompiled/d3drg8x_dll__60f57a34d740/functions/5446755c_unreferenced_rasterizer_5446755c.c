
/* ==== unreferenced_rasterizer_5446755c @ 5446755c ==== 
 * signature: undefined unreferenced_rasterizer_5446755c(void)
 * body: 5446755c-54467651
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg8x_dll__60f57a34d740/unreferenced-rasterizer-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg8x_dll__60f57a34d740/unreferenced-rasterizer-evidence.json */

void __fastcall unreferenced_rasterizer_5446755c(undefined4 param_1,float param_2)

{
  bool bVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  do {
    if ((_DAT_5447902c & 1) == 0) {
      DAT_544790d8 = (float)((int)DAT_544790d8 + (int)_DAT_544790e8);
      param_2 = (float)((int)DAT_544790f0 + (int)_DAT_54479100);
      DAT_544790f0 = param_2;
    }
    else {
      _DAT_54479108 = _DAT_54479108 + _DAT_54479110;
      DAT_544790d8 = DAT_544790d8 + _DAT_544790e8;
      DAT_544790f0 = DAT_544790f0 + _DAT_54479100;
    }
    in_EAX = in_EAX + _DAT_54479058;
    unaff_EBX = unaff_EBX + _DAT_54479060;
    unaff_EDI = unaff_EDI + _DAT_54479014;
    unaff_ESI = unaff_ESI + _DAT_54479054;
    unaff_EBP = unaff_EBP + _DAT_544790c8;
    if (unaff_EBX >> 0x14 < in_EAX >> 0x14) {
      iVar2 = -((unaff_EBX >> 0x14) - (in_EAX >> 0x14));
      (*_DAT_54479094)(unaff_EBX,in_EAX,unaff_EBP,unaff_ESI,unaff_EDI,param_2);
      while (bVar1 = 0xf < iVar2, iVar2 = iVar2 + -0x10, bVar1) {
        (*_DAT_544790a0)();
        (*_DAT_54479098)();
      }
      if (iVar2 != -0x10) {
        (*_DAT_544790a8)();
      }
    }
    _DAT_54479024 = _DAT_54479024 + -1;
  } while (_DAT_54479024 != 0);
  return;
}


