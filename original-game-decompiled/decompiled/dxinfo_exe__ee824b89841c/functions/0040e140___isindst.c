
/* ==== __isindst @ 0040e140 ==== 
 * signature: int __cdecl __isindst(tm * _Time)
 * body: 0040e140-0040e167
 * note: Library Function - Single Match  __isindst  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    __isindst
   
   Library: Visual Studio 1998 Release */

int __cdecl __isindst(tm *_Time)

{
  int iVar1;
  
  __lock(0xb);
  iVar1 = __isindst_lk(&_Time->tm_sec);
  FUN_0040dd20(0xb);
  return iVar1;
}


