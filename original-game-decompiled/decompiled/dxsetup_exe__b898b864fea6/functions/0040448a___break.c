
/* ==== __break @ 0040448a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0040448a-0040448a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


