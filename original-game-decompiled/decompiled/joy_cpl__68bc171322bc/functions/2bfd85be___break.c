
/* ==== __break @ 2bfd85be ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85be-2bfd85be
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


