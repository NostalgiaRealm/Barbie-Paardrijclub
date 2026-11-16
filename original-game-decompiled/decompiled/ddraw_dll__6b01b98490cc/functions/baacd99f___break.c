
/* ==== __break @ baacd99f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd99f-baacd99f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


