
/* ==== FUN_0040af94 @ 0040af94 ==== 
 * signature: undefined __stdcall FUN_0040af94(void)
 * body: 0040af94-0040b1f1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0040af94(void)

{
  char cVar1;
  char cVar2;
  uint *_Str1;
  DWORD DVar3;
  int iVar4;
  size_t sVar5;
  void *this;
  uint *_Source;
  int local_4;
  
  DAT_0040fe80 = 0;
  DAT_0040fb38 = 0xffffffff;
  DAT_0040fb28 = 0xffffffff;
  _Str1 = (uint *)FUN_0040bd4f("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0040fe88);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_0040fa90 = (void *)(DAT_0040fe88 * 0x3c);
    DAT_0040fe80 = 1;
    if (DAT_0040fece != 0) {
      DAT_0040fa90 = (void *)((int)DAT_0040fa90 + DAT_0040fedc * 0x3c);
    }
    if ((DAT_0040ff22 == 0) || (DAT_0040ff30 == 0)) {
      DAT_0040fa94 = 0;
      _DAT_0040fa98 = 0;
    }
    else {
      DAT_0040fa94 = 1;
      _DAT_0040fa98 = (DAT_0040ff30 - DAT_0040fedc) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0040fd44,0x220,(LPCWSTR)&DAT_0040fe8c,-1,PTR_DAT_0040fb1c,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_0040fb1c = 0;
    }
    else {
      PTR_DAT_0040fb1c[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0040fd44,0x220,(LPCWSTR)&DAT_0040fee0,-1,PTR_DAT_0040fb20,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_0040fb20[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0040ff34 != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0040ff34), iVar4 == 0)) {
      return;
    }
    FUN_004062df(DAT_0040ff34);
    sVar5 = _strlen((char *)_Str1);
    DAT_0040ff34 = _malloc(sVar5 + 1);
    if (DAT_0040ff34 == (uint *)0x0) {
      return;
    }
    FUN_004097c0(DAT_0040ff34,_Str1);
    _strncpy(PTR_DAT_0040fb1c,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_0040fb1c[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_0040603a(this,(byte *)_Source);
    DAT_0040fa90 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_0040603a(DAT_0040fa90,(byte *)_Source);
      DAT_0040fa90 = (void *)((int)DAT_0040fa90 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_0040603a(DAT_0040fa90,(byte *)_Source);
        DAT_0040fa90 = (void *)((int)DAT_0040fa90 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_0040fa90 = (void *)-(int)DAT_0040fa90;
    }
    DAT_0040fa94 = (int)(char)*_Source;
    if (DAT_0040fa94 != 0) {
      _strncpy(PTR_DAT_0040fb20,(char *)_Source,3);
      PTR_DAT_0040fb20[3] = 0;
      return;
    }
  }
  *PTR_DAT_0040fb20 = 0;
  return;
}


