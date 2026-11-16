
/* ==== __break @ 004712fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004712fb-004712fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


