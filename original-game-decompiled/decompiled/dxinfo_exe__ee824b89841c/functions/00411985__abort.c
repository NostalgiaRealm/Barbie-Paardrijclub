
/* ==== _abort @ 00411985 ==== 
 * signature: noreturn void __cdecl _abort(void)
 * body: 00411985-00411989
 * thunk to: _abort
 */

void __cdecl _abort(void)

{
  __NMSG_WRITE(10);
  _raise(0x16);
  __exit(3);
  return;
}


