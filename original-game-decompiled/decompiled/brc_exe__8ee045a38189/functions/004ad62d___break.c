
/* ==== __break @ 004ad62d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ad62d-004ad62d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


