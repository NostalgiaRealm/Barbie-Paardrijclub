
/* ==== __break @ 0041a2cd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041a2cd-0041a2cd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


