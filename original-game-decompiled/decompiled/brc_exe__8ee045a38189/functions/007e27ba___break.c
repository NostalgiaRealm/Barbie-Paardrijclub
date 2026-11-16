
/* ==== __break @ 007e27ba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 007e27ba-007e27ba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


