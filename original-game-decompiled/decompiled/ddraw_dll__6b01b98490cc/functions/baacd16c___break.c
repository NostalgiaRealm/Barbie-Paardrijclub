
/* ==== __break @ baacd16c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd16c-baacd16c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


