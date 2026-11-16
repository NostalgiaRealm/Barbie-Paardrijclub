
/* ==== __break @ baacd997 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd997-baacd997
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


