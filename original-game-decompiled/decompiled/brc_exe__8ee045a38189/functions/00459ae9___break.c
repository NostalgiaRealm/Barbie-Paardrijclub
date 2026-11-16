
/* ==== __break @ 00459ae9 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459ae9-00459ae9
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


