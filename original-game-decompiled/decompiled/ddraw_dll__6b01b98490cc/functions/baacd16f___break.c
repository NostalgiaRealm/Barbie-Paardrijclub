
/* ==== __break @ baacd16f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd16f-baacd16f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


