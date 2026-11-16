
/* ==== __break @ baacd163 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacd163-baacd163
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


