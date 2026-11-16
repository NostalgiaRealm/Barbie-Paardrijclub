
/* ==== __break @ 00426afa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00426afa-00426afa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


