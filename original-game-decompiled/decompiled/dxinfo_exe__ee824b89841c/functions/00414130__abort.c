
/* ==== _abort @ 00414130 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 00414130-0041414e
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
  __exit(3);
  return;
}


