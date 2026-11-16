
/* ==== _abort @ 2bfda370 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 2bfda370-2bfda38a
 * note: Library Function - Single Match  _abort  Library: Visual Studio 1998 Release
 */

/* Library Function - Single Match
    _abort
   
   Library: Visual Studio 1998 Release */

void __cdecl _abort(void)

{
  FUN_2bfd9440(10);
  _raise(0x16);
                    /* WARNING: Subroutine does not return */
  __exit(3);
}


