
/* ==== FUN_00409e56 @ 00409e56 ==== 
 * signature: undefined __stdcall FUN_00409e56(void)
 * body: 00409e56-0040a0b3
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_00409e56(void)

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
  
  DAT_0040f398 = 0;
  DAT_0040e908 = 0xffffffff;
  DAT_0040e8f8 = 0xffffffff;
  _Str1 = (uint *)FUN_00406b84("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_0040f3a0);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_0040e860 = (void *)(DAT_0040f3a0 * 0x3c);
    DAT_0040f398 = 1;
    if (DAT_0040f3e6 != 0) {
      DAT_0040e860 = (void *)((int)DAT_0040e860 + DAT_0040f3f4 * 0x3c);
    }
    if ((DAT_0040f43a == 0) || (DAT_0040f448 == 0)) {
      DAT_0040e864 = 0;
      _DAT_0040e868 = 0;
    }
    else {
      DAT_0040e864 = 1;
      _DAT_0040e868 = (DAT_0040f448 - DAT_0040f3f4) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_0040f384,0x220,(LPCWSTR)&DAT_0040f3a4,-1,PTR_DAT_0040e8ec,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_0040e8ec = 0;
    }
    else {
      PTR_DAT_0040e8ec[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_0040f384,0x220,(LPCWSTR)&DAT_0040f3f8,-1,PTR_DAT_0040e8f0,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_0040e8f0[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_0040f44c != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_0040f44c), iVar4 == 0)) {
      return;
    }
    FUN_00409448(DAT_0040f44c);
    sVar5 = _strlen((char *)_Str1);
    DAT_0040f44c = _malloc(sVar5 + 1);
    if (DAT_0040f44c == (uint *)0x0) {
      return;
    }
    FUN_0040ad10(DAT_0040f44c,_Str1);
    _strncpy(PTR_DAT_0040e8ec,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_0040e8ec[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_0040c15d(this,(byte *)_Source);
    DAT_0040e860 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_0040c15d(DAT_0040e860,(byte *)_Source);
      DAT_0040e860 = (void *)((int)DAT_0040e860 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_0040c15d(DAT_0040e860,(byte *)_Source);
        DAT_0040e860 = (void *)((int)DAT_0040e860 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_0040e860 = (void *)-(int)DAT_0040e860;
    }
    DAT_0040e864 = (int)(char)*_Source;
    if (DAT_0040e864 != 0) {
      _strncpy(PTR_DAT_0040e8f0,(char *)_Source,3);
      PTR_DAT_0040e8f0[3] = 0;
      return;
    }
  }
  *PTR_DAT_0040e8f0 = 0;
  return;
}


