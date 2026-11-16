
/* ==== __break @ 2bf682af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682af-2bf682af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


