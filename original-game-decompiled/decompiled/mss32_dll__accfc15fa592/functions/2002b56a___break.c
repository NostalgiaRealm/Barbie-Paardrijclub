
/* ==== __break @ 2002b56a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002b56a-2002b56a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


