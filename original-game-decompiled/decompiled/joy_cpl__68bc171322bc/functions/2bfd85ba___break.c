
/* ==== __break @ 2bfd85ba ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85ba-2bfd85ba
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


