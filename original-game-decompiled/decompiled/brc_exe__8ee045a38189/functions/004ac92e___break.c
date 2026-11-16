
/* ==== __break @ 004ac92e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ac92e-004ac92e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


