
/* ==== __break @ baacd168 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd168-baacd168
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


