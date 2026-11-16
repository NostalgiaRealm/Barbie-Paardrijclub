
/* ==== FUN_5447a726 @ 5447a726 ==== 
 * signature: undefined __fastcall FUN_5447a726(undefined4 param_1, float param_2)
 * body: 5447a726-5447a817
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5447a726(undefined4 param_1,float param_2)

{
  bool bVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  do {
    if ((_DAT_544a27cc & 1) == 0) {
      DAT_544a2878 = (float)((int)DAT_544a2878 + (int)_DAT_544a2888);
      param_2 = (float)((int)DAT_544a2890 + (int)_DAT_544a28a0);
      DAT_544a2890 = param_2;
    }
    else {
      _DAT_544a28a8 = _DAT_544a28a8 + _DAT_544a28b0;
      DAT_544a2878 = DAT_544a2878 + _DAT_544a2888;
      DAT_544a2890 = DAT_544a2890 + _DAT_544a28a0;
    }
    in_EAX = in_EAX + _DAT_544a27f8;
    unaff_EBX = unaff_EBX + _DAT_544a2800;
    unaff_EDI = unaff_EDI + _DAT_544a27b4;
    unaff_ESI = unaff_ESI + _DAT_544a27f4;
    unaff_EBP = unaff_EBP + _DAT_544a2868;
    iVar2 = (unaff_EBX >> 0x14) - (in_EAX >> 0x14);
    if (iVar2 != 0 && in_EAX >> 0x14 <= unaff_EBX >> 0x14) {
      (*DAT_544a2834)(unaff_EBX,in_EAX,unaff_EBP,unaff_ESI,unaff_EDI,param_2);
      while (bVar1 = 0xf < iVar2, iVar2 = iVar2 + -0x10, bVar1) {
        (*DAT_544a283c)();
        (*DAT_544a2838)();
      }
      if (iVar2 != -0x10) {
        (*DAT_544a2844)();
      }
    }
    _DAT_544a27c4 = _DAT_544a27c4 + -1;
  } while (_DAT_544a27c4 != 0);
  return;
}


