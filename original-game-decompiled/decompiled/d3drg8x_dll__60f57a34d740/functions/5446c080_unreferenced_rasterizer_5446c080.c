
/* ==== unreferenced_rasterizer_5446c080 @ 5446c080 ==== 
 * signature: undefined unreferenced_rasterizer_5446c080(void)
 * body: 5446c080-5446c163
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg8x_dll__60f57a34d740/unreferenced-rasterizer-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg8x_dll__60f57a34d740/unreferenced-rasterizer-evidence.json */

void __fastcall unreferenced_rasterizer_5446c080(undefined4 param_1,float param_2)

{
  bool bVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  do {
    if ((_DAT_5447a2ec & 1) == 0) {
      DAT_5447a378 = (float)((int)DAT_5447a378 + (int)_DAT_5447a388);
      param_2 = (float)((int)DAT_5447a390 + (int)_DAT_5447a3a0);
      DAT_5447a390 = param_2;
    }
    else {
      _DAT_5447a3a8 = _DAT_5447a3a8 + _DAT_5447a3b0;
      DAT_5447a378 = DAT_5447a378 + _DAT_5447a388;
      DAT_5447a390 = DAT_5447a390 + _DAT_5447a3a0;
    }
    in_EAX = in_EAX + _DAT_5447a310;
    unaff_EBX = unaff_EBX + _DAT_5447a318;
    unaff_EDI = unaff_EDI + _DAT_5447a2d4;
    if (unaff_EBX >> 0x14 < in_EAX >> 0x14) {
      iVar2 = -((unaff_EBX >> 0x14) - (in_EAX >> 0x14));
      (*_DAT_5447a34c)(unaff_EBX,in_EAX,unaff_ESI,unaff_EDI,param_2);
      while (bVar1 = 0xf < iVar2, iVar2 = iVar2 + -0x10, bVar1) {
        (*_DAT_5447a358)();
        (*_DAT_5447a350)();
      }
      if (iVar2 != -0x10) {
        (*_DAT_5447a360)();
      }
    }
    _DAT_5447a2e4 = _DAT_5447a2e4 + -1;
  } while (_DAT_5447a2e4 != 0);
  return;
}


