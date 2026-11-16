
/* ==== __break @ 0046f7af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0046f7af-0046f7af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


