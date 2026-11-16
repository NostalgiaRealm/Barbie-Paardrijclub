
/* ==== __break @ 2bf682ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bf682ad-2bf682ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


