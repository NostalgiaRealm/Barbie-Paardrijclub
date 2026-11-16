
/* ==== __break @ 004051eb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051eb-004051eb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


