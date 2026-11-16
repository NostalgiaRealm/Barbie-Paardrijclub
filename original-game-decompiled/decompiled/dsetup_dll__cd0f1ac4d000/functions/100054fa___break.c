
/* ==== __break @ 100054fa ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054fa-100054fa
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


