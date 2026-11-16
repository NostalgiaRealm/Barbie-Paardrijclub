
/* ==== __break @ baacd165 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd165-baacd165
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


