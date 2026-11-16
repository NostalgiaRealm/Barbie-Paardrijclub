
/* ==== FUN_5445c978 @ 5445c978 ==== 
 * signature: undefined __fastcall FUN_5445c978(undefined4 param_1, float param_2)
 * body: 5445c978-5445ca5c
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5445c978(undefined4 param_1,float param_2)

{
  bool bVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  do {
    if ((_DAT_544a01ac & 1) == 0) {
      DAT_544a0238 = (float)((int)DAT_544a0238 + (int)_DAT_544a0248);
      param_2 = (float)((int)DAT_544a0250 + (int)_DAT_544a0260);
      DAT_544a0250 = param_2;
    }
    else {
      _DAT_544a0268 = _DAT_544a0268 + _DAT_544a0270;
      DAT_544a0238 = DAT_544a0238 + _DAT_544a0248;
      DAT_544a0250 = DAT_544a0250 + _DAT_544a0260;
    }
    in_EAX = in_EAX + _DAT_544a01d0;
    unaff_EBX = unaff_EBX + _DAT_544a01d8;
    unaff_EDI = unaff_EDI + _DAT_544a0194;
    iVar2 = (unaff_EBX >> 0x14) - (in_EAX >> 0x14);
    if (iVar2 != 0 && in_EAX >> 0x14 <= unaff_EBX >> 0x14) {
      (*DAT_544a020c)(unaff_EBX,in_EAX,unaff_ESI,unaff_EDI,param_2);
      while (bVar1 = 0xf < iVar2, iVar2 = iVar2 + -0x10, bVar1) {
        (*DAT_544a0214)();
        (*DAT_544a0210)();
      }
      if (iVar2 != -0x10) {
        (*DAT_544a021c)();
      }
    }
    _DAT_544a01a4 = _DAT_544a01a4 + -1;
  } while (_DAT_544a01a4 != 0);
  return;
}


