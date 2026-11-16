
/* ==== __break @ 00459aff ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459aff-00459aff
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


