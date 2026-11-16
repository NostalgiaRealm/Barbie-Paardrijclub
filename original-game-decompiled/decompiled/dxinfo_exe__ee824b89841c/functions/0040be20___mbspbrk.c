
/* ==== __mbspbrk @ 0040be20 ==== 
 * signature: uchar * __cdecl __mbspbrk(uchar * _Str, uchar * _Control)
 * body: 0040be20-0040bed1
 * note: Library Function - Single Match  __mbspbrk  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __mbspbrk
   
   Library: Visual Studio 1998 Release */

uchar * __cdecl __mbspbrk(uchar *_Str,uchar *_Control)

{
  byte bVar1;
  byte *pbVar2;
  uchar *puVar3;
  byte *pbVar4;
  
  if (DAT_0043c46c == 0) {
    puVar3 = (uchar *)_strpbrk((char *)_Str,(char *)_Control);
    return puVar3;
  }
  __lock(0x19);
  if (*_Str == '\0') {
LAB_0040beb6:
    FUN_0040dd20(0x19);
    return (uchar *)((*_Str == 0) - 1 & (uint)_Str);
  }
  pbVar2 = _Control;
  bVar1 = *_Control;
joined_r0x0040be67:
  do {
    if (bVar1 != 0) {
      bVar1 = *pbVar2;
      if ((*(byte *)((int)&DAT_0043c368 + bVar1 + 1) & 4) == 0) {
        pbVar4 = pbVar2;
        if (*_Str != bVar1) goto LAB_0040be93;
      }
      else if (((*_Str != bVar1) || (_Str[1] != pbVar2[1])) && (pbVar4 = pbVar2 + 1, *pbVar4 != 0))
      {
LAB_0040be93:
        pbVar2 = pbVar4 + 1;
        bVar1 = pbVar4[1];
        goto joined_r0x0040be67;
      }
    }
    if (((*pbVar2 != 0) ||
        (((*(byte *)((int)&DAT_0043c368 + *_Str + 1) & 4) != 0 && (_Str = _Str + 1, *_Str == 0))))
       || (_Str = _Str + 1, pbVar2 = _Control, bVar1 = *_Control, *_Str == 0)) goto LAB_0040beb6;
  } while( true );
}


