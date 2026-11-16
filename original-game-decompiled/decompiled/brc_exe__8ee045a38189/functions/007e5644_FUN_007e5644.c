
/* ==== FUN_007e5644 @ 007e5644 ==== 
 * signature: undefined __stdcall FUN_007e5644(void)
 * body: 007e5644-007e58a1
 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_007e5644(void)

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
  
  DAT_00861730 = 0;
  DAT_00809208 = 0xffffffff;
  DAT_008091f8 = 0xffffffff;
  _Str1 = (uint *)FUN_007e846c("TZ");
  if (_Str1 == (uint *)0x0) {
    DVar3 = GetTimeZoneInformation((LPTIME_ZONE_INFORMATION)&DAT_00861738);
    if (DVar3 == 0xffffffff) {
      return;
    }
    DAT_00809160 = (void *)(DAT_00861738 * 0x3c);
    DAT_00861730 = 1;
    if (DAT_0086177e != 0) {
      DAT_00809160 = (void *)((int)DAT_00809160 + DAT_0086178c * 0x3c);
    }
    if ((DAT_008617d2 == 0) || (DAT_008617e0 == 0)) {
      DAT_00809164 = 0;
      _DAT_00809168 = 0;
    }
    else {
      DAT_00809164 = 1;
      _DAT_00809168 = (DAT_008617e0 - DAT_0086178c) * 0x3c;
    }
    iVar4 = WideCharToMultiByte(DAT_00861830,0x220,(LPCWSTR)&DAT_0086173c,-1,PTR_DAT_008091ec,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 == 0) || (local_4 != 0)) {
      *PTR_DAT_008091ec = 0;
    }
    else {
      PTR_DAT_008091ec[0x3f] = 0;
    }
    iVar4 = WideCharToMultiByte(DAT_00861830,0x220,(LPCWSTR)&DAT_00861790,-1,PTR_DAT_008091f0,0x3f,
                                (LPCSTR)0x0,&local_4);
    if ((iVar4 != 0) && (local_4 == 0)) {
      PTR_DAT_008091f0[0x3f] = 0;
      return;
    }
  }
  else {
    if ((char)*_Str1 == '\0') {
      return;
    }
    if ((DAT_008617e4 != (uint *)0x0) &&
       (iVar4 = _strcmp((char *)_Str1,(char *)DAT_008617e4), iVar4 == 0)) {
      return;
    }
    FUN_007df0ab(DAT_008617e4);
    sVar5 = _strlen((char *)_Str1);
    DAT_008617e4 = _malloc(sVar5 + 1);
    if (DAT_008617e4 == (uint *)0x0) {
      return;
    }
    FUN_007e4c00(DAT_008617e4,_Str1);
    _strncpy(PTR_DAT_008091ec,(char *)_Str1,3);
    _Source = (uint *)((int)_Str1 + 3);
    PTR_DAT_008091ec[3] = 0;
    cVar1 = *(char *)_Source;
    if (cVar1 == '-') {
      _Source = _Str1 + 1;
    }
    iVar4 = FUN_007de555(this,(byte *)_Source);
    DAT_00809160 = (void *)(iVar4 * 0xe10);
    for (; (cVar2 = (char)*_Source, cVar2 == '+' || (('/' < cVar2 && (cVar2 < ':'))));
        _Source = (uint *)((int)_Source + 1)) {
    }
    if ((char)*_Source == ':') {
      _Source = (uint *)((int)_Source + 1);
      iVar4 = FUN_007de555(DAT_00809160,(byte *)_Source);
      DAT_00809160 = (void *)((int)DAT_00809160 + iVar4 * 0x3c);
      for (; ('/' < (char)*_Source && ((char)*_Source < ':')); _Source = (uint *)((int)_Source + 1))
      {
      }
      if ((char)*_Source == ':') {
        _Source = (uint *)((int)_Source + 1);
        iVar4 = FUN_007de555(DAT_00809160,(byte *)_Source);
        DAT_00809160 = (void *)((int)DAT_00809160 + iVar4);
        for (; ('/' < (char)*_Source && ((char)*_Source < ':'));
            _Source = (uint *)((int)_Source + 1)) {
        }
      }
    }
    if (cVar1 == '-') {
      DAT_00809160 = (void *)-(int)DAT_00809160;
    }
    DAT_00809164 = (int)(char)*_Source;
    if (DAT_00809164 != 0) {
      _strncpy(PTR_DAT_008091f0,(char *)_Source,3);
      PTR_DAT_008091f0[3] = 0;
      return;
    }
  }
  *PTR_DAT_008091f0 = 0;
  return;
}


