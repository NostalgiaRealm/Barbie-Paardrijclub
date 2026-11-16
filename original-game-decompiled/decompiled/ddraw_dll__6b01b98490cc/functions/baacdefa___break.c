
/* ==== __break @ baacdefa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: baacdefa-baacdefa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


