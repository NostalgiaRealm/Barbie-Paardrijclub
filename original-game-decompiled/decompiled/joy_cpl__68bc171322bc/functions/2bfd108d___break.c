
/* ==== __break @ 2bfd108d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd108d-2bfd108d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


