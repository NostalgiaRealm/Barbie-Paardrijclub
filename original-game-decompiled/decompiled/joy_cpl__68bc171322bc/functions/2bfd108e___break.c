
/* ==== __break @ 2bfd108e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd108e-2bfd108e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


