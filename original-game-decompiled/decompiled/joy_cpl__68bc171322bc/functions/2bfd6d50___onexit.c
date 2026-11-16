
/* ==== __onexit @ 2bfd6d50 ==== 
 * signature: _onexit_t __cdecl __onexit(_onexit_t _Func)
 * body: 2bfd6d50-2bfd6ddb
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
  uVar1 = FUN_2bfd7990(DAT_2bfeb2cc);
  if (uVar1 < (uint)((int)DAT_2bfeb2c4 + (4 - (int)DAT_2bfeb2cc))) {
    iVar2 = FUN_2bfd7990(DAT_2bfeb2cc);
    pvVar3 = FUN_2bfd7f80(DAT_2bfeb2cc,iVar2 + 0x10);
    if (pvVar3 == (LPVOID)0x0) {
      FID_conflict___lockexit();
      return (_onexit_t)0x0;
    }
    DAT_2bfeb2c4 = (undefined4 *)
                   (((int)DAT_2bfeb2c4 - (int)DAT_2bfeb2cc & 0xfffffffcU) + (int)pvVar3);
    DAT_2bfeb2cc = pvVar3;
  }
  *DAT_2bfeb2c4 = _Func;
  DAT_2bfeb2c4 = DAT_2bfeb2c4 + 1;
  FID_conflict___lockexit();
  return _Func;
}


