
/* ==== __break @ 0040ebad ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040ebad-0040ebad
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


