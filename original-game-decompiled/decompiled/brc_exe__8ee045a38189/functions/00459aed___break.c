
/* ==== __break @ 00459aed ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459aed-00459aed
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


