
/* ==== unreferenced_rasterizer_5446c774 @ 5446c774 ==== 
 * signature: undefined unreferenced_rasterizer_5446c774(void)
 * body: 5446c774-5446c857
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/unreferenced-rasterizer-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg16f_dll__914b5b4d5007/unreferenced-rasterizer-evidence.json */

void __fastcall unreferenced_rasterizer_5446c774(undefined4 param_1,float param_2)

{
  bool bVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  do {
    if ((_DAT_5447878c & 1) == 0) {
      DAT_54478818 = (float)((int)DAT_54478818 + (int)_DAT_54478828);
      param_2 = (float)((int)DAT_54478830 + (int)_DAT_54478840);
      DAT_54478830 = param_2;
    }
    else {
      _DAT_54478848 = _DAT_54478848 + _DAT_54478850;
      DAT_54478818 = DAT_54478818 + _DAT_54478828;
      DAT_54478830 = DAT_54478830 + _DAT_54478840;
    }
    in_EAX = in_EAX + _DAT_544787b0;
    unaff_EBX = unaff_EBX + _DAT_544787b8;
    unaff_EDI = unaff_EDI + _DAT_54478774;
    if (unaff_EBX >> 0x14 < in_EAX >> 0x14) {
      iVar2 = -((unaff_EBX >> 0x14) - (in_EAX >> 0x14));
      (*_DAT_544787ec)(unaff_EBX,in_EAX,unaff_ESI,unaff_EDI,param_2);
      while (bVar1 = 0xf < iVar2, iVar2 = iVar2 + -0x10, bVar1) {
        (*_DAT_544787f8)();
        (*_DAT_544787f0)();
      }
      if (iVar2 != -0x10) {
        (*_DAT_54478800)();
      }
    }
    _DAT_54478784 = _DAT_54478784 + -1;
  } while (_DAT_54478784 != 0);
  return;
}


