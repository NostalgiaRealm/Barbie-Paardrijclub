
/* ==== __break @ baacd999 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd999-baacd999
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


