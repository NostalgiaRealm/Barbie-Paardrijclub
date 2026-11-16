
/* ==== __break @ 100031af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100031af-100031af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


