
/* ==== __break @ 100048ab ==== 
 * signature: noreturn undefined __stdcall __break(void)
 * body: 100048ab-100048ab
 */

void __break(void)

{
  code *pcVar1;
  
  pcVar1 = (code *)swi(3);
  (*pcVar1)();
  return;
}


