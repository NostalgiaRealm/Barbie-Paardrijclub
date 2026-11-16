
/* ==== __break @ 004044af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004044af-004044af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


