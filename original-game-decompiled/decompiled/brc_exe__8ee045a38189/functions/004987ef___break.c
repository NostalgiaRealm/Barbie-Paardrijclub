
/* ==== __break @ 004987ef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004987ef-004987ef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


