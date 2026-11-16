
/* ==== __break @ 00459aeb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459aeb-00459aeb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


