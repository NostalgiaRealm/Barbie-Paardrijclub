
/* ==== __break @ baacd996 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd996-baacd996
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


