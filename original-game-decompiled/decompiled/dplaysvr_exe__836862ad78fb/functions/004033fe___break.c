
/* ==== __break @ 004033fe ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033fe-004033fe
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


