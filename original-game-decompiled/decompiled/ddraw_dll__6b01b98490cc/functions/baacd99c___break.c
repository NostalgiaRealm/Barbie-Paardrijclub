
/* ==== __break @ baacd99c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd99c-baacd99c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


