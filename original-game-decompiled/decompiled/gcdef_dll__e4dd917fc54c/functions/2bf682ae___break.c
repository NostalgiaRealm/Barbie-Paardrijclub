
/* ==== __break @ 2bf682ae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682ae-2bf682ae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


