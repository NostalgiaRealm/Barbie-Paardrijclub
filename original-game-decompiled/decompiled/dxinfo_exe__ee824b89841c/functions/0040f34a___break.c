
/* ==== __break @ 0040f34a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040f34a-0040f34a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


