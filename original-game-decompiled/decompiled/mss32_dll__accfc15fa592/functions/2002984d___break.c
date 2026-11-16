
/* ==== __break @ 2002984d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002984d-2002984d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


