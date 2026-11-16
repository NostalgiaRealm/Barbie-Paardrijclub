
/* ==== __break @ 004051ef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004051ef-004051ef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


