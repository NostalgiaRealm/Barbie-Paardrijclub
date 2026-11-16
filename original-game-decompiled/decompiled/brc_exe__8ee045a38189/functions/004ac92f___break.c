
/* ==== __break @ 004ac92f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ac92f-004ac92f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


