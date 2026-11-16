
/* ==== __break @ 0041553a ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 0041553a-0041553a
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


