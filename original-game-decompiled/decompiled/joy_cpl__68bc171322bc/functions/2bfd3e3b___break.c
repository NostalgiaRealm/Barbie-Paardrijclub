
/* ==== __break @ 2bfd3e3b ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd3e3b-2bfd3e3b
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


