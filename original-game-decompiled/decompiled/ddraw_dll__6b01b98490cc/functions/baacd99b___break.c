
/* ==== __break @ baacd99b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd99b-baacd99b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


