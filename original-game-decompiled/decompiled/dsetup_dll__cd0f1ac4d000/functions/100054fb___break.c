
/* ==== __break @ 100054fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054fb-100054fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


