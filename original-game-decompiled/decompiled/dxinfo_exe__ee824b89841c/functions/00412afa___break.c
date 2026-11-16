
/* ==== __break @ 00412afa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00412afa-00412afa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


