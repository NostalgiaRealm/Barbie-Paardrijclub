
/* ==== __break @ baacd166 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd166-baacd166
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


