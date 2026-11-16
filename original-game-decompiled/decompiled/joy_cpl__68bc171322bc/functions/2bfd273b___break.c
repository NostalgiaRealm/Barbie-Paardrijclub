
/* ==== __break @ 2bfd273b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd273b-2bfd273b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


