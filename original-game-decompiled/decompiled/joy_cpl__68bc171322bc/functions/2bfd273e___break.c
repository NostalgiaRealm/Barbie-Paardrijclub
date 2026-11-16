
/* ==== __break @ 2bfd273e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd273e-2bfd273e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


