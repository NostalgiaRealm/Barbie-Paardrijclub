
/* ==== __break @ 004033fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004033fb-004033fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


