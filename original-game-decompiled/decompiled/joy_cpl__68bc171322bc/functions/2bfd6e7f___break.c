
/* ==== __break @ 2bfd6e7f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd6e7f-2bfd6e7f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


