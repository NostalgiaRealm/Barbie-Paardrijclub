
/* ==== _abort @ 2bf6a650 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 2bf6a650-2bf6a66a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_2bf6bcd0(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


