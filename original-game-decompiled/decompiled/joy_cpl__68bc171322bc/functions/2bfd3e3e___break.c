
/* ==== __break @ 2bfd3e3e ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd3e3e-2bfd3e3e
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


