
/* ==== __break @ 2bfd87af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd87af-2bfd87af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


