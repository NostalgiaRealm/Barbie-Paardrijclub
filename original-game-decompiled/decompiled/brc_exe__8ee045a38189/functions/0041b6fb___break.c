
/* ==== __break @ 0041b6fb ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041b6fb-0041b6fb
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


