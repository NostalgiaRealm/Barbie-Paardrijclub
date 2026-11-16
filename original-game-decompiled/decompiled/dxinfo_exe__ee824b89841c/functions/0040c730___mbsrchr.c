
/* ==== __mbsrchr @ 0040c730 ==== 
 * signature: uchar * __cdecl __mbsrchr(uchar * _Str, uint _Ch)
 * body: 0040c730-0040c7b3
 * note: Library Function - Single Match  __mbsrchr  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbsrchr
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbsrchr(uchar *_Str,uint _Ch)

{
  byte bVar1;
  uchar *puVar2;
  byte *pbVar3;
  byte *pbVar4;
  
  pbVar3 = (byte *)0x0;
  if (DAT_0043c46c == 0) {
    puVar2 = (uchar *)_strrchr((char *)_Str,_Ch);
    return puVar2;
  }
  __lock(0x19);
  do {
    bVar1 = *_Str;
    if ((*(byte *)((int)&DAT_0043c368 + bVar1 + 1) & 4) == 0) {
      pbVar4 = _Str;
      if (bVar1 == _Ch) {
LAB_0040c79a:
        pbVar3 = _Str;
        pbVar4 = pbVar3;
      }
    }
    else {
      pbVar4 = _Str + 1;
      if (_Str[1] == 0) {
        _Str = pbVar4;
        if (pbVar3 == (byte *)0x0) goto LAB_0040c79a;
      }
      else if (CONCAT11(bVar1,_Str[1]) == _Ch) {
        pbVar3 = _Str;
      }
    }
    _Str = pbVar4 + 1;
    if (*pbVar4 == 0) {
      FUN_0040dd20(0x19);
      return pbVar3;
    }
  } while( true );
}


