
/* ==== __break @ baac73af ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baac73af-baac73af
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


