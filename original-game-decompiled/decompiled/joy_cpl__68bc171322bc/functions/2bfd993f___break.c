
/* ==== __break @ 2bfd993f ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd993f-2bfd993f
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


