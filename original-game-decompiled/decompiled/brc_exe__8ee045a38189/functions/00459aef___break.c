
/* ==== __break @ 00459aef ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459aef-00459aef
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


