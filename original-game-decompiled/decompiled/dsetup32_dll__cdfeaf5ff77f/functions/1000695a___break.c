
/* ==== __break @ 1000695a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 1000695a-1000695a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


