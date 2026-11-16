
/* ==== __break @ baacd99d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd99d-baacd99d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


