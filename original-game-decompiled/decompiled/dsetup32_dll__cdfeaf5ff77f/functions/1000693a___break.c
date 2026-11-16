
/* ==== __break @ 1000693a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000693a-1000693a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


