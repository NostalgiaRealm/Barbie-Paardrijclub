
/* ==== __break @ 004ad62b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ad62b-004ad62b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


