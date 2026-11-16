
/* ==== __break @ 004ac91e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 004ac91e-004ac91e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


