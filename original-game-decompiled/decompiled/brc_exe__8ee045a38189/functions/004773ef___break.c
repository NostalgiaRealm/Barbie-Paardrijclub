
/* ==== __break @ 004773ef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004773ef-004773ef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


