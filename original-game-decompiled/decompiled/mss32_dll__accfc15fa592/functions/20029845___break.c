
/* ==== __break @ 20029845 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 20029845-20029845
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


