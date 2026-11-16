
/* ==== __break @ 2bfd3e3f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd3e3f-2bfd3e3f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


