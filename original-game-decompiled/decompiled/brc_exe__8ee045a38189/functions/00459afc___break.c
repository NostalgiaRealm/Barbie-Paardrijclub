
/* ==== __break @ 00459afc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 00459afc-00459afc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


