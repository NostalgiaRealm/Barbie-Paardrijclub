
/* ==== __break @ 100054ff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054ff-100054ff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


