
/* ==== __break @ 2bfd6e3b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e3b-2bfd6e3b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


