
/* ==== __break @ 00459aee ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459aee-00459aee
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


