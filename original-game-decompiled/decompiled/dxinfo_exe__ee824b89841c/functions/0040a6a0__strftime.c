
/* ==== _strftime @ 0040a6a0 ==== 
 * signature: size_t __cdecl _strftime(char * _Buf, size_t _SizeInBytes, char * _Format, tm * _Tm)
 * body: 0040a6a0-0040a6be
 * note: Library Function - Single Match  _strftime  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _strftime
   
   Library: Visual Studio 1998 Release */

size_t __cdecl _strftime(char *_Buf,size_t _SizeInBytes,char *_Format,tm *_Tm)

{
  size_t sVar1;
  
  sVar1 = __Strftime(_Buf,_SizeInBytes,_Format,_Tm,(void *)0x0);
  return sVar1;
}


