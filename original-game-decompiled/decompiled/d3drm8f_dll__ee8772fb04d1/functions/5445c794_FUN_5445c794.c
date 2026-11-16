
/* ==== FUN_5445c794 @ 5445c794 ==== 
 * signature: undefined __fastcall FUN_5445c794(undefined4 param_1, float param_2)
 * body: 5445c794-5445c878
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __fastcall FUN_5445c794(undefined4 param_1,float param_2)

{
  bool bVar1;
  int in_EAX;
  int unaff_EBX;
  int iVar2;
  undefined4 unaff_ESI;
  int unaff_EDI;
  
  do {
    if ((_DAT_5449f1ac & 1) == 0) {
      DAT_5449f238 = (float)((int)DAT_5449f238 + (int)_DAT_5449f248);
      param_2 = (float)((int)DAT_5449f250 + (int)_DAT_5449f260);
      DAT_5449f250 = param_2;
    }
    else {
      _DAT_5449f268 = _DAT_5449f268 + _DAT_5449f270;
      DAT_5449f238 = DAT_5449f238 + _DAT_5449f248;
      DAT_5449f250 = DAT_5449f250 + _DAT_5449f260;
    }
    in_EAX = in_EAX + _DAT_5449f1d0;
    unaff_EBX = unaff_EBX + _DAT_5449f1d8;
    unaff_EDI = unaff_EDI + _DAT_5449f194;
    iVar2 = (unaff_EBX >> 0x14) - (in_EAX >> 0x14);
    if (iVar2 != 0 && in_EAX >> 0x14 <= unaff_EBX >> 0x14) {
      (*DAT_5449f20c)(unaff_EBX,in_EAX,unaff_ESI,unaff_EDI,param_2);
      while (bVar1 = 0xf < iVar2, iVar2 = iVar2 + -0x10, bVar1) {
        (*DAT_5449f214)();
        (*DAT_5449f210)();
      }
      if (iVar2 != -0x10) {
        (*DAT_5449f21c)();
      }
    }
    _DAT_5449f1a4 = _DAT_5449f1a4 + -1;
  } while (_DAT_5449f1a4 != 0);
  return;
}


