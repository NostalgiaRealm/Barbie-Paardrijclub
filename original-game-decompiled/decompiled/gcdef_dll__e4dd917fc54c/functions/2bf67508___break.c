
/* ==== __break @ 2bf67508 ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf67508-2bf67508
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


