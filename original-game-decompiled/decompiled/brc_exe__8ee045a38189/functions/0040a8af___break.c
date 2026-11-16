
/* ==== __break @ 0040a8af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a8af-0040a8af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


