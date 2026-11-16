
/* ==== __break @ 0040ebab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040ebab-0040ebab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


