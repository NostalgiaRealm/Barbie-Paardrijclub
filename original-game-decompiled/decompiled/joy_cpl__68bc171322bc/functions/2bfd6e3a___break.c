
/* ==== __break @ 2bfd6e3a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e3a-2bfd6e3a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


