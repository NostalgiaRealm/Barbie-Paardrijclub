
/* ==== __break @ 004ad62e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ad62e-004ad62e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


