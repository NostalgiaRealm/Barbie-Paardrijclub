
/* ==== __break @ 10007dee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 10007dee-10007dee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


