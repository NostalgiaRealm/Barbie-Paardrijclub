
/* ==== __break @ 2bfd273c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd273c-2bfd273c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


