
/* ==== __break @ 0040491d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040491d-0040491d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


