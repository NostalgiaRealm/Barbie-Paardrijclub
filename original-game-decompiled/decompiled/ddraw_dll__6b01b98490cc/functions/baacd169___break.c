
/* ==== __break @ baacd169 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd169-baacd169
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


