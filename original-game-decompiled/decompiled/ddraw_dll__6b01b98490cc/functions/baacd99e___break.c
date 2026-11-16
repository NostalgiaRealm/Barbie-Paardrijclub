
/* ==== __break @ baacd99e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd99e-baacd99e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


