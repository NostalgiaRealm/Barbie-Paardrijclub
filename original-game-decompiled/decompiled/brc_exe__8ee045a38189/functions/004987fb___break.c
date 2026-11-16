
/* ==== __break @ 004987fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004987fb-004987fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


