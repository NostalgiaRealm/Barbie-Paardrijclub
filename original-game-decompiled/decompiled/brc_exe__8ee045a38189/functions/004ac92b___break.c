
/* ==== __break @ 004ac92b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ac92b-004ac92b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


