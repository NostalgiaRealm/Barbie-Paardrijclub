
/* ==== __break @ 0040ebae ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040ebae-0040ebae
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


