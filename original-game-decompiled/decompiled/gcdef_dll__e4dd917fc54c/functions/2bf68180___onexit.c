
/* ==== __onexit @ 2bf68180 ==== 
 * signature: _onexit_t __cdecl __onexit(_onexit_t _Func)
 * body: 2bf68180-2bf6820b
 * note: Library Function - Single Match  __onexit  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __onexit
   
   Library: Visual Studio 1998 Release */

_onexit_t __cdecl __onexit(_onexit_t _Func)

{
  uint uVar1;
  int iVar2;
  LPVOID pvVar3;
  
  FID_conflict___lockexit();
  uVar1 = FUN_2bf69360(DAT_2bf7ed44);
  if (uVar1 < (uint)((int)DAT_2bf7ed40 + (4 - (int)DAT_2bf7ed44))) {
    iVar2 = FUN_2bf69360(DAT_2bf7ed44);
    pvVar3 = FUN_2bf69950(DAT_2bf7ed44,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FID_conflict___lockexit();
      return (_onexit_t)0x0;
    }
    DAT_2bf7ed40 = (undefined4 *)
                   (((int)DAT_2bf7ed40 - (int)DAT_2bf7ed44 & 0xfffffffcU) + (int)pvVar3);
    DAT_2bf7ed44 = pvVar3;
  }
  *DAT_2bf7ed40 = _Func;
  DAT_2bf7ed40 = DAT_2bf7ed40 + 1;
  FID_conflict___lockexit();
  return _Func;
}


