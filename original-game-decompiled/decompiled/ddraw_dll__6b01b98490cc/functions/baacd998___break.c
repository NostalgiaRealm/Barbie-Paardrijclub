
/* ==== __break @ baacd998 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd998-baacd998
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


