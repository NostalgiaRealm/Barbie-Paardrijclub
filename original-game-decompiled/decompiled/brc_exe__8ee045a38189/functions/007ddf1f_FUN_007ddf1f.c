
/* ==== FUN_007ddf1f @ 007ddf1f ==== 
 * signature: undefined __stdcall FUN_007ddf1f(void)
 * body: 007ddf1f-007ddf4d
 */

void FUN_007ddf1f(void)

{
  DAT_00862bd0 = _malloc(0x80);
  if (DAT_00862bd0 == (undefined4 *)0x0) {
    __amsg_exit(0x18);
  }
  *DAT_00862bd0 = 0;
  DAT_00862bcc = DAT_00862bd0;
  return;
}


