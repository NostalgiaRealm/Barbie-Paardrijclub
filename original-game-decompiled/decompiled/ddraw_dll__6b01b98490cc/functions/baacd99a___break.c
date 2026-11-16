
/* ==== __break @ baacd99a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd99a-baacd99a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


