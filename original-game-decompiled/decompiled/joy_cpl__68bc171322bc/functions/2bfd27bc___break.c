
/* ==== __break @ 2bfd27bc ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 2bfd27bc-2bfd27bc
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


