
/* ==== __break @ 004ac92d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ac92d-004ac92d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


