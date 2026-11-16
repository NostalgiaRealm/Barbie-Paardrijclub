
/* ==== __break @ 100048af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048af-100048af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


