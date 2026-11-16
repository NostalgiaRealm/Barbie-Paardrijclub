
/* ==== __break @ 004ad628 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ad628-004ad628
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


