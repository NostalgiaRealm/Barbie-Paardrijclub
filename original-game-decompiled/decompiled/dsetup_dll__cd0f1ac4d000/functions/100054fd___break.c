
/* ==== __break @ 100054fd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100054fd-100054fd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


