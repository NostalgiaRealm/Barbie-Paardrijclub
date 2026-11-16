
/* ==== __break @ 2bfa12ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12ab-2bfa12ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


