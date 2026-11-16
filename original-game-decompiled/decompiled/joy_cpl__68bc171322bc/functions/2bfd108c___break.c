
/* ==== __break @ 2bfd108c ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd108c-2bfd108c
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


