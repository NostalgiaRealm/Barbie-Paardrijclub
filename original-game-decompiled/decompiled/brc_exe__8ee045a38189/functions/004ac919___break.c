
/* ==== __break @ 004ac919 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ac919-004ac919
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


