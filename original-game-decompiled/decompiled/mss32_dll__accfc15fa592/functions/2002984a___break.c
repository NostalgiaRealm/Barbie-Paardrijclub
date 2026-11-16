
/* ==== __break @ 2002984a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2002984a-2002984a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


