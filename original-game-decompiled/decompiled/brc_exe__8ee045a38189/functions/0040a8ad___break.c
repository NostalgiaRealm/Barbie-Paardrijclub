
/* ==== __break @ 0040a8ad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040a8ad-0040a8ad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


