
/* ==== __break @ baacd167 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd167-baacd167
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


