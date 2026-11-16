
/* ==== _abort @ 2bfa54c0 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 2bfa54c0-2bfa54da
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_2bfa4720(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


