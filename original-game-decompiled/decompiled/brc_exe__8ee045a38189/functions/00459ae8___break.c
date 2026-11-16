
/* ==== __break @ 00459ae8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459ae8-00459ae8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


