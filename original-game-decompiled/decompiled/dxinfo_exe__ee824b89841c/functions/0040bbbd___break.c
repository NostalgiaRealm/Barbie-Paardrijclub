
/* ==== __break @ 0040bbbd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040bbbd-0040bbbd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


