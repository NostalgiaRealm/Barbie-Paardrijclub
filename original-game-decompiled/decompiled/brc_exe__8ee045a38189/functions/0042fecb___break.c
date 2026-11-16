
/* ==== __break @ 0042fecb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0042fecb-0042fecb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


