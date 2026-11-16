
/* ==== __break @ 00405ceb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00405ceb-00405ceb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


