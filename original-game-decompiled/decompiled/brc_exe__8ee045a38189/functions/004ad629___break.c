
/* ==== __break @ 004ad629 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ad629-004ad629
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


