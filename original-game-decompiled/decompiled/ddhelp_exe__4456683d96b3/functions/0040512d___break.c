
/* ==== __break @ 0040512d ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040512d-0040512d
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


