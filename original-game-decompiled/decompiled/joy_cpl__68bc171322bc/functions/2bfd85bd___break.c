
/* ==== __break @ 2bfd85bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd85bd-2bfd85bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


