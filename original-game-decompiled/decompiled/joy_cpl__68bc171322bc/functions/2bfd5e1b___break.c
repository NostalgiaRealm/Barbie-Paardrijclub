
/* ==== __break @ 2bfd5e1b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd5e1b-2bfd5e1b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


