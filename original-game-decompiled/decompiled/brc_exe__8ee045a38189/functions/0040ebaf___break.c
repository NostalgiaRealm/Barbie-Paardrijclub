
/* ==== __break @ 0040ebaf ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040ebaf-0040ebaf
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


