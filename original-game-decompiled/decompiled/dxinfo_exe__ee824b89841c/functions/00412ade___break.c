
/* ==== __break @ 00412ade ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00412ade-00412ade
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


