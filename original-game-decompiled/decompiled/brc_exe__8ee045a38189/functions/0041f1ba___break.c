
/* ==== __break @ 0041f1ba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041f1ba-0041f1ba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


