
/* ==== __break @ 2bfd27bd ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd27bd-2bfd27bd
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


