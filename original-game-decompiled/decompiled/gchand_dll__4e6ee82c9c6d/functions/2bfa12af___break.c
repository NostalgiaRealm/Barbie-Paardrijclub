
/* ==== __break @ 2bfa12af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfa12af-2bfa12af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


