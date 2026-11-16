
/* ==== __break @ 004ad63e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ad63e-004ad63e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


