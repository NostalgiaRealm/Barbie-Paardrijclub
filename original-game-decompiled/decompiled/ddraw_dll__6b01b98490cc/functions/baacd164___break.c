
/* ==== __break @ baacd164 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd164-baacd164
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


