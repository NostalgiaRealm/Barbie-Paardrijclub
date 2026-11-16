
/* ==== unreferenced_rasterizer_5447b7bc @ 5447b7bc ==== 
 * signature: undefined unreferenced_rasterizer_5447b7bc(void)
 * body: 5447b7bc-5447b8a0
 * note: Independently verified entry; input bytes unchanged. Evidence: inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/retained-r4-evidence.json
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Independently verified entry; input bytes unchanged. Evidence:
   inventory/directx-recovery/d3drg56x_dll__a2c9b4b983bf/retained-r4-evidence.json */

void __fastcall unreferenced_rasterizer_5447b7bc(undefined4 param_1,float param_2)

{
  bool bVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  do {
    if ((_DAT_5448a30c & 1) == 0) {
      DAT_5448a398 = (float)((int)DAT_5448a398 + (int)_DAT_5448a3a8);
      param_2 = (float)((int)DAT_5448a3b0 + (int)_DAT_5448a3c0);
      DAT_5448a3b0 = param_2;
    }
    else {
      _DAT_5448a3c8 = _DAT_5448a3c8 + _DAT_5448a3d0;
      DAT_5448a398 = DAT_5448a398 + _DAT_5448a3a8;
      DAT_5448a3b0 = DAT_5448a3b0 + _DAT_5448a3c0;
    }
    in_EAX = in_EAX + _DAT_5448a330;
    unaff_EBX = unaff_EBX + _DAT_5448a338;
    unaff_EDI = unaff_EDI + _DAT_5448a2f4;
    iVar2 = (unaff_EBX >> 0x14) - (in_EAX >> 0x14);
    if (iVar2 != 0 && in_EAX >> 0x14 <= unaff_EBX >> 0x14) {
      (*_DAT_5448a36c)(unaff_EBX,in_EAX,unaff_ESI,unaff_EDI,param_2);
      while (bVar1 = 0xf < iVar2, iVar2 = iVar2 + -0x10, bVar1) {
        (*_DAT_5448a374)();
        (*_DAT_5448a370)();
      }
      if (iVar2 != -0x10) {
        (*_DAT_5448a37c)();
      }
    }
    _DAT_5448a304 = _DAT_5448a304 + -1;
  } while (_DAT_5448a304 != 0);
  return;
}


