
/* ==== __break @ 00455fbd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00455fbd-00455fbd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


