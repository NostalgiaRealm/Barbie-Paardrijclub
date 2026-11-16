
/* ==== FUN_54467ecc @ 54467ecc ==== 
 * signature: undefined __fastcall FUN_54467ecc(undefined4 param_1, float param_2)
 * body: 54467ecc-54467fc1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_54467ecc(undefined4 param_1,float param_2)

{
  bool bVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  int unaff_EBP;
  int unaff_ESI;
  int unaff_EDI;
  
  do {
    if ((_DAT_5447828c & 1) == 0) {
      DAT_54478338 = (float)((int)DAT_54478338 + (int)_DAT_54478348);
      param_2 = (float)((int)DAT_54478350 + (int)_DAT_54478360);
      DAT_54478350 = param_2;
    }
    else {
      _DAT_54478368 = _DAT_54478368 + _DAT_54478370;
      DAT_54478338 = DAT_54478338 + _DAT_54478348;
      DAT_54478350 = DAT_54478350 + _DAT_54478360;
    }
    in_EAX = in_EAX + _DAT_544782b8;
    unaff_EBX = unaff_EBX + _DAT_544782c0;
    unaff_EDI = unaff_EDI + _DAT_54478274;
    unaff_ESI = unaff_ESI + _DAT_544782b4;
    unaff_EBP = unaff_EBP + _DAT_54478328;
    if (unaff_EBX >> 0x14 < in_EAX >> 0x14) {
      iVar2 = -((unaff_EBX >> 0x14) - (in_EAX >> 0x14));
      (*DAT_544782f4)(unaff_EBX,in_EAX,unaff_EBP,unaff_ESI,unaff_EDI,param_2);
      while (bVar1 = 0xf < iVar2, iVar2 = iVar2 + -0x10, bVar1) {
        (*DAT_54478300)();
        (*DAT_544782f8)();
      }
      if (iVar2 != -0x10) {
        (*DAT_54478308)();
      }
    }
    _DAT_54478284 = _DAT_54478284 + -1;
  } while (_DAT_54478284 != 0);
  return;
}


