
/* ==== __break @ 100054f8 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054f8-100054f8
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


