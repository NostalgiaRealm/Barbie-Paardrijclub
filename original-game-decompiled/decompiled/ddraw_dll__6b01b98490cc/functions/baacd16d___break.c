
/* ==== __break @ baacd16d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd16d-baacd16d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


