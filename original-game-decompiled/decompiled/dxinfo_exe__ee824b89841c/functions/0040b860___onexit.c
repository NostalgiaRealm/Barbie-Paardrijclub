
/* ==== __onexit @ 0040b860 ==== 
 * signature: _onexit_t __cdecl __onexit(_onexit_t _Func)
 * body: 0040b860-0040b8eb
 * note: Library Function - Single Match  __onexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 1998 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  size_t sVar1;
  void *pvVar2;
  
  FID_conflict___lockexit();
  sVar1 = __msize(DAT_004416d0);
  if (sVar1 < (uint)((int)DAT_004416cc + (4 - (int)DAT_004416d0))) {
    sVar1 = __msize(DAT_004416d0);
    pvVar2 = _realloc(DAT_004416d0,sVar1 + 0x10);
    if (pvVar2 == (void *)0x0) {
      FID_conflict___lockexit();
      return (_onexit_t)0x0;
    }
    DAT_004416cc = (undefined4 *)
                   (((int)DAT_004416cc - (int)DAT_004416d0 & 0xfffffffcU) + (int)pvVar2);
    DAT_004416d0 = pvVar2;
  }
  *DAT_004416cc = _Func;
  DAT_004416cc = DAT_004416cc + 1;
  FID_conflict___lockexit();
  return _Func;
}


